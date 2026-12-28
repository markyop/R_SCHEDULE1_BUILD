#define LIFTED 1
#include "rt.h"
void F_1531e80(CPU* __restrict);
void F_18f2350(CPU* __restrict);
void F_4f5ba0(CPU* __restrict);
void F_4f5ca0(CPU* __restrict);
void F_4f5de0(CPU* __restrict);
void F_4f6020(CPU* __restrict);
void F_4fc5e0(CPU* __restrict);
void F_600d60(CPU* __restrict);
void F_602540(CPU* __restrict);
void F_604890(CPU* __restrict);
void F_630130(CPU* __restrict);
void F_630270(CPU* __restrict);
void F_6303b0(CPU* __restrict);
void F_6304f0(CPU* __restrict);
void F_630630(CPU* __restrict);
void F_630780(CPU* __restrict);
void F_6308f0(CPU* __restrict);
void F_630a40(CPU* __restrict);
void F_630e00(CPU* __restrict);
void F_630fc0(CPU* __restrict);
void F_631110(CPU* __restrict);
void F_631260(CPU* __restrict);
void F_631390(CPU* __restrict);
void F_6314d0(CPU* __restrict);
void F_631680(CPU* __restrict);
void F_6318a0(CPU* __restrict);
void F_6319f0(CPU* __restrict);
void F_631b30(CPU* __restrict);
void F_631cc0(CPU* __restrict);
void F_631e00(CPU* __restrict);
void F_631f40(CPU* __restrict);
void F_632080(CPU* __restrict);
void F_632220(CPU* __restrict);
void F_632370(CPU* __restrict);
void F_632510(CPU* __restrict);
void F_632660(CPU* __restrict);
void F_632800(CPU* __restrict);
void F_632970(CPU* __restrict);
void F_632b70(CPU* __restrict);
void F_632d30(CPU* __restrict);
void F_632f40(CPU* __restrict);
void F_633120(CPU* __restrict);
void F_633260(CPU* __restrict);
void F_6333c0(CPU* __restrict);
void F_6334f0(CPU* __restrict);
void F_633620(CPU* __restrict);
void F_633760(CPU* __restrict);
void F_633890(CPU* __restrict);
void F_6339d0(CPU* __restrict);
void F_633b30(CPU* __restrict);
void F_633d80(CPU* __restrict);
void F_633eb0(CPU* __restrict);
void F_634060(CPU* __restrict);
void F_634190(CPU* __restrict);
void F_634430(CPU* __restrict);
void F_634560(CPU* __restrict);
void F_634790(CPU* __restrict);
void F_6348c0(CPU* __restrict);
void F_634a10(CPU* __restrict);
void F_634b50(CPU* __restrict);
void F_634cb0(CPU* __restrict);
void F_634df0(CPU* __restrict);
void F_634f50(CPU* __restrict);
void F_635110(CPU* __restrict);
void F_635280(CPU* __restrict);
void F_6353c0(CPU* __restrict);
void F_635500(CPU* __restrict);
void F_635640(CPU* __restrict);
void F_6357f0(CPU* __restrict);
void F_635930(CPU* __restrict);
void F_635a60(CPU* __restrict);
void F_635ba0(CPU* __restrict);
void F_635cd0(CPU* __restrict);
void F_635e10(CPU* __restrict);
void F_635f50(CPU* __restrict);
void F_6360a0(CPU* __restrict);
void F_636230(CPU* __restrict);
void F_636390(CPU* __restrict);
void F_6364d0(CPU* __restrict);
void F_636610(CPU* __restrict);
void F_636750(CPU* __restrict);
void F_636890(CPU* __restrict);
void F_6369f0(CPU* __restrict);
void F_636b30(CPU* __restrict);
void F_636c70(CPU* __restrict);
void F_636dc0(CPU* __restrict);
void F_636f70(CPU* __restrict);
void F_6370c0(CPU* __restrict);
void F_637270(CPU* __restrict);
void F_6373c0(CPU* __restrict);
void F_637570(CPU* __restrict);
void F_637720(CPU* __restrict);
void F_6378e0(CPU* __restrict);
void F_637a50(CPU* __restrict);
void F_637d60(CPU* __restrict);
void F_637ea0(CPU* __restrict);
void F_637ff0(CPU* __restrict);
void F_6448b0(CPU* __restrict);
void F_809ee0(CPU* __restrict);
void F_81e1c0(CPU* __restrict);
void F_821fb0(CPU* __restrict);
void F_907d70(CPU* __restrict);
void F_a287a0(CPU* __restrict);
void F_a6d280(CPU* __restrict);
void F_a6ead0(CPU* __restrict);
void F_a71860(CPU* __restrict);
void F_b22340(CPU* __restrict);
void F_b24000(CPU* __restrict);
void F_b24d10(CPU* __restrict);
void F_b33270(CPU* __restrict);
void F_b673e0(CPU* __restrict);
void F_b68080(CPU* __restrict);
void F_b68f20(CPU* __restrict);
void F_b69000(CPU* __restrict);
void F_b6b520(CPU* __restrict);
void F_b6c150(CPU* __restrict);
void F_b6c3d0(CPU* __restrict);
void F_b6c820(CPU* __restrict);
void F_b6f360(CPU* __restrict);
void F_b6f450(CPU* __restrict);
void F_b73a50(CPU* __restrict);
void F_b73c00(CPU* __restrict);
void F_b7b380(CPU* __restrict);
void F_b7b930(CPU* __restrict);
void F_b83960(CPU* __restrict);
void F_b83b70(CPU* __restrict);
void F_b83d40(CPU* __restrict);
void F_b83ea0(CPU* __restrict);
void F_b84080(CPU* __restrict);
void F_b84110(CPU* __restrict);
void F_b85870(CPU* __restrict);
void F_b8c3c0(CPU* __restrict);
void F_b8c9c0(CPU* __restrict);
void F_b8cca0(CPU* __restrict);
void F_b94990(CPU* __restrict);
void F_b94c60(CPU* __restrict);
void F_b9a4a0(CPU* __restrict);
void F_b9f7c0(CPU* __restrict);
void F_b9fd40(CPU* __restrict);
void F_ba1d40(CPU* __restrict);
void F_ba1ed0(CPU* __restrict);
void F_ba2010(CPU* __restrict);
void F_ba21e0(CPU* __restrict);
void F_ba22c0(CPU* __restrict);
void F_c20ec0(CPU* __restrict);
void F_c2c150(CPU* __restrict);

void F_630130(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_630130:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x630167ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x38ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x630182ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x38ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63019aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6301aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63024e; }
    goto L_6301b5;
L_6301b5:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63024e; }
    goto L_6301c0;
L_6301c0:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6301ed; }
    goto L_6301cc;
L_6301cc:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6301de; }
    goto L_6301d1;
L_6301d1:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_6301f1;
L_6301de:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_6301f1;
L_6301ed:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_6301f1;
L_6301f1:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63022a; }
    goto L_6301f6;
L_6301f6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63020f; }
    goto L_6301fa;
L_6301fa:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_630203; }
    goto L_6301ff;
L_6301ff:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_630207;
L_630203:
    R(1) = LD64((R(0)+0x10ull));
    goto L_630207;
L_630207:
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63020f;
L_63020f:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x63021aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_ba1ed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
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
L_63022a:
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x630236ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x630242ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63024eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63024e;
L_63024e:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x630260ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x630260ull, "int3"); return;
}

void F_630270(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_630270:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6302a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x38ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6302c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x38ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6302daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6302eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63038e; }
    goto L_6302f5;
L_6302f5:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63038e; }
    goto L_630300;
L_630300:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63032d; }
    goto L_63030c;
L_63030c:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63031e; }
    goto L_630311;
L_630311:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_630331;
L_63031e:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_630331;
L_63032d:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_630331;
L_630331:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63036a; }
    goto L_630336;
L_630336:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63034f; }
    goto L_63033a;
L_63033a:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_630343; }
    goto L_63033f;
L_63033f:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_630347;
L_630343:
    R(1) = LD64((R(0)+0x10ull));
    goto L_630347;
L_630347:
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63034f;
L_63034f:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x63035aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_ba2010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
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
L_63036a:
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x630376ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x630382ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63038eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63038e;
L_63038e:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x6303a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x6303a0ull, "int3"); return;
}

void F_6303b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_6303b0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6303e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x38ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x630402ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x38ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63041aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63042aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6304ce; }
    goto L_630435;
L_630435:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6304ce; }
    goto L_630440;
L_630440:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63046d; }
    goto L_63044c;
L_63044c:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63045e; }
    goto L_630451;
L_630451:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_630471;
L_63045e:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_630471;
L_63046d:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_630471;
L_630471:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6304aa; }
    goto L_630476;
L_630476:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63048f; }
    goto L_63047a;
L_63047a:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_630483; }
    goto L_63047f;
L_63047f:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_630487;
L_630483:
    R(1) = LD64((R(0)+0x10ull));
    goto L_630487;
L_630487:
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63048f;
L_63048f:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x63049aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_ba21e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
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
L_6304aa:
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x6304b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x6304c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x6304ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_6304ce;
L_6304ce:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x6304e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x6304e0ull, "int3"); return;
}

void F_6304f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_6304f0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x630527ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x38ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x630542ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x38ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63055aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63056aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63060e; }
    goto L_630575;
L_630575:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63060e; }
    goto L_630580;
L_630580:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6305ad; }
    goto L_63058c;
L_63058c:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63059e; }
    goto L_630591;
L_630591:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_6305b1;
L_63059e:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_6305b1;
L_6305ad:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_6305b1;
L_6305b1:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6305ea; }
    goto L_6305b6;
L_6305b6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6305cf; }
    goto L_6305ba;
L_6305ba:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6305c3; }
    goto L_6305bf;
L_6305bf:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_6305c7;
L_6305c3:
    R(1) = LD64((R(0)+0x10ull));
    goto L_6305c7;
L_6305c7:
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_6305cf;
L_6305cf:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x6305daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_ba22c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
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
L_6305ea:
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x6305f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x630602ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63060eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63060e;
L_63060e:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x630620ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x630620ull, "int3"); return;
}

void F_630630(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0];
L_630630:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(8);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(14) = R(2);
    R(3) = R(1);
    x_XORPS(&x0_, x0_);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x630670ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0xffffffffffffffc0ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63068bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0xffffffffffffffc0ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6306a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6306b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63075f; }
    goto L_6306be;
L_6306be:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63075f; }
    goto L_6306c9;
L_6306c9:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6306f6; }
    goto L_6306d5;
L_6306d5:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6306e7; }
    goto L_6306da;
L_6306da:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_6306fa;
L_6306e7:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_6306fa;
L_6306f6:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_6306fa;
L_6306fa:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63073b; }
    goto L_6306ff;
L_6306ff:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_630718; }
    goto L_630703;
L_630703:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63070c; }
    goto L_630708;
L_630708:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_630710;
L_63070c:
    R(1) = LD64((R(0)+0x10ull));
    goto L_630710;
L_630710:
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_630718;
L_630718:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = R(6);
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x630726ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_ba1d40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(11) = (R(4)+0x60ull);
    R(3) = LD64((R(11)+0x28ull));
    R(6) = LD64((R(11)+0x30ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; return;
L_63073b:
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x630747ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x630753ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x63075full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_63075f;
L_63075f:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x630771ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; rt_trap(c, 0x630771ull, "int3"); return;
}

void F_630780(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7];
L_630780:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffb1ull);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(2) = (R(5)+0x7ull);
    R(7) = R(8);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(3) = R(1);
    ST64((R(5)+0x7ull), 0x0ull);
    x_XORPS(&x0_, x0_);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0xfffffffffffffff7ull), x0_, 16);
    x7_ = x1_;
    x6_ = x3_;
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6307caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3];  }
    R(8) = R(3);
    ST64((R(5)+0xfull), 0x0ull);
    R(2) = (R(5)+0xffffffffffffffe7ull);
    ST8((R(5)+0x17ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6307e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3];  }
    R(8) = LD64((R(5)+0xffffffffffffffe7ull));
    R(2) = (R(5)+0x57ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0x57ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6307fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3];  }
    R(8) = LD64((R(5)+0x57ull));
    R(2) = (R(5)+0x7ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63080dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3];  }
    { uint64_t a_ = LD64((R(5)+0xfffffffffffffff7ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6308d5; }
    goto L_630818;
L_630818:
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffffull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6308d5; }
    goto L_630823;
L_630823:
    R(2) = (uint32_t)(LD8((R(5)+0x17ull)));
    R(0) = LD64((R(5)+0x7ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_630850; }
    goto L_63082f;
L_63082f:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_630841; }
    goto L_630834;
L_630834:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    ST64((R(5)+0xfull), R(1));
    ST8((R(5)+0x17ull), (uint64_t)(uint8_t)R(2));
    goto L_630854;
L_630841:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    ST64((R(5)+0xfull), R(1));
    ST8((R(5)+0x17ull), (uint64_t)(uint8_t)R(2));
    goto L_630854;
L_630850:
    R(1) = LD64((R(5)+0xfull));
    goto L_630854;
L_630854:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6308b1; }
    goto L_630859;
L_630859:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_630872; }
    goto L_63085d;
L_63085d:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_630866; }
    goto L_630862;
L_630862:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63086a;
L_630866:
    R(1) = LD64((R(0)+0x10ull));
    goto L_63086a;
L_63086a:
    ST64((R(5)+0xfull), R(1));
    ST8((R(5)+0x17ull), 0x1ull);
    goto L_630872;
L_630872:
    R(0) = (uint32_t)(LD32((R(5)+0x7full)));
    x3_ = x6_;
    x0_ = XLD((R(5)+0x77ull), 4);
    R(8) = R(7);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    x1_ = x7_;
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x630892ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_b9fd40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    x7_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x90ull);
    R(3) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; return;
L_6308b1:
    R(2) = R(3);
    R(1) = (R(5)+0x57ull);
    R(4) -= 8; STS64(R(4), 0x6308bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(1) = (R(5)+0xffffffffffffffe7ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x6308c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(2) = R(0);
    R(1) = (R(5)+0xfffffffffffffff7ull);
    R(4) -= 8; STS64(R(4), 0x6308d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    goto L_6308d5;
L_6308d5:
    x0_ = XLD((R(5)+0xfffffffffffffff7ull), 16);
    R(1) = (R(5)+0xffffffffffffffe7ull);
    XST((R(5)+0xffffffffffffffe7ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x6308e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; rt_trap(c, 0x6308e7ull, "int3"); return;
}

void F_6308f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0];
L_6308f0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(8);
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(14) = R(2);
    R(3) = R(1);
    x_XORPS(&x0_, x0_);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = R(9);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x630930ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x38ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63094bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x38ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x630963ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x630973ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_630a1f; }
    goto L_63097e;
L_63097e:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_630a1f; }
    goto L_630989;
L_630989:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6309b6; }
    goto L_630995;
L_630995:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6309a7; }
    goto L_63099a;
L_63099a:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_6309ba;
L_6309a7:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_6309ba;
L_6309b6:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_6309ba;
L_6309ba:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6309fb; }
    goto L_6309bf;
L_6309bf:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6309d8; }
    goto L_6309c3;
L_6309c3:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6309cc; }
    goto L_6309c8;
L_6309c8:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_6309d0;
L_6309cc:
    R(1) = LD64((R(0)+0x10ull));
    goto L_6309d0;
L_6309d0:
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_6309d8;
L_6309d8:
    R(9) = R(7);
    R(8) = R(6);
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x6309e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_b9f7c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(11) = (R(4)+0x60ull);
    R(3) = LD64((R(11)+0x28ull));
    R(6) = LD64((R(11)+0x30ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; return;
L_6309fb:
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x630a07ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x630a13ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x630a1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_630a1f;
L_630a1f:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x630a31ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; rt_trap(c, 0x630a31ull, "int3"); return;
}

void F_630a40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7];
L_630a40:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff60ull);
    { uint64_t a_ = R(4), b_ = 0x1a0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = R(2);
    XSTS((R(4)+0x180ull), x7_, 16);
    R(7) = R(1);
    R(2) = (R(4)+0x60ull);
    x_XORPS(&x0_, x0_);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x60ull), R(12));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x7_ = x2_;
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x630a8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(8) = R(7);
    STS64((R(4)+0x68ull), R(12));
    R(2) = (R(5)+0xffffffffffffffb0ull);
    STS8((R(4)+0x70ull), (uint64_t)(uint8_t)R(12));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x630aa4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(8) = LDS64((R(5)+0xffffffffffffffb0ull));
    R(2) = (R(5)+0xd0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xd0ull), R(12));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x630abeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(8) = LDS64((R(5)+0xd0ull));
    R(2) = (R(4)+0x60ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x630ad2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_630de3; }
    goto L_630adc;
L_630adc:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_630de3; }
    goto L_630ae6;
L_630ae6:
    R(1) = (uint32_t)(LDS8((R(4)+0x70ull)));
    R(0) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_630b0d; }
    goto L_630af4;
L_630af4:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_630b00; }
    goto L_630afc;
L_630afc:
    R(2) = LD64((R(0)+0x10ull));
    goto L_630b00;
L_630b00:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(4)+0x68ull), R(2));
    STS8((R(4)+0x70ull), (uint64_t)(uint8_t)R(1));
    goto L_630b12;
L_630b0d:
    R(2) = LDS64((R(4)+0x68ull));
    goto L_630b12;
L_630b12:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_630dbc; }
    goto L_630b1b;
L_630b1b:
    STS64((R(4)+0x1d8ull), R(6));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_630b3d; }
    goto L_630b27;
L_630b27:
    R(2) = R(12);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_630b33; }
    goto L_630b2f;
L_630b2f:
    R(2) = LD64((R(0)+0x10ull));
    goto L_630b33;
L_630b33:
    STS64((R(4)+0x68ull), R(2));
    STS8((R(4)+0x70ull), 0x1ull);
    goto L_630b3d;
L_630b3d:
    R(0) = LD64((R(2)+0x30ull));
    R(6) = (uint32_t)(0xfffffffbull);
    R(8) = LD64(0x2163c08ull);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x50ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_630b5d; }
    goto L_630b56;
L_630b56:
    R(0) = LD64((R(8)+0x78ull));
    R(6) = (uint32_t)(LD32((R(0)+R(1)*4)));
    goto L_630b5d;
L_630b5d:
    R(7) = LD64((R(2)+0x60ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_630b70; }
    goto L_630b66;
L_630b66:
    R(3) = (uint32_t)(LDS32((R(5)+0xffffffffffffffa0ull)));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_630d70;
L_630b70:
    STS64((R(4)+0x1e0ull), R(14));
    R(14) = LD64((R(2)+0x80ull));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_630b8e; }
    goto L_630b84;
L_630b84:
    R(3) = (uint32_t)(LDS32((R(5)+0xffffffffffffffa0ull)));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_630d68;
L_630b8e:
    XSTS((R(4)+0x190ull), x6_, 16);
    { uint64_t a_ = LD8((R(8)+0xb1ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_630bab; }
    goto L_630b9f;
L_630b9f:
    R(4) -= 8; STS64(R(4), 0x630ba4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_b8c3c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(8) = LD64(0x2163c08ull);
    goto L_630bab;
L_630bab:
    rt_ucomi(&F, x7_.f[0], (XLDS(0x1f6e0e8ull, 4)).f[0]);
    if (CC_P(&F)) { goto L_630bbe; }
    goto L_630bb4;
L_630bb4:
    if (CC_NE(&F)) { goto L_630bbe; }
    goto L_630bb6;
L_630bb6:
    x7_ = XLDS(0x1f6e0e4ull, 4);
    goto L_630bbe;
L_630bbe:
    STS32((R(5)+0x20ull), 0xffffffffull);
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0x10ull), x0_, 16);
    R(0) = 0x1e5a5f0ull;
    XSTS((R(5)+0x30ull), x0_, 16);
    x_XORPS(&x6_, x6_);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS16((R(5)+0x28ull), (uint64_t)(uint16_t)R(12));
    STS32((R(5)+0x2cull), (uint64_t)(uint32_t)R(12));
    STS32((R(5)+0x40ull), (uint64_t)(uint32_t)R(12));
    STS32((R(5)+0x44ull), 0x7f7fffffull);
    STS32((R(5)+0xfffffffffffffff0ull), 0x2ull);
    STS64((R(5)+0xfffffffffffffff8ull), R(7));
    STS32((R(5)), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_630c1a; }
    goto L_630c05;
L_630c05:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_630c14; }
    goto L_630c0a;
L_630c0a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_630c22; }
    goto L_630c0f;
L_630c0f:
    STS8((R(5)+0x4ull), (uint64_t)(uint8_t)R(3));
    goto L_630c22;
L_630c14:
    STS8((R(5)+0x4ull), (uint64_t)(uint8_t)R(12));
    goto L_630c22;
L_630c1a:
    R(0) = (uint32_t)(LD8((R(8)+0x4cull)));
    STS8((R(5)+0x4ull), (uint64_t)(uint8_t)R(0));
    goto L_630c22;
