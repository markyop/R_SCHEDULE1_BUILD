#define LIFTED 1
#include "rt.h"
void F_4f5ba0(CPU* __restrict);
void F_4f5de0(CPU* __restrict);
void F_4f6020(CPU* __restrict);
void F_638130(CPU* __restrict);
void F_638280(CPU* __restrict);
void F_6383c0(CPU* __restrict);
void F_638500(CPU* __restrict);
void F_638640(CPU* __restrict);
void F_638830(CPU* __restrict);
void F_638970(CPU* __restrict);
void F_638b60(CPU* __restrict);
void F_638ca0(CPU* __restrict);
void F_638de0(CPU* __restrict);
void F_638f20(CPU* __restrict);
void F_639060(CPU* __restrict);
void F_6391a0(CPU* __restrict);
void F_6392e0(CPU* __restrict);
void F_639420(CPU* __restrict);
void F_639560(CPU* __restrict);
void F_6397a0(CPU* __restrict);
void F_6398f0(CPU* __restrict);
void F_639b20(CPU* __restrict);
void F_639c60(CPU* __restrict);
void F_639eb0(CPU* __restrict);
void F_639ff0(CPU* __restrict);
void F_63a250(CPU* __restrict);
void F_63a390(CPU* __restrict);
void F_63a540(CPU* __restrict);
void F_63a680(CPU* __restrict);
void F_63a820(CPU* __restrict);
void F_63a960(CPU* __restrict);
void F_63ab90(CPU* __restrict);
void F_63acd0(CPU* __restrict);
void F_63ae10(CPU* __restrict);
void F_63aff0(CPU* __restrict);
void F_63b1d0(CPU* __restrict);
void F_63b3b0(CPU* __restrict);
void F_63b5d0(CPU* __restrict);
void F_63b7f0(CPU* __restrict);
void F_63b9e0(CPU* __restrict);
void F_63bb40(CPU* __restrict);
void F_63bc80(CPU* __restrict);
void F_63bdc0(CPU* __restrict);
void F_63bf00(CPU* __restrict);
void F_63c040(CPU* __restrict);
void F_63c180(CPU* __restrict);
void F_63c2c0(CPU* __restrict);
void F_63c400(CPU* __restrict);
void F_63c540(CPU* __restrict);
void F_63c680(CPU* __restrict);
void F_63c7c0(CPU* __restrict);
void F_63c900(CPU* __restrict);
void F_63ca40(CPU* __restrict);
void F_63cc00(CPU* __restrict);
void F_63cd30(CPU* __restrict);
void F_63cf10(CPU* __restrict);
void F_63d040(CPU* __restrict);
void F_63d230(CPU* __restrict);
void F_63d390(CPU* __restrict);
void F_63d590(CPU* __restrict);
void F_63d750(CPU* __restrict);
void F_63d890(CPU* __restrict);
void F_63da50(CPU* __restrict);
void F_63db90(CPU* __restrict);
void F_63dd50(CPU* __restrict);
void F_63de90(CPU* __restrict);
void F_63e050(CPU* __restrict);
void F_63e190(CPU* __restrict);
void F_63e350(CPU* __restrict);
void F_63e490(CPU* __restrict);
void F_63e650(CPU* __restrict);
void F_63e860(CPU* __restrict);
void F_63e9a0(CPU* __restrict);
void F_63ebb0(CPU* __restrict);
void F_63ecf0(CPU* __restrict);
void F_63ef00(CPU* __restrict);
void F_63f160(CPU* __restrict);
void F_63f360(CPU* __restrict);
void F_63f560(CPU* __restrict);
void F_63f6a0(CPU* __restrict);
void F_63f900(CPU* __restrict);
void F_63fa40(CPU* __restrict);
void F_63fca0(CPU* __restrict);
void F_63fe00(CPU* __restrict);
void F_821fb0(CPU* __restrict);
void F_a6d280(CPU* __restrict);
void F_a6ead0(CPU* __restrict);
void F_a71860(CPU* __restrict);
void F_b67590(CPU* __restrict);
void F_b6cca0(CPU* __restrict);
void F_b6cfd0(CPU* __restrict);
void F_b6d860(CPU* __restrict);
void F_b6dad0(CPU* __restrict);
void F_b6dbc0(CPU* __restrict);
void F_b6dd10(CPU* __restrict);
void F_b6deb0(CPU* __restrict);
void F_b6df40(CPU* __restrict);
void F_b6e170(CPU* __restrict);
void F_b73350(CPU* __restrict);
void F_b74b50(CPU* __restrict);
void F_b74d00(CPU* __restrict);
void F_b74e40(CPU* __restrict);
void F_b75030(CPU* __restrict);
void F_b75220(CPU* __restrict);
void F_b75490(CPU* __restrict);
void F_b8c9c0(CPU* __restrict);
void F_b98570(CPU* __restrict);
void F_b99430(CPU* __restrict);
void F_b9a2a0(CPU* __restrict);
void F_b9aa40(CPU* __restrict);
void F_b9ab30(CPU* __restrict);
void F_b9ab90(CPU* __restrict);
void F_b9ac80(CPU* __restrict);
void F_b9acf0(CPU* __restrict);
void F_c2c150(CPU* __restrict);

void F_638130(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_638130:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(7) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x638167ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = R(7);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x638182ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63819aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6381aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638267; }
    goto L_6381b5;
L_6381b5:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638267; }
    goto L_6381c0;
L_6381c0:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6381ed; }
    goto L_6381cc;
L_6381cc:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6381de; }
    goto L_6381d1;
L_6381d1:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_6381f1;
L_6381de:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_6381f1;
L_6381ed:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_6381f1;
L_6381f1:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_638243; }
    goto L_6381f6;
L_6381f6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63820f; }
    goto L_6381fa;
L_6381fa:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638203; }
    goto L_6381ff;
L_6381ff:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_638207;
L_638203:
    R(0) = LD64((R(1)+0x10ull));
    goto L_638207;
L_638207:
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63820f;
L_63820f:
    x2_ = XLD((R(0)+0x54ull), 4);
    x1_ = XLD((R(0)+0x50ull), 4);
    x0_ = XLD((R(0)+0x58ull), 4);
    R(7) = LDS64((R(4)+0x88ull));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(3)), x1_, 8);
    XSTS((R(5)+0xffffffffffffffc8ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc8ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(3) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_638243:
    R(2) = R(7);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63824full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63825bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x638267ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_638267;
L_638267:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x638279ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_trap(c, 0x638279ull, "int3"); return;
}

void F_638280(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_638280:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(3) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6382b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6382d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6382eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6382faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6383a2; }
    goto L_638305;
L_638305:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6383a2; }
    goto L_638310;
L_638310:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63833d; }
    goto L_63831c;
L_63831c:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63832e; }
    goto L_638321;
L_638321:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_638341;
L_63832e:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_638341;
L_63833d:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_638341;
L_638341:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63837e; }
    goto L_638346;
L_638346:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63835f; }
    goto L_63834a;
L_63834a:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638353; }
    goto L_63834f;
L_63834f:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_638357;
L_638353:
    R(1) = LD64((R(0)+0x10ull));
    goto L_638357;
L_638357:
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63835f;
L_63835f:
    R(0) = LD64((R(1)));
    R(2) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xe8ull)); R(4) -= 8; STS64(R(4), 0x63836bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(3) = LDS64((R(4)+0x78ull));
    R(7) = LDS64((R(4)+0x88ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63837e:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63838aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x638396ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x6383a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_6383a2;
L_6383a2:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x6383b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x6383b4ull, "int3"); return;
}

void F_6383c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_6383c0:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    x_XORPS(&x0_, x0_);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6383efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x18ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63840aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x18ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x638422ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x638432ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6384e5; }
    goto L_63843d;
L_63843d:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6384e5; }
    goto L_638448;
L_638448:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638475; }
    goto L_638454;
L_638454:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638466; }
    goto L_638459;
L_638459:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_638479;
L_638466:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_638479;
L_638475:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_638479;
L_638479:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6384c1; }
    goto L_63847e;
L_63847e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6384af; }
    goto L_638482;
L_638482:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6384a3; }
    goto L_638487;
L_638487:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = (uint32_t)(LD8((R(0)+0x40ull)));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_6384a3:
    R(0) = LD64((R(1)+0x10ull));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_6384af;
L_6384af:
    R(0) = (uint32_t)(LD8((R(0)+0x40ull)));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_6384c1:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x6384cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x6384d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x6384e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_6384e5;
L_6384e5:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x6384f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x6384f7ull, "int3"); return;
}

void F_638500(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_638500:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(2));
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(3) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x638537ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x638552ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63856aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63857aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638625; }
    goto L_638585;
L_638585:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638625; }
    goto L_638590;
L_638590:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6385bd; }
    goto L_63859c;
L_63859c:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6385ae; }
    goto L_6385a1;
L_6385a1:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_6385c1;
L_6385ae:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_6385c1;
L_6385bd:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_6385c1;
L_6385c1:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_638601; }
    goto L_6385c6;
L_6385c6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6385df; }
    goto L_6385ca;
L_6385ca:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6385d3; }
    goto L_6385cf;
L_6385cf:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_6385d7;
L_6385d3:
    R(1) = LD64((R(0)+0x10ull));
    goto L_6385d7;
L_6385d7:
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_6385df;
L_6385df:
    R(0) = LD64((R(1)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf0ull)); R(4) -= 8; STS64(R(4), 0x6385eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(3) = LDS64((R(4)+0x78ull));
    R(7) = LDS64((R(4)+0x88ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_638601:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63860dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x638619ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x638625ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_638625;
L_638625:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x638637ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x638637ull, "int3"); return;
}

void F_638640(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6];
L_638640:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    XSTS((R(4)+0x60ull), x6_, 16);
    x_XORPS(&x0_, x0_);
    STS64((R(5)+0xffffffffffffffd0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(5)+0xffffffffffffffd0ull);
    x6_ = x1_;
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63867cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x638697ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6386afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6386bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638812; }
    goto L_6386ca;
L_6386ca:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638812; }
    goto L_6386d5;
L_6386d5:
    R(1) = (uint32_t)(LDS8((R(5)+0xffffffffffffffe0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638702; }
    goto L_6386e1;
L_6386e1:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6386f3; }
    goto L_6386e6;
L_6386e6:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(1));
    goto L_638706;
L_6386f3:
    R(7) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(1));
    goto L_638706;
L_638702:
    R(7) = LDS64((R(5)+0xffffffffffffffd8ull));
    goto L_638706;
L_638706:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6387ee; }
    goto L_63870f;
L_63870f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638728; }
    goto L_638713;
L_638713:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63871c; }
    goto L_638718;
L_638718:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_638720;
L_63871c:
    R(7) = LD64((R(0)+0x10ull));
    goto L_638720;
L_638720:
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    STS8((R(5)+0xffffffffffffffe0ull), 0x1ull);
    goto L_638728;
L_638728:
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x638734ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    rt_ucomi(&F, x6_.f[0], (XLD((R(7)+0x6cull), 4)).f[0]);
    if (CC_P(&F)) { goto L_63873c; }
    goto L_63873a;
L_63873a:
    if (CC_E(&F)) { goto L_63877f; }
    goto L_63873c;
L_63873c:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63877f; }
    goto L_638745;
L_638745:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63874dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_638760; }
    goto L_638754;
L_638754:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x638760ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_638760;
L_638760:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3450ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3454ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_63877f; }
    goto L_638774;
L_638774:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63877full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_63877f;
L_63877f:
    R(1) = LD64((R(7)+0x38ull));
    XST((R(7)+0x6cull), x6_, 4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6387d7; }
    goto L_63878d;
L_63878d:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x80ull)); R(4) -= 8; STS64(R(4), 0x63879aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6387d7; }
    goto L_63879f;
L_63879f:
    R(1) = LD64((R(7)+0x38ull));
    x2_ = XLD((R(7)+0x70ull), 4);
    x3_ = XLDS(0x1f6e0e8ull, 4);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    R(0) = LD64((R(1)));
    x1_ = XLDS(0x1f6e0e4ull, 4);
    if (CC_P(&F)) { goto L_6387c5; }
    goto L_6387c0;
L_6387c0:
    if (CC_NE(&F)) { goto L_6387c5; }
    goto L_6387c2;
L_6387c2:
    x2_ = x1_;
    goto L_6387c5;
L_6387c5:
    x0_ = XLD((R(7)+0x6cull), 4);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_P(&F)) { goto L_6387d1; }
    goto L_6387cf;
L_6387cf:
    if (CC_E(&F)) { goto L_6387d4; }
    goto L_6387d1;
L_6387d1:
    x1_ = x0_;
    goto L_6387d4;
L_6387d4:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x6387d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_6387d7;
L_6387d7:
    x6_ = XLDS((R(4)+0x60ull), 16);
    R(11) = (R(4)+0x70ull);
    R(3) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; return;
L_6387ee:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x6387faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x638806ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x638812ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_638812;
L_638812:
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x638824ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_trap(c, 0x638824ull, "int3"); return;
}

void F_638830(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_638830:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    x_XORPS(&x0_, x0_);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63885full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x18ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63887aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x18ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x638892ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6388a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638957; }
    goto L_6388ad;
L_6388ad:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638957; }
    goto L_6388b8;
L_6388b8:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6388e5; }
    goto L_6388c4;
L_6388c4:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6388d6; }
    goto L_6388c9;
L_6388c9:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_6388e9;
L_6388d6:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_6388e9;
L_6388e5:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_6388e9;
L_6388e9:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_638933; }
    goto L_6388ee;
L_6388ee:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638920; }
    goto L_6388f2;
L_6388f2:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638914; }
    goto L_6388f7;
L_6388f7:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    x0_ = XLD((R(0)+0x70ull), 4);
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_638914:
    R(0) = LD64((R(1)+0x10ull));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_638920;
L_638920:
    x0_ = XLD((R(0)+0x70ull), 4);
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_638933:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63893full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63894bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x638957ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_638957;
L_638957:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x638969ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x638969ull, "int3"); return;
}

void F_638970(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6];
L_638970:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    XSTS((R(4)+0x60ull), x6_, 16);
    x_XORPS(&x0_, x0_);
    STS64((R(5)+0xffffffffffffffd0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(5)+0xffffffffffffffd0ull);
    x6_ = x1_;
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6389acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6389c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6389dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6389efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638b42; }
    goto L_6389fa;
L_6389fa:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638b42; }
    goto L_638a05;
L_638a05:
    R(1) = (uint32_t)(LDS8((R(5)+0xffffffffffffffe0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638a32; }
    goto L_638a11;
L_638a11:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638a23; }
    goto L_638a16;
L_638a16:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(1));
    goto L_638a36;
L_638a23:
    R(7) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(1));
    goto L_638a36;
L_638a32:
    R(7) = LDS64((R(5)+0xffffffffffffffd8ull));
    goto L_638a36;
L_638a36:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_638b1e; }
    goto L_638a3f;
L_638a3f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638a58; }
    goto L_638a43;
L_638a43:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638a4c; }
    goto L_638a48;
L_638a48:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_638a50;
L_638a4c:
    R(7) = LD64((R(0)+0x10ull));
    goto L_638a50;
L_638a50:
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    STS8((R(5)+0xffffffffffffffe0ull), 0x1ull);
    goto L_638a58;
L_638a58:
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x638a64ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    rt_ucomi(&F, x6_.f[0], (XLD((R(7)+0x70ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_638a6c; }
    goto L_638a6a;
L_638a6a:
    if (CC_E(&F)) { goto L_638aaf; }
    goto L_638a6c;
L_638a6c:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_638aaf; }
    goto L_638a75;
L_638a75:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x638a7dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_638a90; }
    goto L_638a84;
L_638a84:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x638a90ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_638a90;
L_638a90:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3450ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3454ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_638aaf; }
    goto L_638aa4;
L_638aa4:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x638aafull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_638aaf;
L_638aaf:
    R(1) = LD64((R(7)+0x38ull));
    XST((R(7)+0x70ull), x6_, 4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_638b07; }
    goto L_638abd;
L_638abd:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x80ull)); R(4) -= 8; STS64(R(4), 0x638acaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638b07; }
    goto L_638acf;
L_638acf:
    R(1) = LD64((R(7)+0x38ull));
    x2_ = XLD((R(7)+0x70ull), 4);
    x3_ = XLDS(0x1f6e0e8ull, 4);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    R(0) = LD64((R(1)));
    x1_ = XLDS(0x1f6e0e4ull, 4);
    if (CC_P(&F)) { goto L_638af5; }
    goto L_638af0;
L_638af0:
    if (CC_NE(&F)) { goto L_638af5; }
    goto L_638af2;
L_638af2:
    x2_ = x1_;
    goto L_638af5;
L_638af5:
    x0_ = XLD((R(7)+0x6cull), 4);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_P(&F)) { goto L_638b01; }
    goto L_638aff;
L_638aff:
    if (CC_E(&F)) { goto L_638b04; }
    goto L_638b01;
L_638b01:
    x1_ = x0_;
    goto L_638b04;
L_638b04:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x638b07ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_638b07;
L_638b07:
    x6_ = XLDS((R(4)+0x60ull), 16);
    R(11) = (R(4)+0x70ull);
    R(3) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; return;
L_638b1e:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x638b2aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x638b36ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x638b42ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_638b42;
L_638b42:
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x638b54ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_trap(c, 0x638b54ull, "int3"); return;
}

void F_638b60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_638b60:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    x_XORPS(&x0_, x0_);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x638b8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x18ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x638baaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x18ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x638bc2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x638bd2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638c85; }
    goto L_638bdd;
L_638bdd:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638c85; }
    goto L_638be8;
L_638be8:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638c15; }
    goto L_638bf4;
L_638bf4:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638c06; }
    goto L_638bf9;
L_638bf9:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_638c19;
L_638c06:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_638c19;
L_638c15:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_638c19;
L_638c19:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_638c61; }
    goto L_638c1e;
L_638c1e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638c4f; }
    goto L_638c22;
L_638c22:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638c43; }
    goto L_638c27;
L_638c27:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = (uint32_t)(LD8((R(0)+0x74ull)));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_638c43:
    R(0) = LD64((R(1)+0x10ull));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_638c4f;
L_638c4f:
    R(0) = (uint32_t)(LD8((R(0)+0x74ull)));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_638c61:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x638c6dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x638c79ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x638c85ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_638c85;
L_638c85:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x638c97ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x638c97ull, "int3"); return;
}

void F_638ca0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_638ca0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(2));
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(3) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x638cd7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x638cf2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x638d0aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x638d1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638dc5; }
    goto L_638d25;
L_638d25:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638dc5; }
    goto L_638d30;
L_638d30:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638d5d; }
    goto L_638d3c;
L_638d3c:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638d4e; }
    goto L_638d41;
L_638d41:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_638d61;
L_638d4e:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_638d61;
L_638d5d:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_638d61;
L_638d61:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_638da1; }
    goto L_638d66;
L_638d66:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638d7f; }
    goto L_638d6a;
L_638d6a:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638d73; }
    goto L_638d6f;
L_638d6f:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_638d77;
L_638d73:
    R(1) = LD64((R(0)+0x10ull));
    goto L_638d77;
L_638d77:
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_638d7f;
L_638d7f:
    R(0) = LD64((R(1)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x638d8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(3) = LDS64((R(4)+0x78ull));
    R(7) = LDS64((R(4)+0x88ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_638da1:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x638dadull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x638db9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x638dc5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_638dc5;
L_638dc5:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x638dd7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x638dd7ull, "int3"); return;
}

void F_638de0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_638de0:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    x_XORPS(&x0_, x0_);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x638e0full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x18ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x638e2aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x18ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x638e42ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x638e52ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638f05; }
    goto L_638e5d;
L_638e5d:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638f05; }
    goto L_638e68;
L_638e68:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638e95; }
    goto L_638e74;
L_638e74:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638e86; }
    goto L_638e79;
L_638e79:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_638e99;
L_638e86:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_638e99;
L_638e95:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_638e99;
L_638e99:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_638ee1; }
    goto L_638e9e;
L_638e9e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638ecf; }
    goto L_638ea2;
L_638ea2:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638ec3; }
    goto L_638ea7;
L_638ea7:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = (uint32_t)(LD8((R(0)+0x75ull)));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_638ec3:
    R(0) = LD64((R(1)+0x10ull));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_638ecf;
L_638ecf:
    R(0) = (uint32_t)(LD8((R(0)+0x75ull)));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_638ee1:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x638eedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x638ef9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x638f05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_638f05;
L_638f05:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x638f17ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x638f17ull, "int3"); return;
}

void F_638f20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_638f20:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(2));
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(3) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x638f57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x638f72ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x638f8aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x638f9aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_639041; }
    goto L_638fa5;
L_638fa5:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_639041; }
    goto L_638fb0;
L_638fb0:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638fdd; }
    goto L_638fbc;
L_638fbc:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638fce; }
    goto L_638fc1;
L_638fc1:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_638fe1;
L_638fce:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_638fe1;
L_638fdd:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_638fe1;
L_638fe1:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63901d; }
    goto L_638fe6;