L_630c22:
    R(2) = LD64((R(14)+0x8ull));
    R(0) = (uint32_t)(0xfull);
    STS16((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint16_t)R(0));
    R(1) = (uint32_t)(0xbull);
    XSTS((R(4)+0x50ull), x6_, 4);
    R(0) = (uint32_t)(0x8bull);
    STS64((R(4)+0x48ull), R(12));
    x3_ = x7_;
    STS64((R(5)+0xffffffffffffffd8ull), R(12));
    STS64((R(5)+0xffffffffffffffd0ull), R(12));
    { uint64_t a_ = LD8((R(8)+0xb0ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = R(15);
    if (CC_E(&F)) {
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(1));
    }
    R(1) = R(7);
    STS16((R(5)+0xd0ull), (uint64_t)(uint16_t)R(0));
    R(0) = (R(5)+0xffffffffffffffe8ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x10ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xd0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x630c9cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_18f2350(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_630d5b; }
    goto L_630ca4;
L_630ca4:
    R(1) = LDS64((R(5)+0x18ull));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(0) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_630cb7; }
    goto L_630cb4;
L_630cb4:
    R(3) = (uint32_t)(LD32((R(0)+0x8ull)));
    goto L_630cb7;
L_630cb7:
    R(0) = (uint32_t)(LDS32((R(5)+0x34ull)));
    R(2) = (R(5)+0x50ull);
    x0_ = XLDS((R(5)+0x2cull), 8);
    XSTS((R(4)+0x78ull), x0_, 8);
    x0_ = XLDS((R(5)+0x38ull), 8);
    XSTS((R(5)+0xffffffffffffff84ull), x0_, 8);
    x0_ = XLDS(0x1f6e830ull, 16);
    XSTS((R(5)+0x54ull), x0_, 16);
    STS32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x40ull)));
    x0_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(5)+0x6cull), x0_, 4);
    STS32((R(5)+0xffffffffffffff8cull), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0x50ull), 0x5ull);
    STS64((R(5)+0x64ull), R(12));
    STS32((R(5)+0x70ull), (uint64_t)(uint32_t)R(12));
    STS64((R(5)+0x78ull), R(12));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x78ull)); R(4) -= 8; STS64(R(4), 0x630d0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_630d26; }
    goto L_630d11;
L_630d11:
    R(1) = LDS64((R(5)+0x78ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x630d1bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(1) = (uint32_t)(LDS32((R(5)+0x20ull)));
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4)));
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(0));
    goto L_630d2d;
L_630d26:
    STS32((R(5)+0xffffffffffffff90ull), 0xffffffffull);
    goto L_630d2d;
L_630d2d:
    x0_ = XLDS((R(5)+0x44ull), 4);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    STS64((R(5)+0xffffffffffffff98ull), R(12));
    XSTS((R(5)+0xffffffffffffff94ull), x0_, 4);
    if (CC_B(&F)) { goto L_630d57; }
    goto L_630d40;
L_630d40:
    x0_ = XLD(0x21cf230ull, 8);
    R(0) = (uint32_t)(LD32(0x21cf238ull));
    XSTS((R(4)+0x78ull), x0_, 8);
    STS32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    goto L_630d57;
L_630d57:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_630d60;
L_630d5b:
    R(3) = (uint32_t)(LDS32((R(5)+0xffffffffffffffa0ull)));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_630d60;
L_630d60:
    x6_ = XLDS((R(4)+0x190ull), 16);
    goto L_630d68;
L_630d68:
    R(14) = LDS64((R(4)+0x1e0ull));
    goto L_630d70;
L_630d70:
    R(0) = LDS64((R(5)+0xf0ull));
    x0_ = XLDS((R(4)+0x78ull), 16);
    R(6) = LDS64((R(4)+0x1d8ull));
    x1_ = XLDS((R(5)+0xffffffffffffff88ull), 16);
    ST8((R(0)), (uint64_t)(uint8_t)R(1));
    R(0) = LDS64((R(5)+0xf8ull));
    x7_ = XLDS((R(4)+0x180ull), 16);
    XST((R(0)), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffff98ull), 8);
    XST((R(0)+0x10ull), x1_, 16);
    XST((R(0)+0x20ull), x0_, 8);
    ST32((R(0)+0x28ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(4), b_ = 0x1a0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; return;
L_630dbc:
    R(2) = R(7);
    R(1) = (R(5)+0xf0ull);
    R(4) -= 8; STS64(R(4), 0x630dcbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x630dd7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x630de3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_630de3;
L_630de3:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x630df5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; rt_trap(c, 0x630df5ull, "int3"); return;
}

void F_630e00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x2_ = c->x[2], x6_ = c->x[6];
L_630e00:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa1ull);
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(2);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(3) = R(1);
    ST64((R(5)+0x27ull), 0x0ull);
    x_XORPS(&x0_, x0_);
    R(2) = (R(5)+0x27ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0x17ull), x0_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x6_ = x2_;
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x630e4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x2_ = c->x[2];  }
    R(8) = R(3);
    ST64((R(5)+0x2full), 0x0ull);
    R(2) = (R(5)+0xffffffffffffffe7ull);
    ST8((R(5)+0x37ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x630e65ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x2_ = c->x[2];  }
    R(8) = LD64((R(5)+0xffffffffffffffe7ull));
    R(2) = (R(5)+0x67ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0x67ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x630e7dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x2_ = c->x[2];  }
    R(8) = LD64((R(5)+0x67ull));
    R(2) = (R(5)+0x27ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x630e8dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x2_ = c->x[2];  }
    { uint64_t a_ = LD64((R(5)+0x17ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_630f9e; }
    goto L_630e98;
L_630e98:
    { uint64_t a_ = LD64((R(5)+0x1full)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_630f9e; }
    goto L_630ea3;
L_630ea3:
    R(1) = (uint32_t)(LD8((R(5)+0x37ull)));
    R(0) = LD64((R(5)+0x27ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_630ed1; }
    goto L_630eaf;
L_630eaf:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_630ec2; }
    goto L_630eb4;
L_630eb4:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    ST64((R(5)+0x2full), R(8));
    ST8((R(5)+0x37ull), (uint64_t)(uint8_t)R(1));
    goto L_630ed5;
L_630ec2:
    R(8) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    ST64((R(5)+0x2full), R(8));
    ST8((R(5)+0x37ull), (uint64_t)(uint8_t)R(1));
    goto L_630ed5;
L_630ed1:
    R(8) = LD64((R(5)+0x2full));
    goto L_630ed5;
L_630ed5:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_630f7a; }
    goto L_630ede;
L_630ede:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_630ef8; }
    goto L_630ee2;
L_630ee2:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_630eec; }
    goto L_630ee7;
L_630ee7:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_630ef0;
L_630eec:
    R(8) = LD64((R(0)+0x10ull));
    goto L_630ef0;
L_630ef0:
    ST64((R(5)+0x2full), R(8));
    ST8((R(5)+0x37ull), 0x1ull);
    goto L_630ef8;
L_630ef8:
    R(0) = LD64((R(8)+0x30ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x50ull)));
    R(0) = (uint32_t)(0xfffffffbull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_630f1b; }
    goto L_630f0a;
L_630f0a:
    R(0) = LD64(0x2163c08ull);
    R(2) = R(1);
    R(1) = LD64((R(0)+0x78ull));
    R(0) = (uint32_t)(LD32((R(1)+R(2)*4)));
    goto L_630f1b;
L_630f1b:
    R(9) = LD64((R(8)+0x60ull));
    R(2) = (R(5)+0xffffffffffffffe7ull);
    R(8) = LD64((R(8)+0x80ull));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x28ull), x6_, 4);
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x630f42ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; F_b7b380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(2) = (R(5)+0xffffffffffffffe7ull);
    R(1) = (R(5)+0x7ull);
    R(4) -= 8; STS64(R(4), 0x630f4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; F_6448b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(1) = (R(5)+0xffffffffffffffe7ull);
    R(4) -= 8; STS64(R(4), 0x630f58ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(0) = LD64((R(5)+0x7ull));
    R(11) = (R(4)+0xb0ull);
    R(3) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(7) = LD64((R(11)+0x28ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; return;
L_630f7a:
    R(2) = R(3);
    R(1) = (R(5)+0x67ull);
    R(4) -= 8; STS64(R(4), 0x630f86ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(1) = (R(5)+0xffffffffffffffe7ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x630f92ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(2) = R(0);
    R(1) = (R(5)+0x17ull);
    R(4) -= 8; STS64(R(4), 0x630f9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x2_ = c->x[2]; 
    goto L_630f9e;
L_630f9e:
    x0_ = XLD((R(5)+0x17ull), 16);
    R(1) = (R(5)+0x7ull);
    XST((R(5)+0x7ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x630fb0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x2_ = c->x[2]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; rt_trap(c, 0x630fb0ull, "int3"); return;
}

void F_630fc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_630fc0:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffe0ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x630ff2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    R(2) = (R(5)+0x18ull);
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(7));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x631009ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x18ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63101dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63102dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6310f4; }
    goto L_631037;
L_631037:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6310f4; }
    goto L_631041;
L_631041:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_631063; }
    goto L_63104d;
L_63104d:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_631058; }
    goto L_631054;
L_631054:
    R(1) = LD64((R(0)+0x10ull));
    goto L_631058;
L_631058:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_631067;
L_631063:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_631067;
L_631067:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6310d0; }
    goto L_63106c;
L_63106c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_631084; }
    goto L_631070;
L_631070:
    R(1) = R(7);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63107c; }
    goto L_631078;
L_631078:
    R(1) = LD64((R(0)+0x10ull));
    goto L_63107c;
L_63107c:
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_631084;
L_631084:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x63108dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6310b3; }
    goto L_631092;
L_631092:
    R(2) = R(0);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63109eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; F_c20ec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = LD64((R(0)));
    R(11) = (R(4)+0x60ull);
    R(3) = LD64((R(11)+0x20ull));
    R(7) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; return;
L_6310b3:
    R(11) = (R(4)+0x60ull);
    STS64((R(5)+0x10ull), R(7));
    R(3) = LD64((R(11)+0x20ull));
    R(0) = (R(5)+0x10ull);
    R(0) = LD64((R(0)));
    R(7) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; return;
L_6310d0:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x6310dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x6310e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x6310f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_6310f4;
L_6310f4:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x631106ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; rt_trap(c, 0x631106ull, "int3"); return;
}

void F_631110(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_631110:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffe0ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x631142ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    R(2) = (R(5)+0x18ull);
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(7));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x631159ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x18ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63116dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63117dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_631244; }
    goto L_631187;
L_631187:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_631244; }
    goto L_631191;
L_631191:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6311b3; }
    goto L_63119d;
L_63119d:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6311a8; }
    goto L_6311a4;
L_6311a4:
    R(1) = LD64((R(0)+0x10ull));
    goto L_6311a8;
L_6311a8:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_6311b7;
L_6311b3:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_6311b7;
L_6311b7:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_631220; }
    goto L_6311bc;
L_6311bc:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6311d4; }
    goto L_6311c0;
L_6311c0:
    R(1) = R(7);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6311cc; }
    goto L_6311c8;
L_6311c8:
    R(1) = LD64((R(0)+0x10ull));
    goto L_6311cc;
L_6311cc:
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_6311d4;
L_6311d4:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x6311ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_631203; }
    goto L_6311e2;
L_6311e2:
    R(2) = R(0);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x6311eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; F_c20ec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = LD64((R(0)));
    R(11) = (R(4)+0x60ull);
    R(3) = LD64((R(11)+0x20ull));
    R(7) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; return;
L_631203:
    R(11) = (R(4)+0x60ull);
    STS64((R(5)+0x10ull), R(7));
    R(3) = LD64((R(11)+0x20ull));
    R(0) = (R(5)+0x10ull);
    R(0) = LD64((R(0)));
    R(7) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; return;
L_631220:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63122cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x631238ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x631244ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_631244;
L_631244:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x631256ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; rt_trap(c, 0x631256ull, "int3"); return;
}

void F_631260(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_631260:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63128full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x18ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6312aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x18ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6312c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6312d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_631372; }
    goto L_6312dd;
L_6312dd:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_631372; }
    goto L_6312e8;
L_6312e8:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_631315; }
    goto L_6312f4;
L_6312f4:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_631306; }
    goto L_6312f9;
L_6312f9:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_631319;
L_631306:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_631319;
L_631315:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_631319;
L_631319:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63134e; }
    goto L_63131e;
L_63131e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_631337; }
    goto L_631322;
L_631322:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63132b; }
    goto L_631327;
L_631327:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63132f;
L_63132b:
    R(1) = LD64((R(0)+0x10ull));
    goto L_63132f;
L_63132f:
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_631337;
L_631337:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf0ull)); R(4) -= 8; STS64(R(4), 0x631340ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63134e:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63135aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x631366ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x631372ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_631372;
L_631372:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x631384ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x631384ull, "int3"); return;
}

void F_631390(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_631390:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6313c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6313e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6313faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63140aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6314b5; }
    goto L_631415;
L_631415:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6314b5; }
    goto L_631420;
L_631420:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63144d; }
    goto L_63142c;
L_63142c:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63143e; }
    goto L_631431;
L_631431:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_631451;
L_63143e:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_631451;
L_63144d:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_631451;
L_631451:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_631491; }
    goto L_631456;
L_631456:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63146f; }
    goto L_63145a;
L_63145a:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_631463; }
    goto L_63145f;
L_63145f:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_631467;
L_631463:
    R(1) = LD64((R(0)+0x10ull));
    goto L_631467;
L_631467:
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63146f;
L_63146f:
    R(0) = LD64((R(1)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xe8ull)); R(4) -= 8; STS64(R(4), 0x63147eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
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
L_631491:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63149dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x6314a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x6314b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_6314b5;
L_6314b5:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x6314c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x6314c7ull, "int3"); return;
}

void F_6314d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_6314d0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa1ull);
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x_XORPS(&x0_, x0_);
    R(2) = (R(5)+0xffffffffffffff97ull);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0xffffffffffffffb7ull), x0_, 16);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0xffffffffffffff97ull), R(7));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x6_ = x1_;
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63150eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = R(3);
    ST64((R(5)+0xffffffffffffff9full), R(7));
    R(2) = (R(5)+0x77ull);
    ST8((R(5)+0xffffffffffffffa7ull), (uint64_t)(uint8_t)R(7));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x631525ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LD64((R(5)+0x77ull));
    R(2) = (R(5)+0x67ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0x67ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x631539ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LD64((R(5)+0x67ull));
    R(2) = (R(5)+0xffffffffffffff97ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x631549ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffb7ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_631669; }
    goto L_631553;
L_631553:
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffbfull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_631669; }
    goto L_63155d;
L_63155d:
    R(2) = (uint32_t)(LD8((R(5)+0xffffffffffffffa7ull)));
    R(0) = LD64((R(5)+0xffffffffffffff97ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63157f; }
    goto L_631569;
L_631569:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_631574; }
    goto L_631570;
L_631570:
    R(1) = LD64((R(0)+0x10ull));
    goto L_631574;
L_631574:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    ST64((R(5)+0xffffffffffffff9full), R(1));
    ST8((R(5)+0xffffffffffffffa7ull), (uint64_t)(uint8_t)R(2));
    goto L_631583;
L_63157f:
    R(1) = LD64((R(5)+0xffffffffffffff9full));
    goto L_631583;
L_631583:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_631645; }
    goto L_63158c;
L_63158c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6315a4; }
    goto L_631590;
L_631590:
    R(1) = R(7);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63159c; }
    goto L_631598;
L_631598:
    R(1) = LD64((R(0)+0x10ull));
    goto L_63159c;
L_63159c:
    ST64((R(5)+0xffffffffffffff9full), R(1));
    ST8((R(5)+0xffffffffffffffa7ull), 0x1ull);
    goto L_6315a4;
L_6315a4:
    { uint64_t a_ = LD64((R(1)+0x48ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_631614; }
    goto L_6315aa;
L_6315aa:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_63162e; }
    goto L_6315b2;
L_6315b2:
    R(2) = 0x1dab61aull;
    ST8((R(5)+0x1full), 0x1ull);
    R(0) = 0x1e59660ull;
    ST64((R(5)+0xffffffffffffffdfull), R(2));
    ST64((R(5)+0xffffffffffffffe7ull), R(2));
    ST64((R(5)+0xffffffffffffffefull), R(2));
    ST64((R(5)+0x37ull), R(2));
    ST64((R(5)+0x3full), R(2));
    ST64((R(5)+0xffffffffffffffd7ull), R(0));
    ST64((R(5)+0xfffffffffffffff7ull), R(2));
    ST64((R(5)+0x27ull), R(7));
    ST32((R(5)+0x2full), (uint64_t)(uint32_t)R(7));
    ST32((R(5)+0xffffffffffffffffull), 0x350ull);
    ST32((R(5)+0x3ull), 0xffffffffull);
    ST32((R(5)+0x7ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x631601ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f5ca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0xffffffffffffffd7ull);
    ST32((R(5)+0xbull), (uint64_t)(uint32_t)R(0));
    ST32((R(5)+0xfull), (uint64_t)(uint32_t)R(7));
    ST64((R(5)+0x17ull), R(7));
    R(4) -= 8; STS64(R(4), 0x631614ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_631614;
L_631614:
    R(11) = (R(4)+0xe0ull);
    R(3) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x28ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; return;
L_63162e:
    XST((R(1)+0x68ull), x6_, 4);
    x1_ = x6_;
    R(1) = LD64((R(1)+0x48ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xe0ull)); R(4) -= 8; STS64(R(4), 0x631643ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x631643ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_631614;
L_631645:
    R(2) = R(3);
    R(1) = (R(5)+0x67ull);
    R(4) -= 8; STS64(R(4), 0x631651ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0xffffffffffffffc7ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63165dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffb7ull);
    R(4) -= 8; STS64(R(4), 0x631669ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_631669;
L_631669:
    x0_ = XLD((R(5)+0xffffffffffffffb7ull), 16);
    R(1) = (R(5)+0xffffffffffffffc7ull);
    XST((R(5)+0xffffffffffffffc7ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63167bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_trap(c, 0x63167bull, "int3"); return;
}

void F_631680(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_631680:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffc9ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = R(8);
    R(15) = R(2);
    R(7) = R(1);
    R(2) = (R(5)+0x17ull);
    x_XORPS(&x0_, x0_);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 16);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x17ull), R(12));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6316c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(8) = R(7);
    STS64((R(5)+0x1full), R(12));
    R(2) = (R(5)+0x7full);
    STS8((R(5)+0x27ull), (uint64_t)(uint8_t)R(12));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6316d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x7full));
    R(2) = (R(5)+0x67ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x67ull), R(12));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6316ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x67ull));
    R(2) = (R(5)+0x17ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6316fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffe7ull)), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63187e; }
    goto L_631705;
L_631705:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffefull)), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63187e; }
    goto L_63170f;
L_63170f:
    R(1) = (uint32_t)(LDS8((R(5)+0x27ull)));
    R(0) = LDS64((R(5)+0x17ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_631732; }
    goto L_63171b;
L_63171b:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_631727; }
    goto L_631723;
L_631723:
    R(3) = LD64((R(0)+0x10ull));
    goto L_631727;
L_631727:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0x1full), R(3));
    STS8((R(5)+0x27ull), (uint64_t)(uint8_t)R(1));
    goto L_631736;
L_631732:
    R(3) = LDS64((R(5)+0x1full));
    goto L_631736;
L_631736:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63185a; }
    goto L_63173f;
L_63173f:
    STS64((R(4)+0xd8ull), R(6));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63175f; }
    goto L_63174b;
L_63174b:
    R(3) = R(12);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_631757; }
    goto L_631753;
L_631753:
    R(3) = LD64((R(0)+0x10ull));
    goto L_631757;
L_631757:
    STS64((R(5)+0x1full), R(3));
    STS8((R(5)+0x27ull), 0x1ull);
    goto L_63175f;
L_63175f:
    R(0) = LD64((R(3)+0x30ull));
    R(2) = LD64((R(0)+0x40ull));
    R(1) = LD64((R(0)+0x30ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(0)+0x30ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6317a7; }
    goto L_631778;
L_631778:
    R(8) = (uint32_t)(LD32(0x20c3404ull));
    R(9) = (uint32_t)(LD32(0x20c3400ull));
    goto L_631790;
L_631790:
    R(0) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_631851; }
    goto L_63179e;
L_63179e:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x6317a5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_631790; }
    goto L_6317a7;
L_6317a7:
    R(6) = R(12);
    goto L_6317aa;
L_6317aa:
    R(7) = LD64((R(6)+0x38ull));
    { uint64_t a_ = LD64((R(7))), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6317db; }
    goto L_6317b3;
L_6317b3:
    x0_ = XLD((R(7)), 16);
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)(0x1ull);
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 16);
    R(2) = LDS64((R(5)+0xffffffffffffffd7ull));
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x6317d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    ST64((R(7)), R(12));
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(12));
    goto L_6317db;
L_6317db:
    x0_ = XLD((R(6)+0x38ull), 16);
    R(2) = (R(5)+0xffffffffffffffc7ull);
    R(1) = (R(5)+0x7ull);
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x6317f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_4fc5e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(2) = (R(5)+0xffffffffffffffd7ull);
    R(1) = R(6);
    x0_ = XLD((R(0)), 16);
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x631803ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_b24000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xfffffffffffffff7ull);
    STS64((R(4)+0x28ull), R(15));
    R(9) = R(0);
    STS64((R(4)+0x20ull), R(1));
    R(8) = R(3);
    R(2) = (R(5)+0xffffffffffffffc7ull);
    R(4) -= 8; STS64(R(4), 0x631820ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_b7b930(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    x0_ = XLDS((R(5)+0xffffffffffffffc7ull), 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffcfull)));
    R(6) = LDS64((R(4)+0xd8ull));
    R(3) = LDS64((R(4)+0xe0ull));
    XST((R(14)), x0_, 8);
    ST32((R(14)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
L_631851:
    R(6) = LD64((R(1)+0x8ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x631855ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_6317aa;
L_63185a:
    R(2) = R(7);
    R(1) = (R(5)+0x67ull);
    R(4) -= 8; STS64(R(4), 0x631866ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xfffffffffffffff7ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x631872ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffe7ull);
    R(4) -= 8; STS64(R(4), 0x63187eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_63187e;
L_63187e:
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 16);
    R(1) = (R(5)+0xfffffffffffffff7ull);
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x631890ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_trap(c, 0x631890ull, "int3"); return;
}

void F_6318a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_6318a0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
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
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6318d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = R(7);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6318f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63190aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63191aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6319d2; }
    goto L_631925;
L_631925:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6319d2; }
    goto L_631930;
L_631930:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63195d; }
    goto L_63193c;