L_638fe6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638fff; }
    goto L_638fea;
L_638fea:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638ff3; }
    goto L_638fef;
L_638fef:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_638ff7;
L_638ff3:
    R(1) = LD64((R(0)+0x10ull));
    goto L_638ff7;
L_638ff7:
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_638fff;
L_638fff:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(4) -= 8; STS64(R(4), 0x63900aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b9aa40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(3) = LDS64((R(4)+0x78ull));
    R(7) = LDS64((R(4)+0x88ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63901d:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x639029ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x639035ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x639041ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_639041;
L_639041:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x639053ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x639053ull, "int3"); return;
}

void F_639060(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_639060:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    XSTS((R(4)+0x60ull), x6_, 16);
    x_XORPS(&x0_, x0_);
    STS64((R(5)+0xffffffffffffffd0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(5)+0xffffffffffffffd0ull);
    x6_ = x1_;
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x639097ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6390b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6390caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6390daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63917e; }
    goto L_6390e5;
L_6390e5:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63917e; }
    goto L_6390f0;
L_6390f0:
    R(2) = (uint32_t)(LDS8((R(5)+0xffffffffffffffe0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63911d; }
    goto L_6390fc;
L_6390fc:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63910e; }
    goto L_639101;
L_639101:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(1));
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(2));
    goto L_639121;
L_63910e:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(1));
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(2));
    goto L_639121;
L_63911d:
    R(1) = LDS64((R(5)+0xffffffffffffffd8ull));
    goto L_639121;
L_639121:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63915a; }
    goto L_639126;
L_639126:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63913f; }
    goto L_63912a;
L_63912a:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_639133; }
    goto L_63912f;
L_63912f:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_639137;
L_639133:
    R(1) = LD64((R(0)+0x10ull));
    goto L_639137;
L_639137:
    STS64((R(5)+0xffffffffffffffd8ull), R(1));
    STS8((R(5)+0xffffffffffffffe0ull), 0x1ull);
    goto L_63913f;
L_63913f:
    x1_ = x6_;
    R(4) -= 8; STS64(R(4), 0x639147ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_b9ac80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = LDS64((R(4)+0x88ull));
    x6_ = XLDS((R(4)+0x60ull), 16);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; return;
L_63915a:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x639166ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x639172ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x63917eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_63917e;
L_63917e:
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x639190ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_trap(c, 0x639190ull, "int3"); return;
}

void F_6391a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_6391a0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    XSTS((R(4)+0x60ull), x6_, 16);
    x_XORPS(&x0_, x0_);
    STS64((R(5)+0xffffffffffffffd0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(5)+0xffffffffffffffd0ull);
    x6_ = x1_;
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6391d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6391f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63920aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63921aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6392be; }
    goto L_639225;
L_639225:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6392be; }
    goto L_639230;
L_639230:
    R(2) = (uint32_t)(LDS8((R(5)+0xffffffffffffffe0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63925d; }
    goto L_63923c;
L_63923c:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63924e; }
    goto L_639241;
L_639241:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(1));
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(2));
    goto L_639261;
L_63924e:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(1));
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(2));
    goto L_639261;
L_63925d:
    R(1) = LDS64((R(5)+0xffffffffffffffd8ull));
    goto L_639261;
L_639261:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63929a; }
    goto L_639266;
L_639266:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63927f; }
    goto L_63926a;
L_63926a:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_639273; }
    goto L_63926f;
L_63926f:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_639277;
L_639273:
    R(1) = LD64((R(0)+0x10ull));
    goto L_639277;
L_639277:
    STS64((R(5)+0xffffffffffffffd8ull), R(1));
    STS8((R(5)+0xffffffffffffffe0ull), 0x1ull);
    goto L_63927f;
L_63927f:
    x1_ = x6_;
    R(4) -= 8; STS64(R(4), 0x639287ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_b9acf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = LDS64((R(4)+0x88ull));
    x6_ = XLDS((R(4)+0x60ull), 16);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; return;
L_63929a:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x6392a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x6392b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x6392beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_6392be;
L_6392be:
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x6392d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_trap(c, 0x6392d0ull, "int3"); return;
}

void F_6392e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_6392e0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(8);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(6) = R(2);
    R(3) = R(1);
    x_XORPS(&x0_, x0_);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x639317ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x38ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x639332ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x38ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63934aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63935aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6393fe; }
    goto L_639365;
L_639365:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6393fe; }
    goto L_639370;
L_639370:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63939d; }
    goto L_63937c;
L_63937c:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63938e; }
    goto L_639381;
L_639381:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_6393a1;
L_63938e:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_6393a1;
L_63939d:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_6393a1;
L_6393a1:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6393da; }
    goto L_6393a6;
L_6393a6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6393bf; }
    goto L_6393aa;
L_6393aa:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6393b3; }
    goto L_6393af;
L_6393af:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_6393b7;
L_6393b3:
    R(1) = LD64((R(0)+0x10ull));
    goto L_6393b7;
L_6393b7:
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_6393bf;
L_6393bf:
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x6393caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b9ab30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(3) = LDS64((R(4)+0x88ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_6393da:
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x6393e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x6393f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x6393feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_6393fe;
L_6393fe:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x639410ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x639410ull, "int3"); return;
}

void F_639420(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_639420:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(7) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x639457ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(7);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x639472ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63948aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63949aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63954b; }
    goto L_6394a5;
L_6394a5:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63954b; }
    goto L_6394b0;
L_6394b0:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6394dd; }
    goto L_6394bc;
L_6394bc:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6394ce; }
    goto L_6394c1;
L_6394c1:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_6394e1;
L_6394ce:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_6394e1;
L_6394dd:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_6394e1;
L_6394e1:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_639527; }
    goto L_6394e6;
L_6394e6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6394ff; }
    goto L_6394ea;
L_6394ea:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6394f3; }
    goto L_6394ef;
L_6394ef:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_6394f7;
L_6394f3:
    R(1) = LD64((R(0)+0x10ull));
    goto L_6394f7;
L_6394f7:
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_6394ff;
L_6394ff:
    x0_ = XLD((R(1)+0xb0ull), 8);
    R(0) = (uint32_t)(LD32((R(1)+0xb8ull)));
    R(7) = LDS64((R(4)+0x88ull));
    XST((R(3)), x0_, 8);
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(3) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_639527:
    R(2) = R(7);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x639533ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63953full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63954bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63954b;
L_63954b:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63955dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63955dull, "int3"); return;
}

void F_639560(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_639560:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(2);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(3) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x639594ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x30ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6395afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6395c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6395d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63977f; }
    goto L_6395e2;
L_6395e2:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63977f; }
    goto L_6395ed;
L_6395ed:
    R(1) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63961a; }
    goto L_6395f9;
L_6395f9:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63960b; }
    goto L_6395fe;
L_6395fe:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63961e;
L_63960b:
    R(7) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63961e;
L_63961a:
    R(7) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63961e;
L_63961e:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63975b; }
    goto L_639627;
L_639627:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_639640; }
    goto L_63962b;
L_63962b:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_639634; }
    goto L_639630;
L_639630:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_639638;
L_639634:
    R(7) = LD64((R(0)+0x10ull));
    goto L_639638;
L_639638:
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_639640;
L_639640:
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x63964cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = XLD((R(6)), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0xb0ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_639676; }
    goto L_639659;
L_639659:
    if (CC_NE(&F)) { goto L_639676; }
    goto L_63965b;
L_63965b:
    x0_ = XLD((R(6)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0xb4ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_639676; }
    goto L_639669;
L_639669:
    if (CC_NE(&F)) { goto L_639676; }
    goto L_63966b;
L_63966b:
    R(0) = (uint32_t)(LD32((R(7)+0xb8ull)));
    { uint64_t a_ = LD32((R(6)+0x8ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6396be; }
    goto L_639676;
L_639676:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6396be; }
    goto L_63967f;
L_63967f:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x639687ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_63969a; }
    goto L_63968e;
L_63968e:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x63969aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_63969a;
L_63969a:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6396be; }
    goto L_63969f;
L_63969f:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3450ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3454ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_6396be; }
    goto L_6396b3;
L_6396b3:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x6396beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_6396be;
L_6396be:
    x1_ = XLD((R(6)), 4);
    x0_ = XLDS(0x1f6e288ull, 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    x2_ = XLDS(0x1f6e0e0ull, 4);
    if (CC_A(&F)) { goto L_6396de; }
    goto L_6396d7;
L_6396d7:
    x0_ = x2_;
    x_MINSS(&x0_, x1_);
    goto L_6396de;
L_6396de:
    x3_ = XLD((R(6)+0x4ull), 4);
    x_XORPS(&x1_, x1_);
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 4);
    if (CC_A(&F)) { goto L_6396f7; }
    goto L_6396f0;
L_6396f0:
    x1_ = x2_;
    x_MINSS(&x1_, x3_);
    goto L_6396f7;
L_6396f7:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 8);
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    R(1) = LD64((R(7)+0x38ull));
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x1_, 4);
    x_SHUFPS(&x0_, x0_, 225);
    XST((R(7)+0xb0ull), x0_, 8);
    ST32((R(7)+0xb8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63974b; }
    goto L_639722;
L_639722:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0x20ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x80ull)); R(4) -= 8; STS64(R(4), 0x63972full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63974b; }
    goto L_639734;
L_639734:
    R(0) = LD64((R(7)+0x38ull));
    R(1) = (uint32_t)(0x105ull);
    { uint64_t a_ = LD16((R(0)+0x8ull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63974b; }
    goto L_639743;
L_639743:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63974bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_b6deb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_63974b;
L_63974b:
    R(3) = LDS64((R(4)+0x88ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_63975b:
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x639767ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x639773ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x63977full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_63977f;
L_63977f:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x639791ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_trap(c, 0x639791ull, "int3"); return;
}

void F_6397a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_6397a0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(7) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6397d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = R(7);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6397f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63980aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63981aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6398d6; }
    goto L_639825;
L_639825:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6398d6; }
    goto L_639830;
L_639830:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63985d; }
    goto L_63983c;
L_63983c:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63984e; }
    goto L_639841;
L_639841:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_639861;
L_63984e:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_639861;
L_63985d:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_639861;
L_639861:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6398b2; }
    goto L_639866;
L_639866:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63987f; }
    goto L_63986a;
L_63986a:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_639873; }
    goto L_63986f;
L_63986f:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_639877;
L_639873:
    R(0) = LD64((R(1)+0x10ull));
    goto L_639877;
L_639877:
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63987f;
L_63987f:
    x1_ = XLD((R(0)+0x88ull), 16);
    R(7) = LDS64((R(4)+0x88ull));
    x0_ = XLD((R(0)+0x98ull), 8);
    R(0) = (uint32_t)(LD32((R(0)+0xa0ull)));
    XST((R(3)), x1_, 16);
    XST((R(3)+0x10ull), x0_, 8);
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(3) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; return;
L_6398b2:
    R(2) = R(7);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x6398beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x6398caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x6398d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_6398d6;
L_6398d6:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x6398e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0x6398e8ull, "int3"); return;
}

void F_6398f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_6398f0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(2);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(3) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x639924ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x30ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63993full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x639957ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x639967ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_639afe; }
    goto L_639972;
L_639972:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_639afe; }
    goto L_63997d;
L_63997d:
    R(1) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6399aa; }
    goto L_639989;
L_639989:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63999b; }
    goto L_63998e;
L_63998e:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_6399ae;
L_63999b:
    R(7) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_6399ae;
L_6399aa:
    R(7) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_6399ae;
L_6399ae:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_639ada; }
    goto L_6399b7;
L_6399b7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6399d0; }
    goto L_6399bb;
L_6399bb:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6399c4; }
    goto L_6399c0;
L_6399c0:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_6399c8;
L_6399c4:
    R(7) = LD64((R(0)+0x10ull));
    goto L_6399c8;
L_6399c8:
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_6399d0;
L_6399d0:
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x6399dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(6)), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0x88ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_639a2b; }
    goto L_6399e9;
L_6399e9:
    if (CC_NE(&F)) { goto L_639a2b; }
    goto L_6399eb;
L_6399eb:
    x0_ = XLD((R(6)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0x8cull), 4)).f[0]);
    if (CC_P(&F)) { goto L_639a2b; }
    goto L_6399f9;
L_6399f9:
    if (CC_NE(&F)) { goto L_639a2b; }
    goto L_6399fb;
L_6399fb:
    x0_ = XLD((R(6)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0x90ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_639a2b; }
    goto L_639a09;
L_639a09:
    if (CC_NE(&F)) { goto L_639a2b; }
    goto L_639a0b;
L_639a0b:
    x0_ = XLD((R(6)+0xcull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0x94ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_639a2b; }
    goto L_639a19;
L_639a19:
    if (CC_NE(&F)) { goto L_639a2b; }
    goto L_639a1b;
L_639a1b:
    x0_ = XLD((R(6)+0x10ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0x98ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_639a2b; }
    goto L_639a29;
L_639a29:
    if (CC_E(&F)) { goto L_639a73; }
    goto L_639a2b;
L_639a2b:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_639a73; }
    goto L_639a34;
L_639a34:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x639a3cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_639a4f; }
    goto L_639a43;
L_639a43:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x639a4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_639a4f;
L_639a4f:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_639a73; }
    goto L_639a54;
L_639a54:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3450ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3454ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_639a73; }
    goto L_639a68;
L_639a68:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x639a73ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_639a73;
L_639a73:
    R(2) = R(6);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x639a7full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_b67590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(7)+0x38ull));
    x0_ = XLD((R(0)), 16);
    XST((R(7)+0x88ull), x0_, 16);
    x1_ = XLD((R(0)+0x10ull), 8);
    XST((R(7)+0x98ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(0)+0x18ull)));
    ST32((R(7)+0xa0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_639aca; }
    goto L_639aa8;
L_639aa8:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0x20ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x80ull)); R(4) -= 8; STS64(R(4), 0x639ab5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_639aca; }
    goto L_639aba;
L_639aba:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x639ac2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_b6dd10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x639acaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_b6e170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_639aca;
L_639aca:
    R(3) = LDS64((R(4)+0x98ull));
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; return;
L_639ada:
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x639ae6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x639af2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x639afeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_639afe;
L_639afe:
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x639b10ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0x639b10ull, "int3"); return;
}

void F_639b20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_639b20:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(7) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x639b57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(7);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x639b72ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x639b8aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x639b9aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_639c4b; }
    goto L_639ba5;
L_639ba5:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_639c4b; }
    goto L_639bb0;
L_639bb0:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_639bdd; }
    goto L_639bbc;
L_639bbc:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_639bce; }
    goto L_639bc1;
L_639bc1:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_639be1;
L_639bce:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_639be1;
L_639bdd:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_639be1;
L_639be1:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_639c27; }
    goto L_639be6;
L_639be6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_639bff; }
    goto L_639bea;
L_639bea:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_639bf3; }
    goto L_639bef;
L_639bef:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_639bf7;
L_639bf3:
    R(1) = LD64((R(0)+0x10ull));
    goto L_639bf7;
L_639bf7:
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_639bff;
L_639bff:
    x0_ = XLD((R(1)+0xa4ull), 8);
    R(0) = (uint32_t)(LD32((R(1)+0xacull)));
    R(7) = LDS64((R(4)+0x88ull));
    XST((R(3)), x0_, 8);
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(3) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_639c27:
    R(2) = R(7);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x639c33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x639c3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x639c4bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_639c4b;
L_639c4b:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x639c5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x639c5dull, "int3"); return;
}

void F_639c60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_639c60:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(2);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(3) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x639c94ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x30ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x639cafull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x639cc7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x639cd7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_639e9d; }
    goto L_639ce2;
L_639ce2:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_639e9d; }
    goto L_639ced;
L_639ced:
    R(1) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_639d1a; }
    goto L_639cf9;
L_639cf9:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_639d0b; }
    goto L_639cfe;
L_639cfe:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_639d1e;
L_639d0b:
    R(7) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_639d1e;
L_639d1a:
    R(7) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_639d1e;
L_639d1e:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_639e79; }
    goto L_639d27;
L_639d27:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_639d40; }
    goto L_639d2b;
L_639d2b:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_639d34; }
    goto L_639d30;
L_639d30:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_639d38;
L_639d34:
    R(7) = LD64((R(0)+0x10ull));
    goto L_639d38;
L_639d38:
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_639d40;
L_639d40:
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x639d4cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = XLD((R(6)), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0xa4ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_639d7b; }
    goto L_639d59;
L_639d59:
    if (CC_NE(&F)) { goto L_639d7b; }
    goto L_639d5b;
L_639d5b:
    x0_ = XLD((R(6)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0xa8ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_639d7b; }
    goto L_639d69;
L_639d69:
    if (CC_NE(&F)) { goto L_639d7b; }
    goto L_639d6b;
L_639d6b:
    x0_ = XLD((R(6)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0xacull), 4)).f[0]);
    if (CC_P(&F)) { goto L_639d7b; }
    goto L_639d79;
L_639d79:
    if (CC_E(&F)) { goto L_639dc3; }
    goto L_639d7b;
L_639d7b:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_639dc3; }
    goto L_639d84;
L_639d84:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x639d8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_639d9f; }
    goto L_639d93;
L_639d93:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x639d9full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_639d9f;
L_639d9f:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_639dc3; }
    goto L_639da4;
L_639da4:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3450ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3454ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_639dc3; }
    goto L_639db8;
L_639db8:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x639dc3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_639dc3;
L_639dc3:
    x2_ = XLD((R(6)), 4);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    x3_ = XLDS(0x1f6e0e0ull, 4);
    if (CC_BE(&F)) { goto L_639ddc; }
    goto L_639dd7;
L_639dd7:
    x_XORPS(&x1_, x1_);
    goto L_639de3;
L_639ddc:
    x1_ = x3_;
    x_MINSS(&x1_, x2_);
    goto L_639de3;
L_639de3:
    x2_ = XLD((R(6)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    XSTS((R(5)+0xffffffffffffffc0ull), x1_, 4);
    if (CC_A(&F)) { goto L_639df9; }
    goto L_639df2;
L_639df2:
    x0_ = x3_;
    x_MINSS(&x0_, x2_);
    goto L_639df9;
L_639df9:
    x1_ = XLD((R(6)+0x8ull), 4);
    XSTS((R(5)+0xffffffffffffffc4ull), x0_, 4);
    x0_ = XLDS(0x1f6e248ull, 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_639e1c; }
    goto L_639e10;
L_639e10:
    x0_ = XLDS(0x1f6dfc0ull, 4);
    x_MINSS(&x0_, x1_);
    goto L_639e1c;
L_639e1c:
    R(1) = LD64((R(7)+0x38ull));
    XSTS((R(5)+0xffffffffffffffc8ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc8ull)));
    XST((R(7)+0xa4ull), x0_, 8);
    ST32((R(7)+0xacull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_639e69; }
    goto L_639e40;
L_639e40:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0x20ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x80ull)); R(4) -= 8; STS64(R(4), 0x639e4dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_639e69; }
    goto L_639e52;
L_639e52:
    R(0) = LD64((R(7)+0x38ull));
    R(1) = (uint32_t)(0x105ull);
    { uint64_t a_ = LD16((R(0)+0x8ull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_639e69; }
    goto L_639e61;
L_639e61:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x639e69ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_b6df40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_639e69;
L_639e69:
    R(3) = LDS64((R(4)+0x88ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_639e79:
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x639e85ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x639e91ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x639e9dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_639e9d;
L_639e9d:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x639eafull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_trap(c, 0x639eafull, "int3"); return;
}

void F_639eb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_639eb0:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    x_XORPS(&x0_, x0_);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x639edfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x18ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x639efaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x18ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x639f12ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x639f22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_639fdb; }
    goto L_639f2d;
L_639f2d:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_639fdb; }
    goto L_639f38;
L_639f38:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_639f65; }
    goto L_639f44;
L_639f44:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_639f56; }
    goto L_639f49;
L_639f49:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_639f69;
L_639f56:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_639f69;
L_639f65:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_639f69;
L_639f69:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_639fb7; }
    goto L_639f6e;
L_639f6e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_639fa2; }
    goto L_639f72;
L_639f72:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_639f96; }
    goto L_639f77;
L_639f77:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = (uint32_t)(LD8((R(0)+0xceull)));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_639f96:
    R(0) = LD64((R(1)+0x10ull));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_639fa2;
L_639fa2:
    R(0) = (uint32_t)(LD8((R(0)+0xceull)));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_639fb7:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x639fc3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x639fcfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x639fdbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_639fdb;
L_639fdb:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x639fedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x639fedull, "int3"); return;
}

void F_639ff0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0];
L_639ff0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffb9ull);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(3) = R(1);
    x_XORPS(&x0_, x0_);
    R(2) = (R(5)+0x7ull);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 16);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x7ull), R(6));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63a02eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xfull), R(6));
    R(2) = (R(5)+0x77ull);
    STS8((R(5)+0x17ull), (uint64_t)(uint8_t)R(6));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63a045ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x77ull));
    R(2) = (R(5)+0x67ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x67ull), R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63a059ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x67ull));
    R(2) = (R(5)+0x7ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63a069ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd7ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63a22e; }
    goto L_63a073;
L_63a073:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffdfull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63a22e; }
    goto L_63a07d;
L_63a07d:
    R(1) = (uint32_t)(LDS8((R(5)+0x17ull)));
    R(0) = LDS64((R(5)+0x7ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63a09f; }
    goto L_63a089;
L_63a089:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63a094; }
    goto L_63a090;
L_63a090:
    R(7) = LD64((R(0)+0x10ull));
    goto L_63a094;
L_63a094:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xfull), R(7));
    STS8((R(5)+0x17ull), (uint64_t)(uint8_t)R(1));
    goto L_63a0a3;
L_63a09f:
    R(7) = LDS64((R(5)+0xfull));
    goto L_63a0a3;
L_63a0a3:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63a20a; }
    goto L_63a0ac;
L_63a0ac:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63a0c4; }
    goto L_63a0b0;
L_63a0b0:
    R(7) = R(6);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63a0bc; }
    goto L_63a0b8;
L_63a0b8:
    R(7) = LD64((R(0)+0x10ull));
    goto L_63a0bc;
L_63a0bc:
    STS64((R(5)+0xfull), R(7));
    STS8((R(5)+0x17ull), 0x1ull);
    goto L_63a0c4;
L_63a0c4:
    R(1) = LD64(0x2163c08ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(4) -= 8; STS64(R(4), 0x63a0d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = LD8((R(7)+0xceull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63a123; }
    goto L_63a0e0;
L_63a0e0:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63a123; }
    goto L_63a0e9;
L_63a0e9:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63a0f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_63a104; }
    goto L_63a0f8;
L_63a0f8:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x63a104ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_63a104;
L_63a104:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3450ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3454ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_63a123; }
    goto L_63a118;
L_63a118:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63a123ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_63a123;
L_63a123:
    ST8((R(7)+0xceull), (uint64_t)(uint8_t)R(6));
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63a13c; }
    goto L_63a12f;
L_63a12f:
    { uint64_t a_ = LD8((R(7)+0xcfull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63a13c; }
    goto L_63a138;
L_63a138:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_63a143;
L_63a13c:
    R(0) = (uint32_t)(LD8((R(7)+0xcfull)));
    goto L_63a143;
L_63a143:
    R(1) = LD64((R(7)+0x38ull));
    ST8((R(7)+0xd0ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63a1b7; }
    goto L_63a152;
L_63a152:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0x67ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x80ull)); R(4) -= 8; STS64(R(4), 0x63a15full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0];  }
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63a1b7; }
    goto L_63a164;
L_63a164:
    R(1) = (uint32_t)(LD8((R(7)+0xd0ull)));
    R(2) = (uint32_t)(0x105ull);
    { uint64_t a_ = LD8((R(7)+0xceull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63a1cf; }
    goto L_63a178;
L_63a178:
    R(0) = LD64((R(7)+0x38ull));
    { uint64_t a_ = LD16((R(0)+0x8ull)), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63a1cf; }
    goto L_63a187;
L_63a187:
    R(8) = (R(5)+0xffffffffffffffe7ull);
    R(1) = R(7);
    R(2) = (R(5)+0x1full);
    R(4) -= 8; STS64(R(4), 0x63a197ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_b6dad0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63a19full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_b6d860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(8) = (R(5)+0xffffffffffffffe7ull);
    R(1) = R(7);
    R(2) = (R(5)+0x1full);
    R(4) -= 8; STS64(R(4), 0x63a1afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_b6dbc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63a1b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_b9a2a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_63a1b7;
L_63a1b7:
    R(11) = (R(4)+0x90ull);
    R(3) = LD64((R(11)+0x28ull));
    R(6) = LD64((R(11)+0x38ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; return;
L_63a1cf:
    R(0) = LD64((R(7)+0x38ull));
    { uint64_t a_ = LD16((R(0)+0x8ull)), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; rt_loop_tick(c, 0x63a1d7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0];  } goto L_63a1b7; }
    goto L_63a1d9;
L_63a1d9:
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x63a1e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = LD64((R(7)+0x38ull));
    R(2) = (uint32_t)(0x2ull);
    R(8) = (uint32_t)(LD8((R(7)+0xceull)));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x140ull)); R(4) -= 8; STS64(R(4), 0x63a1ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(2) = LD64((R(7)+0x38ull));
    R(4) -= 8; STS64(R(4), 0x63a208ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_b9ab90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; rt_loop_tick(c, 0x63a208ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0];  } goto L_63a1b7;
L_63a20a:
    R(2) = R(3);
    R(1) = (R(5)+0x67ull);
    R(4) -= 8; STS64(R(4), 0x63a216ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffe7ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63a222ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffd7ull);
    R(4) -= 8; STS64(R(4), 0x63a22eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_63a22e;
L_63a22e:
    x0_ = XLDS((R(5)+0xffffffffffffffd7ull), 16);
    R(1) = (R(5)+0xffffffffffffffe7ull);
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63a240ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; rt_trap(c, 0x63a240ull, "int3"); return;
}

void F_63a250(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_63a250:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    x_XORPS(&x0_, x0_);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63a27full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x18ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63a29aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x18ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63a2b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63a2c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63a37b; }
    goto L_63a2cd;
L_63a2cd:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63a37b; }
    goto L_63a2d8;
L_63a2d8:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63a305; }
    goto L_63a2e4;
L_63a2e4:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63a2f6; }
    goto L_63a2e9;
L_63a2e9:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63a309;
L_63a2f6:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63a309;
L_63a305:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63a309;
L_63a309:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63a357; }
    goto L_63a30e;
L_63a30e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63a342; }
    goto L_63a312;
L_63a312:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63a336; }
    goto L_63a317;
L_63a317:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = (uint32_t)(LD8((R(0)+0xccull)));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63a336:
    R(0) = LD64((R(1)+0x10ull));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63a342;
L_63a342:
    R(0) = (uint32_t)(LD8((R(0)+0xccull)));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63a357:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63a363ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63a36full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63a37bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63a37b;
L_63a37b:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63a38dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63a38dull, "int3"); return;
}

void F_63a390(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_63a390:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint8_t)R(2));
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(3) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63a3c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x30ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63a3dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63a3f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63a407ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63a52d; }
    goto L_63a412;
L_63a412:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63a52d; }
    goto L_63a41d;
L_63a41d:
    R(1) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63a44a; }
    goto L_63a429;
L_63a429:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63a43b; }
    goto L_63a42e;
L_63a42e:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63a44e;
L_63a43b:
    R(7) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63a44e;
L_63a44a:
    R(7) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63a44e;
L_63a44e:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63a509; }
    goto L_63a457;
L_63a457:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63a470; }
    goto L_63a45b;
L_63a45b:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63a464; }
    goto L_63a460;
L_63a460:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63a468;
L_63a464:
    R(7) = LD64((R(0)+0x10ull));
    goto L_63a468;
L_63a468:
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63a470;
L_63a470:
    R(1) = LD64(0x2163c08ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(4) -= 8; STS64(R(4), 0x63a483ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = LD8((R(7)+0xccull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63a4cf; }
    goto L_63a48c;
L_63a48c:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63a4cf; }
    goto L_63a495;
L_63a495:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63a49dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_63a4b0; }
    goto L_63a4a4;
L_63a4a4:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x63a4b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63a4b0;
L_63a4b0:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3450ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3454ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_63a4cf; }
    goto L_63a4c4;
L_63a4c4:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63a4cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63a4cf;
L_63a4cf:
    R(1) = LD64((R(7)+0x38ull));
    ST8((R(7)+0xccull), (uint64_t)(uint8_t)R(6));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63a4f9; }
    goto L_63a4df;
L_63a4df:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0x20ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x80ull)); R(4) -= 8; STS64(R(4), 0x63a4ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63a4f9; }
    goto L_63a4f1;
L_63a4f1:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63a4f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b6e170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63a4f9;
L_63a4f9:
    R(3) = LDS64((R(4)+0x88ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63a509:
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x63a515ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63a521ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63a52dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63a52d;
L_63a52d:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63a53full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63a53full, "int3"); return;
}

void F_63a540(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_63a540:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    x_XORPS(&x0_, x0_);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63a56full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x18ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63a58aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x18ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63a5a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63a5b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63a66b; }
    goto L_63a5bd;
L_63a5bd:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63a66b; }
    goto L_63a5c8;
L_63a5c8:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63a5f5; }
    goto L_63a5d4;
L_63a5d4:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63a5e6; }
    goto L_63a5d9;
L_63a5d9:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63a5f9;
L_63a5e6:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63a5f9;
L_63a5f5:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63a5f9;
L_63a5f9:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63a647; }
    goto L_63a5fe;
L_63a5fe:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63a632; }
    goto L_63a602;
L_63a602:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63a626; }
    goto L_63a607;
L_63a607:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = (uint32_t)(LD8((R(0)+0xcdull)));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63a626:
    R(0) = LD64((R(1)+0x10ull));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63a632;
L_63a632:
    R(0) = (uint32_t)(LD8((R(0)+0xcdull)));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63a647:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63a653ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63a65full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63a66bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63a66b;
L_63a66b:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63a67dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63a67dull, "int3"); return;
}

void F_63a680(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_63a680:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint8_t)R(2));
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(3) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63a6b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x30ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63a6cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63a6e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63a6f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63a80d; }
    goto L_63a702;
L_63a702:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63a80d; }
    goto L_63a70d;
L_63a70d:
    R(1) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63a73a; }
    goto L_63a719;
L_63a719:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63a72b; }
    goto L_63a71e;
L_63a71e:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63a73e;
L_63a72b:
    R(7) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63a73e;
L_63a73a:
    R(7) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63a73e;
L_63a73e:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63a7e9; }
    goto L_63a747;
L_63a747:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63a760; }
    goto L_63a74b;
L_63a74b:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63a754; }
    goto L_63a750;
L_63a750:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63a758;
L_63a754:
    R(7) = LD64((R(0)+0x10ull));
    goto L_63a758;
L_63a758:
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63a760;
L_63a760:
    R(1) = LD64(0x2163c08ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(4) -= 8; STS64(R(4), 0x63a773ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = LD8((R(7)+0xcdull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63a7d9; }
    goto L_63a77c;
L_63a77c:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63a7bf; }
    goto L_63a785;
L_63a785:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63a78dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_63a7a0; }
    goto L_63a794;
L_63a794:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x63a7a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63a7a0;
L_63a7a0:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3450ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3454ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_63a7bf; }
    goto L_63a7b4;
L_63a7b4:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63a7bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63a7bf;
L_63a7bf:
    R(1) = LD64((R(7)+0x38ull));
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(6));
    R(2) = (uint32_t)(0x200ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x78ull)); R(4) -= 8; STS64(R(4), 0x63a7d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST8((R(7)+0xcdull), (uint64_t)(uint8_t)R(6));
    goto L_63a7d9;
L_63a7d9:
    R(3) = LDS64((R(4)+0x88ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63a7e9:
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x63a7f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63a801ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63a80dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63a80d;
L_63a80d:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63a81full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63a81full, "int3"); return;
}

void F_63a820(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_63a820:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    x_XORPS(&x0_, x0_);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63a84full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x18ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63a86aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x18ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63a882ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63a892ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63a94b; }
    goto L_63a89d;
L_63a89d:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63a94b; }
    goto L_63a8a8;
L_63a8a8:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63a8d5; }
    goto L_63a8b4;
L_63a8b4:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63a8c6; }
    goto L_63a8b9;
L_63a8b9:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63a8d9;
L_63a8c6:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63a8d9;
L_63a8d5:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63a8d9;
L_63a8d9:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63a927; }
    goto L_63a8de;
L_63a8de:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63a912; }
    goto L_63a8e2;
L_63a8e2:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63a906; }
    goto L_63a8e7;
L_63a8e7:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = (uint32_t)(LD8((R(0)+0xcfull)));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63a906:
    R(0) = LD64((R(1)+0x10ull));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63a912;
L_63a912:
    R(0) = (uint32_t)(LD8((R(0)+0xcfull)));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63a927:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63a933ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63a93full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63a94bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63a94b;
L_63a94b:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63a95dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63a95dull, "int3"); return;
}

void F_63a960(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0];
L_63a960:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffb9ull);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(3) = R(1);
    x_XORPS(&x0_, x0_);
    R(2) = (R(5)+0x7ull);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 16);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x7ull), R(6));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63a99eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xfull), R(6));
    R(2) = (R(5)+0x77ull);
    STS8((R(5)+0x17ull), (uint64_t)(uint8_t)R(6));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63a9b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x77ull));
    R(2) = (R(5)+0x67ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x67ull), R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63a9c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x67ull));
    R(2) = (R(5)+0x7ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63a9d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd7ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63ab70; }
    goto L_63a9e3;
L_63a9e3:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffdfull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63ab70; }
    goto L_63a9ed;
L_63a9ed:
    R(1) = (uint32_t)(LDS8((R(5)+0x17ull)));
    R(0) = LDS64((R(5)+0x7ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63aa0f; }
    goto L_63a9f9;
L_63a9f9:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63aa04; }
    goto L_63aa00;
L_63aa00:
    R(7) = LD64((R(0)+0x10ull));
    goto L_63aa04;
L_63aa04:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xfull), R(7));
    STS8((R(5)+0x17ull), (uint64_t)(uint8_t)R(1));
    goto L_63aa13;
L_63aa0f:
    R(7) = LDS64((R(5)+0xfull));
    goto L_63aa13;
L_63aa13:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63ab4c; }
    goto L_63aa1c;
L_63aa1c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63aa34; }
    goto L_63aa20;
L_63aa20:
    R(7) = R(6);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63aa2c; }
    goto L_63aa28;
L_63aa28:
    R(7) = LD64((R(0)+0x10ull));
    goto L_63aa2c;
L_63aa2c:
    STS64((R(5)+0xfull), R(7));
    STS8((R(5)+0x17ull), 0x1ull);
    goto L_63aa34;
L_63aa34:
    R(1) = LD64(0x2163c08ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(4) -= 8; STS64(R(4), 0x63aa47ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = LD8((R(7)+0xcfull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63aa93; }
    goto L_63aa50;
L_63aa50:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63aa93; }
    goto L_63aa59;
L_63aa59:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63aa61ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_63aa74; }
    goto L_63aa68;
L_63aa68:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x63aa74ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_63aa74;
L_63aa74:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3450ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3454ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_63aa93; }
    goto L_63aa88;
L_63aa88:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63aa93ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_63aa93;
L_63aa93:
    { uint64_t a_ = LD8((R(7)+0xceull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    ST8((R(7)+0xcfull), (uint64_t)(uint8_t)R(6));
    if (CC_E(&F)) { goto L_63aaab; }
    goto L_63aaa3;
L_63aaa3:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63aaab; }
    goto L_63aaa8;
L_63aaa8:
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_63aaab;
L_63aaab:
    R(1) = LD64((R(7)+0x38ull));
    ST8((R(7)+0xd0ull), (uint64_t)(uint8_t)R(6));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63ab20; }
    goto L_63aabb;
L_63aabb:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0x67ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x80ull)); R(4) -= 8; STS64(R(4), 0x63aac8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0];  }
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63ab20; }
    goto L_63aacd;
L_63aacd:
    R(1) = (uint32_t)(LD8((R(7)+0xd0ull)));
    R(2) = (uint32_t)(0x105ull);
    { uint64_t a_ = LD8((R(7)+0xceull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63ab38; }
    goto L_63aae1;
L_63aae1:
    R(0) = LD64((R(7)+0x38ull));
    { uint64_t a_ = LD16((R(0)+0x8ull)), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63ab38; }
    goto L_63aaf0;
L_63aaf0:
    R(8) = (R(5)+0xffffffffffffffe7ull);
    R(1) = R(7);
    R(2) = (R(5)+0x1full);
    R(4) -= 8; STS64(R(4), 0x63ab00ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_b6dad0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63ab08ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_b6d860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(8) = (R(5)+0xffffffffffffffe7ull);
    R(1) = R(7);
    R(2) = (R(5)+0x1full);
    R(4) -= 8; STS64(R(4), 0x63ab18ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_b6dbc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63ab20ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_b9a2a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_63ab20;
L_63ab20:
    R(11) = (R(4)+0x90ull);
    R(3) = LD64((R(11)+0x28ull));
    R(6) = LD64((R(11)+0x38ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; return;
L_63ab38:
    R(0) = LD64((R(7)+0x38ull));
    { uint64_t a_ = LD16((R(0)+0x8ull)), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; rt_loop_tick(c, 0x63ab40ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0];  } goto L_63ab20; }
    goto L_63ab42;
L_63ab42:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63ab4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_b6df40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; rt_loop_tick(c, 0x63ab4aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0];  } goto L_63ab20;
L_63ab4c:
    R(2) = R(3);
    R(1) = (R(5)+0x67ull);
    R(4) -= 8; STS64(R(4), 0x63ab58ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffe7ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63ab64ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffd7ull);
    R(4) -= 8; STS64(R(4), 0x63ab70ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_63ab70;
L_63ab70:
    x0_ = XLDS((R(5)+0xffffffffffffffd7ull), 16);
    R(1) = (R(5)+0xffffffffffffffe7ull);
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63ab82ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; rt_trap(c, 0x63ab82ull, "int3"); return;
}

void F_63ab90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_63ab90:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    x_XORPS(&x0_, x0_);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63abbfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x18ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63abdaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x18ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63abf2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63ac02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63acb7; }
    goto L_63ac0d;
L_63ac0d:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63acb7; }
    goto L_63ac18;
L_63ac18:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63ac45; }
    goto L_63ac24;
L_63ac24:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63ac36; }
    goto L_63ac29;
L_63ac29:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63ac49;
L_63ac36:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63ac49;
L_63ac45:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63ac49;
L_63ac49:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63ac93; }
    goto L_63ac4e;
L_63ac4e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63ac80; }
    goto L_63ac52;
L_63ac52:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63ac74; }
    goto L_63ac57;
L_63ac57:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    R(4) -= 8; STS64(R(4), 0x63ac66ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_b6cca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63ac74:
    R(1) = LD64((R(0)+0x10ull));
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63ac80;
L_63ac80:
    R(4) -= 8; STS64(R(4), 0x63ac85ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_b6cca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63ac93:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63ac9full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63acabull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63acb7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63acb7;
L_63acb7:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63acc9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63acc9ull, "int3"); return;
}

void F_63acd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_63acd0:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    x_XORPS(&x0_, x0_);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63acffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x18ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63ad1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x18ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63ad32ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63ad42ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63adf7; }
    goto L_63ad4d;
L_63ad4d:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63adf7; }
    goto L_63ad58;
L_63ad58:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63ad85; }
    goto L_63ad64;
L_63ad64:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63ad76; }
    goto L_63ad69;
L_63ad69:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63ad89;
L_63ad76:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63ad89;
L_63ad85:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63ad89;
L_63ad89:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63add3; }
    goto L_63ad8e;
L_63ad8e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63adc0; }
    goto L_63ad92;
L_63ad92:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63adb4; }
    goto L_63ad97;
L_63ad97:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    R(4) -= 8; STS64(R(4), 0x63ada6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_b6cfd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63adb4:
    R(1) = LD64((R(0)+0x10ull));
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63adc0;
L_63adc0:
    R(4) -= 8; STS64(R(4), 0x63adc5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_b6cfd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63add3:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63addfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63adebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63adf7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63adf7;
L_63adf7:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63ae09ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63ae09ull, "int3"); return;
}

void F_63ae10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_63ae10:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint8_t)R(2));
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(3) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63ae44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x30ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63ae5full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63ae77ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63ae87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63afda; }
    goto L_63ae92;
L_63ae92:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63afda; }
    goto L_63ae9d;
L_63ae9d:
    R(1) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63aeca; }
    goto L_63aea9;
L_63aea9:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63aebb; }
    goto L_63aeae;
L_63aeae:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63aece;
L_63aebb:
    R(7) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63aece;
L_63aeca:
    R(7) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63aece;
L_63aece:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63afb6; }
    goto L_63aed7;
L_63aed7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63aef0; }
    goto L_63aedb;
L_63aedb:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63aee4; }
    goto L_63aee0;
L_63aee0:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63aee8;
L_63aee4:
    R(7) = LD64((R(0)+0x10ull));
    goto L_63aee8;
L_63aee8:
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63aef0;
L_63aef0:
    R(1) = LD64(0x2163c08ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(4) -= 8; STS64(R(4), 0x63af03ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = LD8((R(7)+0xd1ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63af4f; }
    goto L_63af0c;
L_63af0c:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63af4f; }
    goto L_63af15;
L_63af15:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63af1dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_63af30; }
    goto L_63af24;
L_63af24:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x63af30ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63af30;
L_63af30:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3450ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3454ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_63af4f; }
    goto L_63af44;
L_63af44:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63af4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63af4f;
L_63af4f:
    R(1) = LD64((R(7)+0x38ull));
    ST8((R(7)+0xd1ull), (uint64_t)(uint8_t)R(6));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63afa6; }
    goto L_63af5f;