L_63193c:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63194e; }
    goto L_631941;
L_631941:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_631961;
L_63194e:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_631961;
L_63195d:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_631961;
L_631961:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6319ae; }
    goto L_631966;
L_631966:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63197f; }
    goto L_63196a;
L_63196a:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_631973; }
    goto L_63196f;
L_63196f:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_631977;
L_631973:
    R(1) = LD64((R(0)+0x10ull));
    goto L_631977;
L_631977:
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63197f;
L_63197f:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0xffffffffffffffc0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x110ull)); R(4) -= 8; STS64(R(4), 0x63198cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(11) = (R(4)+0x70ull);
    R(7) = LD64((R(11)+0x28ull));
    x0_ = XLD((R(0)), 16);
    XST((R(3)), x0_, 16);
    x1_ = XLD((R(0)+0x10ull), 8);
    XST((R(3)+0x10ull), x1_, 8);
    R(3) = LD64((R(11)+0x18ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
L_6319ae:
    R(2) = R(7);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x6319baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x6319c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x6319d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_6319d2;
L_6319d2:
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x6319e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0x6319e4ull, "int3"); return;
}

void F_6319f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_6319f0:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x631a1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x18ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x631a3aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x18ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x631a52ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x631a62ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_631b15; }
    goto L_631a6d;
L_631a6d:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_631b15; }
    goto L_631a78;
L_631a78:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_631aa5; }
    goto L_631a84;
L_631a84:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_631a96; }
    goto L_631a89;
L_631a89:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_631aa9;
L_631a96:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_631aa9;
L_631aa5:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_631aa9;
L_631aa9:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_631af1; }
    goto L_631aae;
L_631aae:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_631adf; }
    goto L_631ab2;
L_631ab2:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_631ad3; }
    goto L_631ab7;
L_631ab7:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = (uint32_t)(LD8((R(0)+0x6full)));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_631ad3:
    R(0) = LD64((R(1)+0x10ull));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_631adf;
L_631adf:
    R(0) = (uint32_t)(LD8((R(0)+0x6full)));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_631af1:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x631afdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x631b09ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x631b15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_631b15;
L_631b15:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x631b27ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x631b27ull, "int3"); return;
}

void F_631b30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_631b30:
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
    R(7) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x631b64ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(7);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x30ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x631b7full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x631b97ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x631ba7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_631ca8; }
    goto L_631bb2;
L_631bb2:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_631ca8; }
    goto L_631bbd;
L_631bbd:
    R(1) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_631bea; }
    goto L_631bc9;
L_631bc9:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_631bdb; }
    goto L_631bce;
L_631bce:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(3));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_631bee;
L_631bdb:
    R(3) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(3));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_631bee;
L_631bea:
    R(3) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_631bee;
L_631bee:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_631c84; }
    goto L_631bf7;
L_631bf7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_631c10; }
    goto L_631bfb;
L_631bfb:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_631c04; }
    goto L_631c00;
L_631c00:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_631c08;
L_631c04:
    R(3) = LD64((R(0)+0x10ull));
    goto L_631c08;
L_631c08:
    STS64((R(5)+0xffffffffffffffe8ull), R(3));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_631c10;
L_631c10:
    R(1) = LD64((R(3)+0x48ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    ST8((R(3)+0x6full), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_631c74; }
    goto L_631c22;
L_631c22:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0xffffffffffffffc0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xa8ull)); R(4) -= 8; STS64(R(4), 0x631c2full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc0ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    R(1) = LD64((R(3)+0x48ull));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(2));
    R(2) = (R(5)+0xffffffffffffffc0ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xa0ull)); R(4) -= 8; STS64(R(4), 0x631c63ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(1) = LD64((R(3)+0x48ull));
    R(2) = (R(5)+0xffffffffffffffc0ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xb0ull)); R(4) -= 8; STS64(R(4), 0x631c74ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    goto L_631c74;
L_631c74:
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
L_631c84:
    R(2) = R(7);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x631c90ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x631c9cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x631ca8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_631ca8;
L_631ca8:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x631cbaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x631cbaull, "int3"); return;
}

void F_631cc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_631cc0:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x631cefull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x18ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x631d0aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x18ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x631d22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x631d32ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_631de5; }
    goto L_631d3d;
L_631d3d:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_631de5; }
    goto L_631d48;
L_631d48:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_631d75; }
    goto L_631d54;
L_631d54:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_631d66; }
    goto L_631d59;
L_631d59:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_631d79;
L_631d66:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_631d79;
L_631d75:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_631d79;
L_631d79:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_631dc1; }
    goto L_631d7e;
L_631d7e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_631daf; }
    goto L_631d82;
L_631d82:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_631da3; }
    goto L_631d87;
L_631d87:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = (uint32_t)(LD8((R(0)+0x70ull)));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_631da3:
    R(0) = LD64((R(1)+0x10ull));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_631daf;
L_631daf:
    R(0) = (uint32_t)(LD8((R(0)+0x70ull)));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_631dc1:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x631dcdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x631dd9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x631de5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_631de5;
L_631de5:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x631df7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x631df7ull, "int3"); return;
}

void F_631e00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_631e00:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x631e37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x631e52ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x631e6aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x631e7aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_631f21; }
    goto L_631e85;
L_631e85:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_631f21; }
    goto L_631e90;
L_631e90:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_631ebd; }
    goto L_631e9c;
L_631e9c:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_631eae; }
    goto L_631ea1;
L_631ea1:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_631ec1;
L_631eae:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_631ec1;
L_631ebd:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_631ec1;
L_631ec1:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_631efd; }
    goto L_631ec6;
L_631ec6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_631edf; }
    goto L_631eca;
L_631eca:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_631ed3; }
    goto L_631ecf;
L_631ecf:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_631ed7;
L_631ed3:
    R(1) = LD64((R(0)+0x10ull));
    goto L_631ed7;
L_631ed7:
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_631edf;
L_631edf:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(4) -= 8; STS64(R(4), 0x631eeaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b6c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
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
L_631efd:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x631f09ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x631f15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x631f21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_631f21;
L_631f21:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x631f33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x631f33ull, "int3"); return;
}

void F_631f40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_631f40:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x631f6full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x18ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x631f8aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x18ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x631fa2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x631fb2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_632063; }
    goto L_631fbd;
L_631fbd:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_632063; }
    goto L_631fc8;
L_631fc8:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_631ff5; }
    goto L_631fd4;
L_631fd4:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_631fe6; }
    goto L_631fd9;
L_631fd9:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_631ff9;
L_631fe6:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_631ff9;
L_631ff5:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_631ff9;
L_631ff9:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63203f; }
    goto L_631ffe;
L_631ffe:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63202e; }
    goto L_632002;
L_632002:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_632022; }
    goto L_632007;
L_632007:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = (uint32_t)(LD32((R(0)+0x74ull)));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_632022:
    R(0) = LD64((R(1)+0x10ull));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63202e;
L_63202e:
    R(0) = (uint32_t)(LD32((R(0)+0x74ull)));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63203f:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63204bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x632057ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x632063ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_632063;
L_632063:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x632075ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x632075ull, "int3"); return;
}

void F_632080(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_632080:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(6) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6320b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(6);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x30ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6320ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6320e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6320f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_632206; }
    goto L_632101;
L_632101:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_632206; }
    goto L_63210c;
L_63210c:
    R(1) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_632139; }
    goto L_632118;
L_632118:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63212a; }
    goto L_63211d;
L_63211d:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63213d;
L_63212a:
    R(7) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63213d;
L_632139:
    R(7) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63213d;
L_63213d:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6321e2; }
    goto L_632146;
L_632146:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63215f; }
    goto L_63214a;
L_63214a:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_632153; }
    goto L_63214f;
L_63214f:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_632157;
L_632153:
    R(7) = LD64((R(0)+0x10ull));
    goto L_632157;
L_632157:
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63215f;
L_63215f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(7)+0x74ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6321d2; }
    goto L_632164;
L_632164:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    ST32((R(7)+0x74ull), (uint64_t)(uint32_t)R(3));
    if (CC_E(&F)) { goto L_6321aa; }
    goto L_632170;
L_632170:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x632178ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_63218b; }
    goto L_63217f;
L_63217f:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x63218bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63218b;
L_63218b:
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
    if (CC_AE(&F)) { goto L_6321aa; }
    goto L_63219f;
L_63219f:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x6321aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_6321aa;
L_6321aa:
    R(7) = LD64((R(7)+0x48ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6321d2; }
    goto L_6321b3;
L_6321b3:
    R(0) = LD64((R(7)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(7);
    R(3) = LD64((R(0)+0xa0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xa8ull)); R(4) -= 8; STS64(R(4), 0x6321caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(2) = R(0);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(3); R(4) -= 8; STS64(R(4), 0x6321d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    goto L_6321d2;
L_6321d2:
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
L_6321e2:
    R(2) = R(6);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x6321eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x6321faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x632206ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_632206;
L_632206:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x632218ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x632218ull, "int3"); return;
}

void F_632220(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_632220:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x632257ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(7);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x632272ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63228aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63229aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_632359; }
    goto L_6322a5;
L_6322a5:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_632359; }
    goto L_6322b0;
L_6322b0:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6322dd; }
    goto L_6322bc;
L_6322bc:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6322ce; }
    goto L_6322c1;
L_6322c1:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_6322e1;
L_6322ce:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_6322e1;
L_6322dd:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_6322e1;
L_6322e1:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_632335; }
    goto L_6322e6;
L_6322e6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63231d; }
    goto L_6322ea;
L_6322ea:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_632311; }
    goto L_6322ef;
L_6322ef:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = (uint32_t)(LD32((R(0)+0x7cull)));
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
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
L_632311:
    R(0) = LD64((R(1)+0x10ull));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63231d;
L_63231d:
    R(0) = (uint32_t)(LD32((R(0)+0x7cull)));
    R(7) = LDS64((R(4)+0x88ull));
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(3) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_632335:
    R(2) = R(7);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x632341ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63234dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x632359ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_632359;
L_632359:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63236bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63236bull, "int3"); return;
}

void F_632370(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_632370:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6323a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x30ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6323bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6323d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6323e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6324f9; }
    goto L_6323f2;
L_6323f2:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6324f9; }
    goto L_6323fd;
L_6323fd:
    R(1) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63242a; }
    goto L_632409;
L_632409:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63241b; }
    goto L_63240e;
L_63240e:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63242e;
L_63241b:
    R(7) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63242e;
L_63242a:
    R(7) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63242e;
L_63242e:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6324d5; }
    goto L_632437;
L_632437:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_632450; }
    goto L_63243b;
L_63243b:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_632444; }
    goto L_632440;
L_632440:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_632448;
L_632444:
    R(7) = LD64((R(0)+0x10ull));
    goto L_632448;
L_632448:
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_632450;
L_632450:
    R(0) = (uint32_t)(LD32((R(6))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x7cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6324c5; }
    goto L_632457;
L_632457:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    ST32((R(7)+0x7cull), (uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) { goto L_63249d; }
    goto L_632463;
L_632463:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63246bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_63247e; }
    goto L_632472;
L_632472:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x63247eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63247e;
L_63247e:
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
    if (CC_AE(&F)) { goto L_63249d; }
    goto L_632492;
L_632492:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63249dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63249d;
L_63249d:
    R(7) = LD64((R(7)+0x48ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6324c5; }
    goto L_6324a6;
L_6324a6:
    R(0) = LD64((R(7)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(7);
    R(3) = LD64((R(0)+0xa0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xa8ull)); R(4) -= 8; STS64(R(4), 0x6324bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(2) = R(0);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(3); R(4) -= 8; STS64(R(4), 0x6324c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    goto L_6324c5;
L_6324c5:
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
L_6324d5:
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x6324e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x6324edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x6324f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_6324f9;
L_6324f9:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63250bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63250bull, "int3"); return;
}

void F_632510(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_632510:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x632547ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(7);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x632562ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63257aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63258aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_632649; }
    goto L_632595;
L_632595:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_632649; }
    goto L_6325a0;
L_6325a0:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6325cd; }
    goto L_6325ac;
L_6325ac:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6325be; }
    goto L_6325b1;
L_6325b1:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_6325d1;
L_6325be:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_6325d1;
L_6325cd:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_6325d1;
L_6325d1:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_632625; }
    goto L_6325d6;
L_6325d6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63260d; }
    goto L_6325da;
L_6325da:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_632601; }
    goto L_6325df;
L_6325df:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = (uint32_t)(LD32((R(0)+0x78ull)));
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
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
L_632601:
    R(0) = LD64((R(1)+0x10ull));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63260d;
L_63260d:
    R(0) = (uint32_t)(LD32((R(0)+0x78ull)));
    R(7) = LDS64((R(4)+0x88ull));
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(3) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_632625:
    R(2) = R(7);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x632631ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63263dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x632649ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_632649;
L_632649:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63265bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63265bull, "int3"); return;
}

void F_632660(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_632660:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x632694ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x30ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6326afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6326c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6326d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6327e9; }
    goto L_6326e2;
L_6326e2:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6327e9; }
    goto L_6326ed;
L_6326ed:
    R(1) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63271a; }
    goto L_6326f9;
L_6326f9:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63270b; }
    goto L_6326fe;
L_6326fe:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63271e;
L_63270b:
    R(7) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63271e;
L_63271a:
    R(7) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63271e;
L_63271e:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6327c5; }
    goto L_632727;
L_632727:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_632740; }
    goto L_63272b;
L_63272b:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_632734; }
    goto L_632730;
L_632730:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_632738;
L_632734:
    R(7) = LD64((R(0)+0x10ull));
    goto L_632738;
L_632738:
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_632740;
L_632740:
    R(0) = (uint32_t)(LD32((R(6))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x78ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6327b5; }
    goto L_632747;
L_632747:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    ST32((R(7)+0x78ull), (uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) { goto L_63278d; }
    goto L_632753;
L_632753:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63275bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_63276e; }
    goto L_632762;
L_632762:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x63276eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63276e;
L_63276e:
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
    if (CC_AE(&F)) { goto L_63278d; }
    goto L_632782;
L_632782:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63278dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63278d;
L_63278d:
    R(7) = LD64((R(7)+0x48ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6327b5; }
    goto L_632796;
L_632796:
    R(0) = LD64((R(7)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(7);
    R(3) = LD64((R(0)+0xa0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xa8ull)); R(4) -= 8; STS64(R(4), 0x6327adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(2) = R(0);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(3); R(4) -= 8; STS64(R(4), 0x6327b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    goto L_6327b5;
L_6327b5:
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
L_6327c5:
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x6327d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x6327ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x6327e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_6327e9;
L_6327e9:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x6327fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x6327fbull, "int3"); return;
}

void F_632800(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_632800:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    R(6) = R(1);
    x_XORPS(&x0_, x0_);
    R(2) = (R(5)+0xffffffffffffffc8ull);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffa8ull), x0_, 16);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffc8ull), R(7));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63282full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    STS8((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint8_t)R(7));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffe0ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63284aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(6);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    R(2) = (R(5)+0x38ull);
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(7));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x632861ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x38ull));
    R(2) = (R(5)+0x28ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x28ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x632875ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffc8ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x632885ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    R(2) = (R(5)+0x40ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x632894ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x40ull));
    R(2) = (R(5)+0x30ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x30ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6328a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6328b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffa8ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63295d; }
    goto L_6328c2;
L_6328c2:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb0ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63295d; }
    goto L_6328cc;
L_6328cc:
    R(2) = (uint32_t)(LDS8((R(5)+0xffffffffffffffd8ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffc8ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6328ee; }
    goto L_6328d8;
L_6328d8:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6328e3; }
    goto L_6328df;
L_6328df:
    R(1) = LD64((R(0)+0x10ull));
    goto L_6328e3;
L_6328e3:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(1));
    STS8((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint8_t)R(2));
    goto L_6328f2;
L_6328ee:
    R(1) = LDS64((R(5)+0xffffffffffffffd0ull));
    goto L_6328f2;
L_6328f2:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_632939; }
    goto L_6328f7;
L_6328f7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63290f; }
    goto L_6328fb;
L_6328fb:
    R(1) = R(7);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_632907; }
    goto L_632903;
L_632903:
    R(1) = LD64((R(0)+0x10ull));
    goto L_632907;
L_632907:
    STS64((R(5)+0xffffffffffffffd0ull), R(1));
    STS8((R(5)+0xffffffffffffffd8ull), 0x1ull);
    goto L_63290f;
L_63290f:
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_632924; }
    goto L_632918;
L_632918:
    R(2) = LD64((R(0)+0x10ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_632924; }
    goto L_632921;
L_632921:
    R(7) = (uint32_t)(LD32((R(2)+0x8ull)));
    goto L_632924;
L_632924:
    R(2) = (R(5)+0x28ull);
    STS32((R(5)+0x28ull), (uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x632930ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b6c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_632939:
    R(2) = R(6);
    R(1) = (R(5)+0x28ull);
    R(4) -= 8; STS64(R(4), 0x632945ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffb8ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x632951ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffa8ull);
    R(4) -= 8; STS64(R(4), 0x63295dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63295d;
L_63295d:
    x0_ = XLDS((R(5)+0xffffffffffffffa8ull), 16);
    R(1) = (R(5)+0xffffffffffffffb8ull);
    XSTS((R(5)+0xffffffffffffffb8ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63296full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63296full, "int3"); return;
}

void F_632970(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14]; XMM x0_ = c->x[0];
L_632970:
    STS64((R(4)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffe0ull), R(14));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6329a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(7);
    STS64((R(5)+0xffffffffffffffe8ull), R(14));
    R(2) = (R(5)+0x28ull);
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(14));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6329b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x28ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), R(14));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6329ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6329dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_632b5a; }
    goto L_6329e6;
L_6329e6:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_632b5a; }
    goto L_6329f0;
L_6329f0:
    R(1) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_632a13; }
    goto L_6329fc;
L_6329fc:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_632a08; }
    goto L_632a04;
L_632a04:
    R(3) = LD64((R(0)+0x10ull));
    goto L_632a08;
L_632a08:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(3));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_632a17;
L_632a13:
    R(3) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_632a17;
L_632a17:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_632b36; }
    goto L_632a20;
L_632a20:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_632a38; }
    goto L_632a24;
L_632a24:
    R(3) = R(14);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_632a30; }
    goto L_632a2c;
L_632a2c:
    R(3) = LD64((R(0)+0x10ull));
    goto L_632a30;
L_632a30:
    STS64((R(5)+0xffffffffffffffe8ull), R(3));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_632a38;
L_632a38:
    R(1) = (R(3)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x632a41ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_602540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = R(0);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x632a4cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_b85870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = (R(5)+0x20ull);
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_632b0e; }
    goto L_632a5c;