L_63af5f:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0x20ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x80ull)); R(4) -= 8; STS64(R(4), 0x63af6cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63afa6; }
    goto L_63af71;
L_63af71:
    R(1) = (uint32_t)(LD8((R(7)+0xd0ull)));
    R(2) = (uint32_t)(0x105ull);
    { uint64_t a_ = LD8((R(7)+0xceull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63af94; }
    goto L_63af85;
L_63af85:
    R(0) = LD64((R(7)+0x38ull));
    { uint64_t a_ = LD16((R(0)+0x8ull)), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63afa6; }
    goto L_63af94;
L_63af94:
    R(0) = LD64((R(7)+0x38ull));
    { uint64_t a_ = LD16((R(0)+0x8ull)), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63afa6; }
    goto L_63af9e;
L_63af9e:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63afa6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b6df40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63afa6;
L_63afa6:
    R(3) = LDS64((R(4)+0x88ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63afb6:
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x63afc2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63afceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63afdaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63afda;
L_63afda:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63afecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63afecull, "int3"); return;
}

void F_63aff0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_63aff0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    XSTS((R(4)+0x60ull), x6_, 16);
    x_XORPS(&x0_, x0_);
    STS64((R(5)+0xffffffffffffffd0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(5)+0xffffffffffffffd0ull);
    x6_ = x1_;
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63b02cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63b047ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63b05full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63b06full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63b1b9; }
    goto L_63b07a;
L_63b07a:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63b1b9; }
    goto L_63b085;
L_63b085:
    R(1) = (uint32_t)(LDS8((R(5)+0xffffffffffffffe0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63b0b2; }
    goto L_63b091;
L_63b091:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63b0a3; }
    goto L_63b096;
L_63b096:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(1));
    goto L_63b0b6;
L_63b0a3:
    R(7) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(1));
    goto L_63b0b6;
L_63b0b2:
    R(7) = LDS64((R(5)+0xffffffffffffffd8ull));
    goto L_63b0b6;
L_63b0b6:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63b195; }
    goto L_63b0bf;
L_63b0bf:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63b0d8; }
    goto L_63b0c3;
L_63b0c3:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63b0cc; }
    goto L_63b0c8;
L_63b0c8:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63b0d0;
L_63b0cc:
    R(7) = LD64((R(0)+0x10ull));
    goto L_63b0d0;
L_63b0d0:
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    STS8((R(5)+0xffffffffffffffe0ull), 0x1ull);
    goto L_63b0d8;
L_63b0d8:
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x63b0e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    rt_ucomi(&F, x6_.f[0], (XLD((R(7)+0x90ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_63b0ef; }
    goto L_63b0ed;
L_63b0ed:
    if (CC_E(&F)) { goto L_63b132; }
    goto L_63b0ef;
L_63b0ef:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63b132; }
    goto L_63b0f8;
L_63b0f8:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63b100ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_63b113; }
    goto L_63b107;
L_63b107:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x63b113ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_63b113;
L_63b113:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3450ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3454ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_63b132; }
    goto L_63b127;
L_63b127:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63b132ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_63b132;
L_63b132:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_63b146; }
    goto L_63b13a;
L_63b13a:
    x0_ = XLDS(0x1f6e0e0ull, 4);
    x_MINSS(&x0_, x6_);
    goto L_63b146;
L_63b146:
    R(1) = LD64((R(7)+0x38ull));
    XST((R(7)+0x90ull), x0_, 4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63b17e; }
    goto L_63b157;
L_63b157:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x80ull)); R(4) -= 8; STS64(R(4), 0x63b164ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63b17e; }
    goto L_63b169;
L_63b169:
    R(1) = LD64((R(7)+0x38ull));
    x1_ = XLD((R(7)+0x90ull), 4);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x120ull)); R(4) -= 8; STS64(R(4), 0x63b17eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_63b17e;
L_63b17e:
    x6_ = XLDS((R(4)+0x60ull), 16);
    R(11) = (R(4)+0x70ull);
    R(3) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; return;
L_63b195:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63b1a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63b1adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x63b1b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_63b1b9;
L_63b1b9:
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63b1cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_trap(c, 0x63b1cbull, "int3"); return;
}

void F_63b1d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_63b1d0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    XSTS((R(4)+0x60ull), x6_, 16);
    x_XORPS(&x0_, x0_);
    STS64((R(5)+0xffffffffffffffd0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(5)+0xffffffffffffffd0ull);
    x6_ = x1_;
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63b20cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63b227ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63b23full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63b24full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63b399; }
    goto L_63b25a;
L_63b25a:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63b399; }
    goto L_63b265;
L_63b265:
    R(1) = (uint32_t)(LDS8((R(5)+0xffffffffffffffe0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63b292; }
    goto L_63b271;
L_63b271:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63b283; }
    goto L_63b276;
L_63b276:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(1));
    goto L_63b296;
L_63b283:
    R(7) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(1));
    goto L_63b296;
L_63b292:
    R(7) = LDS64((R(5)+0xffffffffffffffd8ull));
    goto L_63b296;
L_63b296:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63b375; }
    goto L_63b29f;
L_63b29f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63b2b8; }
    goto L_63b2a3;
L_63b2a3:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63b2ac; }
    goto L_63b2a8;
L_63b2a8:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63b2b0;
L_63b2ac:
    R(7) = LD64((R(0)+0x10ull));
    goto L_63b2b0;
L_63b2b0:
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    STS8((R(5)+0xffffffffffffffe0ull), 0x1ull);
    goto L_63b2b8;
L_63b2b8:
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x63b2c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    rt_ucomi(&F, x6_.f[0], (XLD((R(7)+0x94ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_63b2cf; }
    goto L_63b2cd;
L_63b2cd:
    if (CC_E(&F)) { goto L_63b312; }
    goto L_63b2cf;
L_63b2cf:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63b312; }
    goto L_63b2d8;
L_63b2d8:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63b2e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_63b2f3; }
    goto L_63b2e7;
L_63b2e7:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x63b2f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_63b2f3;
L_63b2f3:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3450ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3454ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_63b312; }
    goto L_63b307;
L_63b307:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63b312ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_63b312;
L_63b312:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_63b326; }
    goto L_63b31a;
L_63b31a:
    x0_ = XLDS(0x1f6e0e0ull, 4);
    x_MINSS(&x0_, x6_);
    goto L_63b326;
L_63b326:
    R(1) = LD64((R(7)+0x38ull));
    XST((R(7)+0x94ull), x0_, 4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63b35e; }
    goto L_63b337;
L_63b337:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x80ull)); R(4) -= 8; STS64(R(4), 0x63b344ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63b35e; }
    goto L_63b349;
L_63b349:
    R(1) = LD64((R(7)+0x38ull));
    x1_ = XLD((R(7)+0x94ull), 4);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x130ull)); R(4) -= 8; STS64(R(4), 0x63b35eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_63b35e;
L_63b35e:
    x6_ = XLDS((R(4)+0x60ull), 16);
    R(11) = (R(4)+0x70ull);
    R(3) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; return;
L_63b375:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63b381ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63b38dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x63b399ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_63b399;
L_63b399:
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63b3abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_trap(c, 0x63b3abull, "int3"); return;
}

void F_63b3b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_63b3b0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    XSTS((R(4)+0x60ull), x6_, 16);
    x_XORPS(&x0_, x0_);
    STS64((R(5)+0xffffffffffffffd0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(5)+0xffffffffffffffd0ull);
    x6_ = x1_;
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63b3ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63b407ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63b41full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63b42full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63b5b9; }
    goto L_63b43a;
L_63b43a:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63b5b9; }
    goto L_63b445;
L_63b445:
    R(1) = (uint32_t)(LDS8((R(5)+0xffffffffffffffe0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63b472; }
    goto L_63b451;
L_63b451:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63b463; }
    goto L_63b456;
L_63b456:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(1));
    goto L_63b476;
L_63b463:
    R(7) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(1));
    goto L_63b476;
L_63b472:
    R(7) = LDS64((R(5)+0xffffffffffffffd8ull));
    goto L_63b476;
L_63b476:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63b595; }
    goto L_63b47f;
L_63b47f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63b498; }
    goto L_63b483;
L_63b483:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63b48c; }
    goto L_63b488;
L_63b488:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63b490;
L_63b48c:
    R(7) = LD64((R(0)+0x10ull));
    goto L_63b490;
L_63b490:
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    STS8((R(5)+0xffffffffffffffe0ull), 0x1ull);
    goto L_63b498;
L_63b498:
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x63b4a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    rt_ucomi(&F, x6_.f[0], (XLD((R(7)+0x88ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_63b4af; }
    goto L_63b4ad;
L_63b4ad:
    if (CC_E(&F)) { goto L_63b4f2; }
    goto L_63b4af;
L_63b4af:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63b4f2; }
    goto L_63b4b8;
L_63b4b8:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63b4c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_63b4d3; }
    goto L_63b4c7;
L_63b4c7:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x63b4d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_63b4d3;
L_63b4d3:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3450ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3454ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_63b4f2; }
    goto L_63b4e7;
L_63b4e7:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63b4f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_63b4f2;
L_63b4f2:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_63b506; }
    goto L_63b4fa;
L_63b4fa:
    x0_ = XLDS(0x1f6e0d8ull, 4);
    x_MINSS(&x0_, x6_);
    goto L_63b506;
L_63b506:
    R(1) = LD64((R(7)+0x38ull));
    XST((R(7)+0x88ull), x0_, 4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63b564; }
    goto L_63b517;
L_63b517:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x80ull)); R(4) -= 8; STS64(R(4), 0x63b524ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63b564; }
    goto L_63b529;
L_63b529:
    R(1) = LD64((R(7)+0x38ull));
    x0_ = XLD((R(7)+0x8cull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0x88ull), 4)).f[0]);
    R(0) = LD64((R(1)));
    if (CC_BE(&F)) { goto L_63b57b; }
    goto L_63b541;
L_63b541:
    x1_ = XLD((R(7)+0x88ull), 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf0ull)); R(4) -= 8; STS64(R(4), 0x63b54full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(1) = LD64((R(7)+0x38ull));
    x1_ = XLD((R(7)+0x8cull), 4);
    R(0) = LD64((R(1)));
    goto L_63b55e;
L_63b55e:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x63b564ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_63b564;
L_63b564:
    x6_ = XLDS((R(4)+0x60ull), 16);
    R(11) = (R(4)+0x70ull);
    R(3) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; return;
L_63b57b:
    x1_ = x0_;
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf0ull)); R(4) -= 8; STS64(R(4), 0x63b584ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(1) = LD64((R(7)+0x38ull));
    x1_ = XLD((R(7)+0x88ull), 4);
    R(0) = LD64((R(1)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x63b593ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_63b55e;
L_63b595:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63b5a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63b5adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x63b5b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_63b5b9;
L_63b5b9:
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63b5cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_trap(c, 0x63b5cbull, "int3"); return;
}

void F_63b5d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_63b5d0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    XSTS((R(4)+0x60ull), x6_, 16);
    x_XORPS(&x0_, x0_);
    STS64((R(5)+0xffffffffffffffd0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(5)+0xffffffffffffffd0ull);
    x6_ = x1_;
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63b60cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63b627ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63b63full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63b64full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63b7d9; }
    goto L_63b65a;
L_63b65a:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63b7d9; }
    goto L_63b665;
L_63b665:
    R(1) = (uint32_t)(LDS8((R(5)+0xffffffffffffffe0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63b692; }
    goto L_63b671;
L_63b671:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63b683; }
    goto L_63b676;
L_63b676:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(1));
    goto L_63b696;
L_63b683:
    R(7) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(1));
    goto L_63b696;
L_63b692:
    R(7) = LDS64((R(5)+0xffffffffffffffd8ull));
    goto L_63b696;
L_63b696:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63b7b5; }
    goto L_63b69f;
L_63b69f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63b6b8; }
    goto L_63b6a3;
L_63b6a3:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63b6ac; }
    goto L_63b6a8;
L_63b6a8:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63b6b0;
L_63b6ac:
    R(7) = LD64((R(0)+0x10ull));
    goto L_63b6b0;
L_63b6b0:
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    STS8((R(5)+0xffffffffffffffe0ull), 0x1ull);
    goto L_63b6b8;
L_63b6b8:
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x63b6c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    rt_ucomi(&F, x6_.f[0], (XLD((R(7)+0x8cull), 4)).f[0]);
    if (CC_P(&F)) { goto L_63b6cf; }
    goto L_63b6cd;
L_63b6cd:
    if (CC_E(&F)) { goto L_63b712; }
    goto L_63b6cf;
L_63b6cf:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63b712; }
    goto L_63b6d8;
L_63b6d8:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63b6e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_63b6f3; }
    goto L_63b6e7;
L_63b6e7:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x63b6f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_63b6f3;
L_63b6f3:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3450ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3454ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_63b712; }
    goto L_63b707;
L_63b707:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63b712ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_63b712;
L_63b712:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_63b726; }
    goto L_63b71a;
L_63b71a:
    x0_ = XLDS(0x1f6e0d8ull, 4);
    x_MINSS(&x0_, x6_);
    goto L_63b726;
L_63b726:
    R(1) = LD64((R(7)+0x38ull));
    XST((R(7)+0x8cull), x0_, 4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63b784; }
    goto L_63b737;
L_63b737:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x80ull)); R(4) -= 8; STS64(R(4), 0x63b744ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63b784; }
    goto L_63b749;
L_63b749:
    R(1) = LD64((R(7)+0x38ull));
    x0_ = XLD((R(7)+0x8cull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0x88ull), 4)).f[0]);
    R(0) = LD64((R(1)));
    if (CC_BE(&F)) { goto L_63b79b; }
    goto L_63b761;
L_63b761:
    x1_ = XLD((R(7)+0x88ull), 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf0ull)); R(4) -= 8; STS64(R(4), 0x63b76full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(1) = LD64((R(7)+0x38ull));
    x1_ = XLD((R(7)+0x8cull), 4);
    R(0) = LD64((R(1)));
    goto L_63b77e;
L_63b77e:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x63b784ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_63b784;
L_63b784:
    x6_ = XLDS((R(4)+0x60ull), 16);
    R(11) = (R(4)+0x70ull);
    R(3) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; return;
L_63b79b:
    x1_ = x0_;
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf0ull)); R(4) -= 8; STS64(R(4), 0x63b7a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(1) = LD64((R(7)+0x38ull));
    x1_ = XLD((R(7)+0x88ull), 4);
    R(0) = LD64((R(1)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x63b7b3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_63b77e;
L_63b7b5:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63b7c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63b7cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x63b7d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_63b7d9;
L_63b7d9:
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63b7ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_trap(c, 0x63b7ebull, "int3"); return;
}

void F_63b7f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_63b7f0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    XSTS((R(4)+0x60ull), x6_, 16);
    x_XORPS(&x0_, x0_);
    STS64((R(5)+0xffffffffffffffd0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(5)+0xffffffffffffffd0ull);
    x6_ = x1_;
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63b82cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63b847ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63b85full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63b86full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63b9be; }
    goto L_63b87a;
L_63b87a:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63b9be; }
    goto L_63b885;
L_63b885:
    R(1) = (uint32_t)(LDS8((R(5)+0xffffffffffffffe0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63b8b2; }
    goto L_63b891;
L_63b891:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63b8a3; }
    goto L_63b896;
L_63b896:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(1));
    goto L_63b8b6;
L_63b8a3:
    R(7) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(1));
    goto L_63b8b6;
L_63b8b2:
    R(7) = LDS64((R(5)+0xffffffffffffffd8ull));
    goto L_63b8b6;
L_63b8b6:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63b99a; }
    goto L_63b8bf;
L_63b8bf:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63b8d8; }
    goto L_63b8c3;
L_63b8c3:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63b8cc; }
    goto L_63b8c8;
L_63b8c8:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63b8d0;
L_63b8cc:
    R(7) = LD64((R(0)+0x10ull));
    goto L_63b8d0;
L_63b8d0:
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    STS8((R(5)+0xffffffffffffffe0ull), 0x1ull);
    goto L_63b8d8;
L_63b8d8:
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x63b8e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    rt_ucomi(&F, x6_.f[0], (XLD((R(7)+0x98ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_63b8ef; }
    goto L_63b8ed;
L_63b8ed:
    if (CC_E(&F)) { goto L_63b932; }
    goto L_63b8ef;
L_63b8ef:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63b932; }
    goto L_63b8f8;
L_63b8f8:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63b900ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_63b913; }
    goto L_63b907;
L_63b907:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x63b913ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_63b913;
L_63b913:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3450ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3454ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_63b932; }
    goto L_63b927;
L_63b927:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63b932ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_63b932;
L_63b932:
    x0_ = XLDS(0x1f6d858ull, 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_63b94b; }
    goto L_63b93f;
L_63b93f:
    x0_ = XLDS(0x1f6e0e0ull, 4);
    x_MINSS(&x0_, x6_);
    goto L_63b94b;
L_63b94b:
    R(1) = LD64((R(7)+0x38ull));
    XST((R(7)+0x98ull), x0_, 4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63b983; }
    goto L_63b95c;
L_63b95c:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x80ull)); R(4) -= 8; STS64(R(4), 0x63b969ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63b983; }
    goto L_63b96e;
L_63b96e:
    R(1) = LD64((R(7)+0x38ull));
    x1_ = XLD((R(7)+0x98ull), 4);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x110ull)); R(4) -= 8; STS64(R(4), 0x63b983ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_63b983;
L_63b983:
    x6_ = XLDS((R(4)+0x60ull), 16);
    R(11) = (R(4)+0x70ull);
    R(3) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; return;
L_63b99a:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63b9a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63b9b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x63b9beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_63b9be;
L_63b9be:
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63b9d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_trap(c, 0x63b9d0ull, "int3"); return;
}

void F_63b9e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_63b9e0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(7) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63ba17ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = R(7);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63ba32ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63ba4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63ba5aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63bb20; }
    goto L_63ba65;
L_63ba65:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63bb20; }
    goto L_63ba70;
L_63ba70:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63ba9d; }
    goto L_63ba7c;
L_63ba7c:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63ba8e; }
    goto L_63ba81;
L_63ba81:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63baa1;
L_63ba8e:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63baa1;
L_63ba9d:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63baa1;
L_63baa1:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63bafc; }
    goto L_63baa6;
L_63baa6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63babf; }
    goto L_63baaa;
L_63baaa:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63bab3; }
    goto L_63baaf;
L_63baaf:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63bab7;
L_63bab3:
    R(0) = LD64((R(1)+0x10ull));
    goto L_63bab7;
L_63bab7:
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63babf;
L_63babf:
    x2_ = XLD((R(0)+0x8cull), 4);
    x1_ = XLD((R(0)+0x88ull), 4);
    x0_ = XLD((R(0)+0x90ull), 4);
    R(7) = LDS64((R(4)+0x88ull));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(3)), x1_, 8);
    XSTS((R(5)+0xffffffffffffffc8ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc8ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(3) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_63bafc:
    R(2) = R(7);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63bb08ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63bb14ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x63bb20ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_63bb20;
L_63bb20:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63bb32ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_trap(c, 0x63bb32ull, "int3"); return;
}

void F_63bb40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_63bb40:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(7) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63bb77ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(7);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63bb92ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63bbaaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63bbbaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63bc62; }
    goto L_63bbc5;
L_63bbc5:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63bc62; }
    goto L_63bbd0;
L_63bbd0:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63bbfd; }
    goto L_63bbdc;
L_63bbdc:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63bbee; }
    goto L_63bbe1;
L_63bbe1:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63bc01;
L_63bbee:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63bc01;
L_63bbfd:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63bc01;
L_63bc01:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63bc3e; }
    goto L_63bc06;
L_63bc06:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63bc1f; }
    goto L_63bc0a;
L_63bc0a:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63bc13; }
    goto L_63bc0f;
L_63bc0f:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63bc17;
L_63bc13:
    R(0) = LD64((R(1)+0x10ull));
    goto L_63bc17;
L_63bc17:
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63bc1f;
L_63bc1f:
    x0_ = XLD((R(0)+0x94ull), 8);
    R(7) = LDS64((R(4)+0x88ull));
    XST((R(3)), x0_, 8);
    R(3) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63bc3e:
    R(2) = R(7);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63bc4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63bc56ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63bc62ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63bc62;
L_63bc62:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63bc74ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63bc74ull, "int3"); return;
}

void F_63bc80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_63bc80:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(3) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63bcb7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63bcd2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63bceaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63bcfaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63bd9e; }
    goto L_63bd05;
L_63bd05:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63bd9e; }
    goto L_63bd10;
L_63bd10:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63bd3d; }
    goto L_63bd1c;
L_63bd1c:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63bd2e; }
    goto L_63bd21;
L_63bd21:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63bd41;
L_63bd2e:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63bd41;
L_63bd3d:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63bd41;
L_63bd41:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63bd7a; }
    goto L_63bd46;
L_63bd46:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63bd5f; }
    goto L_63bd4a;