L_632a5c:
    R(1) = (uint32_t)(LD32((R(0)+0x8ull)));
    STS32((R(5)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x632a6aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_b6c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(3) = (uint32_t)(LD32((R(7)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_632b1a; }
    goto L_632a75;
L_632a75:
    STS64((R(4)+0x90ull), R(6));
    R(6) = LD64(0x21cbbc0ull);
    STS32((R(5)+0x20ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_632ada; }
    goto L_632a8c;
L_632a8c:
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    R(2) = (R(5)+0x20ull);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = R(6);
    R(7) = (R(0)+R(0)*2);
    { uint64_t a_ = R(7), b_ = LD64((R(6))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x632aa6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_604890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_632abe; }
    goto L_632aae;
L_632aae:
    goto L_632ab0;
L_632ab0:
    { uint64_t a_ = LD32((R(2))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_632abe; }
    goto L_632ab5;
L_632ab5:
    { uint64_t a_ = R(2), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; rt_loop_tick(c, 0x632abcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; x0_ = c->x[0];  } goto L_632ab0; }
    goto L_632abe;
L_632abe:
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = LD64((R(6))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_632ada; }
    goto L_632ad1;
L_632ad1:
    R(0) = LD64((R(2)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_632ae1; }
    goto L_632ada;
L_632ada:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x632ae1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_81e1c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_632ae1;
L_632ae1:
    R(6) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_632b1a; }
    goto L_632aee;
L_632aee:
    R(2) = R(0);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x632afaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_c20ec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(0) = LD64((R(0)));
    R(3) = LDS64((R(4)+0x98ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; return;
L_632b0e:
    R(1) = R(3);
    STS32((R(5)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x632b1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_b6c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_632b1a;
L_632b1a:
    R(3) = LDS64((R(4)+0x98ull));
    R(0) = (R(5)+0x20ull);
    STS64((R(5)+0x20ull), R(14));
    R(0) = LD64((R(0)));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; return;
L_632b36:
    R(2) = R(7);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x632b42ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x632b4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x632b5aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_632b5a;
L_632b5a:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x632b6cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; rt_trap(c, 0x632b6cull, "int3"); return;
}

void F_632b70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6];
L_632b70:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(7) = R(1);
    ST64((R(5)+0xffffffffffffffdfull), 0x0ull);
    x_XORPS(&x0_, x0_);
    R(2) = (R(5)+0xffffffffffffffdfull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0xffffffffffffffbfull), x0_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = R(9);
    x6_ = x2_;
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x632bb9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = R(7);
    ST64((R(5)+0xffffffffffffffe7ull), 0x0ull);
    R(2) = (R(5)+0x77ull);
    ST8((R(5)+0xffffffffffffffefull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x632bd4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = LD64((R(5)+0x77ull));
    R(2) = (R(5)+0x5full);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0x5full), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x632becull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = LD64((R(5)+0x5full));
    R(2) = (R(5)+0xffffffffffffffdfull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x632bfcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffbfull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_632d17; }
    goto L_632c07;
L_632c07:
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffc7ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_632d17; }
    goto L_632c12;
L_632c12:
    R(1) = (uint32_t)(LD8((R(5)+0xffffffffffffffefull)));
    R(0) = LD64((R(5)+0xffffffffffffffdfull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_632c3f; }
    goto L_632c1e;
L_632c1e:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_632c30; }
    goto L_632c23;
L_632c23:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    ST64((R(5)+0xffffffffffffffe7ull), R(3));
    ST8((R(5)+0xffffffffffffffefull), (uint64_t)(uint8_t)R(1));
    goto L_632c43;
L_632c30:
    R(3) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    ST64((R(5)+0xffffffffffffffe7ull), R(3));
    ST8((R(5)+0xffffffffffffffefull), (uint64_t)(uint8_t)R(1));
    goto L_632c43;
L_632c3f:
    R(3) = LD64((R(5)+0xffffffffffffffe7ull));
    goto L_632c43;
L_632c43:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_632cf3; }
    goto L_632c4c;
L_632c4c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_632c65; }
    goto L_632c50;
L_632c50:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_632c59; }
    goto L_632c55;
L_632c55:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_632c5d;
L_632c59:
    R(3) = LD64((R(0)+0x10ull));
    goto L_632c5d;
L_632c5d:
    ST64((R(5)+0xffffffffffffffe7ull), R(3));
    ST8((R(5)+0xffffffffffffffefull), 0x1ull);
    goto L_632c65;
L_632c65:
    { uint64_t a_ = LD64((R(3)+0x48ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_632c70; }
    goto L_632c6c;
L_632c6c:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_632cb1;
L_632c70:
    R(0) = LD64(0x2163c08ull);
    { uint64_t a_ = LD8((R(0)+0xb1ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_632c85; }
    goto L_632c80;
L_632c80:
    R(4) -= 8; STS64(R(4), 0x632c85ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_b8c3c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_632c85;
L_632c85:
    R(1) = LD64((R(3)+0x48ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x632c8cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_632c6c; }
    goto L_632c8e;
L_632c8e:
    R(0) = (uint32_t)(LD16(0x21a64ccull));
    R(9) = (R(5)+0x5full);
    ST16((R(5)+0x5full), (uint64_t)(uint16_t)R(0));
    x2_ = x6_;
    R(0) = (R(5)+0xfffffffffffffff7ull);
    R(2) = R(14);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x632cb1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_b6c3d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_632cb1;
L_632cb1:
    R(1) = LD64((R(5)+0x7full));
    R(11) = (R(4)+0xb0ull);
    x0_ = XLD((R(5)+0xfffffffffffffff7ull), 16);
    R(3) = LD64((R(11)+0x28ull));
    x1_ = XLD((R(5)+0x7ull), 16);
    ST8((R(6)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x1full)));
    R(6) = LD64((R(11)+0x30ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(5)+0x17ull), 8);
    XST((R(1)+0x10ull), x1_, 16);
    XST((R(1)+0x20ull), x0_, 8);
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; return;
L_632cf3:
    R(2) = R(7);
    R(1) = (R(5)+0x5full);
    R(4) -= 8; STS64(R(4), 0x632cffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (R(5)+0xffffffffffffffcfull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x632d0bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffbfull);
    R(4) -= 8; STS64(R(4), 0x632d17ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_632d17;
L_632d17:
    x0_ = XLD((R(5)+0xffffffffffffffbfull), 16);
    R(1) = (R(5)+0xffffffffffffffcfull);
    XST((R(5)+0xffffffffffffffcfull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x632d29ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_trap(c, 0x632d29ull, "int3"); return;
}

void F_632d30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_632d30:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = R(8);
    R(12) = R(2);
    R(14) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffe0ull), R(7));
    R(6) = R(9);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x632d72ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = R(14);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    R(2) = (R(5)+0x48ull);
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(7));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x632d89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = LDS64((R(5)+0x48ull));
    R(2) = (R(5)+0x30ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x30ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x632d9dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x632dadull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd0ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_632f2b; }
    goto L_632db7;
L_632db7:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd8ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_632f2b; }
    goto L_632dc1;
L_632dc1:
    R(1) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_632de3; }
    goto L_632dcd;
L_632dcd:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_632dd8; }
    goto L_632dd4;
L_632dd4:
    R(3) = LD64((R(0)+0x10ull));
    goto L_632dd8;
L_632dd8:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(3));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_632de7;
L_632de3:
    R(3) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_632de7;
L_632de7:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_632f07; }
    goto L_632df0;
L_632df0:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_632e08; }
    goto L_632df4;
L_632df4:
    R(3) = R(7);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_632e00; }
    goto L_632dfc;
L_632dfc:
    R(3) = LD64((R(0)+0x10ull));
    goto L_632e00;
L_632e00:
    STS64((R(5)+0xffffffffffffffe8ull), R(3));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_632e08;
L_632e08:
    ST32((R(6)), 0x7f800000ull);
    R(0) = LD64(0x2163c08ull);
    { uint64_t a_ = LD8((R(0)+0xb1ull)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_632e23; }
    goto L_632e1e;
L_632e1e:
    R(4) -= 8; STS64(R(4), 0x632e23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_b8c3c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_632e23;
L_632e23:
    R(2) = LD64((R(3)+0x48ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_632e60; }
    goto L_632e2c;
L_632e2c:
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x632e35ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_b673e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(9) = R(6);
    R(2) = (R(5)+0xffffffffffffffb0ull);
    R(8) = R(15);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x632e47ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_907d70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_632e47;
L_632e47:
    R(11) = (R(4)+0x70ull);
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
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_632e60:
    R(0) = LD64((R(3)+0x30ull));
    R(2) = LD64((R(0)+0x40ull));
    R(1) = LD64((R(0)+0x30ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(0)+0x30ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_632ea9; }
    goto L_632e79;
L_632e79:
    R(8) = (uint32_t)(LD32(0x20c3404ull));
    R(9) = (uint32_t)(LD32(0x20c3400ull));
    goto L_632e90;
L_632e90:
    R(0) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_632ea5; }
    goto L_632e9a;
L_632e9a:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x632ea1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_632e90; }
    goto L_632ea3;
L_632ea3:
    goto L_632ea9;
L_632ea5:
    R(7) = LD64((R(1)+0x8ull));
    goto L_632ea9;
L_632ea9:
    R(2) = (R(5)+0xffffffffffffffb0ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x632eb5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_b24000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x0_ = XLD((R(0)), 8);
    XST((R(15)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(15)+0x8ull), (uint64_t)(uint32_t)R(0));
    x2_ = XLD((R(12)), 4);
    x_SUBSS(&x2_, XLD((R(15)), 4));
    x0_ = XLD((R(12)+0x4ull), 4);
    x_SUBSS(&x0_, XLD((R(15)+0x4ull), 4));
    x1_ = XLD((R(12)+0x8ull), 4);
    x_SUBSS(&x1_, XLD((R(15)+0x8ull), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    XST((R(6)), x2_, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x632f02ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_632e47;
L_632f07:
    R(2) = R(14);
    R(1) = (R(5)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x632f13ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x632f1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x632f2bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_632f2b;
L_632f2b:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x632f3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_trap(c, 0x632f3dull, "int3"); return;
}

void F_632f40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_632f40:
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
    R(7) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x632f74ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    R(8) = R(7);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x30ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x632f8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x632fa7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x632fb7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_633109; }
    goto L_632fc2;
L_632fc2:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_633109; }
    goto L_632fcd;
L_632fcd:
    R(1) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_632ffa; }
    goto L_632fd9;
L_632fd9:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_632feb; }
    goto L_632fde;
L_632fde:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(3));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_632ffe;
L_632feb:
    R(3) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(3));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_632ffe;
L_632ffa:
    R(3) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_632ffe;
L_632ffe:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6330e5; }
    goto L_633007;
L_633007:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_633020; }
    goto L_63300b;
L_63300b:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_633014; }
    goto L_633010;
L_633010:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_633018;
L_633014:
    R(3) = LD64((R(0)+0x10ull));
    goto L_633018;
L_633018:
    STS64((R(5)+0xffffffffffffffe8ull), R(3));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_633020;
L_633020:
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x63302cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = LD64(0x2163bf8ull);
    x4_ = XLD((R(0)+0xa8ull), 4);
    R(0) = LD64(0x2163c08ull);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(0)+0x34ull), 4));
    R(0) = (uint32_t)(LD32((R(3)+0xccull)));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    x_ADDSS(&x1_, XLD((R(3)+0xb0ull), 4));
    XST((R(3)+0xb0ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_633093; }
    goto L_633067;
L_633067:
    x2_ = XLD((R(6)), 4);
    x3_ = XLD((R(6)+0x8ull), 4);
    x0_ = x2_;
    x_UNPCKLPS(&x0_, x1_);
    XSTS((R(5)+0xffffffffffffffc8ull), x3_, 4);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc8ull)));
    XST((R(3)+0xc0ull), x0_, 8);
    ST32((R(3)+0xc8ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    goto L_6330a3;
L_633093:
    x2_ = XLD((R(3)+0xc0ull), 4);
    x3_ = XLD((R(3)+0xc8ull), 4);
    goto L_6330a3;
L_6330a3:
    x_MULSS(&x2_, x4_);
    R(2) = (R(5)+0xffffffffffffffc0ull);
    R(1) = R(3);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x3_, x4_);
    XSTS((R(5)+0xffffffffffffffc0ull), x2_, 4);
    XSTS((R(5)+0xffffffffffffffc4ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffc8ull), x3_, 4);
    R(4) -= 8; STS64(R(4), 0x6330caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_b68080(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (uint32_t)(LD32((R(3)+0xccull)));
    R(3) = LDS64((R(4)+0x88ull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
L_6330e5:
    R(2) = R(7);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x6330f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x6330fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x633109ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_633109;
L_633109:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63311bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_trap(c, 0x63311bull, "int3"); return;
}

void F_633120(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_633120:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x633157ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x633172ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63318aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63319aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63323e; }
    goto L_6331a5;
L_6331a5:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63323e; }
    goto L_6331b0;
L_6331b0:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6331dd; }
    goto L_6331bc;
L_6331bc:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6331ce; }
    goto L_6331c1;
L_6331c1:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_6331e1;
L_6331ce:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_6331e1;
L_6331dd:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_6331e1;
L_6331e1:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63321a; }
    goto L_6331e6;
L_6331e6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6331ff; }
    goto L_6331ea;
L_6331ea:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6331f3; }
    goto L_6331ef;
L_6331ef:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_6331f7;
L_6331f3:
    R(1) = LD64((R(0)+0x10ull));
    goto L_6331f7;
L_6331f7:
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_6331ff;
L_6331ff:
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x633207ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b68080(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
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
L_63321a:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x633226ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x633232ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63323eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63323e;
L_63323e:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x633250ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x633250ull, "int3"); return;
}

void F_633260(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_633260:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x633297ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = R(7);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6332b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6332caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6332daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6333a0; }
    goto L_6332e5;
L_6332e5:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6333a0; }
    goto L_6332f0;
L_6332f0:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63331d; }
    goto L_6332fc;
L_6332fc:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63330e; }
    goto L_633301;
L_633301:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_633321;
L_63330e:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_633321;
L_63331d:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_633321;
L_633321:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63337c; }
    goto L_633326;
L_633326:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63333f; }
    goto L_63332a;
L_63332a:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_633333; }
    goto L_63332f;
L_63332f:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_633337;
L_633333:
    R(0) = LD64((R(1)+0x10ull));
    goto L_633337;
L_633337:
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63333f;
L_63333f:
    x2_ = XLD((R(0)+0xb8ull), 4);
    x1_ = XLD((R(0)+0xb4ull), 4);
    x0_ = XLD((R(0)+0xbcull), 4);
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
L_63337c:
    R(2) = R(7);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x633388ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x633394ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x6333a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_6333a0;
L_6333a0:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x6333b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_trap(c, 0x6333b2ull, "int3"); return;
}

void F_6333c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_6333c0:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6333efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x18ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63340aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x18ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x633422ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x633432ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6334d4; }
    goto L_63343d;
L_63343d:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6334d4; }
    goto L_633448;
L_633448:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_633475; }
    goto L_633454;
L_633454:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_633466; }
    goto L_633459;
L_633459:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_633479;
L_633466:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_633479;
L_633475:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_633479;
L_633479:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6334b0; }
    goto L_63347e;
L_63347e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_633497; }
    goto L_633482;
L_633482:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63348b; }
    goto L_633487;
L_633487:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63348f;
L_63348b:
    R(0) = LD64((R(1)+0x10ull));
    goto L_63348f;
L_63348f:
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_633497;
L_633497:
    R(0) = (uint32_t)(LD32((R(0)+0xccull)));
    R(3) = LDS64((R(4)+0x80ull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_6334b0:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x6334bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x6334c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x6334d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_6334d4;
L_6334d4:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x6334e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x6334e6ull, "int3"); return;
}

void F_6334f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_6334f0:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63351full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x18ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63353aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x18ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x633552ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x633562ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_633601; }
    goto L_63356d;
L_63356d:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_633601; }
    goto L_633578;
L_633578:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6335a5; }
    goto L_633584;
L_633584:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_633596; }
    goto L_633589;
L_633589:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_6335a9;
L_633596:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_6335a9;
L_6335a5:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_6335a9;
L_6335a9:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6335dd; }
    goto L_6335ae;
L_6335ae:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6335c7; }
    goto L_6335b2;
L_6335b2:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6335bb; }
    goto L_6335b7;
L_6335b7:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_6335bf;
L_6335bb:
    R(0) = LD64((R(1)+0x10ull));
    goto L_6335bf;
L_6335bf:
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_6335c7;
L_6335c7:
    x0_ = XLD((R(0)+0x9cull), 4);
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_6335dd:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x6335e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x6335f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x633601ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_633601;
L_633601:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x633613ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x633613ull, "int3"); return;
}

void F_633620(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_633620:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x633657ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x633672ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63368aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63369aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63373e; }
    goto L_6336a5;
L_6336a5:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63373e; }
    goto L_6336b0;
L_6336b0:
    R(2) = (uint32_t)(LDS8((R(5)+0xffffffffffffffe0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6336dd; }
    goto L_6336bc;
L_6336bc:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6336ce; }
    goto L_6336c1;
L_6336c1:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(1));
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(2));
    goto L_6336e1;
L_6336ce:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(1));
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(2));
    goto L_6336e1;
L_6336dd:
    R(1) = LDS64((R(5)+0xffffffffffffffd8ull));
    goto L_6336e1;
L_6336e1:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63371a; }
    goto L_6336e6;
L_6336e6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6336ff; }
    goto L_6336ea;
L_6336ea:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6336f3; }
    goto L_6336ef;
L_6336ef:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_6336f7;
L_6336f3:
    R(1) = LD64((R(0)+0x10ull));
    goto L_6336f7;
L_6336f7:
    STS64((R(5)+0xffffffffffffffd8ull), R(1));
    STS8((R(5)+0xffffffffffffffe0ull), 0x1ull);
    goto L_6336ff;
L_6336ff:
    x1_ = x6_;
    R(4) -= 8; STS64(R(4), 0x633707ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_b68f20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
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
L_63371a:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x633726ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x633732ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x63373eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_63373e;
L_63373e:
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x633750ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_trap(c, 0x633750ull, "int3"); return;
}

void F_633760(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_633760:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63378full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x18ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6337aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x18ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6337c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6337d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_633871; }
    goto L_6337dd;
L_6337dd:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_633871; }
    goto L_6337e8;
L_6337e8:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_633815; }
    goto L_6337f4;
L_6337f4:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_633806; }
    goto L_6337f9;
L_6337f9:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_633819;
L_633806:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_633819;
L_633815:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_633819;
L_633819:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63384d; }
    goto L_63381e;
L_63381e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_633837; }
    goto L_633822;
L_633822:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63382b; }
    goto L_633827;
L_633827:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63382f;
L_63382b:
    R(0) = LD64((R(1)+0x10ull));
    goto L_63382f;
L_63382f:
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_633837;
L_633837:
    x0_ = XLD((R(0)+0x98ull), 4);
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63384d:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x633859ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x633865ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x633871ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_633871;
L_633871:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x633883ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x633883ull, "int3"); return;
}

void F_633890(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_633890:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6338c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6338e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6338faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63390aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6339ae; }
    goto L_633915;
L_633915:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6339ae; }
    goto L_633920;
L_633920:
    R(2) = (uint32_t)(LDS8((R(5)+0xffffffffffffffe0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63394d; }
    goto L_63392c;
L_63392c:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63393e; }
    goto L_633931;
L_633931:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(1));
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(2));
    goto L_633951;
L_63393e:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(1));
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(2));
    goto L_633951;
L_63394d:
    R(1) = LDS64((R(5)+0xffffffffffffffd8ull));
    goto L_633951;
L_633951:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63398a; }
    goto L_633956;
L_633956:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63396f; }
    goto L_63395a;
L_63395a:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_633963; }
    goto L_63395f;
L_63395f:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_633967;
L_633963:
    R(1) = LD64((R(0)+0x10ull));
    goto L_633967;
L_633967:
    STS64((R(5)+0xffffffffffffffd8ull), R(1));
    STS8((R(5)+0xffffffffffffffe0ull), 0x1ull);
    goto L_63396f;
L_63396f:
    x1_ = x6_;
    R(4) -= 8; STS64(R(4), 0x633977ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_b69000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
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
L_63398a:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x633996ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x6339a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x6339aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_6339ae;
L_6339ae:
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x6339c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_trap(c, 0x6339c0ull, "int3"); return;
}

void F_6339d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_6339d0:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x633a07ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = R(7);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x633a22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x633a3aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x633a4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_633b10; }
    goto L_633a55;
L_633a55:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_633b10; }
    goto L_633a60;
L_633a60:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_633a8d; }
    goto L_633a6c;
L_633a6c:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_633a7e; }
    goto L_633a71;
L_633a71:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_633a91;
L_633a7e:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_633a91;
L_633a8d:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_633a91;
L_633a91:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_633aec; }
    goto L_633a96;
L_633a96:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_633aaf; }
    goto L_633a9a;
L_633a9a:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_633aa3; }
    goto L_633a9f;
L_633a9f:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_633aa7;
L_633aa3:
    R(0) = LD64((R(1)+0x10ull));
    goto L_633aa7;
L_633aa7:
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_633aaf;
L_633aaf:
    x2_ = XLD((R(0)+0xa4ull), 4);
    x1_ = XLD((R(0)+0xa0ull), 4);
    x0_ = XLD((R(0)+0xa8ull), 4);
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
L_633aec:
    R(2) = R(7);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x633af8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x633b04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x633b10ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_633b10;
L_633b10:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x633b22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_trap(c, 0x633b22ull, "int3"); return;
}

void F_633b30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_633b30:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    R(6) = R(1);
    x_XORPS(&x0_, x0_);
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffd0ull), R(14));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x633b62ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = R(6);
    STS64((R(5)+0xffffffffffffffd8ull), R(14));
    R(2) = (R(5)+0x40ull);
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(14));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x633b79ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x40ull));
    R(2) = (R(5)+0x30ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x30ull), R(14));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x633b8dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x633b9dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_633d60; }
    goto L_633ba7;
L_633ba7:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_633d60; }
    goto L_633bb1;
L_633bb1:
    R(1) = (uint32_t)(LDS8((R(5)+0xffffffffffffffe0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_633bd4; }
    goto L_633bbd;
L_633bbd:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_633bc9; }
    goto L_633bc5;
L_633bc5:
    R(7) = LD64((R(0)+0x10ull));
    goto L_633bc9;
L_633bc9:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(1));
    goto L_633bd8;
L_633bd4:
    R(7) = LDS64((R(5)+0xffffffffffffffd8ull));
    goto L_633bd8;
L_633bd8:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_633d3c; }
    goto L_633be1;
L_633be1:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_633bf9; }
    goto L_633be5;
L_633be5:
    R(7) = R(14);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_633bf1; }
    goto L_633bed;
L_633bed:
    R(7) = LD64((R(0)+0x10ull));
    goto L_633bf1;
L_633bf1:
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    STS8((R(5)+0xffffffffffffffe0ull), 0x1ull);
    goto L_633bf9;
L_633bf9:
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x633c05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(3)), 8);
    R(6) = (R(7)+0xa0ull);
    XST((R(6)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    ST32((R(6)+0x8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(3)), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)), 4)).f[0]);
    if (CC_P(&F)) { goto L_633c3f; }
    goto L_633c23;
L_633c23:
    if (CC_NE(&F)) { goto L_633c3f; }
    goto L_633c25;
L_633c25:
    x0_ = XLD((R(3)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+0x4ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_633c3f; }
    goto L_633c30;
L_633c30:
    if (CC_NE(&F)) { goto L_633c3f; }
    goto L_633c32;
L_633c32:
    x0_ = XLD((R(3)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+0x8ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_633c3f; }
    goto L_633c3d;
L_633c3d:
    if (CC_E(&F)) { goto L_633c82; }
    goto L_633c3f;
L_633c3f:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_633c82; }
    goto L_633c48;
L_633c48:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x633c50ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_633c63; }
    goto L_633c57;
L_633c57:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x633c63ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_633c63;
L_633c63:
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
    if (CC_AE(&F)) { goto L_633c82; }
    goto L_633c77;