L_63bd4a:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63bd53; }
    goto L_63bd4f;
L_63bd4f:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63bd57;
L_63bd53:
    R(1) = LD64((R(0)+0x10ull));
    goto L_63bd57;
L_63bd57:
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63bd5f;
L_63bd5f:
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x63bd67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b74b50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(3) = LDS64((R(4)+0x78ull));
    R(7) = LDS64((R(4)+0x88ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63bd7a:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63bd86ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63bd92ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63bd9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63bd9e;
L_63bd9e:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63bdb0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63bdb0ull, "int3"); return;
}

void F_63bdc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_63bdc0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(7) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63bdf7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(7);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63be12ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63be2aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63be3aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63bee2; }
    goto L_63be45;
L_63be45:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63bee2; }
    goto L_63be50;
L_63be50:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63be7d; }
    goto L_63be5c;
L_63be5c:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63be6e; }
    goto L_63be61;
L_63be61:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63be81;
L_63be6e:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63be81;
L_63be7d:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63be81;
L_63be81:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63bebe; }
    goto L_63be86;
L_63be86:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63be9f; }
    goto L_63be8a;
L_63be8a:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63be93; }
    goto L_63be8f;
L_63be8f:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63be97;
L_63be93:
    R(0) = LD64((R(1)+0x10ull));
    goto L_63be97;
L_63be97:
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63be9f;
L_63be9f:
    x0_ = XLD((R(0)+0xb4ull), 8);
    R(7) = LDS64((R(4)+0x88ull));
    XST((R(3)), x0_, 8);
    R(3) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63bebe:
    R(2) = R(7);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63becaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63bed6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63bee2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63bee2;
L_63bee2:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63bef4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63bef4ull, "int3"); return;
}

void F_63bf00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_63bf00:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(3) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63bf37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63bf52ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63bf6aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63bf7aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c01e; }
    goto L_63bf85;
L_63bf85:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c01e; }
    goto L_63bf90;
L_63bf90:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63bfbd; }
    goto L_63bf9c;
L_63bf9c:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63bfae; }
    goto L_63bfa1;
L_63bfa1:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63bfc1;
L_63bfae:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63bfc1;
L_63bfbd:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63bfc1;
L_63bfc1:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63bffa; }
    goto L_63bfc6;
L_63bfc6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63bfdf; }
    goto L_63bfca;
L_63bfca:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63bfd3; }
    goto L_63bfcf;
L_63bfcf:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63bfd7;
L_63bfd3:
    R(1) = LD64((R(0)+0x10ull));
    goto L_63bfd7;
L_63bfd7:
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63bfdf;
L_63bfdf:
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x63bfe7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b74d00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(3) = LDS64((R(4)+0x78ull));
    R(7) = LDS64((R(4)+0x88ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63bffa:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63c006ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63c012ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63c01eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63c01e;
L_63c01e:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63c030ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63c030ull, "int3"); return;
}

void F_63c040(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_63c040:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(7) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63c077ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(7);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63c092ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63c0aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63c0baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c16b; }
    goto L_63c0c5;
L_63c0c5:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c16b; }
    goto L_63c0d0;
L_63c0d0:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c0fd; }
    goto L_63c0dc;
L_63c0dc:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c0ee; }
    goto L_63c0e1;
L_63c0e1:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63c101;
L_63c0ee:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63c101;
L_63c0fd:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63c101;
L_63c101:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63c147; }
    goto L_63c106;
L_63c106:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c11f; }
    goto L_63c10a;
L_63c10a:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c113; }
    goto L_63c10f;
L_63c10f:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63c117;
L_63c113:
    R(1) = LD64((R(0)+0x10ull));
    goto L_63c117;
L_63c117:
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63c11f;
L_63c11f:
    x0_ = XLD((R(1)+0x9cull), 8);
    R(0) = (uint32_t)(LD32((R(1)+0xa4ull)));
    R(7) = LDS64((R(4)+0x88ull));
    XST((R(3)), x0_, 8);
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(3) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63c147:
    R(2) = R(7);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63c153ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63c15full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63c16bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63c16b;
L_63c16b:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63c17dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63c17dull, "int3"); return;
}

void F_63c180(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_63c180:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(3) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63c1b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63c1d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63c1eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63c1faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c29e; }
    goto L_63c205;
L_63c205:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c29e; }
    goto L_63c210;
L_63c210:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c23d; }
    goto L_63c21c;
L_63c21c:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c22e; }
    goto L_63c221;
L_63c221:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63c241;
L_63c22e:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63c241;
L_63c23d:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63c241;
L_63c241:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63c27a; }
    goto L_63c246;
L_63c246:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c25f; }
    goto L_63c24a;
L_63c24a:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c253; }
    goto L_63c24f;
L_63c24f:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63c257;
L_63c253:
    R(1) = LD64((R(0)+0x10ull));
    goto L_63c257;
L_63c257:
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63c25f;
L_63c25f:
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x63c267ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b74e40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(3) = LDS64((R(4)+0x78ull));
    R(7) = LDS64((R(4)+0x88ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63c27a:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63c286ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63c292ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63c29eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63c29e;
L_63c29e:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63c2b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63c2b0ull, "int3"); return;
}

void F_63c2c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_63c2c0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(7) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63c2f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(7);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63c312ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63c32aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63c33aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c3eb; }
    goto L_63c345;
L_63c345:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c3eb; }
    goto L_63c350;
L_63c350:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c37d; }
    goto L_63c35c;
L_63c35c:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c36e; }
    goto L_63c361;
L_63c361:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63c381;
L_63c36e:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63c381;
L_63c37d:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63c381;
L_63c381:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63c3c7; }
    goto L_63c386;
L_63c386:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c39f; }
    goto L_63c38a;
L_63c38a:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c393; }
    goto L_63c38f;
L_63c38f:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63c397;
L_63c393:
    R(1) = LD64((R(0)+0x10ull));
    goto L_63c397;
L_63c397:
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63c39f;
L_63c39f:
    x0_ = XLD((R(1)+0xa8ull), 8);
    R(0) = (uint32_t)(LD32((R(1)+0xb0ull)));
    R(7) = LDS64((R(4)+0x88ull));
    XST((R(3)), x0_, 8);
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(3) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63c3c7:
    R(2) = R(7);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63c3d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63c3dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63c3ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63c3eb;
L_63c3eb:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63c3fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63c3fdull, "int3"); return;
}

void F_63c400(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_63c400:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(3) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63c437ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63c452ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63c46aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63c47aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c51e; }
    goto L_63c485;
L_63c485:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c51e; }
    goto L_63c490;
L_63c490:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c4bd; }
    goto L_63c49c;
L_63c49c:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c4ae; }
    goto L_63c4a1;
L_63c4a1:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63c4c1;
L_63c4ae:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63c4c1;
L_63c4bd:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63c4c1;
L_63c4c1:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63c4fa; }
    goto L_63c4c6;
L_63c4c6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c4df; }
    goto L_63c4ca;
L_63c4ca:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c4d3; }
    goto L_63c4cf;
L_63c4cf:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63c4d7;
L_63c4d3:
    R(1) = LD64((R(0)+0x10ull));
    goto L_63c4d7;
L_63c4d7:
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63c4df;
L_63c4df:
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x63c4e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b75030(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(3) = LDS64((R(4)+0x78ull));
    R(7) = LDS64((R(4)+0x88ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63c4fa:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63c506ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63c512ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63c51eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63c51e;
L_63c51e:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63c530ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63c530ull, "int3"); return;
}

void F_63c540(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_63c540:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(7) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63c577ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(7);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63c592ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63c5aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63c5baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c66b; }
    goto L_63c5c5;
L_63c5c5:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c66b; }
    goto L_63c5d0;
L_63c5d0:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c5fd; }
    goto L_63c5dc;
L_63c5dc:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c5ee; }
    goto L_63c5e1;
L_63c5e1:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63c601;
L_63c5ee:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63c601;
L_63c5fd:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63c601;
L_63c601:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63c647; }
    goto L_63c606;
L_63c606:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c61f; }
    goto L_63c60a;
L_63c60a:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c613; }
    goto L_63c60f;
L_63c60f:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63c617;
L_63c613:
    R(1) = LD64((R(0)+0x10ull));
    goto L_63c617;
L_63c617:
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63c61f;
L_63c61f:
    x0_ = XLD((R(1)+0xbcull), 8);
    R(0) = (uint32_t)(LD32((R(1)+0xc4ull)));
    R(7) = LDS64((R(4)+0x88ull));
    XST((R(3)), x0_, 8);
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(3) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63c647:
    R(2) = R(7);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63c653ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63c65full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63c66bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63c66b;
L_63c66b:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63c67dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63c67dull, "int3"); return;
}

void F_63c680(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_63c680:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(3) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63c6b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63c6d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63c6eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63c6faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c79e; }
    goto L_63c705;
L_63c705:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c79e; }
    goto L_63c710;
L_63c710:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c73d; }
    goto L_63c71c;
L_63c71c:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c72e; }
    goto L_63c721;
L_63c721:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63c741;
L_63c72e:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63c741;
L_63c73d:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63c741;
L_63c741:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63c77a; }
    goto L_63c746;
L_63c746:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c75f; }
    goto L_63c74a;
L_63c74a:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c753; }
    goto L_63c74f;
L_63c74f:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63c757;
L_63c753:
    R(1) = LD64((R(0)+0x10ull));
    goto L_63c757;
L_63c757:
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63c75f;
L_63c75f:
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x63c767ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b75220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(3) = LDS64((R(4)+0x78ull));
    R(7) = LDS64((R(4)+0x88ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63c77a:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63c786ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63c792ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63c79eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63c79e;
L_63c79e:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63c7b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63c7b0ull, "int3"); return;
}

void F_63c7c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_63c7c0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(7) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63c7f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(7);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63c812ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63c82aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63c83aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c8eb; }
    goto L_63c845;
L_63c845:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c8eb; }
    goto L_63c850;
L_63c850:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c87d; }
    goto L_63c85c;
L_63c85c:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c86e; }
    goto L_63c861;
L_63c861:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63c881;
L_63c86e:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63c881;
L_63c87d:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63c881;
L_63c881:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63c8c7; }
    goto L_63c886;
L_63c886:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c89f; }
    goto L_63c88a;
L_63c88a:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c893; }
    goto L_63c88f;
L_63c88f:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63c897;
L_63c893:
    R(1) = LD64((R(0)+0x10ull));
    goto L_63c897;
L_63c897:
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63c89f;
L_63c89f:
    x0_ = XLD((R(1)+0xc8ull), 8);
    R(0) = (uint32_t)(LD32((R(1)+0xd0ull)));
    R(7) = LDS64((R(4)+0x88ull));
    XST((R(3)), x0_, 8);
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(3) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63c8c7:
    R(2) = R(7);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63c8d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63c8dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63c8ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63c8eb;
L_63c8eb:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63c8fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63c8fdull, "int3"); return;
}

void F_63c900(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_63c900:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(3) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63c937ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63c952ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63c96aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63c97aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63ca1e; }
    goto L_63c985;
L_63c985:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63ca1e; }
    goto L_63c990;
L_63c990:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c9bd; }
    goto L_63c99c;
L_63c99c:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c9ae; }
    goto L_63c9a1;
L_63c9a1:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63c9c1;
L_63c9ae:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63c9c1;
L_63c9bd:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63c9c1;
L_63c9c1:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63c9fa; }
    goto L_63c9c6;
L_63c9c6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c9df; }
    goto L_63c9ca;
L_63c9ca:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63c9d3; }
    goto L_63c9cf;
L_63c9cf:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63c9d7;
L_63c9d3:
    R(1) = LD64((R(0)+0x10ull));
    goto L_63c9d7;
L_63c9d7:
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63c9df;
L_63c9df:
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x63c9e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b75490(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(3) = LDS64((R(4)+0x78ull));
    R(7) = LDS64((R(4)+0x88ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63c9fa:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63ca06ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63ca12ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63ca1eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63ca1e;
L_63ca1e:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63ca30ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63ca30ull, "int3"); return;
}

void F_63ca40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_63ca40:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint8_t)R(2));
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(3) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63ca74ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x30ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63ca8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63caa7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63cab7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63cbec; }
    goto L_63cac2;
L_63cac2:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63cbec; }
    goto L_63cacd;
L_63cacd:
    R(1) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63cafa; }
    goto L_63cad9;
L_63cad9:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63caeb; }
    goto L_63cade;
L_63cade:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63cafe;
L_63caeb:
    R(7) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63cafe;
L_63cafa:
    R(7) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63cafe;
L_63cafe:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63cbc8; }
    goto L_63cb07;
L_63cb07:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63cb20; }
    goto L_63cb0b;
L_63cb0b:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63cb14; }
    goto L_63cb10;
L_63cb10:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63cb18;
L_63cb14:
    R(7) = LD64((R(0)+0x10ull));
    goto L_63cb18;
L_63cb18:
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63cb20;
L_63cb20:
    R(1) = LD64(0x2163c08ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(4) -= 8; STS64(R(4), 0x63cb33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = LD8((R(7)+0xd4ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63cb7f; }
    goto L_63cb3c;
L_63cb3c:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63cb7f; }
    goto L_63cb45;
L_63cb45:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63cb4dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_63cb60; }
    goto L_63cb54;
L_63cb54:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x63cb60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63cb60;
L_63cb60:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3450ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3454ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_63cb7f; }
    goto L_63cb74;
L_63cb74:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63cb7full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63cb7f;
L_63cb7f:
    R(1) = LD64((R(7)+0x38ull));
    ST8((R(7)+0xd4ull), (uint64_t)(uint8_t)R(6));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63cbb8; }
    goto L_63cb8f;
L_63cb8f:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0x20ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x80ull)); R(4) -= 8; STS64(R(4), 0x63cb9cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63cbb8; }
    goto L_63cba1;
L_63cba1:
    R(1) = LD64((R(7)+0x38ull));
    R(2) = (uint32_t)(0x6ull);
    R(8) = (uint32_t)(LD8((R(7)+0xd4ull)));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x78ull)); R(4) -= 8; STS64(R(4), 0x63cbb8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    goto L_63cbb8;
L_63cbb8:
    R(3) = LDS64((R(4)+0x88ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63cbc8:
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x63cbd4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63cbe0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63cbecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63cbec;
L_63cbec:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63cbfeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63cbfeull, "int3"); return;
}

void F_63cc00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_63cc00:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    x_XORPS(&x0_, x0_);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63cc2full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x18ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63cc4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x18ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63cc62ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63cc72ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63cd11; }
    goto L_63cc7d;
L_63cc7d:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63cd11; }
    goto L_63cc88;
L_63cc88:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63ccb5; }
    goto L_63cc94;
L_63cc94:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63cca6; }
    goto L_63cc99;
L_63cc99:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63ccb9;
L_63cca6:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63ccb9;
L_63ccb5:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63ccb9;
L_63ccb9:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63cced; }
    goto L_63ccbe;
L_63ccbe:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63ccd7; }
    goto L_63ccc2;
L_63ccc2:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63cccb; }
    goto L_63ccc7;
L_63ccc7:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63cccf;
L_63cccb:
    R(0) = LD64((R(1)+0x10ull));
    goto L_63cccf;
L_63cccf:
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63ccd7;
L_63ccd7:
    x0_ = XLD((R(0)+0xd8ull), 4);
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63cced:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63ccf9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63cd05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63cd11ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63cd11;
L_63cd11:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63cd23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63cd23ull, "int3"); return;
}

void F_63cd30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_63cd30:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    XSTS((R(4)+0x60ull), x6_, 16);
    x_XORPS(&x0_, x0_);
    STS64((R(5)+0xffffffffffffffd0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(5)+0xffffffffffffffd0ull);
    x6_ = x1_;
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63cd6cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63cd87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63cd9full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63cdafull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63cef9; }
    goto L_63cdba;
L_63cdba:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63cef9; }
    goto L_63cdc5;
L_63cdc5:
    R(1) = (uint32_t)(LDS8((R(5)+0xffffffffffffffe0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63cdf2; }
    goto L_63cdd1;
L_63cdd1:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63cde3; }
    goto L_63cdd6;
L_63cdd6:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(1));
    goto L_63cdf6;
L_63cde3:
    R(7) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(1));
    goto L_63cdf6;
L_63cdf2:
    R(7) = LDS64((R(5)+0xffffffffffffffd8ull));
    goto L_63cdf6;
L_63cdf6:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63ced5; }
    goto L_63cdff;
L_63cdff:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63ce18; }
    goto L_63ce03;
L_63ce03:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63ce0c; }
    goto L_63ce08;
L_63ce08:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63ce10;
L_63ce0c:
    R(7) = LD64((R(0)+0x10ull));
    goto L_63ce10;
L_63ce10:
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    STS8((R(5)+0xffffffffffffffe0ull), 0x1ull);
    goto L_63ce18;
L_63ce18:
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x63ce24ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    rt_ucomi(&F, x6_.f[0], (XLD((R(7)+0xd8ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_63ce2f; }
    goto L_63ce2d;
L_63ce2d:
    if (CC_E(&F)) { goto L_63ce72; }
    goto L_63ce2f;
L_63ce2f:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63ce72; }
    goto L_63ce38;
L_63ce38:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63ce40ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_63ce53; }
    goto L_63ce47;
L_63ce47:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x63ce53ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_63ce53;
L_63ce53:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3450ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3454ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_63ce72; }
    goto L_63ce67;
L_63ce67:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63ce72ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_63ce72;
L_63ce72:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_63ce86; }
    goto L_63ce7a;
L_63ce7a:
    x0_ = XLDS(0x1f6e0e4ull, 4);
    x_MINSS(&x0_, x6_);
    goto L_63ce86;
L_63ce86:
    R(1) = LD64((R(7)+0x38ull));
    XST((R(7)+0xd8ull), x0_, 4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63cebe; }
    goto L_63ce97;
L_63ce97:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x80ull)); R(4) -= 8; STS64(R(4), 0x63cea4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63cebe; }
    goto L_63cea9;
L_63cea9:
    R(1) = LD64((R(7)+0x38ull));
    x1_ = XLD((R(7)+0xd8ull), 4);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x190ull)); R(4) -= 8; STS64(R(4), 0x63cebeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_63cebe;
L_63cebe:
    x6_ = XLDS((R(4)+0x60ull), 16);
    R(11) = (R(4)+0x70ull);
    R(3) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; return;
L_63ced5:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63cee1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63ceedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x63cef9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_63cef9;
L_63cef9:
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63cf0bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_trap(c, 0x63cf0bull, "int3"); return;
}

void F_63cf10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_63cf10:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    x_XORPS(&x0_, x0_);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63cf3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x18ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63cf5aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x18ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63cf72ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63cf82ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63d021; }
    goto L_63cf8d;
L_63cf8d:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63d021; }
    goto L_63cf98;
L_63cf98:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63cfc5; }
    goto L_63cfa4;
L_63cfa4:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63cfb6; }
    goto L_63cfa9;
L_63cfa9:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63cfc9;
L_63cfb6:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63cfc9;
L_63cfc5:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63cfc9;
L_63cfc9:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63cffd; }
    goto L_63cfce;
L_63cfce:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63cfe7; }
    goto L_63cfd2;
L_63cfd2:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63cfdb; }
    goto L_63cfd7;
L_63cfd7:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63cfdf;
L_63cfdb:
    R(0) = LD64((R(1)+0x10ull));
    goto L_63cfdf;
L_63cfdf:
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63cfe7;
L_63cfe7:
    x0_ = XLD((R(0)+0xdcull), 4);
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63cffd:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63d009ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63d015ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63d021ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63d021;
L_63d021:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63d033ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63d033ull, "int3"); return;
}

void F_63d040(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_63d040:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    XSTS((R(4)+0x60ull), x6_, 16);
    x_XORPS(&x0_, x0_);
    STS64((R(5)+0xffffffffffffffd0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(5)+0xffffffffffffffd0ull);
    x6_ = x1_;
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63d07cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63d097ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63d0afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63d0bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63d21d; }
    goto L_63d0ca;
L_63d0ca:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63d21d; }
    goto L_63d0d5;
L_63d0d5:
    R(1) = (uint32_t)(LDS8((R(5)+0xffffffffffffffe0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63d102; }
    goto L_63d0e1;
L_63d0e1:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63d0f3; }
    goto L_63d0e6;
L_63d0e6:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(1));
    goto L_63d106;
L_63d0f3:
    R(7) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(1));
    goto L_63d106;
L_63d102:
    R(7) = LDS64((R(5)+0xffffffffffffffd8ull));
    goto L_63d106;
L_63d106:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63d1f9; }
    goto L_63d10f;
L_63d10f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63d128; }
    goto L_63d113;
L_63d113:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63d11c; }
    goto L_63d118;
L_63d118:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63d120;
L_63d11c:
    R(7) = LD64((R(0)+0x10ull));
    goto L_63d120;
L_63d120:
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    STS8((R(5)+0xffffffffffffffe0ull), 0x1ull);
    goto L_63d128;