L_633c77:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x633c82ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_633c82;
L_633c82:
    R(3) = LD64((R(7)+0x80ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_633d31; }
    goto L_633c92;
L_633c92:
    R(0) = LD64((R(3)));
    STS64((R(4)+0xa8ull), R(15));
    R(15) = LD64((R(0)+0x18ull));
    R(0) = LD64((R(7)+0x30ull));
    R(2) = LD64((R(0)+0x40ull));
    R(1) = LD64((R(0)+0x30ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(0)+0x30ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_633ce9; }
    goto L_633cba;
L_633cba:
    R(8) = (uint32_t)(LD32(0x20c3404ull));
    R(9) = (uint32_t)(LD32(0x20c3400ull));
    goto L_633cd0;
L_633cd0:
    R(0) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_633ce5; }
    goto L_633cda;
L_633cda:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x633ce1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_633cd0; }
    goto L_633ce3;
L_633ce3:
    goto L_633ce9;
L_633ce5:
    R(14) = LD64((R(1)+0x8ull));
    goto L_633ce9;
L_633ce9:
    R(8) = R(6);
    R(2) = (R(5)+0xffffffffffffffb0ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x633cf8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_b24d10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 4);
    R(2) = (R(5)+0xffffffffffffffe8ull);
    x1_ = XLDS((R(5)+0xffffffffffffffb4ull), 4);
    R(1) = R(3);
    x_CVTPS2PD(&x0_, x0_);
    x_CVTPS2PD(&x1_, x1_);
    XSTS((R(5)+0xffffffffffffffe8ull), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffb8ull), 4);
    x_CVTPS2PD(&x0_, x0_);
    XSTS((R(5)+0xfffffffffffffff0ull), x1_, 8);
    XSTS((R(5)+0xfffffffffffffff8ull), x0_, 8);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(15); R(4) -= 8; STS64(R(4), 0x633d29ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(15) = LDS64((R(4)+0xa8ull));
    goto L_633d31;
L_633d31:
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
L_633d3c:
    R(2) = R(6);
    R(1) = (R(5)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x633d48ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x633d54ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x633d60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_633d60;
L_633d60:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x633d72ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0x633d72ull, "int3"); return;
}

void F_633d80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_633d80:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x633dafull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x18ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x633dcaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x18ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x633de2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x633df2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_633e91; }
    goto L_633dfd;
L_633dfd:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_633e91; }
    goto L_633e08;
L_633e08:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_633e35; }
    goto L_633e14;
L_633e14:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_633e26; }
    goto L_633e19;
L_633e19:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_633e39;
L_633e26:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_633e39;
L_633e35:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_633e39;
L_633e39:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_633e6d; }
    goto L_633e3e;
L_633e3e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_633e57; }
    goto L_633e42;
L_633e42:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_633e4b; }
    goto L_633e47;
L_633e47:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_633e4f;
L_633e4b:
    R(0) = LD64((R(1)+0x10ull));
    goto L_633e4f;
L_633e4f:
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_633e57;
L_633e57:
    x0_ = XLD((R(0)+0x90ull), 4);
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_633e6d:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x633e79ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x633e85ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x633e91ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_633e91;
L_633e91:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x633ea3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x633ea3ull, "int3"); return;
}

void F_633eb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_633eb0:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x633eecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x633f07ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x633f1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x633f2full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63404d; }
    goto L_633f3a;
L_633f3a:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63404d; }
    goto L_633f45;
L_633f45:
    R(1) = (uint32_t)(LDS8((R(5)+0xffffffffffffffe0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_633f72; }
    goto L_633f51;
L_633f51:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_633f63; }
    goto L_633f56;
L_633f56:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(1));
    goto L_633f76;
L_633f63:
    R(7) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(1));
    goto L_633f76;
L_633f72:
    R(7) = LDS64((R(5)+0xffffffffffffffd8ull));
    goto L_633f76;
L_633f76:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_634029; }
    goto L_633f7f;
L_633f7f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_633f98; }
    goto L_633f83;
L_633f83:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_633f8c; }
    goto L_633f88;
L_633f88:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_633f90;
L_633f8c:
    R(7) = LD64((R(0)+0x10ull));
    goto L_633f90;
L_633f90:
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    STS8((R(5)+0xffffffffffffffe0ull), 0x1ull);
    goto L_633f98;
L_633f98:
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x633fa4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    rt_ucomi(&F, x6_.f[0], (XLD((R(7)+0x90ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_633faf; }
    goto L_633fad;
L_633fad:
    if (CC_E(&F)) { goto L_633ff2; }
    goto L_633faf;
L_633faf:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_633ff2; }
    goto L_633fb8;
L_633fb8:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x633fc0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_633fd3; }
    goto L_633fc7;
L_633fc7:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x633fd3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_633fd3;
L_633fd3:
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
    if (CC_AE(&F)) { goto L_633ff2; }
    goto L_633fe7;
L_633fe7:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x633ff2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_633ff2;
L_633ff2:
    { uint64_t a_ = LD64((R(7)+0x80ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    XST((R(7)+0x90ull), x6_, 4);
    if (CC_E(&F)) { goto L_634012; }
    goto L_634004;
L_634004:
    R(0) = LD64((R(7)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x120ull)); R(4) -= 8; STS64(R(4), 0x634012ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_634012;
L_634012:
    x6_ = XLDS((R(4)+0x60ull), 16);
    R(11) = (R(4)+0x70ull);
    R(3) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; return;
L_634029:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x634035ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x634041ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x63404dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_63404d;
L_63404d:
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63405full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; rt_trap(c, 0x63405full, "int3"); return;
}

void F_634060(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_634060:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63408full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x18ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6340aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x18ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6340c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6340d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634171; }
    goto L_6340dd;
L_6340dd:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634171; }
    goto L_6340e8;
L_6340e8:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634115; }
    goto L_6340f4;
L_6340f4:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634106; }
    goto L_6340f9;
L_6340f9:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_634119;
L_634106:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_634119;
L_634115:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_634119;
L_634119:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63414d; }
    goto L_63411e;
L_63411e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634137; }
    goto L_634122;
L_634122:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63412b; }
    goto L_634127;
L_634127:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63412f;
L_63412b:
    R(0) = LD64((R(1)+0x10ull));
    goto L_63412f;
L_63412f:
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_634137;
L_634137:
    x0_ = XLD((R(0)+0x94ull), 4);
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63414d:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x634159ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x634165ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x634171ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_634171;
L_634171:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x634183ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x634183ull, "int3"); return;
}

void F_634190(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7];
L_634190:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffb9ull);
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    XSTS((R(4)+0xe0ull), x6_, 16);
    x_XORPS(&x0_, x0_);
    R(2) = (R(4)+0x20ull);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffff97ull), x0_, 16);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x20ull), R(6));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x6_ = x1_;
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6341d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = R(3);
    STS64((R(4)+0x28ull), R(6));
    R(2) = (R(5)+0x77ull);
    STS8((R(5)+0xffffffffffffff87ull), (uint64_t)(uint8_t)R(6));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6341e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x77ull));
    R(2) = (R(5)+0x67ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x67ull), R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6341fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x67ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63420eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffff97ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634412; }
    goto L_634218;
L_634218:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffff9full)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634412; }
    goto L_634222;
L_634222:
    R(1) = (uint32_t)(LDS8((R(5)+0xffffffffffffff87ull)));
    R(0) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634246; }
    goto L_63422f;
L_63422f:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63423a; }
    goto L_634236;
L_634236:
    R(7) = LD64((R(0)+0x10ull));
    goto L_63423a;
L_63423a:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(4)+0x28ull), R(7));
    STS8((R(5)+0xffffffffffffff87ull), (uint64_t)(uint8_t)R(1));
    goto L_63424b;
L_634246:
    R(7) = LDS64((R(4)+0x28ull));
    goto L_63424b;
L_63424b:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6343ee; }
    goto L_634254;
L_634254:
    XSTS((R(4)+0xd0ull), x7_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634275; }
    goto L_634260;
L_634260:
    R(7) = R(6);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63426c; }
    goto L_634268;
L_634268:
    R(7) = LD64((R(0)+0x10ull));
    goto L_63426c;
L_63426c:
    STS64((R(4)+0x28ull), R(7));
    STS8((R(5)+0xffffffffffffff87ull), 0x1ull);
    goto L_634275;
L_634275:
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x634281ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x_XORPS(&x7_, x7_);
    R(3) = 0x1dab61aull;
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_6342f1; }
    goto L_634290;
L_634290:
    R(0) = 0x1e58e18ull;
    STS64((R(5)+0xffffffffffffffafull), R(3));
    R(1) = R(7);
    STS64((R(5)+0xffffffffffffffa7ull), R(0));
    STS64((R(5)+0xffffffffffffffb7ull), R(3));
    STS64((R(5)+0xffffffffffffffbfull), R(3));
    STS8((R(5)+0xffffffffffffffefull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff7ull), R(6));
    STS32((R(5)+0xffffffffffffffffull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0x7ull), R(3));
    STS64((R(5)+0xfull), R(3));
    STS64((R(5)+0xffffffffffffffc7ull), R(3));
    STS32((R(5)+0xffffffffffffffcfull), 0x2c6ull);
    STS32((R(5)+0xffffffffffffffd3ull), 0xffffffffull);
    STS32((R(5)+0xffffffffffffffd7ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x6342dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_4f5ca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0xffffffffffffffa7ull);
    STS32((R(5)+0xffffffffffffffdbull), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0xffffffffffffffdfull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xffffffffffffffe7ull), R(6));
    R(4) -= 8; STS64(R(4), 0x6342eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x_XORPS(&x6_, x6_);
    goto L_6342f1;
L_6342f1:
    rt_ucomi(&F, x6_.f[0], (XLD((R(7)+0x98ull), 4)).f[0]);
    x7_ = XLDS((R(4)+0xd0ull), 16);
    if (CC_BE(&F)) { goto L_634368; }
    goto L_634302;
L_634302:
    R(0) = 0x1e58d40ull;
    STS64((R(5)+0xffffffffffffffafull), R(3));
    R(1) = R(7);
    STS64((R(5)+0xffffffffffffffa7ull), R(0));
    STS64((R(5)+0xffffffffffffffb7ull), R(3));
    STS64((R(5)+0xffffffffffffffbfull), R(3));
    STS8((R(5)+0xffffffffffffffefull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff7ull), R(6));
    STS32((R(5)+0xffffffffffffffffull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0x7ull), R(3));
    STS64((R(5)+0xfull), R(3));
    STS64((R(5)+0xffffffffffffffc7ull), R(3));
    STS32((R(5)+0xffffffffffffffcfull), 0x2ccull);
    STS32((R(5)+0xffffffffffffffd3ull), 0xffffffffull);
    STS32((R(5)+0xffffffffffffffd7ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x63434dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_4f5ca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0xffffffffffffffa7ull);
    STS32((R(5)+0xffffffffffffffdbull), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0xffffffffffffffdfull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xffffffffffffffe7ull), R(6));
    R(4) -= 8; STS64(R(4), 0x634360ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x6_ = XLD((R(7)+0x98ull), 4);
    goto L_634368;
L_634368:
    rt_ucomi(&F, x6_.f[0], (XLD((R(7)+0x94ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_634373; }
    goto L_634371;
L_634371:
    if (CC_E(&F)) { goto L_6343b6; }
    goto L_634373;
L_634373:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6343b6; }
    goto L_63437c;
L_63437c:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x634384ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_634397; }
    goto L_63438b;
L_63438b:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x634397ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_634397;
L_634397:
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
    if (CC_AE(&F)) { goto L_6343b6; }
    goto L_6343ab;
L_6343ab:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x6343b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_6343b6;
L_6343b6:
    R(1) = LD64((R(7)+0x80ull));
    XST((R(7)+0x94ull), x6_, 4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6343d3; }
    goto L_6343ca;
L_6343ca:
    R(0) = LD64((R(1)));
    x1_ = x6_;
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); R(4) -= 8; STS64(R(4), 0x6343d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_6343d3;
L_6343d3:
    R(3) = LDS64((R(4)+0x118ull));
    x6_ = XLDS((R(4)+0xe0ull), 16);
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; return;
L_6343ee:
    R(2) = R(3);
    R(1) = (R(5)+0x67ull);
    R(4) -= 8; STS64(R(4), 0x6343faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0x17ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x634406ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffff97ull);
    R(4) -= 8; STS64(R(4), 0x634412ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_634412;
L_634412:
    x0_ = XLDS((R(5)+0xffffffffffffff97ull), 16);
    R(1) = (R(5)+0x17ull);
    XSTS((R(5)+0x17ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x634424ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; rt_trap(c, 0x634424ull, "int3"); return;
}

void F_634430(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_634430:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63445full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x18ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63447aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x18ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x634492ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6344a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634541; }
    goto L_6344ad;
L_6344ad:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634541; }
    goto L_6344b8;
L_6344b8:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6344e5; }
    goto L_6344c4;
L_6344c4:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6344d6; }
    goto L_6344c9;
L_6344c9:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_6344e9;
L_6344d6:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_6344e9;
L_6344e5:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_6344e9;
L_6344e9:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63451d; }
    goto L_6344ee;
L_6344ee:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634507; }
    goto L_6344f2;
L_6344f2:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6344fb; }
    goto L_6344f7;
L_6344f7:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_6344ff;
L_6344fb:
    R(0) = LD64((R(1)+0x10ull));
    goto L_6344ff;
L_6344ff:
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_634507;
L_634507:
    x0_ = XLD((R(0)+0x8cull), 4);
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63451d:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x634529ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x634535ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x634541ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_634541;
L_634541:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x634553ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x634553ull, "int3"); return;
}

void F_634560(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7];
L_634560:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffb9ull);
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    XSTS((R(4)+0xe0ull), x6_, 16);
    x_XORPS(&x0_, x0_);
    R(2) = (R(4)+0x20ull);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffff97ull), x0_, 16);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x20ull), R(6));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x6_ = x1_;
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6345a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = R(3);
    STS64((R(4)+0x28ull), R(6));
    R(2) = (R(5)+0x77ull);
    STS8((R(5)+0xffffffffffffff87ull), (uint64_t)(uint8_t)R(6));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6345b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x77ull));
    R(2) = (R(5)+0x67ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x67ull), R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6345cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x67ull));
    R(2) = (R(4)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6345deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffff97ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634773; }
    goto L_6345e8;
L_6345e8:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffff9full)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634773; }
    goto L_6345f2;
L_6345f2:
    R(1) = (uint32_t)(LDS8((R(5)+0xffffffffffffff87ull)));
    R(0) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634616; }
    goto L_6345ff;
L_6345ff:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63460a; }
    goto L_634606;
L_634606:
    R(7) = LD64((R(0)+0x10ull));
    goto L_63460a;
L_63460a:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(4)+0x28ull), R(7));
    STS8((R(5)+0xffffffffffffff87ull), (uint64_t)(uint8_t)R(1));
    goto L_63461b;
L_634616:
    R(7) = LDS64((R(4)+0x28ull));
    goto L_63461b;
L_63461b:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63474f; }
    goto L_634624;
L_634624:
    XSTS((R(4)+0xd0ull), x7_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634645; }
    goto L_634630;
L_634630:
    R(7) = R(6);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63463c; }
    goto L_634638;
L_634638:
    R(7) = LD64((R(0)+0x10ull));
    goto L_63463c;
L_63463c:
    STS64((R(4)+0x28ull), R(7));
    STS8((R(5)+0xffffffffffffff87ull), 0x1ull);
    goto L_634645;
L_634645:
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x634651ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x_XORPS(&x7_, x7_);
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_6346c1; }
    goto L_634659;
L_634659:
    R(1) = 0x1dab61aull;
    STS8((R(5)+0xffffffffffffffffull), 0x1ull);
    R(0) = 0x1e58d18ull;
    STS64((R(5)+0xffffffffffffffbfull), R(1));
    STS64((R(5)+0xffffffffffffffc7ull), R(1));
    STS64((R(5)+0xffffffffffffffcfull), R(1));
    STS64((R(5)+0x17ull), R(1));
    STS64((R(5)+0x1full), R(1));
    STS64((R(5)+0xffffffffffffffd7ull), R(1));
    R(1) = R(7);
    STS64((R(5)+0x7ull), R(6));
    STS32((R(5)+0xfull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xffffffffffffffb7ull), R(0));
    STS32((R(5)+0xffffffffffffffdfull), 0x2e3ull);
    STS32((R(5)+0xffffffffffffffe3ull), 0xffffffffull);
    STS32((R(5)+0xffffffffffffffe7ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x6346abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_4f5ca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0xffffffffffffffb7ull);
    STS32((R(5)+0xffffffffffffffebull), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0xffffffffffffffefull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xfffffffffffffff7ull), R(6));
    R(4) -= 8; STS64(R(4), 0x6346beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x_XORPS(&x6_, x6_);
    goto L_6346c1;
L_6346c1:
    rt_ucomi(&F, x6_.f[0], (XLD((R(7)+0x8cull), 4)).f[0]);
    x7_ = XLDS((R(4)+0xd0ull), 16);
    if (CC_P(&F)) { goto L_6346d4; }
    goto L_6346d2;
L_6346d2:
    if (CC_E(&F)) { goto L_634717; }
    goto L_6346d4;
L_6346d4:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_634717; }
    goto L_6346dd;
L_6346dd:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x6346e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_6346f8; }
    goto L_6346ec;
L_6346ec:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x6346f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_6346f8;
L_6346f8:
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
    if (CC_AE(&F)) { goto L_634717; }
    goto L_63470c;
L_63470c:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x634717ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_634717;
L_634717:
    R(1) = LD64((R(7)+0x80ull));
    XST((R(7)+0x8cull), x6_, 4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_634734; }
    goto L_63472b;
L_63472b:
    R(0) = LD64((R(1)));
    x1_ = x6_;
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x68ull)); R(4) -= 8; STS64(R(4), 0x634734ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_634734;
L_634734:
    R(3) = LDS64((R(4)+0x118ull));
    x6_ = XLDS((R(4)+0xe0ull), 16);
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; return;
L_63474f:
    R(2) = R(3);
    R(1) = (R(5)+0x67ull);
    R(4) -= 8; STS64(R(4), 0x63475bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0xffffffffffffffa7ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x634767ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffff97ull);
    R(4) -= 8; STS64(R(4), 0x634773ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_634773;
L_634773:
    x0_ = XLDS((R(5)+0xffffffffffffff97ull), 16);
    R(1) = (R(5)+0xffffffffffffffa7ull);
    XSTS((R(5)+0xffffffffffffffa7ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x634785ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; rt_trap(c, 0x634785ull, "int3"); return;
}

void F_634790(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_634790:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6347bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x18ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6347daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x18ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6347f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x634802ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6348a1; }
    goto L_63480d;
L_63480d:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6348a1; }
    goto L_634818;
L_634818:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634845; }
    goto L_634824;
L_634824:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634836; }
    goto L_634829;
L_634829:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_634849;
L_634836:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_634849;
L_634845:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_634849;
L_634849:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63487d; }
    goto L_63484e;
L_63484e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634867; }
    goto L_634852;
L_634852:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63485b; }
    goto L_634857;
L_634857:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63485f;
L_63485b:
    R(0) = LD64((R(1)+0x10ull));
    goto L_63485f;
L_63485f:
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_634867;
L_634867:
    x0_ = XLD((R(0)+0x88ull), 4);
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_63487d:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x634889ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x634895ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x6348a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_6348a1;
L_6348a1:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x6348b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x6348b3ull, "int3"); return;
}

void F_6348c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_6348c0:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6348f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x634912ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63492aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63493aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6349fd; }
    goto L_634945;
L_634945:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6349fd; }
    goto L_634950;
L_634950:
    R(2) = (uint32_t)(LDS8((R(5)+0xffffffffffffffe0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffd0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63497d; }
    goto L_63495c;
L_63495c:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63496e; }
    goto L_634961;
L_634961:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(2));
    goto L_634981;
L_63496e:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(2));
    goto L_634981;
L_63497d:
    R(0) = LDS64((R(5)+0xffffffffffffffd8ull));
    goto L_634981;
L_634981:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6349d9; }
    goto L_634986;
L_634986:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6349b7; }
    goto L_63498a;
L_63498a:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6349b3; }
    goto L_63498f;
L_63498f:
    x_XORPS(&x0_, x0_);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MAXSS(&x0_, x6_);
    XST((R(0)+0x88ull), x0_, 4);
    R(3) = LDS64((R(4)+0x88ull));
    x6_ = XLDS((R(4)+0x60ull), 16);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[6] = x6_; return;
L_6349b3:
    R(0) = LD64((R(1)+0x10ull));
    goto L_6349b7;
L_6349b7:
    R(3) = LDS64((R(4)+0x88ull));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x6_);
    x6_ = XLDS((R(4)+0x60ull), 16);
    XST((R(0)+0x88ull), x0_, 4);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[6] = x6_; return;
L_6349d9:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x6349e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[6] = x6_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x6349f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[6] = x6_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x6349fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[6] = x6_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_6349fd;
L_6349fd:
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x634a0full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[6] = x6_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[6] = x6_; rt_trap(c, 0x634a0full, "int3"); return;
}

void F_634a10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_634a10:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x634a3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x18ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x634a5aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x18ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x634a72ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x634a82ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634b3b; }
    goto L_634a8d;
L_634a8d:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634b3b; }
    goto L_634a98;
L_634a98:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634ac5; }
    goto L_634aa4;
L_634aa4:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634ab6; }
    goto L_634aa9;
L_634aa9:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_634ac9;
L_634ab6:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_634ac9;
L_634ac5:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_634ac9;
L_634ac9:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_634b17; }
    goto L_634ace;
L_634ace:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634b02; }
    goto L_634ad2;
L_634ad2:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634af6; }
    goto L_634ad7;
L_634ad7:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = (uint32_t)(LD8((R(0)+0xacull)));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_634af6:
    R(0) = LD64((R(1)+0x10ull));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_634b02;
L_634b02:
    R(0) = (uint32_t)(LD8((R(0)+0xacull)));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_634b17:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x634b23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x634b2full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x634b3bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_634b3b;
L_634b3b:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x634b4dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x634b4dull, "int3"); return;
}

void F_634b50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_634b50:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(2));
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(6) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x634b84ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(6);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x30ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x634b9full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x634bb7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x634bc7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634c97; }
    goto L_634bd2;
L_634bd2:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634c97; }
    goto L_634bdd;
L_634bdd:
    R(1) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634c0a; }
    goto L_634be9;
L_634be9:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634bfb; }
    goto L_634bee;
L_634bee:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(3));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_634c0e;
L_634bfb:
    R(3) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(3));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_634c0e;
L_634c0a:
    R(3) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_634c0e;
L_634c0e:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_634c73; }
    goto L_634c13;
L_634c13:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634c2c; }
    goto L_634c17;
L_634c17:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634c20; }
    goto L_634c1c;
L_634c1c:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_634c24;
L_634c20:
    R(3) = LD64((R(0)+0x10ull));
    goto L_634c24;
L_634c24:
    STS64((R(5)+0xffffffffffffffe8ull), R(3));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_634c2c;
L_634c2c:
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x634c38ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = LD64((R(3)+0x80ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    ST8((R(3)+0xacull), (uint64_t)(uint8_t)R(0));
    if (CC_E(&F)) { goto L_634c63; }
    goto L_634c4e;
L_634c4e:
    { uint64_t a_ = LD64((R(3)+0x48ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_634c63; }
    goto L_634c55;
L_634c55:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(1) = R(3);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(4) -= 8; STS64(R(4), 0x634c63ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b6b520(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_634c63;
L_634c63:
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
L_634c73:
    R(2) = R(6);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x634c7full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x634c8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x634c97ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_634c97;
L_634c97:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x634ca9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x634ca9ull, "int3"); return;
}

void F_634cb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_634cb0:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x634cdfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x18ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x634cfaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x18ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x634d12ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x634d22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634ddb; }
    goto L_634d2d;
L_634d2d:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634ddb; }
    goto L_634d38;
L_634d38:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634d65; }
    goto L_634d44;
L_634d44:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634d56; }
    goto L_634d49;
L_634d49:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_634d69;
L_634d56:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_634d69;
L_634d65:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_634d69;
L_634d69:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_634db7; }
    goto L_634d6e;
L_634d6e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634da2; }
    goto L_634d72;
L_634d72:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634d96; }
    goto L_634d77;
L_634d77:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = (uint32_t)(LD8((R(0)+0xd8ull)));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_634d96:
    R(0) = LD64((R(1)+0x10ull));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_634da2;
L_634da2:
    R(0) = (uint32_t)(LD8((R(0)+0xd8ull)));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_634db7:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x634dc3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x634dcfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x634ddbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_634ddb;
L_634ddb:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x634dedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x634dedull, "int3"); return;
}

void F_634df0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_634df0:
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
    R(7) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x634e24ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(7);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x30ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x634e3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x634e57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x634e67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634f31; }
    goto L_634e72;
L_634e72:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634f31; }
    goto L_634e7d;
L_634e7d:
    R(1) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634eaa; }
    goto L_634e89;
L_634e89:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634e9b; }
    goto L_634e8e;
L_634e8e:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(3));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_634eae;
L_634e9b:
    R(3) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(3));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_634eae;
L_634eaa:
    R(3) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_634eae;
L_634eae:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_634f0d; }
    goto L_634eb3;
L_634eb3:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634ecc; }
    goto L_634eb7;
L_634eb7:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634ec0; }
    goto L_634ebc;
L_634ebc:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_634ec4;
L_634ec0:
    R(3) = LD64((R(0)+0x10ull));
    goto L_634ec4;
L_634ec4:
    STS64((R(5)+0xffffffffffffffe8ull), R(3));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_634ecc;
L_634ecc:
    R(1) = LD64(0x2163c08ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(4) -= 8; STS64(R(4), 0x634edfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = LD64((R(3)+0x38ull));
    ST8((R(3)+0xd8ull), (uint64_t)(uint8_t)R(7));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_634efd; }
    goto L_634eef;
L_634eef:
    R(1) = LD64((R(1)+0x10ull));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(7));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x68ull)); R(4) -= 8; STS64(R(4), 0x634efdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    goto L_634efd;
L_634efd:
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
L_634f0d:
    R(2) = R(7);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x634f19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x634f25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x634f31ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_634f31;
L_634f31:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x634f43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x634f43ull, "int3"); return;
}

void F_634f50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14]; XMM x0_ = c->x[0];
L_634f50:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(2) = (R(5)+0xffffffffffffffd0ull);
    x_XORPS(&x0_, x0_);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffd0ull), R(14));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x634f7dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), R(14));
    R(2) = (R(5)+0x30ull);
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(14));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x634f94ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0x28ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x28ull), R(14));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x634fa8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x634fb8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb0ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6350f0; }
    goto L_634fc2;
L_634fc2:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb8ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6350f0; }
    goto L_634fcc;
L_634fcc:
    R(2) = (uint32_t)(LDS8((R(5)+0xffffffffffffffe0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffd0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_634fef; }
    goto L_634fd8;
L_634fd8:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_634fe4; }
    goto L_634fe0;
L_634fe0:
    R(0) = LD64((R(1)+0x10ull));
    goto L_634fe4;
L_634fe4:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(2));
    goto L_634ff3;
L_634fef:
    R(0) = LDS64((R(5)+0xffffffffffffffd8ull));
    goto L_634ff3;
L_634ff3:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6350cc; }
    goto L_634ffc;
L_634ffc:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_635014; }
    goto L_635000;
L_635000:
    R(0) = R(14);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63500c; }
    goto L_635008;
L_635008:
    R(0) = LD64((R(1)+0x10ull));
    goto L_63500c;
L_63500c:
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    STS8((R(5)+0xffffffffffffffe0ull), 0x1ull);
    goto L_635014;
L_635014:
    R(3) = (uint32_t)(LD32((R(0)+0x84ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6350b8; }
    goto L_635022;
L_635022:
    STS64((R(4)+0x68ull), R(6));
    R(6) = LD64(0x21cbbc0ull);
    STS32((R(5)+0x20ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63508f; }
    goto L_635036;
L_635036:
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    R(2) = (R(5)+0x20ull);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x60ull), R(7));
    R(1) = R(6);
    R(7) = (R(0)+R(0)*2);
    { uint64_t a_ = R(7), b_ = LD64((R(6))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x635055ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_604890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_63506e; }
    goto L_63505d;
L_63505d:
    goto L_635060;
L_635060:
    { uint64_t a_ = LD32((R(2))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_63506e; }
    goto L_635065;
L_635065:
    { uint64_t a_ = R(2), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; rt_loop_tick(c, 0x63506cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; x0_ = c->x[0];  } goto L_635060; }
    goto L_63506e;
L_63506e:
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    R(7) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = LD64((R(6))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63508f; }
    goto L_635086;
L_635086:
    R(0) = LD64((R(2)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_635096; }
    goto L_63508f;
L_63508f:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x635096ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_81e1c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_635096;
L_635096:
    R(6) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6350b8; }
    goto L_6350a0;
L_6350a0:
    R(2) = R(0);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x6350acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_c20ec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(0) = LD64((R(0)));
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; return;
L_6350b8:
    R(0) = (R(5)+0x20ull);
    STS64((R(5)+0x20ull), R(14));
    R(0) = LD64((R(0)));
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; return;
L_6350cc:
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x6350d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x6350e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x6350f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_6350f0;
L_6350f0:
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x635102ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; rt_trap(c, 0x635102ull, "int3"); return;
}

void F_635110(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_635110:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    R(6) = R(1);
    x_XORPS(&x0_, x0_);
    R(2) = (R(5)+0xffffffffffffffc8ull);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffa8ull), x0_, 16);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffc8ull), R(7));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63513full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    STS8((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint8_t)R(7));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffe0ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63515aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(6);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    R(2) = (R(5)+0x38ull);
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(7));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x635171ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x38ull));
    R(2) = (R(5)+0x28ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x28ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x635185ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffc8ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x635195ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    R(2) = (R(5)+0x40ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6351a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x40ull));
    R(2) = (R(5)+0x30ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x30ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6351b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6351c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffa8ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63526d; }
    goto L_6351d2;
L_6351d2:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb0ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63526d; }
    goto L_6351dc;
L_6351dc:
    R(2) = (uint32_t)(LDS8((R(5)+0xffffffffffffffd8ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffc8ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6351fe; }
    goto L_6351e8;
L_6351e8:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6351f3; }
    goto L_6351ef;
L_6351ef:
    R(1) = LD64((R(0)+0x10ull));
    goto L_6351f3;
L_6351f3:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(1));
    STS8((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint8_t)R(2));
    goto L_635202;
L_6351fe:
    R(1) = LDS64((R(5)+0xffffffffffffffd0ull));
    goto L_635202;
L_635202:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_635249; }
    goto L_635207;
L_635207:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63521f; }
    goto L_63520b;
L_63520b:
    R(1) = R(7);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_635217; }
    goto L_635213;
L_635213:
    R(1) = LD64((R(0)+0x10ull));
    goto L_635217;
L_635217:
    STS64((R(5)+0xffffffffffffffd0ull), R(1));
    STS8((R(5)+0xffffffffffffffd8ull), 0x1ull);
    goto L_63521f;
L_63521f:
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_635234; }
    goto L_635228;
L_635228:
    R(2) = LD64((R(0)+0x10ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_635234; }
    goto L_635231;
L_635231:
    R(7) = (uint32_t)(LD32((R(2)+0x8ull)));
    goto L_635234;
L_635234:
    R(2) = (R(5)+0x28ull);
    STS32((R(5)+0x28ull), (uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x635240ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b94990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_635249:
    R(2) = R(6);
    R(1) = (R(5)+0x28ull);
    R(4) -= 8; STS64(R(4), 0x635255ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffb8ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x635261ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffa8ull);
    R(4) -= 8; STS64(R(4), 0x63526dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63526d;
L_63526d:
    x0_ = XLDS((R(5)+0xffffffffffffffa8ull), 16);
    R(1) = (R(5)+0xffffffffffffffb8ull);
    XSTS((R(5)+0xffffffffffffffb8ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63527full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63527full, "int3"); return;
}

void F_635280(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_635280:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6352afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x18ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6352caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x18ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6352e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6352f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6353ab; }
    goto L_6352fd;
L_6352fd:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6353ab; }
    goto L_635308;
L_635308:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_635335; }
    goto L_635314;
L_635314:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_635326; }
    goto L_635319;
L_635319:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_635339;
L_635326:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_635339;
L_635335:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_635339;
L_635339:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_635387; }
    goto L_63533e;
L_63533e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_635372; }
    goto L_635342;
L_635342:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_635366; }
    goto L_635347;
L_635347:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = (uint32_t)(LD8((R(0)+0x80ull)));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_635366:
    R(0) = LD64((R(1)+0x10ull));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_635372;
L_635372:
    R(0) = (uint32_t)(LD8((R(0)+0x80ull)));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_635387:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x635393ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63539full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x6353abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_6353ab;
L_6353ab:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x6353bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x6353bdull, "int3"); return;
}

void F_6353c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_6353c0:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6353f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x635412ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63542aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63543aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6354e1; }
    goto L_635445;
L_635445:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6354e1; }
    goto L_635450;
L_635450:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63547d; }
    goto L_63545c;
L_63545c:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63546e; }
    goto L_635461;
L_635461:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_635481;
L_63546e:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_635481;
L_63547d:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_635481;
L_635481:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6354bd; }
    goto L_635486;
L_635486:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63549f; }
    goto L_63548a;
L_63548a:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_635493; }
    goto L_63548f;
L_63548f:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_635497;
L_635493:
    R(1) = LD64((R(0)+0x10ull));
    goto L_635497;
L_635497:
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63549f;
L_63549f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(4) -= 8; STS64(R(4), 0x6354aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b94c60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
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
L_6354bd:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x6354c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x6354d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x6354e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_6354e1;
L_6354e1:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x6354f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x6354f3ull, "int3"); return;
}

void F_635500(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_635500:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63552full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x18ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63554aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x18ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x635562ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x635572ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_635629; }
    goto L_63557d;
L_63557d:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_635629; }
    goto L_635588;
L_635588:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6355b5; }
    goto L_635594;
L_635594:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6355a6; }
    goto L_635599;
L_635599:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_6355b9;
L_6355a6:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_6355b9;
L_6355b5:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_6355b9;
L_6355b9:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_635605; }
    goto L_6355be;
L_6355be:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6355f1; }
    goto L_6355c2;
L_6355c2:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6355e5; }
    goto L_6355c7;
L_6355c7:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = (uint32_t)(LD32((R(0)+0xf4ull)));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_6355e5:
    R(0) = LD64((R(1)+0x10ull));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_6355f1;
L_6355f1:
    R(0) = (uint32_t)(LD32((R(0)+0xf4ull)));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_635605:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x635611ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63561dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x635629ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_635629;
L_635629:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63563bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63563bull, "int3"); return;
}

void F_635640(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_635640:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x635673ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x30ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63568eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6356a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6356b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6357d8; }
    goto L_6356c1;
L_6356c1:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6357d8; }
    goto L_6356cc;
L_6356cc:
    R(1) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6356f9; }
    goto L_6356d8;
L_6356d8:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6356ea; }
    goto L_6356dd;
L_6356dd:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_6356fd;
L_6356ea:
    R(7) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_6356fd;
L_6356f9:
    R(7) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_6356fd;
L_6356fd:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6357b4; }
    goto L_635706;
L_635706:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63571f; }
    goto L_63570a;
L_63570a:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_635713; }
    goto L_63570f;
L_63570f:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_635717;
L_635713:
    R(7) = LD64((R(0)+0x10ull));
    goto L_635717;
L_635717:
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63571f;
L_63571f:
    { uint64_t a_ = LD32((R(7)+0xf4ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6357a4; }
    goto L_635727;
L_635727:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63576a; }
    goto L_635730;
L_635730:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x635738ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_63574b; }
    goto L_63573f;
L_63573f:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x63574bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63574b;
L_63574b:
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
    if (CC_AE(&F)) { goto L_63576a; }
    goto L_63575f;
L_63575f:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63576aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63576a;
L_63576a:
    { uint64_t a_ = LD32((R(7)+0xf4ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6357a4; }
    goto L_635772;
L_635772:
    R(1) = LD64(0x2163c08ull);
    R(4) -= 8; STS64(R(4), 0x63577eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = LD64((R(7)+0x30ull));
    ST32((R(7)+0xf4ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6357a4; }
    goto L_63578d;
L_63578d:
    R(4) -= 8; STS64(R(4), 0x635792ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_821fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6357a4; }
    goto L_635796;
L_635796:
    R(0) = LD64((R(7)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x120ull)); R(4) -= 8; STS64(R(4), 0x6357a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    goto L_6357a4;
L_6357a4:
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
L_6357b4:
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x6357c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x6357ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x6357d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_6357d8;
L_6357d8:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x6357eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x6357eaull, "int3"); return;
}

void F_6357f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_6357f0:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x635827ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x635842ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63585aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63586aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63590e; }
    goto L_635875;
L_635875:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63590e; }
    goto L_635880;
L_635880:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6358ad; }
    goto L_63588c;
L_63588c:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63589e; }
    goto L_635891;
L_635891:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_6358b1;
L_63589e:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_6358b1;
L_6358ad:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_6358b1;
L_6358b1:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6358ea; }
    goto L_6358b6;
L_6358b6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6358cf; }
    goto L_6358ba;
L_6358ba:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6358c3; }
    goto L_6358bf;
L_6358bf:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_6358c7;
L_6358c3:
    R(1) = LD64((R(0)+0x10ull));
    goto L_6358c7;
L_6358c7:
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_6358cf;
L_6358cf:
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x6358d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b83ea0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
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
L_6358ea:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x6358f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x635902ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63590eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63590e;
L_63590e:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x635920ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x635920ull, "int3"); return;
}

void F_635930(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_635930:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63595full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x18ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63597aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x18ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x635992ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6359a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_635a41; }
    goto L_6359ad;
L_6359ad:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_635a41; }
    goto L_6359b8;
L_6359b8:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6359e5; }
    goto L_6359c4;
L_6359c4:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6359d6; }
    goto L_6359c9;
L_6359c9:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_6359e9;
L_6359d6:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_6359e9;
L_6359e5:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_6359e9;
L_6359e9:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_635a1d; }
    goto L_6359ee;
L_6359ee:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_635a07; }
    goto L_6359f2;
L_6359f2:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6359fb; }
    goto L_6359f7;
L_6359f7:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_6359ff;
L_6359fb:
    R(0) = LD64((R(1)+0x10ull));
    goto L_6359ff;
L_6359ff:
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_635a07;
L_635a07:
    x0_ = XLD((R(0)+0x80ull), 4);
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_635a1d:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x635a29ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x635a35ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x635a41ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_635a41;
L_635a41:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x635a53ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x635a53ull, "int3"); return;
}

void F_635a60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_635a60:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x635a97ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x635ab2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x635acaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x635adaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_635b7e; }
    goto L_635ae5;
L_635ae5:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_635b7e; }
    goto L_635af0;
L_635af0:
    R(2) = (uint32_t)(LDS8((R(5)+0xffffffffffffffe0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_635b1d; }
    goto L_635afc;
L_635afc:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_635b0e; }
    goto L_635b01;
L_635b01:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(1));
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(2));
    goto L_635b21;
L_635b0e:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(1));
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(2));
    goto L_635b21;
L_635b1d:
    R(1) = LDS64((R(5)+0xffffffffffffffd8ull));
    goto L_635b21;
L_635b21:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_635b5a; }
    goto L_635b26;
L_635b26:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_635b3f; }
    goto L_635b2a;
L_635b2a:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_635b33; }
    goto L_635b2f;
L_635b2f:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_635b37;
L_635b33:
    R(1) = LD64((R(0)+0x10ull));
    goto L_635b37;
L_635b37:
    STS64((R(5)+0xffffffffffffffd8ull), R(1));
    STS8((R(5)+0xffffffffffffffe0ull), 0x1ull);
    goto L_635b3f;
L_635b3f:
    x1_ = x6_;
    R(4) -= 8; STS64(R(4), 0x635b47ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_b83b70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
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
L_635b5a:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x635b66ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x635b72ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x635b7eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_635b7e;
L_635b7e:
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x635b90ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_trap(c, 0x635b90ull, "int3"); return;
}

void F_635ba0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_635ba0:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x635bcfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x18ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x635beaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x18ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x635c02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x635c12ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_635cb1; }
    goto L_635c1d;
L_635c1d:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_635cb1; }
    goto L_635c28;
L_635c28:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_635c55; }
    goto L_635c34;
L_635c34:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_635c46; }
    goto L_635c39;
L_635c39:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_635c59;
L_635c46:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_635c59;
L_635c55:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_635c59;
L_635c59:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_635c8d; }
    goto L_635c5e;
L_635c5e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_635c77; }
    goto L_635c62;
L_635c62:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_635c6b; }
    goto L_635c67;
L_635c67:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_635c6f;
L_635c6b:
    R(0) = LD64((R(1)+0x10ull));
    goto L_635c6f;
L_635c6f:
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_635c77;
L_635c77:
    x0_ = XLD((R(0)+0x84ull), 4);
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_635c8d:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x635c99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x635ca5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x635cb1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_635cb1;
L_635cb1:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x635cc3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x635cc3ull, "int3"); return;
}

void F_635cd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_635cd0:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x635d07ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x635d22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x635d3aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x635d4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_635dee; }
    goto L_635d55;
L_635d55:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_635dee; }
    goto L_635d60;
L_635d60:
    R(2) = (uint32_t)(LDS8((R(5)+0xffffffffffffffe0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_635d8d; }
    goto L_635d6c;
L_635d6c:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_635d7e; }
    goto L_635d71;
L_635d71:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(1));
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(2));
    goto L_635d91;
L_635d7e:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(1));
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(2));
    goto L_635d91;
L_635d8d:
    R(1) = LDS64((R(5)+0xffffffffffffffd8ull));
    goto L_635d91;
L_635d91:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_635dca; }
    goto L_635d96;
L_635d96:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_635daf; }
    goto L_635d9a;
L_635d9a:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_635da3; }
    goto L_635d9f;
L_635d9f:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_635da7;
L_635da3:
    R(1) = LD64((R(0)+0x10ull));
    goto L_635da7;
L_635da7:
    STS64((R(5)+0xffffffffffffffd8ull), R(1));
    STS8((R(5)+0xffffffffffffffe0ull), 0x1ull);
    goto L_635daf;
L_635daf:
    x1_ = x6_;
    R(4) -= 8; STS64(R(4), 0x635db7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_b83d40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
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
L_635dca:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x635dd6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x635de2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x635deeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_635dee;
L_635dee:
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x635e00ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_trap(c, 0x635e00ull, "int3"); return;
}

void F_635e10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_635e10:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x635e3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x18ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x635e5aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x18ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x635e72ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x635e82ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_635f39; }
    goto L_635e8d;
L_635e8d:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_635f39; }
    goto L_635e98;
L_635e98:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_635ec5; }
    goto L_635ea4;
L_635ea4:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_635eb6; }
    goto L_635ea9;