L_63d128:
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x63d134ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    rt_ucomi(&F, x6_.f[0], (XLD((R(7)+0xdcull), 4)).f[0]);
    if (CC_P(&F)) { goto L_63d13f; }
    goto L_63d13d;
L_63d13d:
    if (CC_E(&F)) { goto L_63d182; }
    goto L_63d13f;
L_63d13f:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63d182; }
    goto L_63d148;
L_63d148:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63d150ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_63d163; }
    goto L_63d157;
L_63d157:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x63d163ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_63d163;
L_63d163:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3450ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3454ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_63d182; }
    goto L_63d177;
L_63d177:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63d182ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_63d182;
L_63d182:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_63d196; }
    goto L_63d18a;
L_63d18a:
    x0_ = XLDS(0x1f6dfc0ull, 4);
    x_MINSS(&x0_, x6_);
    goto L_63d196;
L_63d196:
    R(1) = LD64((R(7)+0x38ull));
    XST((R(7)+0xdcull), x0_, 4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63d1e2; }
    goto L_63d1a7;
L_63d1a7:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x80ull)); R(4) -= 8; STS64(R(4), 0x63d1b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63d1e2; }
    goto L_63d1b9;
L_63d1b9:
    x1_ = XLD((R(7)+0xdcull), 4);
    x_DIVSS(&x1_, XLDS(0x1f6dff4ull, 4));
    R(1) = LD64((R(7)+0x38ull));
    R(0) = LD64((R(1)));
    x_ADDSS(&x1_, x1_);
    x_MULSS(&x1_, XLDS(0x1f6dda0ull, 4));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x1a0ull)); R(4) -= 8; STS64(R(4), 0x63d1e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_63d1e2;
L_63d1e2:
    x6_ = XLDS((R(4)+0x60ull), 16);
    R(11) = (R(4)+0x70ull);
    R(3) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; return;
L_63d1f9:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63d205ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63d211ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x63d21dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_63d21d;
L_63d21d:
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63d22full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_trap(c, 0x63d22full, "int3"); return;
}

void F_63d230(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_63d230:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(7) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63d267ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = R(7);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63d282ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63d29aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63d2aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63d370; }
    goto L_63d2b5;
L_63d2b5:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63d370; }
    goto L_63d2c0;
L_63d2c0:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63d2ed; }
    goto L_63d2cc;
L_63d2cc:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63d2de; }
    goto L_63d2d1;
L_63d2d1:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63d2f1;
L_63d2de:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63d2f1;
L_63d2ed:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63d2f1;
L_63d2f1:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63d34c; }
    goto L_63d2f6;
L_63d2f6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63d30f; }
    goto L_63d2fa;
L_63d2fa:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63d303; }
    goto L_63d2ff;
L_63d2ff:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63d307;
L_63d303:
    R(0) = LD64((R(1)+0x10ull));
    goto L_63d307;
L_63d307:
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63d30f;
L_63d30f:
    x2_ = XLD((R(0)+0x1a0ull), 4);
    x1_ = XLD((R(0)+0x19cull), 4);
    x0_ = XLD((R(0)+0x1a4ull), 4);
    R(7) = LDS64((R(4)+0x88ull));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(3)), x1_, 8);
    XSTS((R(5)+0xffffffffffffffc8ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc8ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(3) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_63d34c:
    R(2) = R(7);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63d358ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63d364ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x63d370ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_63d370;
L_63d370:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63d382ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_trap(c, 0x63d382ull, "int3"); return;
}

void F_63d390(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_63d390:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(2);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(3) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63d3c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x30ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63d3dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63d3f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63d407ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63d576; }
    goto L_63d412;
L_63d412:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63d576; }
    goto L_63d41d;
L_63d41d:
    R(1) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63d44a; }
    goto L_63d429;
L_63d429:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63d43b; }
    goto L_63d42e;
L_63d42e:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63d44e;
L_63d43b:
    R(7) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63d44e;
L_63d44a:
    R(7) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63d44e;
L_63d44e:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63d552; }
    goto L_63d457;
L_63d457:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63d470; }
    goto L_63d45b;
L_63d45b:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63d464; }
    goto L_63d460;
L_63d460:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63d468;
L_63d464:
    R(7) = LD64((R(0)+0x10ull));
    goto L_63d468;
L_63d468:
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63d470;
L_63d470:
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x63d47cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    x0_ = XLD((R(6)), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0x19cull), 4)).f[0]);
    if (CC_P(&F)) { goto L_63d4ab; }
    goto L_63d489;
L_63d489:
    if (CC_NE(&F)) { goto L_63d4ab; }
    goto L_63d48b;
L_63d48b:
    x0_ = XLD((R(6)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0x1a0ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_63d4ab; }
    goto L_63d499;
L_63d499:
    if (CC_NE(&F)) { goto L_63d4ab; }
    goto L_63d49b;
L_63d49b:
    x0_ = XLD((R(6)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0x1a4ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_63d4ab; }
    goto L_63d4a9;
L_63d4a9:
    if (CC_E(&F)) { goto L_63d4f3; }
    goto L_63d4ab;
L_63d4ab:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63d4f3; }
    goto L_63d4b4;
L_63d4b4:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63d4bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_63d4cf; }
    goto L_63d4c3;
L_63d4c3:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x63d4cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63d4cf;
L_63d4cf:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63d4f3; }
    goto L_63d4d4;
L_63d4d4:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3450ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3454ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_63d4f3; }
    goto L_63d4e8;
L_63d4e8:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63d4f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63d4f3;
L_63d4f3:
    x0_ = XLD((R(6)), 8);
    R(1) = LD64((R(7)+0x30ull));
    XST((R(7)+0x19cull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    ST32((R(7)+0x1a4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63d542; }
    goto L_63d511;
L_63d511:
    R(4) -= 8; STS64(R(4), 0x63d516ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_821fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63d542; }
    goto L_63d51a;
L_63d51a:
    R(1) = LD64((R(7)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63d542; }
    goto L_63d523;
L_63d523:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0x20ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x80ull)); R(4) -= 8; STS64(R(4), 0x63d530ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63d542; }
    goto L_63d535;
L_63d535:
    R(2) = (uint32_t)(0x1ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63d542ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b99430(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63d542;
L_63d542:
    R(3) = LDS64((R(4)+0x88ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63d552:
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x63d55eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63d56aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63d576ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63d576;
L_63d576:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63d588ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63d588ull, "int3"); return;
}

void F_63d590(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_63d590:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(3) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63d5c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x30ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63d5deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63d5f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63d606ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63d72f; }
    goto L_63d611;
L_63d611:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63d72f; }
    goto L_63d61c;
L_63d61c:
    R(1) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63d649; }
    goto L_63d628;
L_63d628:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63d63a; }
    goto L_63d62d;
L_63d62d:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63d64d;
L_63d63a:
    R(7) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63d64d;
L_63d649:
    R(7) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63d64d;
L_63d64d:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63d70b; }
    goto L_63d656;
L_63d656:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63d66f; }
    goto L_63d65a;
L_63d65a:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63d663; }
    goto L_63d65f;
L_63d65f:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63d667;
L_63d663:
    R(7) = LD64((R(0)+0x10ull));
    goto L_63d667;
L_63d667:
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63d66f;
L_63d66f:
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x63d67bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    { uint64_t a_ = LD32((R(7)+0x88ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63d6c6; }
    goto L_63d683;
L_63d683:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63d6c6; }
    goto L_63d68c;
L_63d68c:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63d694ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_63d6a7; }
    goto L_63d69b;
L_63d69b:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x63d6a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63d6a7;
L_63d6a7:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3450ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3454ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_63d6c6; }
    goto L_63d6bb;
L_63d6bb:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63d6c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63d6c6;
L_63d6c6:
    ST32((R(7)+0x88ull), (uint64_t)(uint32_t)R(6));
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x63d6d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = LD64((R(7)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63d6fb; }
    goto L_63d6e1;
L_63d6e1:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0x20ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x80ull)); R(4) -= 8; STS64(R(4), 0x63d6eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63d6fb; }
    goto L_63d6f3;
L_63d6f3:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63d6fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b98570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63d6fb;
L_63d6fb:
    R(3) = LDS64((R(4)+0x88ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63d70b:
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x63d717ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63d723ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63d72full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63d72f;
L_63d72f:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63d741ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63d741ull, "int3"); return;
}

void F_63d750(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_63d750:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    x_XORPS(&x0_, x0_);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63d77full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x18ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63d79aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x18ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63d7b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63d7c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63d879; }
    goto L_63d7cd;
L_63d7cd:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63d879; }
    goto L_63d7d8;
L_63d7d8:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63d805; }
    goto L_63d7e4;
L_63d7e4:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63d7f6; }
    goto L_63d7e9;
L_63d7e9:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63d809;
L_63d7f6:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63d809;
L_63d805:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63d809;
L_63d809:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63d855; }
    goto L_63d80e;
L_63d80e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63d841; }
    goto L_63d812;
L_63d812:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63d835; }
    goto L_63d817;
L_63d817:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = (uint32_t)(LD32((R(0)+0x8cull)));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63d835:
    R(0) = LD64((R(1)+0x10ull));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63d841;
L_63d841:
    R(0) = (uint32_t)(LD32((R(0)+0x8cull)));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63d855:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63d861ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63d86dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63d879ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63d879;
L_63d879:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63d88bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63d88bull, "int3"); return;
}

void F_63d890(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_63d890:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(3) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63d8c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x30ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63d8deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63d8f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63d906ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63da2f; }
    goto L_63d911;
L_63d911:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63da2f; }
    goto L_63d91c;
L_63d91c:
    R(1) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63d949; }
    goto L_63d928;
L_63d928:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63d93a; }
    goto L_63d92d;
L_63d92d:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63d94d;
L_63d93a:
    R(7) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63d94d;
L_63d949:
    R(7) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63d94d;
L_63d94d:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63da0b; }
    goto L_63d956;
L_63d956:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63d96f; }
    goto L_63d95a;
L_63d95a:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63d963; }
    goto L_63d95f;
L_63d95f:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63d967;
L_63d963:
    R(7) = LD64((R(0)+0x10ull));
    goto L_63d967;
L_63d967:
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63d96f;
L_63d96f:
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x63d97bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    { uint64_t a_ = LD32((R(7)+0x8cull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63d9c6; }
    goto L_63d983;
L_63d983:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63d9c6; }
    goto L_63d98c;
L_63d98c:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63d994ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_63d9a7; }
    goto L_63d99b;
L_63d99b:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x63d9a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63d9a7;
L_63d9a7:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3450ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3454ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_63d9c6; }
    goto L_63d9bb;
L_63d9bb:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63d9c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63d9c6;
L_63d9c6:
    ST32((R(7)+0x8cull), (uint64_t)(uint32_t)R(6));
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x63d9d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = LD64((R(7)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63d9fb; }
    goto L_63d9e1;
L_63d9e1:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0x20ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x80ull)); R(4) -= 8; STS64(R(4), 0x63d9eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63d9fb; }
    goto L_63d9f3;
L_63d9f3:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63d9fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b98570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63d9fb;
L_63d9fb:
    R(3) = LDS64((R(4)+0x88ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63da0b:
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x63da17ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63da23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63da2full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63da2f;
L_63da2f:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63da41ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63da41ull, "int3"); return;
}

void F_63da50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_63da50:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    x_XORPS(&x0_, x0_);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63da7full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x18ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63da9aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x18ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63dab2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63dac2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63db79; }
    goto L_63dacd;
L_63dacd:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63db79; }
    goto L_63dad8;
L_63dad8:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63db05; }
    goto L_63dae4;
L_63dae4:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63daf6; }
    goto L_63dae9;
L_63dae9:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63db09;
L_63daf6:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63db09;
L_63db05:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63db09;
L_63db09:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63db55; }
    goto L_63db0e;
L_63db0e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63db41; }
    goto L_63db12;
L_63db12:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63db35; }
    goto L_63db17;
L_63db17:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = (uint32_t)(LD32((R(0)+0x90ull)));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63db35:
    R(0) = LD64((R(1)+0x10ull));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63db41;
L_63db41:
    R(0) = (uint32_t)(LD32((R(0)+0x90ull)));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63db55:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63db61ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63db6dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63db79ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63db79;
L_63db79:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63db8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63db8bull, "int3"); return;
}

void F_63db90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_63db90:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(3) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63dbc3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x30ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63dbdeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63dbf6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63dc06ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63dd2f; }
    goto L_63dc11;
L_63dc11:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63dd2f; }
    goto L_63dc1c;
L_63dc1c:
    R(1) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63dc49; }
    goto L_63dc28;
L_63dc28:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63dc3a; }
    goto L_63dc2d;
L_63dc2d:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63dc4d;
L_63dc3a:
    R(7) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63dc4d;
L_63dc49:
    R(7) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63dc4d;
L_63dc4d:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63dd0b; }
    goto L_63dc56;
L_63dc56:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63dc6f; }
    goto L_63dc5a;
L_63dc5a:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63dc63; }
    goto L_63dc5f;
L_63dc5f:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63dc67;
L_63dc63:
    R(7) = LD64((R(0)+0x10ull));
    goto L_63dc67;
L_63dc67:
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63dc6f;
L_63dc6f:
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x63dc7bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    { uint64_t a_ = LD32((R(7)+0x90ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63dcc6; }
    goto L_63dc83;
L_63dc83:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63dcc6; }
    goto L_63dc8c;
L_63dc8c:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63dc94ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_63dca7; }
    goto L_63dc9b;
L_63dc9b:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x63dca7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63dca7;
L_63dca7:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3450ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3454ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_63dcc6; }
    goto L_63dcbb;
L_63dcbb:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63dcc6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63dcc6;
L_63dcc6:
    ST32((R(7)+0x90ull), (uint64_t)(uint32_t)R(6));
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x63dcd8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = LD64((R(7)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63dcfb; }
    goto L_63dce1;
L_63dce1:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0x20ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x80ull)); R(4) -= 8; STS64(R(4), 0x63dceeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63dcfb; }
    goto L_63dcf3;
L_63dcf3:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63dcfbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b98570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63dcfb;
L_63dcfb:
    R(3) = LDS64((R(4)+0x88ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63dd0b:
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x63dd17ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63dd23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63dd2full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63dd2f;
L_63dd2f:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63dd41ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63dd41ull, "int3"); return;
}

void F_63dd50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_63dd50:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    x_XORPS(&x0_, x0_);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63dd7full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x18ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63dd9aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x18ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63ddb2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63ddc2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63de79; }
    goto L_63ddcd;
L_63ddcd:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63de79; }
    goto L_63ddd8;
L_63ddd8:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63de05; }
    goto L_63dde4;
L_63dde4:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63ddf6; }
    goto L_63dde9;
L_63dde9:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63de09;
L_63ddf6:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63de09;
L_63de05:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63de09;
L_63de09:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63de55; }
    goto L_63de0e;
L_63de0e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63de41; }
    goto L_63de12;
L_63de12:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63de35; }
    goto L_63de17;
L_63de17:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = (uint32_t)(LD32((R(0)+0x94ull)));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63de35:
    R(0) = LD64((R(1)+0x10ull));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63de41;
L_63de41:
    R(0) = (uint32_t)(LD32((R(0)+0x94ull)));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63de55:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63de61ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63de6dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63de79ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63de79;
L_63de79:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63de8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63de8bull, "int3"); return;
}

void F_63de90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_63de90:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(3) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63dec3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x30ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63dedeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63def6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63df06ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63e02f; }
    goto L_63df11;
L_63df11:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63e02f; }
    goto L_63df1c;
L_63df1c:
    R(1) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63df49; }
    goto L_63df28;
L_63df28:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63df3a; }
    goto L_63df2d;
L_63df2d:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63df4d;
L_63df3a:
    R(7) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63df4d;
L_63df49:
    R(7) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63df4d;
L_63df4d:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63e00b; }
    goto L_63df56;
L_63df56:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63df6f; }
    goto L_63df5a;
L_63df5a:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63df63; }
    goto L_63df5f;
L_63df5f:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63df67;
L_63df63:
    R(7) = LD64((R(0)+0x10ull));
    goto L_63df67;
L_63df67:
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63df6f;
L_63df6f:
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x63df7bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    { uint64_t a_ = LD32((R(7)+0x94ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63dfc6; }
    goto L_63df83;
L_63df83:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63dfc6; }
    goto L_63df8c;
L_63df8c:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63df94ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_63dfa7; }
    goto L_63df9b;
L_63df9b:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x63dfa7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63dfa7;
L_63dfa7:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3450ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3454ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_63dfc6; }
    goto L_63dfbb;
L_63dfbb:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63dfc6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63dfc6;
L_63dfc6:
    ST32((R(7)+0x94ull), (uint64_t)(uint32_t)R(6));
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x63dfd8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = LD64((R(7)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63dffb; }
    goto L_63dfe1;
L_63dfe1:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0x20ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x80ull)); R(4) -= 8; STS64(R(4), 0x63dfeeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63dffb; }
    goto L_63dff3;
L_63dff3:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63dffbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b98570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63dffb;
L_63dffb:
    R(3) = LDS64((R(4)+0x88ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63e00b:
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x63e017ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63e023ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63e02full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63e02f;
L_63e02f:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63e041ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63e041ull, "int3"); return;
}

void F_63e050(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_63e050:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    x_XORPS(&x0_, x0_);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63e07full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x18ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63e09aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x18ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63e0b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63e0c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63e179; }
    goto L_63e0cd;
L_63e0cd:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63e179; }
    goto L_63e0d8;
L_63e0d8:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63e105; }
    goto L_63e0e4;
L_63e0e4:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63e0f6; }
    goto L_63e0e9;
L_63e0e9:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63e109;
L_63e0f6:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63e109;
L_63e105:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63e109;
L_63e109:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63e155; }
    goto L_63e10e;
L_63e10e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63e141; }
    goto L_63e112;
L_63e112:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63e135; }
    goto L_63e117;
L_63e117:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = (uint32_t)(LD32((R(0)+0x98ull)));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63e135:
    R(0) = LD64((R(1)+0x10ull));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63e141;
L_63e141:
    R(0) = (uint32_t)(LD32((R(0)+0x98ull)));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63e155:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63e161ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63e16dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63e179ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63e179;
L_63e179:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63e18bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63e18bull, "int3"); return;
}

void F_63e190(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_63e190:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(3) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63e1c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x30ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63e1deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63e1f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63e206ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63e32f; }
    goto L_63e211;
L_63e211:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63e32f; }
    goto L_63e21c;
L_63e21c:
    R(1) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63e249; }
    goto L_63e228;
L_63e228:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63e23a; }
    goto L_63e22d;
L_63e22d:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63e24d;
L_63e23a:
    R(7) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63e24d;
L_63e249:
    R(7) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63e24d;
L_63e24d:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63e30b; }
    goto L_63e256;
L_63e256:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63e26f; }
    goto L_63e25a;
L_63e25a:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63e263; }
    goto L_63e25f;
L_63e25f:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63e267;
L_63e263:
    R(7) = LD64((R(0)+0x10ull));
    goto L_63e267;
L_63e267:
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63e26f;
L_63e26f:
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x63e27bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    { uint64_t a_ = LD32((R(7)+0x98ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63e2c6; }
    goto L_63e283;
L_63e283:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63e2c6; }
    goto L_63e28c;
L_63e28c:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63e294ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_63e2a7; }
    goto L_63e29b;
L_63e29b:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x63e2a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63e2a7;
L_63e2a7:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3450ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3454ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_63e2c6; }
    goto L_63e2bb;
L_63e2bb:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63e2c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63e2c6;
L_63e2c6:
    ST32((R(7)+0x98ull), (uint64_t)(uint32_t)R(6));
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x63e2d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = LD64((R(7)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63e2fb; }
    goto L_63e2e1;
L_63e2e1:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0x20ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x80ull)); R(4) -= 8; STS64(R(4), 0x63e2eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63e2fb; }
    goto L_63e2f3;
L_63e2f3:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63e2fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b98570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63e2fb;
L_63e2fb:
    R(3) = LDS64((R(4)+0x88ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63e30b:
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x63e317ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63e323ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63e32full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63e32f;
L_63e32f:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63e341ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63e341ull, "int3"); return;
}

void F_63e350(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_63e350:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    x_XORPS(&x0_, x0_);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63e37full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x18ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63e39aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x18ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63e3b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63e3c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63e479; }
    goto L_63e3cd;
L_63e3cd:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63e479; }
    goto L_63e3d8;
L_63e3d8:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63e405; }
    goto L_63e3e4;
L_63e3e4:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63e3f6; }
    goto L_63e3e9;
L_63e3e9:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63e409;
L_63e3f6:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63e409;
L_63e405:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63e409;
L_63e409:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63e455; }
    goto L_63e40e;
L_63e40e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63e441; }
    goto L_63e412;
L_63e412:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63e435; }
    goto L_63e417;
L_63e417:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = (uint32_t)(LD32((R(0)+0x9cull)));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63e435:
    R(0) = LD64((R(1)+0x10ull));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63e441;
L_63e441:
    R(0) = (uint32_t)(LD32((R(0)+0x9cull)));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63e455:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63e461ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63e46dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63e479ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63e479;
L_63e479:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63e48bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63e48bull, "int3"); return;
}

void F_63e490(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_63e490:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(3) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63e4c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x30ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63e4deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63e4f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63e506ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63e62f; }
    goto L_63e511;
L_63e511:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63e62f; }
    goto L_63e51c;
L_63e51c:
    R(1) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63e549; }
    goto L_63e528;
L_63e528:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63e53a; }
    goto L_63e52d;
L_63e52d:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63e54d;
L_63e53a:
    R(7) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63e54d;
L_63e549:
    R(7) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63e54d;
L_63e54d:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63e60b; }
    goto L_63e556;
L_63e556:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63e56f; }
    goto L_63e55a;
L_63e55a:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63e563; }
    goto L_63e55f;
L_63e55f:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63e567;
L_63e563:
    R(7) = LD64((R(0)+0x10ull));
    goto L_63e567;
L_63e567:
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63e56f;
L_63e56f:
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x63e57bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    { uint64_t a_ = LD32((R(7)+0x9cull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63e5c6; }
    goto L_63e583;
L_63e583:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63e5c6; }
    goto L_63e58c;
L_63e58c:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63e594ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_63e5a7; }
    goto L_63e59b;
L_63e59b:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x63e5a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63e5a7;
L_63e5a7:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3450ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3454ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_63e5c6; }
    goto L_63e5bb;
L_63e5bb:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63e5c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63e5c6;
L_63e5c6:
    ST32((R(7)+0x9cull), (uint64_t)(uint32_t)R(6));
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x63e5d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = LD64((R(7)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63e5fb; }
    goto L_63e5e1;
L_63e5e1:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0x20ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x80ull)); R(4) -= 8; STS64(R(4), 0x63e5eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63e5fb; }
    goto L_63e5f3;
L_63e5f3:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63e5fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b98570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63e5fb;
L_63e5fb:
    R(3) = LDS64((R(4)+0x88ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63e60b:
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x63e617ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63e623ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63e62full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63e62f;
L_63e62f:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63e641ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63e641ull, "int3"); return;
}

void F_63e650(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_63e650:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(2);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(3) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63e684ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x30ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63e69full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63e6b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63e6c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63e842; }
    goto L_63e6d2;
L_63e6d2:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63e842; }
    goto L_63e6dd;
L_63e6dd:
    R(1) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63e70a; }
    goto L_63e6e9;
L_63e6e9:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63e6fb; }
    goto L_63e6ee;
L_63e6ee:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63e70e;
L_63e6fb:
    R(7) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63e70e;
L_63e70a:
    R(7) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63e70e;
L_63e70e:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63e81e; }
    goto L_63e717;
L_63e717:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63e730; }
    goto L_63e71b;
L_63e71b:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63e724; }
    goto L_63e720;
L_63e720:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63e728;
L_63e724:
    R(7) = LD64((R(0)+0x10ull));
    goto L_63e728;
L_63e728:
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63e730;
L_63e730:
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x63e73cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = XLD((R(7)+0xa0ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)), 4)).f[0]);
    if (CC_P(&F)) { goto L_63e75b; }
    goto L_63e749;
L_63e749:
    if (CC_NE(&F)) { goto L_63e75b; }
    goto L_63e74b;
L_63e74b:
    x0_ = XLD((R(7)+0xa4ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+0x4ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_63e75b; }
    goto L_63e759;
L_63e759:
    if (CC_E(&F)) { goto L_63e79e; }
    goto L_63e75b;
L_63e75b:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63e79e; }
    goto L_63e764;
L_63e764:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63e76cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_63e77f; }
    goto L_63e773;
L_63e773:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x63e77full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_63e77f;
L_63e77f:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3450ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3454ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_63e79e; }
    goto L_63e793;
L_63e793:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63e79eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_63e79e;
L_63e79e:
    x2_ = XLD((R(6)), 4);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    x3_ = XLDS(0x1f6e0e0ull, 4);
    if (CC_BE(&F)) { goto L_63e7b7; }
    goto L_63e7b2;
L_63e7b2:
    x_XORPS(&x1_, x1_);
    goto L_63e7be;
L_63e7b7:
    x1_ = x3_;
    x_MINSS(&x1_, x2_);
    goto L_63e7be;
L_63e7be:
    x2_ = XLD((R(6)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_63e7cf; }
    goto L_63e7c8;
L_63e7c8:
    x0_ = x3_;
    x_MINSS(&x0_, x2_);
    goto L_63e7cf;
L_63e7cf:
    XST((R(7)+0xa0ull), x1_, 4);
    XST((R(7)+0xa4ull), x0_, 4);
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x63e7ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = LD64((R(7)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63e80e; }
    goto L_63e7f4;
L_63e7f4:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0x20ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x80ull)); R(4) -= 8; STS64(R(4), 0x63e801ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63e80e; }
    goto L_63e806;
L_63e806:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63e80eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_b98570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_63e80e;
L_63e80e:
    R(3) = LDS64((R(4)+0x88ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_63e81e:
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x63e82aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63e836ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63e842ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_63e842;
L_63e842:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63e854ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_trap(c, 0x63e854ull, "int3"); return;
}

void F_63e860(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_63e860:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(3) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63e897ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63e8b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63e8caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63e8daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63e98d; }
    goto L_63e8e5;
L_63e8e5:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63e98d; }
    goto L_63e8f0;
L_63e8f0:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63e91d; }
    goto L_63e8fc;
L_63e8fc:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63e90e; }
    goto L_63e901;
L_63e901:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63e921;
L_63e90e:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63e921;
L_63e91d:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63e921;
L_63e921:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63e969; }
    goto L_63e926;
L_63e926:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63e93f; }
    goto L_63e92a;
L_63e92a:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63e933; }
    goto L_63e92f;
L_63e92f:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63e937;
L_63e933:
    R(0) = LD64((R(1)+0x10ull));
    goto L_63e937;
L_63e937:
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63e93f;
L_63e93f:
    x0_ = XLD((R(0)+0xb8ull), 4);
    x1_ = XLD((R(0)+0xb4ull), 4);
    R(3) = LDS64((R(4)+0x78ull));
    x_UNPCKLPS(&x1_, x0_);
    XST((R(7)), x1_, 8);
    R(7) = LDS64((R(4)+0x88ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; return;
L_63e969:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63e975ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63e981ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63e98dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_63e98d;
L_63e98d:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63e99full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0x63e99full, "int3"); return;
}

void F_63e9a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_63e9a0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(2);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(3) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63e9d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x30ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63e9efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63ea07ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63ea17ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63eb92; }
    goto L_63ea22;
L_63ea22:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63eb92; }
    goto L_63ea2d;
L_63ea2d:
    R(1) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63ea5a; }
    goto L_63ea39;
L_63ea39:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63ea4b; }
    goto L_63ea3e;
L_63ea3e:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63ea5e;
L_63ea4b:
    R(7) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63ea5e;
L_63ea5a:
    R(7) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63ea5e;
L_63ea5e:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63eb6e; }
    goto L_63ea67;
L_63ea67:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63ea80; }
    goto L_63ea6b;
L_63ea6b:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63ea74; }
    goto L_63ea70;
L_63ea70:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63ea78;
L_63ea74:
    R(7) = LD64((R(0)+0x10ull));
    goto L_63ea78;
L_63ea78:
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63ea80;
L_63ea80:
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x63ea8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = XLD((R(7)+0xb4ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)), 4)).f[0]);
    if (CC_P(&F)) { goto L_63eaab; }
    goto L_63ea99;
L_63ea99:
    if (CC_NE(&F)) { goto L_63eaab; }
    goto L_63ea9b;
L_63ea9b:
    x0_ = XLD((R(7)+0xb8ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+0x4ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_63eaab; }
    goto L_63eaa9;
L_63eaa9:
    if (CC_E(&F)) { goto L_63eaee; }
    goto L_63eaab;
L_63eaab:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63eaee; }
    goto L_63eab4;
L_63eab4:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63eabcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_63eacf; }
    goto L_63eac3;
L_63eac3:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x63eacfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_63eacf;
L_63eacf:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3450ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3454ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_63eaee; }
    goto L_63eae3;
L_63eae3:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63eaeeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_63eaee;
L_63eaee:
    x2_ = XLD((R(6)), 4);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    x3_ = XLDS(0x1f6e0e0ull, 4);
    if (CC_BE(&F)) { goto L_63eb07; }
    goto L_63eb02;
L_63eb02:
    x_XORPS(&x1_, x1_);
    goto L_63eb0e;
L_63eb07:
    x1_ = x3_;
    x_MINSS(&x1_, x2_);
    goto L_63eb0e;
L_63eb0e:
    x2_ = XLD((R(6)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_63eb1f; }
    goto L_63eb18;
L_63eb18:
    x0_ = x3_;
    x_MINSS(&x0_, x2_);
    goto L_63eb1f;
L_63eb1f:
    XST((R(7)+0xb4ull), x1_, 4);
    XST((R(7)+0xb8ull), x0_, 4);
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x63eb3bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = LD64((R(7)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63eb5e; }
    goto L_63eb44;
L_63eb44:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0x20ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x80ull)); R(4) -= 8; STS64(R(4), 0x63eb51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63eb5e; }
    goto L_63eb56;
L_63eb56:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63eb5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_b98570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_63eb5e;
L_63eb5e:
    R(3) = LDS64((R(4)+0x88ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_63eb6e:
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x63eb7aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63eb86ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63eb92ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_63eb92;
L_63eb92:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63eba4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_trap(c, 0x63eba4ull, "int3"); return;
}

void F_63ebb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_63ebb0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(3) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63ebe7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63ec02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63ec1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63ec2aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63ecdd; }
    goto L_63ec35;
L_63ec35:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63ecdd; }
    goto L_63ec40;
L_63ec40:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63ec6d; }
    goto L_63ec4c;
L_63ec4c:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63ec5e; }
    goto L_63ec51;
L_63ec51:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63ec71;
L_63ec5e:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63ec71;
L_63ec6d:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63ec71;
L_63ec71:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63ecb9; }
    goto L_63ec76;
L_63ec76:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63ec8f; }
    goto L_63ec7a;
L_63ec7a:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63ec83; }
    goto L_63ec7f;
L_63ec7f:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63ec87;
L_63ec83:
    R(0) = LD64((R(1)+0x10ull));
    goto L_63ec87;
L_63ec87:
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63ec8f;
L_63ec8f:
    x0_ = XLD((R(0)+0xd8ull), 4);
    x1_ = XLD((R(0)+0xd4ull), 4);
    R(3) = LDS64((R(4)+0x78ull));
    x_UNPCKLPS(&x1_, x0_);
    XST((R(7)), x1_, 8);
    R(7) = LDS64((R(4)+0x88ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; return;
L_63ecb9:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63ecc5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63ecd1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63ecddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_63ecdd;
L_63ecdd:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63ecefull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0x63ecefull, "int3"); return;
}

void F_63ecf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_63ecf0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(2);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(3) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63ed24ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x30ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63ed3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63ed57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63ed67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63eee2; }
    goto L_63ed72;
L_63ed72:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63eee2; }
    goto L_63ed7d;
L_63ed7d:
    R(1) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63edaa; }
    goto L_63ed89;
L_63ed89:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63ed9b; }
    goto L_63ed8e;
L_63ed8e:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63edae;
L_63ed9b:
    R(7) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63edae;
L_63edaa:
    R(7) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63edae;
L_63edae:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63eebe; }
    goto L_63edb7;
L_63edb7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63edd0; }
    goto L_63edbb;
L_63edbb:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63edc4; }
    goto L_63edc0;
L_63edc0:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63edc8;
L_63edc4:
    R(7) = LD64((R(0)+0x10ull));
    goto L_63edc8;
L_63edc8:
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63edd0;
L_63edd0:
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x63eddcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = XLD((R(7)+0xd4ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)), 4)).f[0]);
    if (CC_P(&F)) { goto L_63edfb; }
    goto L_63ede9;
L_63ede9:
    if (CC_NE(&F)) { goto L_63edfb; }
    goto L_63edeb;
L_63edeb:
    x0_ = XLD((R(7)+0xd8ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+0x4ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_63edfb; }
    goto L_63edf9;
L_63edf9:
    if (CC_E(&F)) { goto L_63ee3e; }
    goto L_63edfb;
L_63edfb:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63ee3e; }
    goto L_63ee04;
L_63ee04:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63ee0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_63ee1f; }
    goto L_63ee13;
L_63ee13:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x63ee1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_63ee1f;
L_63ee1f:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3450ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3454ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_63ee3e; }
    goto L_63ee33;
L_63ee33:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63ee3eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_63ee3e;
L_63ee3e:
    x2_ = XLD((R(6)), 4);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    x3_ = XLDS(0x1f6e0e0ull, 4);
    if (CC_BE(&F)) { goto L_63ee57; }
    goto L_63ee52;
L_63ee52:
    x_XORPS(&x1_, x1_);
    goto L_63ee5e;
L_63ee57:
    x1_ = x3_;
    x_MINSS(&x1_, x2_);
    goto L_63ee5e;
L_63ee5e:
    x2_ = XLD((R(6)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_63ee6f; }
    goto L_63ee68;
L_63ee68:
    x0_ = x3_;
    x_MINSS(&x0_, x2_);
    goto L_63ee6f;
L_63ee6f:
    XST((R(7)+0xd4ull), x1_, 4);
    XST((R(7)+0xd8ull), x0_, 4);
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x63ee8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = LD64((R(7)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63eeae; }
    goto L_63ee94;
L_63ee94:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0x20ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x80ull)); R(4) -= 8; STS64(R(4), 0x63eea1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63eeae; }
    goto L_63eea6;
L_63eea6:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63eeaeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_b98570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_63eeae;
L_63eeae:
    R(3) = LDS64((R(4)+0x88ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_63eebe:
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x63eecaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63eed6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63eee2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_63eee2;
L_63eee2:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63eef4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_trap(c, 0x63eef4ull, "int3"); return;
}

void F_63ef00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_63ef00:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(2);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(3) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63ef34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x30ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63ef4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63ef67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63ef77ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63f14a; }
    goto L_63ef82;
L_63ef82:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63f14a; }
    goto L_63ef8d;
L_63ef8d:
    R(1) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63efba; }
    goto L_63ef99;
L_63ef99:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63efab; }
    goto L_63ef9e;
L_63ef9e:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63efbe;
L_63efab:
    R(7) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63efbe;
L_63efba:
    R(7) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63efbe;
L_63efbe:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63f126; }
    goto L_63efc7;
L_63efc7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63efe0; }
    goto L_63efcb;
L_63efcb:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63efd4; }
    goto L_63efd0;
L_63efd0:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63efd8;
L_63efd4:
    R(7) = LD64((R(0)+0x10ull));
    goto L_63efd8;
L_63efd8:
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63efe0;
L_63efe0:
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x63efecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = XLD((R(7)+0xa8ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)), 4)).f[0]);
    if (CC_P(&F)) { goto L_63f01b; }
    goto L_63eff9;
L_63eff9:
    if (CC_NE(&F)) { goto L_63f01b; }
    goto L_63effb;
L_63effb:
    x0_ = XLD((R(7)+0xb0ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+0x8ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_63f01b; }
    goto L_63f009;
L_63f009:
    if (CC_NE(&F)) { goto L_63f01b; }
    goto L_63f00b;
L_63f00b:
    x0_ = XLD((R(7)+0xacull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+0x4ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_63f01b; }
    goto L_63f019;
L_63f019:
    if (CC_E(&F)) { goto L_63f05e; }
    goto L_63f01b;
L_63f01b:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63f05e; }
    goto L_63f024;
L_63f024:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63f02cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_63f03f; }
    goto L_63f033;
L_63f033:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x63f03full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_63f03f;
L_63f03f:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3450ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3454ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_63f05e; }
    goto L_63f053;
L_63f053:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63f05eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_63f05e;
L_63f05e:
    x2_ = XLD((R(6)+0x4ull), 4);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_63f070; }
    goto L_63f06b;
L_63f06b:
    x_XORPS(&x1_, x1_);
    goto L_63f07c;
L_63f070:
    x1_ = XLDS(0x1f6db88ull, 4);
    x_MINSS(&x1_, x2_);
    goto L_63f07c;
L_63f07c:
    x2_ = XLD((R(6)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    x3_ = XLDS(0x1f6e0e0ull, 4);
    XSTS((R(5)+0xffffffffffffffc4ull), x1_, 4);
    if (CC_BE(&F)) { goto L_63f098; }
    goto L_63f093;
L_63f093:
    x_XORPS(&x1_, x1_);
    goto L_63f09f;
L_63f098:
    x1_ = x3_;
    x_MINSS(&x1_, x2_);
    goto L_63f09f;
L_63f09f:
    x2_ = XLD((R(6)), 4);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    XSTS((R(5)+0xffffffffffffffc8ull), x1_, 4);
    if (CC_P(&F)) { goto L_63f0b8; }
    goto L_63f0ad;
L_63f0ad:
    if (CC_NE(&F)) { goto L_63f0b8; }
    goto L_63f0af;
L_63f0af:
    STS32((R(5)+0xffffffffffffffc0ull), 0x0ull);
    goto L_63f0d1;
L_63f0b8:
    x0_ = XLDS(0x1f6d91cull, 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_63f0cc; }
    goto L_63f0c5;
L_63f0c5:
    x0_ = x3_;
    x_MINSS(&x0_, x2_);
    goto L_63f0cc;
L_63f0cc:
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 4);
    goto L_63f0d1;
L_63f0d1:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc8ull)));
    XST((R(7)+0xa8ull), x0_, 8);
    ST32((R(7)+0xb0ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x63f0f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = LD64((R(7)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63f116; }
    goto L_63f0fc;
L_63f0fc:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0x20ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x80ull)); R(4) -= 8; STS64(R(4), 0x63f109ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63f116; }
    goto L_63f10e;
L_63f10e:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63f116ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_b98570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_63f116;
L_63f116:
    R(3) = LDS64((R(4)+0x88ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_63f126:
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x63f132ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63f13eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x63f14aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_63f14a;
L_63f14a:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63f15cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_trap(c, 0x63f15cull, "int3"); return;
}

void F_63f160(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x4_ = c->x[4];
L_63f160:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(2);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(3) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63f194ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x4_ = c->x[4];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x30ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63f1afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x4_ = c->x[4];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63f1c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x4_ = c->x[4];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63f1d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x4_ = c->x[4];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63f34d; }
    goto L_63f1e2;
L_63f1e2:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63f34d; }
    goto L_63f1ed;
L_63f1ed:
    R(1) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63f21a; }
    goto L_63f1f9;
L_63f1f9:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63f20b; }
    goto L_63f1fe;
L_63f1fe:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63f21e;
L_63f20b:
    R(7) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63f21e;
L_63f21a:
    R(7) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63f21e;
L_63f21e:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63f329; }
    goto L_63f227;
L_63f227:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63f240; }
    goto L_63f22b;
L_63f22b:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63f234; }
    goto L_63f230;
L_63f230:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63f238;
L_63f234:
    R(7) = LD64((R(0)+0x10ull));
    goto L_63f238;
L_63f238:
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63f240;
L_63f240:
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x63f24cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[4] = x4_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x4_ = c->x[4]; 
    x0_ = XLD((R(7)+0xbcull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)), 4)).f[0]);
    if (CC_P(&F)) { goto L_63f27b; }
    goto L_63f259;
L_63f259:
    if (CC_NE(&F)) { goto L_63f27b; }
    goto L_63f25b;
L_63f25b:
    x0_ = XLD((R(7)+0xc4ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+0x8ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_63f27b; }
    goto L_63f269;
L_63f269:
    if (CC_NE(&F)) { goto L_63f27b; }
    goto L_63f26b;
L_63f26b:
    x0_ = XLD((R(7)+0xc0ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+0x4ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_63f27b; }
    goto L_63f279;
L_63f279:
    if (CC_E(&F)) { goto L_63f2be; }
    goto L_63f27b;
L_63f27b:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63f2be; }
    goto L_63f284;
L_63f284:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63f28cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[4] = x4_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x4_ = c->x[4]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_63f29f; }
    goto L_63f293;
L_63f293:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x63f29full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[4] = x4_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x4_ = c->x[4]; 
    goto L_63f29f;
L_63f29f:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3450ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3454ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_63f2be; }
    goto L_63f2b3;
L_63f2b3:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63f2beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[4] = x4_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x4_ = c->x[4]; 
    goto L_63f2be;
L_63f2be:
    R(8) = (R(7)+0xc8ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(6);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63f2d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[4] = x4_; F_b73350(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x4_ = c->x[4]; 
    x4_ = XLDS((R(5)+0xffffffffffffffc0ull), 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc8ull)));
    XST((R(7)+0xbcull), x4_, 8);
    ST32((R(7)+0xc4ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x63f2f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[4] = x4_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x4_ = c->x[4]; 
    R(1) = LD64((R(7)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63f319; }
    goto L_63f2ff;
L_63f2ff:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0x20ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x80ull)); R(4) -= 8; STS64(R(4), 0x63f30cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x4_ = c->x[4];  }
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63f319; }
    goto L_63f311;