L_635ea9:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_635ec9;
L_635eb6:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_635ec9;
L_635ec5:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_635ec9;
L_635ec9:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_635f15; }
    goto L_635ece;
L_635ece:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_635f01; }
    goto L_635ed2;
L_635ed2:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_635ef5; }
    goto L_635ed7;
L_635ed7:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = (uint32_t)(LD32((R(0)+0x88ull)));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_635ef5:
    R(0) = LD64((R(1)+0x10ull));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_635f01;
L_635f01:
    R(0) = (uint32_t)(LD32((R(0)+0x88ull)));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_635f15:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x635f21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x635f2dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x635f39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_635f39;
L_635f39:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x635f4bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x635f4bull, "int3"); return;
}

void F_635f50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_635f50:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(3) = R(1);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x635f86ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x635fa1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x635fb9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x635fc9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63608c; }
    goto L_635fd4;
L_635fd4:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63608c; }
    goto L_635fdf;
L_635fdf:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63600c; }
    goto L_635feb;
L_635feb:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_635ffd; }
    goto L_635ff0;
L_635ff0:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_636010;
L_635ffd:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_636010;
L_63600c:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_636010;
L_636010:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_636068; }
    goto L_636015;
L_636015:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63604e; }
    goto L_636019;
L_636019:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_636042; }
    goto L_63601e;
L_63601e:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    R(4) -= 8; STS64(R(4), 0x63602full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b84080(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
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
L_636042:
    R(1) = LD64((R(0)+0x10ull));
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63604e;
L_63604e:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x636055ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b84080(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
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
L_636068:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x636074ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x636080ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63608cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63608c;
L_63608c:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63609eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63609eull, "int3"); return;
}

void F_6360a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0];
L_6360a0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = R(2);
    R(6) = R(1);
    x_XORPS(&x0_, x0_);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffe0ull), R(7));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6360d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(8) = R(6);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    R(2) = (R(5)+0x30ull);
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(7));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6360efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x636103ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x636113ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd0ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_636213; }
    goto L_63611d;
L_63611d:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd8ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_636213; }
    goto L_636127;
L_636127:
    R(1) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_636149; }
    goto L_636133;
L_636133:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63613e; }
    goto L_63613a;
L_63613a:
    R(3) = LD64((R(0)+0x10ull));
    goto L_63613e;
L_63613e:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(3));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63614d;
L_636149:
    R(3) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63614d;
L_63614d:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6361ef; }
    goto L_636156;
L_636156:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63616e; }
    goto L_63615a;
L_63615a:
    R(3) = R(7);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_636166; }
    goto L_636162;
L_636162:
    R(3) = LD64((R(0)+0x10ull));
    goto L_636166;
L_636166:
    STS64((R(5)+0xffffffffffffffe8ull), R(3));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63616e;
L_63616e:
    R(0) = LD64((R(3)+0x30ull));
    R(2) = LD64((R(0)+0x40ull));
    R(1) = LD64((R(0)+0x30ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(0)+0x30ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6361ae; }
    goto L_636187;
L_636187:
    R(8) = (uint32_t)(LD32(0x20c3404ull));
    R(9) = (uint32_t)(LD32(0x20c3400ull));
    goto L_636195;
L_636195:
    R(0) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_6361aa; }
    goto L_63619f;
L_63619f:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; rt_loop_tick(c, 0x6361a6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0];  } goto L_636195; }
    goto L_6361a8;
L_6361a8:
    goto L_6361ae;
L_6361aa:
    R(7) = LD64((R(1)+0x8ull));
    goto L_6361ae;
L_6361ae:
    R(2) = (R(5)+0xffffffffffffffc0ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x6361baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_b22340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(8) = R(0);
    R(9) = 0x20d9b60ull;
    R(2) = (R(5)+0x20ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x6361d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_b83960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    x0_ = XLDS((R(5)+0x20ull), 8);
    R(11) = (R(4)+0x60ull);
    R(3) = LD64((R(11)+0x28ull));
    R(6) = LD64((R(11)+0x38ull));
    XST((R(14)), x0_, 8);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; return;
L_6361ef:
    R(2) = R(6);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x6361fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x636207ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x636213ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_636213;
L_636213:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x636225ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; rt_trap(c, 0x636225ull, "int3"); return;
}

void F_636230(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_636230:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    STS64((R(5)+0xfffffffffffffff7ull), 0x0ull);
    R(7) = R(1);
    R(2) = (R(5)+0xfffffffffffffff7ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63626cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = R(7);
    STS64((R(5)+0xffffffffffffffffull), 0x0ull);
    R(2) = (R(5)+0x77ull);
    STS8((R(5)+0x7ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x636287ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x77ull));
    R(2) = (R(5)+0x67ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x67ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63629full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x67ull));
    R(2) = (R(5)+0xfffffffffffffff7ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6362afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd7ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_636374; }
    goto L_6362ba;
L_6362ba:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffdfull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_636374; }
    goto L_6362c5;
L_6362c5:
    R(2) = (uint32_t)(LDS8((R(5)+0x7ull)));
    R(0) = LDS64((R(5)+0xfffffffffffffff7ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6362f2; }
    goto L_6362d1;
L_6362d1:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6362e3; }
    goto L_6362d6;
L_6362d6:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffffull), R(1));
    STS8((R(5)+0x7ull), (uint64_t)(uint8_t)R(2));
    goto L_6362f6;
L_6362e3:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffffull), R(1));
    STS8((R(5)+0x7ull), (uint64_t)(uint8_t)R(2));
    goto L_6362f6;
L_6362f2:
    R(1) = LDS64((R(5)+0xffffffffffffffffull));
    goto L_6362f6;
L_6362f6:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_636350; }
    goto L_6362fb;
L_6362fb:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_636314; }
    goto L_6362ff;
L_6362ff:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_636308; }
    goto L_636304;
L_636304:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_63630c;
L_636308:
    R(1) = LD64((R(0)+0x10ull));
    goto L_63630c;
L_63630c:
    STS64((R(5)+0xffffffffffffffffull), R(1));
    STS8((R(5)+0x7ull), 0x1ull);
    goto L_636314;
L_636314:
    R(2) = (R(5)+0xfull);
    R(4) -= 8; STS64(R(4), 0x63631dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_b84110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(11) = (R(4)+0xa0ull);
    R(7) = LD64((R(11)+0x28ull));
    x0_ = XLD((R(0)), 16);
    XST((R(3)), x0_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(3)+0x10ull), x1_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(3)+0x30ull), x1_, 16);
    R(3) = LD64((R(11)+0x18ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
L_636350:
    R(2) = R(7);
    R(1) = (R(5)+0x67ull);
    R(4) -= 8; STS64(R(4), 0x63635cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0xffffffffffffffe7ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x636368ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffd7ull);
    R(4) -= 8; STS64(R(4), 0x636374ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_636374;
L_636374:
    x0_ = XLDS((R(5)+0xffffffffffffffd7ull), 16);
    R(1) = (R(5)+0xffffffffffffffe7ull);
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x636386ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0x636386ull, "int3"); return;
}

void F_636390(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_636390:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6363c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(7);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6363e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6363faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63640aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6364bb; }
    goto L_636415;
L_636415:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6364bb; }
    goto L_636420;
L_636420:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63644d; }
    goto L_63642c;
L_63642c:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63643e; }
    goto L_636431;
L_636431:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_636451;
L_63643e:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_636451;
L_63644d:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_636451;
L_636451:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_636497; }
    goto L_636456;
L_636456:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63646f; }
    goto L_63645a;
L_63645a:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_636463; }
    goto L_63645f;
L_63645f:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_636467;
L_636463:
    R(0) = LD64((R(1)+0x10ull));
    goto L_636467;
L_636467:
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63646f;
L_63646f:
    x0_ = XLD((R(0)+0x80ull), 8);
    R(7) = LDS64((R(4)+0x88ull));
    XST((R(3)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+0x88ull)));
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
L_636497:
    R(2) = R(7);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x6364a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x6364afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x6364bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_6364bb;
L_6364bb:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x6364cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x6364cdull, "int3"); return;
}

void F_6364d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_6364d0:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x636507ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x636522ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63653aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63654aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6365ee; }
    goto L_636555;
L_636555:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6365ee; }
    goto L_636560;
L_636560:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63658d; }
    goto L_63656c;
L_63656c:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63657e; }
    goto L_636571;
L_636571:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_636591;
L_63657e:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_636591;
L_63658d:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_636591;
L_636591:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6365ca; }
    goto L_636596;
L_636596:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6365af; }
    goto L_63659a;
L_63659a:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6365a3; }
    goto L_63659f;
L_63659f:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_6365a7;
L_6365a3:
    R(1) = LD64((R(0)+0x10ull));
    goto L_6365a7;
L_6365a7:
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_6365af;
L_6365af:
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x6365b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b73c00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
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
L_6365ca:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x6365d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x6365e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x6365eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_6365ee;
L_6365ee:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x636600ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x636600ull, "int3"); return;
}

void F_636610(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_636610:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x636647ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(7);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x636662ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63667aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63668aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63673b; }
    goto L_636695;
L_636695:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63673b; }
    goto L_6366a0;
L_6366a0:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6366cd; }
    goto L_6366ac;
L_6366ac:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6366be; }
    goto L_6366b1;
L_6366b1:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_6366d1;
L_6366be:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_6366d1;
L_6366cd:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_6366d1;
L_6366d1:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_636717; }
    goto L_6366d6;
L_6366d6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6366ef; }
    goto L_6366da;
L_6366da:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6366e3; }
    goto L_6366df;
L_6366df:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_6366e7;
L_6366e3:
    R(0) = LD64((R(1)+0x10ull));
    goto L_6366e7;
L_6366e7:
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_6366ef;
L_6366ef:
    x0_ = XLD((R(0)+0x8cull), 8);
    R(7) = LDS64((R(4)+0x88ull));
    XST((R(3)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+0x94ull)));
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
L_636717:
    R(2) = R(7);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x636723ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63672full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63673bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63673b;
L_63673b:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x63674dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x63674dull, "int3"); return;
}

void F_636750(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_636750:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x636787ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6367a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6367baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6367caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63686e; }
    goto L_6367d5;
L_6367d5:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63686e; }
    goto L_6367e0;
L_6367e0:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63680d; }
    goto L_6367ec;
L_6367ec:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6367fe; }
    goto L_6367f1;
L_6367f1:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_636811;
L_6367fe:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_636811;
L_63680d:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_636811;
L_636811:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63684a; }
    goto L_636816;
L_636816:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63682f; }
    goto L_63681a;
L_63681a:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_636823; }
    goto L_63681f;
L_63681f:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_636827;
L_636823:
    R(1) = LD64((R(0)+0x10ull));
    goto L_636827;
L_636827:
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63682f;
L_63682f:
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x636837ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b73a50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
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
L_63684a:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x636856ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x636862ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x63686eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63686e;
L_63686e:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x636880ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x636880ull, "int3"); return;
}

void F_636890(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_636890:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6368c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = R(7);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6368e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6368faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63690aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6369d0; }
    goto L_636915;
L_636915:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6369d0; }
    goto L_636920;
L_636920:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63694d; }
    goto L_63692c;
L_63692c:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63693e; }
    goto L_636931;
L_636931:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_636951;
L_63693e:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_636951;
L_63694d:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_636951;
L_636951:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6369ac; }
    goto L_636956;
L_636956:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63696f; }
    goto L_63695a;
L_63695a:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_636963; }
    goto L_63695f;
L_63695f:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_636967;
L_636963:
    R(0) = LD64((R(1)+0x10ull));
    goto L_636967;
L_636967:
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63696f;
L_63696f:
    x2_ = XLD((R(0)+0x88ull), 4);
    x1_ = XLD((R(0)+0x84ull), 4);
    x0_ = XLD((R(0)+0x8cull), 4);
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
L_6369ac:
    R(2) = R(7);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x6369b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x6369c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x6369d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_6369d0;
L_6369d0:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x6369e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_trap(c, 0x6369e2ull, "int3"); return;
}

void F_6369f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_6369f0:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x636a27ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x636a42ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x636a5aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x636a6aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_636b0e; }
    goto L_636a75;
L_636a75:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_636b0e; }
    goto L_636a80;
L_636a80:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_636aad; }
    goto L_636a8c;
L_636a8c:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_636a9e; }
    goto L_636a91;
L_636a91:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_636ab1;
L_636a9e:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_636ab1;
L_636aad:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_636ab1;
L_636ab1:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_636aea; }
    goto L_636ab6;
L_636ab6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_636acf; }
    goto L_636aba;
L_636aba:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_636ac3; }
    goto L_636abf;
L_636abf:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_636ac7;
L_636ac3:
    R(1) = LD64((R(0)+0x10ull));
    goto L_636ac7;
L_636ac7:
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_636acf;
L_636acf:
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x636ad7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b6f450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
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
L_636aea:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x636af6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x636b02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x636b0eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_636b0e;
L_636b0e:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x636b20ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x636b20ull, "int3"); return;
}

void F_636b30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_636b30:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x636b67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x636b82ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x636b9aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x636baaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_636c4e; }
    goto L_636bb5;
L_636bb5:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_636c4e; }
    goto L_636bc0;
L_636bc0:
    R(2) = (uint32_t)(LDS8((R(5)+0xffffffffffffffe0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_636bed; }
    goto L_636bcc;
L_636bcc:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_636bde; }
    goto L_636bd1;
L_636bd1:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(1));
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(2));
    goto L_636bf1;
L_636bde:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(1));
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(2));
    goto L_636bf1;
L_636bed:
    R(1) = LDS64((R(5)+0xffffffffffffffd8ull));
    goto L_636bf1;
L_636bf1:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_636c2a; }
    goto L_636bf6;
L_636bf6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_636c0f; }
    goto L_636bfa;
L_636bfa:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_636c03; }
    goto L_636bff;
L_636bff:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_636c07;
L_636c03:
    R(1) = LD64((R(0)+0x10ull));
    goto L_636c07;
L_636c07:
    STS64((R(5)+0xffffffffffffffd8ull), R(1));
    STS8((R(5)+0xffffffffffffffe0ull), 0x1ull);
    goto L_636c0f;
L_636c0f:
    x1_ = x6_;
    R(4) -= 8; STS64(R(4), 0x636c17ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_b6f360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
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
L_636c2a:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x636c36ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x636c42ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x636c4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_636c4e;
L_636c4e:
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x636c60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_trap(c, 0x636c60ull, "int3"); return;
}

void F_636c70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_636c70:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x636ca7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = R(7);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x636cc2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x636cdaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x636ceaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_636da7; }
    goto L_636cf5;
L_636cf5:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_636da7; }
    goto L_636d00;
L_636d00:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_636d2d; }
    goto L_636d0c;
L_636d0c:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_636d1e; }
    goto L_636d11;
L_636d11:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_636d31;
L_636d1e:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_636d31;
L_636d2d:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_636d31;
L_636d31:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_636d83; }
    goto L_636d36;
L_636d36:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_636d4f; }
    goto L_636d3a;
L_636d3a:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_636d43; }
    goto L_636d3f;
L_636d3f:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_636d47;
L_636d43:
    R(0) = LD64((R(1)+0x10ull));
    goto L_636d47;
L_636d47:
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_636d4f;
L_636d4f:
    x2_ = XLD((R(0)+0x44ull), 4);
    x1_ = XLD((R(0)+0x40ull), 4);
    x0_ = XLD((R(0)+0x48ull), 4);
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
L_636d83:
    R(2) = R(7);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x636d8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x636d9bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x636da7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_636da7;
L_636da7:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x636db9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_trap(c, 0x636db9ull, "int3"); return;
}

void F_636dc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_636dc0:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x636df4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x30ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x636e0full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x636e27ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x636e37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_636f51; }
    goto L_636e42;
L_636e42:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_636f51; }
    goto L_636e4d;
L_636e4d:
    R(1) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_636e7a; }
    goto L_636e59;
L_636e59:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_636e6b; }
    goto L_636e5e;
L_636e5e:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_636e7e;
L_636e6b:
    R(7) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_636e7e;
L_636e7a:
    R(7) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_636e7e;
L_636e7e:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_636f2d; }
    goto L_636e87;
L_636e87:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_636ea0; }
    goto L_636e8b;
L_636e8b:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_636e94; }
    goto L_636e90;
L_636e90:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_636e98;
L_636e94:
    R(7) = LD64((R(0)+0x10ull));
    goto L_636e98;
L_636e98:
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_636ea0;
L_636ea0:
    x0_ = XLD((R(7)+0x40ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)), 4)).f[0]);
    if (CC_P(&F)) { goto L_636ec6; }
    goto L_636eaa;
L_636eaa:
    if (CC_NE(&F)) { goto L_636ec6; }
    goto L_636eac;
L_636eac:
    x0_ = XLD((R(7)+0x44ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+0x4ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_636ec6; }
    goto L_636eb7;
L_636eb7:
    if (CC_NE(&F)) { goto L_636ec6; }
    goto L_636eb9;
L_636eb9:
    x0_ = XLD((R(7)+0x48ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+0x8ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_636ec6; }
    goto L_636ec4;
L_636ec4:
    if (CC_E(&F)) { goto L_636f0e; }
    goto L_636ec6;
L_636ec6:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_636f0e; }
    goto L_636ecf;
L_636ecf:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x636ed7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_636eea; }
    goto L_636ede;
L_636ede:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x636eeaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_636eea;
L_636eea:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_636f0e; }
    goto L_636eef;
L_636eef:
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
    if (CC_AE(&F)) { goto L_636f0e; }
    goto L_636f03;
L_636f03:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x636f0eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_636f0e;
L_636f0e:
    x0_ = XLD((R(6)), 8);
    R(3) = LDS64((R(4)+0x88ull));
    XST((R(7)+0x40ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    ST32((R(7)+0x48ull), (uint64_t)(uint32_t)R(0));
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
L_636f2d:
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x636f39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x636f45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x636f51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_636f51;
L_636f51:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x636f63ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x636f63ull, "int3"); return;
}

void F_636f70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_636f70:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x636fa7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = R(7);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x636fc2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x636fdaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x636feaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6370a7; }
    goto L_636ff5;
L_636ff5:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6370a7; }
    goto L_637000;
L_637000:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63702d; }
    goto L_63700c;
L_63700c:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63701e; }
    goto L_637011;
L_637011:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_637031;
L_63701e:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_637031;
L_63702d:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_637031;
L_637031:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_637083; }
    goto L_637036;
L_637036:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63704f; }
    goto L_63703a;
L_63703a:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_637043; }
    goto L_63703f;
L_63703f:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_637047;
L_637043:
    R(0) = LD64((R(1)+0x10ull));
    goto L_637047;
L_637047:
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63704f;
L_63704f:
    x2_ = XLD((R(0)+0x50ull), 4);
    x1_ = XLD((R(0)+0x4cull), 4);
    x0_ = XLD((R(0)+0x54ull), 4);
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
L_637083:
    R(2) = R(7);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63708full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63709bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x6370a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_6370a7;
L_6370a7:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x6370b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_trap(c, 0x6370b9ull, "int3"); return;
}

void F_6370c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_6370c0:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6370f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x30ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63710full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x637127ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x637137ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_637251; }
    goto L_637142;
L_637142:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_637251; }
    goto L_63714d;
L_63714d:
    R(1) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63717a; }
    goto L_637159;
L_637159:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63716b; }
    goto L_63715e;
L_63715e:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63717e;
L_63716b:
    R(7) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63717e;
L_63717a:
    R(7) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63717e;
L_63717e:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63722d; }
    goto L_637187;
L_637187:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6371a0; }
    goto L_63718b;
L_63718b:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_637194; }
    goto L_637190;
L_637190:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_637198;
L_637194:
    R(7) = LD64((R(0)+0x10ull));
    goto L_637198;
L_637198:
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_6371a0;
L_6371a0:
    x0_ = XLD((R(7)+0x4cull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)), 4)).f[0]);
    if (CC_P(&F)) { goto L_6371c6; }
    goto L_6371aa;
L_6371aa:
    if (CC_NE(&F)) { goto L_6371c6; }
    goto L_6371ac;
L_6371ac:
    x0_ = XLD((R(7)+0x50ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+0x4ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_6371c6; }
    goto L_6371b7;
L_6371b7:
    if (CC_NE(&F)) { goto L_6371c6; }
    goto L_6371b9;
L_6371b9:
    x0_ = XLD((R(7)+0x54ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+0x8ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_6371c6; }
    goto L_6371c4;
L_6371c4:
    if (CC_E(&F)) { goto L_63720e; }
    goto L_6371c6;
L_6371c6:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63720e; }
    goto L_6371cf;
L_6371cf:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x6371d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_6371ea; }
    goto L_6371de;
L_6371de:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x6371eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_6371ea;
L_6371ea:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63720e; }
    goto L_6371ef;
L_6371ef:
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
    if (CC_AE(&F)) { goto L_63720e; }
    goto L_637203;
L_637203:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63720eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63720e;
L_63720e:
    x0_ = XLD((R(6)), 8);
    R(3) = LDS64((R(4)+0x88ull));
    XST((R(7)+0x4cull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    ST32((R(7)+0x54ull), (uint64_t)(uint32_t)R(0));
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
L_63722d:
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x637239ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x637245ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x637251ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_637251;
L_637251:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x637263ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x637263ull, "int3"); return;
}

void F_637270(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_637270:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6372a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = R(7);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6372c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6372daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6372eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6373a7; }
    goto L_6372f5;
L_6372f5:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6373a7; }
    goto L_637300;
L_637300:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63732d; }
    goto L_63730c;
L_63730c:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63731e; }
    goto L_637311;
L_637311:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_637331;
L_63731e:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_637331;
L_63732d:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_637331;
L_637331:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_637383; }
    goto L_637336;
L_637336:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63734f; }
    goto L_63733a;
L_63733a:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_637343; }
    goto L_63733f;
L_63733f:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_637347;
L_637343:
    R(0) = LD64((R(1)+0x10ull));
    goto L_637347;
L_637347:
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_63734f;
L_63734f:
    x2_ = XLD((R(0)+0x5cull), 4);
    x1_ = XLD((R(0)+0x58ull), 4);
    x0_ = XLD((R(0)+0x60ull), 4);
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
L_637383:
    R(2) = R(7);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x63738full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x63739bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x6373a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_6373a7;
L_6373a7:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x6373b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_trap(c, 0x6373b9ull, "int3"); return;
}

void F_6373c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_6373c0:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6373f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x30ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63740full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x637427ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x637437ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_637551; }
    goto L_637442;
L_637442:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_637551; }
    goto L_63744d;
L_63744d:
    R(1) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63747a; }
    goto L_637459;
L_637459:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63746b; }
    goto L_63745e;
L_63745e:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63747e;
L_63746b:
    R(7) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63747e;
L_63747a:
    R(7) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63747e;
L_63747e:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63752d; }
    goto L_637487;
L_637487:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6374a0; }
    goto L_63748b;
L_63748b:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_637494; }
    goto L_637490;
L_637490:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_637498;
L_637494:
    R(7) = LD64((R(0)+0x10ull));
    goto L_637498;
L_637498:
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_6374a0;
L_6374a0:
    x0_ = XLD((R(7)+0x58ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)), 4)).f[0]);
    if (CC_P(&F)) { goto L_6374c6; }
    goto L_6374aa;
L_6374aa:
    if (CC_NE(&F)) { goto L_6374c6; }
    goto L_6374ac;
L_6374ac:
    x0_ = XLD((R(7)+0x5cull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+0x4ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_6374c6; }
    goto L_6374b7;
L_6374b7:
    if (CC_NE(&F)) { goto L_6374c6; }
    goto L_6374b9;
L_6374b9:
    x0_ = XLD((R(7)+0x60ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+0x8ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_6374c6; }
    goto L_6374c4;
L_6374c4:
    if (CC_E(&F)) { goto L_63750e; }
    goto L_6374c6;
L_6374c6:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63750e; }
    goto L_6374cf;
L_6374cf:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x6374d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_6374ea; }
    goto L_6374de;
L_6374de:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x6374eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_6374ea;
L_6374ea:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63750e; }
    goto L_6374ef;
L_6374ef:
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
    if (CC_AE(&F)) { goto L_63750e; }
    goto L_637503;
L_637503:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x63750eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63750e;
L_63750e:
    x0_ = XLD((R(6)), 8);
    R(3) = LDS64((R(4)+0x88ull));
    XST((R(7)+0x58ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    ST32((R(7)+0x60ull), (uint64_t)(uint32_t)R(0));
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
L_63752d:
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x637539ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x637545ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x637551ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_637551;
L_637551:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x637563ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x637563ull, "int3"); return;
}

void F_637570(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_637570:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6375a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x30ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6375bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0x20ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6375d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x6375e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_637701; }
    goto L_6375f2;
L_6375f2:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_637701; }
    goto L_6375fd;
L_6375fd:
    R(1) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63762a; }
    goto L_637609;
L_637609:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63761b; }
    goto L_63760e;
L_63760e:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63762e;
L_63761b:
    R(7) = LD64((R(0)+0x10ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    goto L_63762e;
L_63762a:
    R(7) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_63762e;
L_63762e:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6376dd; }
    goto L_637637;
L_637637:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_637650; }
    goto L_63763b;
L_63763b:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_637644; }
    goto L_637640;
L_637640:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_637648;
L_637644:
    R(7) = LD64((R(0)+0x10ull));
    goto L_637648;
L_637648:
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_637650;
L_637650:
    x0_ = XLD((R(7)+0x64ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)), 4)).f[0]);
    if (CC_P(&F)) { goto L_637676; }
    goto L_63765a;
L_63765a:
    if (CC_NE(&F)) { goto L_637676; }
    goto L_63765c;
L_63765c:
    x0_ = XLD((R(7)+0x68ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+0x4ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_637676; }
    goto L_637667;
L_637667:
    if (CC_NE(&F)) { goto L_637676; }
    goto L_637669;
L_637669:
    x0_ = XLD((R(7)+0x6cull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+0x8ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_637676; }
    goto L_637674;
L_637674:
    if (CC_E(&F)) { goto L_6376be; }
    goto L_637676;
L_637676:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6376be; }
    goto L_63767f;
L_63767f:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x637687ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_63769a; }
    goto L_63768e;
L_63768e:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x63769aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_63769a;
L_63769a:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6376be; }
    goto L_63769f;
L_63769f:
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
    if (CC_AE(&F)) { goto L_6376be; }
    goto L_6376b3;
L_6376b3:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x6376beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_6376be;
L_6376be:
    x0_ = XLD((R(6)), 8);
    R(3) = LDS64((R(4)+0x88ull));
    XST((R(7)+0x64ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    ST32((R(7)+0x6cull), (uint64_t)(uint32_t)R(0));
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
L_6376dd:
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x6376e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x6376f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x637701ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_637701;
L_637701:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x637713ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x637713ull, "int3"); return;
}

void F_637720(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14]; XMM x0_ = c->x[0];
L_637720:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(2) = (R(5)+0xffffffffffffffd0ull);
    x_XORPS(&x0_, x0_);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffd0ull), R(14));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63774dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), R(14));
    R(2) = (R(5)+0x30ull);
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(14));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x637764ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0x28ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x28ull), R(14));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x637778ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x637788ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb0ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6378c0; }
    goto L_637792;
L_637792:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb8ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6378c0; }
    goto L_63779c;
L_63779c:
    R(2) = (uint32_t)(LDS8((R(5)+0xffffffffffffffe0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffd0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6377bf; }
    goto L_6377a8;
L_6377a8:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6377b4; }
    goto L_6377b0;
L_6377b0:
    R(0) = LD64((R(1)+0x10ull));
    goto L_6377b4;
L_6377b4:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(2));
    goto L_6377c3;
L_6377bf:
    R(0) = LDS64((R(5)+0xffffffffffffffd8ull));
    goto L_6377c3;
L_6377c3:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63789c; }
    goto L_6377cc;
L_6377cc:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6377e4; }
    goto L_6377d0;
L_6377d0:
    R(0) = R(14);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6377dc; }
    goto L_6377d8;
L_6377d8:
    R(0) = LD64((R(1)+0x10ull));
    goto L_6377dc;
L_6377dc:
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    STS8((R(5)+0xffffffffffffffe0ull), 0x1ull);
    goto L_6377e4;
L_6377e4:
    R(3) = (uint32_t)(LD32((R(0)+0x80ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_637888; }
    goto L_6377f2;
L_6377f2:
    STS64((R(4)+0x68ull), R(6));
    R(6) = LD64(0x21cbbc0ull);
    STS32((R(5)+0x20ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63785f; }
    goto L_637806;
L_637806:
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    R(2) = (R(5)+0x20ull);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x60ull), R(7));
    R(1) = R(6);
    R(7) = (R(0)+R(0)*2);
    { uint64_t a_ = R(7), b_ = LD64((R(6))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x637825ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_604890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_63783e; }
    goto L_63782d;
L_63782d:
    goto L_637830;
L_637830:
    { uint64_t a_ = LD32((R(2))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_63783e; }
    goto L_637835;
L_637835:
    { uint64_t a_ = R(2), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; rt_loop_tick(c, 0x63783cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; x0_ = c->x[0];  } goto L_637830; }
    goto L_63783e;
L_63783e:
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    R(7) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = LD64((R(6))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_63785f; }
    goto L_637856;
L_637856:
    R(0) = LD64((R(2)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_637866; }
    goto L_63785f;
L_63785f:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x637866ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_81e1c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_637866;
L_637866:
    R(6) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_637888; }
    goto L_637870;
L_637870:
    R(2) = R(0);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x63787cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_c20ec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(0) = LD64((R(0)));
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; return;
L_637888:
    R(0) = (R(5)+0x20ull);
    STS64((R(5)+0x20ull), R(14));
    R(0) = LD64((R(0)));
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; return;
L_63789c:
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x6378a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x6378b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x6378c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_6378c0;
L_6378c0:
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x6378d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; rt_trap(c, 0x6378d2ull, "int3"); return;
}

void F_6378e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_6378e0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    R(6) = R(1);
    x_XORPS(&x0_, x0_);
    R(2) = (R(5)+0xffffffffffffffc8ull);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffa8ull), x0_, 16);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffc8ull), R(7));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63790full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    STS8((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint8_t)R(7));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffe0ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63792aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(6);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    R(2) = (R(5)+0x38ull);
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(7));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x637941ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x38ull));
    R(2) = (R(5)+0x28ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x28ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x637955ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffc8ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x637965ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    R(2) = (R(5)+0x40ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x637974ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x40ull));
    R(2) = (R(5)+0x30ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x30ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x637988ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x30ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x637998ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffa8ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_637a3d; }
    goto L_6379a2;
L_6379a2:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb0ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_637a3d; }
    goto L_6379ac;
L_6379ac:
    R(2) = (uint32_t)(LDS8((R(5)+0xffffffffffffffd8ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffc8ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6379ce; }
    goto L_6379b8;
L_6379b8:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6379c3; }
    goto L_6379bf;
L_6379bf:
    R(1) = LD64((R(0)+0x10ull));
    goto L_6379c3;
L_6379c3:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(1));
    STS8((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint8_t)R(2));
    goto L_6379d2;
L_6379ce:
    R(1) = LDS64((R(5)+0xffffffffffffffd0ull));
    goto L_6379d2;
L_6379d2:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_637a19; }
    goto L_6379d7;
L_6379d7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6379ef; }
    goto L_6379db;
L_6379db:
    R(1) = R(7);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6379e7; }
    goto L_6379e3;
L_6379e3:
    R(1) = LD64((R(0)+0x10ull));
    goto L_6379e7;
L_6379e7:
    STS64((R(5)+0xffffffffffffffd0ull), R(1));
    STS8((R(5)+0xffffffffffffffd8ull), 0x1ull);
    goto L_6379ef;
L_6379ef:
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_637a04; }
    goto L_6379f8;
L_6379f8:
    R(2) = LD64((R(0)+0x10ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_637a04; }
    goto L_637a01;
L_637a01:
    R(7) = (uint32_t)(LD32((R(2)+0x8ull)));
    goto L_637a04;
L_637a04:
    R(2) = (R(5)+0x28ull);
    STS32((R(5)+0x28ull), (uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x637a10ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_b9a4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_637a19:
    R(2) = R(6);
    R(1) = (R(5)+0x28ull);
    R(4) -= 8; STS64(R(4), 0x637a25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffb8ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x637a31ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffa8ull);
    R(4) -= 8; STS64(R(4), 0x637a3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_637a3d;
L_637a3d:
    x0_ = XLDS((R(5)+0xffffffffffffffa8ull), 16);
    R(1) = (R(5)+0xffffffffffffffb8ull);
    XSTS((R(5)+0xffffffffffffffb8ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x637a4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x637a4full, "int3"); return;
}

void F_637a50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14]; XMM x0_ = c->x[0];
L_637a50:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffd0ull);
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    R(6) = R(1);
    x_XORPS(&x0_, x0_);
    R(2) = (R(4)+0x30ull);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x30ull), R(14));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x637a8aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x38ull), R(14));
    R(2) = (R(4)+0x60ull);
    STS8((R(4)+0x40ull), (uint64_t)(uint8_t)R(14));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x60ull), R(14));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x637aa9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(6);
    STS64((R(4)+0x68ull), R(14));
    R(2) = (R(5)+0x70ull);
    STS8((R(4)+0x70ull), (uint64_t)(uint8_t)R(14));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x637ac2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x70ull));
    R(2) = (R(5)+0x60ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x60ull), R(14));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x637ad6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x60ull));
    R(2) = (R(4)+0x30ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x637ae7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    R(2) = (R(5)+0x78ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x637af6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x78ull));
    R(2) = (R(5)+0x68ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x68ull), R(14));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x637b0aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x68ull));
    R(2) = (R(4)+0x60ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x637b1bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(4)+0x50ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_637d40; }
    goto L_637b26;
L_637b26:
    { uint64_t a_ = LDS64((R(4)+0x58ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_637d40; }
    goto L_637b31;
L_637b31:
    R(1) = (uint32_t)(LDS8((R(4)+0x40ull)));
    R(0) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_637b58; }
    goto L_637b3f;
L_637b3f:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_637b4b; }
    goto L_637b47;
L_637b47:
    R(7) = LD64((R(0)+0x10ull));
    goto L_637b4b;
L_637b4b:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(4)+0x38ull), R(7));
    STS8((R(4)+0x40ull), (uint64_t)(uint8_t)R(1));
    goto L_637b5d;
L_637b58:
    R(7) = LDS64((R(4)+0x38ull));
    goto L_637b5d;
L_637b5d:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_637d1b; }
    goto L_637b66;
L_637b66:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_637b80; }
    goto L_637b6a;
L_637b6a:
    R(7) = R(14);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_637b76; }
    goto L_637b72;
L_637b72:
    R(7) = LD64((R(0)+0x10ull));
    goto L_637b76;
L_637b76:
    STS64((R(4)+0x38ull), R(7));
    STS8((R(4)+0x40ull), 0x1ull);
    goto L_637b80;
L_637b80:
    R(0) = LDS64((R(4)+0x60ull));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_637b99; }
    goto L_637b8d;
L_637b8d:
    R(1) = LD64((R(0)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_637b99; }
    goto L_637b96;
L_637b96:
    R(6) = (uint32_t)(LD32((R(1)+0x8ull)));
    goto L_637b99;
L_637b99:
    R(1) = LD64(0x2163c08ull);
    STS32((R(5)+0x60ull), (uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x637ba8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_b8c9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    { uint64_t a_ = LD32((R(7)+0x84ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_637cef; }
    goto L_637bb4;
L_637bb4:
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x637bbdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_602540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_637ca6; }
    goto L_637bc6;
L_637bc6:
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x637bcfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_602540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = LD64((R(0)+0x30ull));
    R(4) -= 8; STS64(R(4), 0x637bd8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_b8cca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = LD64((R(7)+0x30ull));
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x637be4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_b8cca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_637ca6; }
    goto L_637bed;
L_637bed:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x637bf5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_4f5ca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (uint32_t)(LD32((R(7)+0xcull)));
    R(2) = 0x1e5cbd0ull;
    { unsigned n_ = (unsigned)(0x15ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = 0x2158e78ull;
    R(1) = LD64((R(0)+R(1)*8));
    R(8) = LD64((R(1)+0x10ull));
    R(1) = (R(5));
    R(4) -= 8; STS64(R(4), 0x637c1dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = 0x1dab61aull;
    STS8((R(5)+0xffffffffffffffd8ull), 0x1ull);
    STS64((R(5)+0xffffffffffffff98ull), R(1));
    STS64((R(5)+0xffffffffffffffa0ull), R(1));
    { uint64_t a_ = LD8((R(0)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(5)+0xffffffffffffffa8ull), R(1));
    STS64((R(5)+0xffffffffffffffe0ull), R(14));
    STS32((R(5)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(14));
    STS64((R(5)+0xfffffffffffffff0ull), R(1));
    STS64((R(5)+0xfffffffffffffff8ull), R(1));
    if (CC_E(&F)) { goto L_637c4d; }
    goto L_637c4a;
L_637c4a:
    R(0) = LD64((R(0)));
    goto L_637c4d;
L_637c4d:
    STS64((R(5)+0xffffffffffffffb0ull), R(1));
    R(1) = (R(5)+0xffffffffffffff90ull);
    STS64((R(5)+0xffffffffffffff90ull), R(0));
    STS32((R(5)+0xffffffffffffffb8ull), 0x1efull);
    STS32((R(5)+0xffffffffffffffbcull), 0xffffffffull);
    STS32((R(5)+0xffffffffffffffc0ull), 0x200ull);
    STS32((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(3));
    STS32((R(5)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(14));
    STS64((R(5)+0xffffffffffffffd0ull), R(14));
    R(4) -= 8; STS64(R(4), 0x637c7eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    { uint64_t a_ = LDS8((R(5)+0x20ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_637c98; }
    goto L_637c84;
L_637c84:
    R(8) = (uint32_t)(LDS32((R(5)+0x24ull)));
    R(2) = LDS64((R(5)));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x637c98ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_637c98;
L_637c98:
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; return;
L_637ca6:
    { uint64_t a_ = LD8(0x21cc1a0ull), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    ST32((R(7)+0x84ull), (uint64_t)(uint32_t)R(6));
    if (CC_E(&F)) { goto L_637cef; }
    goto L_637cb5;
L_637cb5:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x637cbdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_a6d280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(3) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_637cd0; }
    goto L_637cc4;
L_637cc4:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x637cd0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_a6ead0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_637cd0;
L_637cd0:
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
    if (CC_AE(&F)) { goto L_637cef; }
    goto L_637ce4;
L_637ce4:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x637cefull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_a71860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_637cef;
L_637cef:
    R(1) = LD64((R(7)+0x30ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; rt_loop_tick(c, 0x637cf6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; x0_ = c->x[0];  } goto L_637c98; }
    goto L_637cf8;
L_637cf8:
    R(4) -= 8; STS64(R(4), 0x637cfdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_821fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; rt_loop_tick(c, 0x637cffull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; x0_ = c->x[0];  } goto L_637c98; }
    goto L_637d01;
L_637d01:
    R(0) = LD64((R(7)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x108ull)); R(4) -= 8; STS64(R(4), 0x637d0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; return;
L_637d1b:
    R(2) = R(6);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x637d27ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x637d33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x637d40ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_637d40;
L_637d40:
    x0_ = XLDS((R(4)+0x50ull), 16);
    R(1) = (R(5)+0xffffffffffffff80ull);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x637d53ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; rt_trap(c, 0x637d53ull, "int3"); return;
}

void F_637d60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_637d60:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x637d97ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x637db2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x637dcaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x637ddaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_637e82; }
    goto L_637de5;
L_637de5:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_637e82; }
    goto L_637df0;
L_637df0:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_637e1d; }
    goto L_637dfc;
L_637dfc:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_637e0e; }
    goto L_637e01;
L_637e01:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_637e21;
L_637e0e:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_637e21;
L_637e1d:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_637e21;
L_637e21:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_637e5e; }
    goto L_637e26;
L_637e26:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_637e3f; }
    goto L_637e2a;
L_637e2a:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_637e33; }
    goto L_637e2f;
L_637e2f:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_637e37;
L_637e33:
    R(1) = LD64((R(0)+0x10ull));
    goto L_637e37;
L_637e37:
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_637e3f;
L_637e3f:
    R(0) = LD64((R(1)));
    R(2) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xd8ull)); R(4) -= 8; STS64(R(4), 0x637e4bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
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
L_637e5e:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x637e6aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x637e76ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x637e82ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_637e82;
L_637e82:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x637e94ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x637e94ull, "int3"); return;
}

void F_637ea0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_637ea0:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x637ed7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = R(7);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x637ef2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x637f0aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x637f1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_637fd7; }
    goto L_637f25;
L_637f25:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_637fd7; }
    goto L_637f30;
L_637f30:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_637f5d; }
    goto L_637f3c;
L_637f3c:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_637f4e; }
    goto L_637f41;
L_637f41:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_637f61;
L_637f4e:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_637f61;
L_637f5d:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_637f61;
L_637f61:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_637fb3; }
    goto L_637f66;
L_637f66:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_637f7f; }
    goto L_637f6a;
L_637f6a:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_637f73; }
    goto L_637f6f;
L_637f6f:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_637f77;
L_637f73:
    R(0) = LD64((R(1)+0x10ull));
    goto L_637f77;
L_637f77:
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_637f7f;
L_637f7f:
    x2_ = XLD((R(0)+0x48ull), 4);
    x1_ = XLD((R(0)+0x44ull), 4);
    x0_ = XLD((R(0)+0x4cull), 4);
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
L_637fb3:
    R(2) = R(7);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x637fbfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x637fcbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x637fd7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_637fd7;
L_637fd7:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x637fe9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_trap(c, 0x637fe9ull, "int3"); return;
}

void F_637ff0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_637ff0:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x638027ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(2) = (R(5)+0x20ull);
    STS8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x638042ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x20ull));
    R(2) = (R(5)+0x10ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63805aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x63806aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638112; }
    goto L_638075;
L_638075:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_638112; }
    goto L_638080;
L_638080:
    R(2) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6380ad; }
    goto L_63808c;
L_63808c:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_63809e; }
    goto L_638091;
L_638091:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_6380b1;
L_63809e:
    R(1) = LD64((R(0)+0x10ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(2));
    goto L_6380b1;
L_6380ad:
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_6380b1;
L_6380b1:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_6380ee; }
    goto L_6380b6;
L_6380b6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6380cf; }
    goto L_6380ba;
L_6380ba:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_6380c3; }
    goto L_6380bf;
L_6380bf:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_6380c7;
L_6380c3:
    R(1) = LD64((R(0)+0x10ull));
    goto L_6380c7;
L_6380c7:
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS8((R(5)+0xfffffffffffffff0ull), 0x1ull);
    goto L_6380cf;
L_6380cf:
    R(0) = LD64((R(1)));
    R(2) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xe0ull)); R(4) -= 8; STS64(R(4), 0x6380dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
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
L_6380ee:
    R(2) = R(3);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x6380faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x638106ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f5de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x638112ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_4f6020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_638112;
L_638112:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x638124ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_c2c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_trap(c, 0x638124ull, "int3"); return;
}