L_63f311:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63f319ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[4] = x4_; F_b98570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x4_ = c->x[4]; 
    goto L_63f319;
L_63f319:
    R(3) = LDS64((R(4)+0x88ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[4] = x4_; return;
L_63f329:
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x63f335ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[4] = x4_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x4_ = c->x[4]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63f341ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[4] = x4_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x4_ = c->x[4]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x63f34dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[4] = x4_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x4_ = c->x[4]; 
    goto L_63f34d;
L_63f34d:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63f35full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[4] = x4_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x4_ = c->x[4]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[4] = x4_; rt_trap(c, 0x63f35full, "int3"); return;
}

void F_63f360(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x4_ = c->x[4];
L_63f360:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(2);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(3) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63f394ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x4_ = c->x[4];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x30ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63f3afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x4_ = c->x[4];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63f3c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x4_ = c->x[4];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63f3d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x4_ = c->x[4];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63f54d; }
    goto L_63f3e2;
L_63f3e2:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63f54d; }
    goto L_63f3ed;
L_63f3ed:
    R(1) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63f41a; }
    goto L_63f3f9;
L_63f3f9:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63f40b; }
    goto L_63f3fe;
L_63f3fe:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63f41e;
L_63f40b:
    R(7) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63f41e;
L_63f41a:
    R(7) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63f41e;
L_63f41e:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63f529; }
    goto L_63f427;
L_63f427:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63f440; }
    goto L_63f42b;
L_63f42b:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63f434; }
    goto L_63f430;
L_63f430:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63f438;
L_63f434:
    R(7) = LD64((R(0)+0x10ull));
    goto L_63f438;
L_63f438:
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63f440;
L_63f440:
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x63f44cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[4] = x4_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x4_ = c->x[4]; 
    x0_ = XLD((R(7)+0xc8ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)), 4)).f[0]);
    if (CC_P(&F)) { goto L_63f47b; }
    goto L_63f459;
L_63f459:
    if (CC_NE(&F)) { goto L_63f47b; }
    goto L_63f45b;
L_63f45b:
    x0_ = XLD((R(7)+0xd0ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+0x8ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_63f47b; }
    goto L_63f469;
L_63f469:
    if (CC_NE(&F)) { goto L_63f47b; }
    goto L_63f46b;
L_63f46b:
    x0_ = XLD((R(7)+0xccull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+0x4ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_63f47b; }
    goto L_63f479;
L_63f479:
    if (CC_E(&F)) { goto L_63f4be; }
    goto L_63f47b;
L_63f47b:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63f4be; }
    goto L_63f484;
L_63f484:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63f48cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[4] = x4_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x4_ = c->x[4]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_63f49f; }
    goto L_63f493;
L_63f493:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x63f49full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[4] = x4_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x4_ = c->x[4]; 
    goto L_63f49f;
L_63f49f:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3450ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3454ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_63f4be; }
    goto L_63f4b3;
L_63f4b3:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63f4beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[4] = x4_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x4_ = c->x[4]; 
    goto L_63f4be;
L_63f4be:
    R(2) = (R(7)+0xbcull);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x1ull);
    R(8) = R(6);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63f4d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[4] = x4_; F_b73350(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x4_ = c->x[4]; 
    x4_ = XLDS((R(5)+0xffffffffffffffc0ull), 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc8ull)));
    XST((R(7)+0xc8ull), x4_, 8);
    ST32((R(7)+0xd0ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x63f4f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[4] = x4_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x4_ = c->x[4]; 
    R(1) = LD64((R(7)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63f519; }
    goto L_63f4ff;
L_63f4ff:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0x20ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x80ull)); R(4) -= 8; STS64(R(4), 0x63f50cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x4_ = c->x[4];  }
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63f519; }
    goto L_63f511;
L_63f511:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63f519ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[4] = x4_; F_b98570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x4_ = c->x[4]; 
    goto L_63f519;
L_63f519:
    R(3) = LDS64((R(4)+0x88ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[4] = x4_; return;
L_63f529:
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x63f535ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[4] = x4_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x4_ = c->x[4]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63f541ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[4] = x4_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x4_ = c->x[4]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x63f54dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[4] = x4_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x4_ = c->x[4]; 
    goto L_63f54d;
L_63f54d:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63f55full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[4] = x4_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x4_ = c->x[4]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[4] = x4_; rt_trap(c, 0x63f55full, "int3"); return;
}

void F_63f560(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_63f560:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(7) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63f597ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(7);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63f5b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63f5caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63f5daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63f68b; }
    goto L_63f5e5;
L_63f5e5:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63f68b; }
    goto L_63f5f0;
L_63f5f0:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63f61d; }
    goto L_63f5fc;
L_63f5fc:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63f60e; }
    goto L_63f601;
L_63f601:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63f621;
L_63f60e:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63f621;
L_63f61d:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63f621;
L_63f621:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63f667; }
    goto L_63f626;
L_63f626:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63f63f; }
    goto L_63f62a;
L_63f62a:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63f633; }
    goto L_63f62f;
L_63f62f:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63f637;
L_63f633:
    R(1) = LD64((R(0)+0x10ull));
    goto L_63f637;
L_63f637:
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63f63f;
L_63f63f:
    x0_ = XLD((R(1)+0xdcull), 8);
    R(0) = (uint32_t)(LD32((R(1)+0xe4ull)));
    R(7) = LDS64((R(4)+0x88ull));
    XST((R(3)), x0_, 8);
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(3) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63f667:
    R(2) = R(7);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63f673ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63f67full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63f68bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63f68b;
L_63f68b:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63f69dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63f69dull, "int3"); return;
}

void F_63f6a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_63f6a0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(2);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(3) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63f6d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x30ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63f6efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63f707ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63f717ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63f8ec; }
    goto L_63f722;
L_63f722:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63f8ec; }
    goto L_63f72d;
L_63f72d:
    R(1) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63f75a; }
    goto L_63f739;
L_63f739:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63f74b; }
    goto L_63f73e;
L_63f73e:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63f75e;
L_63f74b:
    R(7) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63f75e;
L_63f75a:
    R(7) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63f75e;
L_63f75e:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63f8c8; }
    goto L_63f767;
L_63f767:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63f780; }
    goto L_63f76b;
L_63f76b:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63f774; }
    goto L_63f770;
L_63f770:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63f778;
L_63f774:
    R(7) = LD64((R(0)+0x10ull));
    goto L_63f778;
L_63f778:
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63f780;
L_63f780:
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x63f78cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x0_ = XLD((R(7)+0xdcull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)), 4)).f[0]);
    if (CC_P(&F)) { goto L_63f7bb; }
    goto L_63f799;
L_63f799:
    if (CC_NE(&F)) { goto L_63f7bb; }
    goto L_63f79b;
L_63f79b:
    x0_ = XLD((R(7)+0xe4ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+0x8ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_63f7bb; }
    goto L_63f7a9;
L_63f7a9:
    if (CC_NE(&F)) { goto L_63f7bb; }
    goto L_63f7ab;
L_63f7ab:
    x0_ = XLD((R(7)+0xe0ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+0x4ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_63f7bb; }
    goto L_63f7b9;
L_63f7b9:
    if (CC_E(&F)) { goto L_63f7fe; }
    goto L_63f7bb;
L_63f7bb:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63f7fe; }
    goto L_63f7c4;
L_63f7c4:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63f7ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_63f7df; }
    goto L_63f7d3;
L_63f7d3:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x63f7dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_63f7df;
L_63f7df:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3450ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3454ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_63f7fe; }
    goto L_63f7f3;
L_63f7f3:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63f7feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_63f7fe;
L_63f7fe:
    x2_ = XLD((R(6)+0x4ull), 4);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_63f810; }
    goto L_63f80b;
L_63f80b:
    x_XORPS(&x1_, x1_);
    goto L_63f81c;
L_63f810:
    x1_ = XLDS(0x1f6db88ull, 4);
    x_MINSS(&x1_, x2_);
    goto L_63f81c;
L_63f81c:
    x2_ = XLD((R(6)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    XSTS((R(5)+0xffffffffffffffc4ull), x1_, 4);
    if (CC_BE(&F)) { goto L_63f830; }
    goto L_63f82b;
L_63f82b:
    x_XORPS(&x1_, x1_);
    goto L_63f83c;
L_63f830:
    x1_ = XLDS(0x1f6e0e0ull, 4);
    x_MINSS(&x1_, x2_);
    goto L_63f83c;
L_63f83c:
    x2_ = XLD((R(6)), 4);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    XSTS((R(5)+0xffffffffffffffc8ull), x1_, 4);
    if (CC_P(&F)) { goto L_63f855; }
    goto L_63f84a;
L_63f84a:
    if (CC_NE(&F)) { goto L_63f855; }
    goto L_63f84c;
L_63f84c:
    STS32((R(5)+0xffffffffffffffc0ull), 0x0ull);
    goto L_63f873;
L_63f855:
    x0_ = XLDS(0x1f6dd90ull, 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_63f86e; }
    goto L_63f862;
L_63f862:
    x0_ = XLDS(0x1f6dfb8ull, 4);
    x_MINSS(&x0_, x2_);
    goto L_63f86e;
L_63f86e:
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 4);
    goto L_63f873;
L_63f873:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc8ull)));
    XST((R(7)+0xdcull), x0_, 8);
    ST32((R(7)+0xe4ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x63f895ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = LD64((R(7)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63f8b8; }
    goto L_63f89e;
L_63f89e:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0x20ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x80ull)); R(4) -= 8; STS64(R(4), 0x63f8abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63f8b8; }
    goto L_63f8b0;
L_63f8b0:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63f8b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_b98570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_63f8b8;
L_63f8b8:
    R(3) = LDS64((R(4)+0x88ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_63f8c8:
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x63f8d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63f8e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x63f8ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_63f8ec;
L_63f8ec:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63f8feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_trap(c, 0x63f8feull, "int3"); return;
}

void F_63f900(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_63f900:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(7) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63f937ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(7);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63f952ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63f96aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63f97aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63fa2b; }
    goto L_63f985;
L_63f985:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63fa2b; }
    goto L_63f990;
L_63f990:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63f9bd; }
    goto L_63f99c;
L_63f99c:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63f9ae; }
    goto L_63f9a1;
L_63f9a1:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63f9c1;
L_63f9ae:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63f9c1;
L_63f9bd:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63f9c1;
L_63f9c1:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63fa07; }
    goto L_63f9c6;
L_63f9c6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63f9df; }
    goto L_63f9ca;
L_63f9ca:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63f9d3; }
    goto L_63f9cf;
L_63f9cf:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63f9d7;
L_63f9d3:
    R(1) = LD64((R(0)+0x10ull));
    goto L_63f9d7;
L_63f9d7:
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63f9df;
L_63f9df:
    x0_ = XLD((R(1)+0xe8ull), 8);
    R(0) = (uint32_t)(LD32((R(1)+0xf0ull)));
    R(7) = LDS64((R(4)+0x88ull));
    XST((R(3)), x0_, 8);
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(3) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63fa07:
    R(2) = R(7);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63fa13ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63fa1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63fa2bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63fa2b;
L_63fa2b:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63fa3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63fa3dull, "int3"); return;
}

void F_63fa40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_63fa40:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(2);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(3) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63fa74ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x30ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63fa8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63faa7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63fab7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63fc8c; }
    goto L_63fac2;
L_63fac2:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63fc8c; }
    goto L_63facd;
L_63facd:
    R(1) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63fafa; }
    goto L_63fad9;
L_63fad9:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63faeb; }
    goto L_63fade;
L_63fade:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63fafe;
L_63faeb:
    R(7) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63fafe;
L_63fafa:
    R(7) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63fafe;
L_63fafe:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63fc68; }
    goto L_63fb07;
L_63fb07:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63fb20; }
    goto L_63fb0b;
L_63fb0b:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63fb14; }
    goto L_63fb10;
L_63fb10:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63fb18;
L_63fb14:
    R(7) = LD64((R(0)+0x10ull));
    goto L_63fb18;
L_63fb18:
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63fb20;
L_63fb20:
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x63fb2cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x0_ = XLD((R(7)+0xe8ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)), 4)).f[0]);
    if (CC_P(&F)) { goto L_63fb5b; }
    goto L_63fb39;
L_63fb39:
    if (CC_NE(&F)) { goto L_63fb5b; }
    goto L_63fb3b;
L_63fb3b:
    x0_ = XLD((R(7)+0xf0ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+0x8ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_63fb5b; }
    goto L_63fb49;
L_63fb49:
    if (CC_NE(&F)) { goto L_63fb5b; }
    goto L_63fb4b;
L_63fb4b:
    x0_ = XLD((R(7)+0xecull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+0x4ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_63fb5b; }
    goto L_63fb59;
L_63fb59:
    if (CC_E(&F)) { goto L_63fb9e; }
    goto L_63fb5b;
L_63fb5b:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63fb9e; }
    goto L_63fb64;
L_63fb64:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63fb6cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_63fb7f; }
    goto L_63fb73;
L_63fb73:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x63fb7full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_63fb7f;
L_63fb7f:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3450ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3454ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_63fb9e; }
    goto L_63fb93;
L_63fb93:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63fb9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_63fb9e;
L_63fb9e:
    x2_ = XLD((R(6)+0x4ull), 4);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_63fbb0; }
    goto L_63fbab;
L_63fbab:
    x_XORPS(&x1_, x1_);
    goto L_63fbbc;
L_63fbb0:
    x1_ = XLDS(0x1f6db88ull, 4);
    x_MINSS(&x1_, x2_);
    goto L_63fbbc;
L_63fbbc:
    x2_ = XLD((R(6)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    XSTS((R(5)+0xffffffffffffffc4ull), x1_, 4);
    if (CC_BE(&F)) { goto L_63fbd0; }
    goto L_63fbcb;
L_63fbcb:
    x_XORPS(&x1_, x1_);
    goto L_63fbdc;
L_63fbd0:
    x1_ = XLDS(0x1f6e0e0ull, 4);
    x_MINSS(&x1_, x2_);
    goto L_63fbdc;
L_63fbdc:
    x2_ = XLD((R(6)), 4);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    XSTS((R(5)+0xffffffffffffffc8ull), x1_, 4);
    if (CC_P(&F)) { goto L_63fbf5; }
    goto L_63fbea;
L_63fbea:
    if (CC_NE(&F)) { goto L_63fbf5; }
    goto L_63fbec;
L_63fbec:
    STS32((R(5)+0xffffffffffffffc0ull), 0x0ull);
    goto L_63fc13;
L_63fbf5:
    x0_ = XLDS(0x1f6dd90ull, 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_63fc0e; }
    goto L_63fc02;
L_63fc02:
    x0_ = XLDS(0x1f6dfb8ull, 4);
    x_MINSS(&x0_, x2_);
    goto L_63fc0e;
L_63fc0e:
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 4);
    goto L_63fc13;
L_63fc13:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc8ull)));
    XST((R(7)+0xe8ull), x0_, 8);
    ST32((R(7)+0xf0ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x63fc35ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = LD64((R(7)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63fc58; }
    goto L_63fc3e;
L_63fc3e:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0x20ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x80ull)); R(4) -= 8; STS64(R(4), 0x63fc4bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63fc58; }
    goto L_63fc50;
L_63fc50:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63fc58ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_b98570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_63fc58;
L_63fc58:
    R(3) = LDS64((R(4)+0x88ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_63fc68:
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x63fc74ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63fc80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x63fc8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_63fc8c;
L_63fc8c:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63fc9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_trap(c, 0x63fc9eull, "int3"); return;
}

void F_63fca0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_63fca0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(7) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63fcd7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = R(7);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63fcf2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63fd0aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63fd1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63fde0; }
    goto L_63fd25;
L_63fd25:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63fde0; }
    goto L_63fd30;
L_63fd30:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63fd5d; }
    goto L_63fd3c;
L_63fd3c:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63fd4e; }
    goto L_63fd41;
L_63fd41:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63fd61;
L_63fd4e:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_63fd61;
L_63fd5d:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63fd61;
L_63fd61:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63fdbc; }
    goto L_63fd66;
L_63fd66:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63fd7f; }
    goto L_63fd6a;
L_63fd6a:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63fd73; }
    goto L_63fd6f;
L_63fd6f:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63fd77;
L_63fd73:
    R(0) = LD64((R(1)+0x10ull));
    goto L_63fd77;
L_63fd77:
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63fd7f;
L_63fd7f:
    x2_ = XLD((R(0)+0x16cull), 4);
    x1_ = XLD((R(0)+0x168ull), 4);
    x0_ = XLD((R(0)+0x170ull), 4);
    R(7) = LDS64((R(4)+0x88ull));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(3)), x1_, 8);
    XSTS((R(5)+0xffffffffffffffc8ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc8ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(3) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_63fdbc:
    R(2) = R(7);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63fdc8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63fdd4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x63fde0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_63fde0;
L_63fde0:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63fdf2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_trap(c, 0x63fdf2ull, "int3"); return;
}

void F_63fe00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_63fe00:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(2);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(3) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63fe34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x30ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63fe4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63fe67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63fe77ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_640059; }
    goto L_63fe82;
L_63fe82:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_640059; }
    goto L_63fe8d;
L_63fe8d:
    R(1) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63feba; }
    goto L_63fe99;
L_63fe99:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63feab; }
    goto L_63fe9e;
L_63fe9e:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63febe;
L_63feab:
    R(7) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63febe;
L_63feba:
    R(7) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63febe;
L_63febe:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_640035; }
    goto L_63fec7;
L_63fec7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63fee0; }
    goto L_63fecb;
L_63fecb:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63fed4; }
    goto L_63fed0;
L_63fed0:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63fed8;
L_63fed4:
    R(7) = LD64((R(0)+0x10ull));
    goto L_63fed8;
L_63fed8:
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63fee0;
L_63fee0:
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x63feecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = XLD((R(6)), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0x168ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_63ff1b; }
    goto L_63fef9;
L_63fef9:
    if (CC_NE(&F)) { goto L_63ff1b; }
    goto L_63fefb;
L_63fefb:
    x0_ = XLD((R(6)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0x16cull), 4)).f[0]);
    if (CC_P(&F)) { goto L_63ff1b; }
    goto L_63ff09;
L_63ff09:
    if (CC_NE(&F)) { goto L_63ff1b; }
    goto L_63ff0b;
L_63ff0b:
    x0_ = XLD((R(6)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0x170ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_63ff1b; }
    goto L_63ff19;
L_63ff19:
    if (CC_E(&F)) { goto L_63ff63; }
    goto L_63ff1b;
L_63ff1b:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63ff63; }
    goto L_63ff24;
L_63ff24:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63ff2cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_63ff3f; }
    goto L_63ff33;
L_63ff33:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x63ff3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_63ff3f;
L_63ff3f:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63ff63; }
    goto L_63ff44;
L_63ff44:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3450ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x20c3454ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_63ff63; }
    goto L_63ff58;
L_63ff58:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63ff63ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_63ff63;
L_63ff63:
    x2_ = XLD((R(6)), 4);
    x0_ = XLDS(0x1f6e0e0ull, 4);
    x3_ = XLD((R(6)+0x4ull), 4);
    x_MINSS(&x2_, x0_);
    x1_ = XLD((R(6)+0x8ull), 4);
    x_MINSS(&x3_, x0_);
    R(1) = LD64((R(7)+0x38ull));
    x_MINSS(&x1_, x0_);
    x0_ = XLDS(0x1f6e288ull, 4);
    x_MAXSS(&x2_, x0_);
    x_MAXSS(&x3_, x0_);
    x_MAXSS(&x1_, x0_);
    x0_ = x2_;
    x_UNPCKLPS(&x0_, x3_);
    XSTS((R(5)+0xffffffffffffffb8ull), x1_, 4);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffb8ull)));
    XST((R(7)+0x168ull), x0_, 8);
    ST32((R(7)+0x170ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_640025; }
    goto L_63ffbe;
L_63ffbe:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0x20ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x80ull)); R(4) -= 8; STS64(R(4), 0x63ffcbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_640025; }
    goto L_63ffd0;
L_63ffd0:
    R(1) = LD64((R(7)+0x38ull));
    R(2) = (R(5)+0xffffffffffffffb0ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x178ull)); R(4) -= 8; STS64(R(4), 0x63ffe1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(1) = LD64((R(7)+0x38ull));
    R(2) = (R(5)+0xffffffffffffffb0ull);
    x0_ = XLD((R(7)+0x168ull), 4);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    x1_ = XLD((R(7)+0x16cull), 4);
    x2_ = XLD((R(7)+0x170ull), 4);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffc4ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffc8ull), x2_, 4);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x170ull)); R(4) -= 8; STS64(R(4), 0x64001cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(2) = LD64((R(7)+0x38ull));
    R(4) -= 8; STS64(R(4), 0x640025ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_b9ab90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_640025;
L_640025:
    R(3) = LDS64((R(4)+0x98ull));
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_640035:
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x640041ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x64004dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x640059ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_640059;
L_640059:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x64006bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_trap(c, 0x64006bull, "int3"); return;
}
