#define LIFTED 1
#include "rt.h"
void F_18b00a0(CPU* __restrict);
void F_18b1a10(CPU* __restrict);
void F_18c0bb0(CPU* __restrict);
void F_18fc4d0(CPU* __restrict);
void F_18fd260(CPU* __restrict);
void F_18fd2f0(CPU* __restrict);
void F_18fe060(CPU* __restrict);
void F_18fe0d0(CPU* __restrict);
void F_1932aa0(CPU* __restrict);
void F_1999720(CPU* __restrict);
void F_19a0810(CPU* __restrict);
void F_19a7400(CPU* __restrict);
void F_19aab10(CPU* __restrict);
void F_19c38c0(CPU* __restrict);
void F_19f7bc0(CPU* __restrict);
void F_1a0af30(CPU* __restrict);
void F_1a0b060(CPU* __restrict);
void F_1a0ba00(CPU* __restrict);
void F_1a0dc50(CPU* __restrict);
void F_1a0e250(CPU* __restrict);
void F_1a0e640(CPU* __restrict);
void F_1a0e940(CPU* __restrict);
void F_1a10130(CPU* __restrict);
void F_1a101e0(CPU* __restrict);
void F_1a10290(CPU* __restrict);
void F_1a10340(CPU* __restrict);
void F_1a103e0(CPU* __restrict);
void F_1a10480(CPU* __restrict);
void F_1a10520(CPU* __restrict);
void F_1a105c0(CPU* __restrict);
void F_1a10660(CPU* __restrict);
void F_1a10700(CPU* __restrict);
void F_1a15830(CPU* __restrict);
void F_1a15a00(CPU* __restrict);
void F_1a16230(CPU* __restrict);
void F_1a16400(CPU* __restrict);
void F_1a16920(CPU* __restrict);
void F_1a17cd0(CPU* __restrict);
void F_1a19820(CPU* __restrict);
void F_1a1bd80(CPU* __restrict);
void F_1a1d090(CPU* __restrict);
void F_1a1da70(CPU* __restrict);
void F_1a201c0(CPU* __restrict);
void F_1a20270(CPU* __restrict);
void F_1a20320(CPU* __restrict);
void F_1a203d0(CPU* __restrict);
void F_1a20480(CPU* __restrict);
void F_1a20540(CPU* __restrict);
void F_1a205f0(CPU* __restrict);
void F_1a20670(CPU* __restrict);
void F_1a206f0(CPU* __restrict);
void F_1a207a0(CPU* __restrict);
void F_1a20850(CPU* __restrict);
void F_1a20900(CPU* __restrict);
void F_1a21a90(CPU* __restrict);
void F_1a21b10(CPU* __restrict);
void F_1a21b20(CPU* __restrict);
void F_1a21b80(CPU* __restrict);
void F_1a21be0(CPU* __restrict);
void F_1a21cf0(CPU* __restrict);
void F_1a21e80(CPU* __restrict);
void F_1a21eb0(CPU* __restrict);
void F_1a21ed0(CPU* __restrict);
void F_1a21ef0(CPU* __restrict);
void F_1a21f60(CPU* __restrict);
void F_1a22170(CPU* __restrict);
void F_1a22220(CPU* __restrict);
void F_1a22750(CPU* __restrict);
void F_1a229b0(CPU* __restrict);
void F_1a24410(CPU* __restrict);
void F_1a24440(CPU* __restrict);
void F_1a247d0(CPU* __restrict);
void F_1a24800(CPU* __restrict);
void F_1a24970(CPU* __restrict);
void F_1a24a80(CPU* __restrict);
void F_1a24ca0(CPU* __restrict);
void F_1a25640(CPU* __restrict);
void F_1a26a20(CPU* __restrict);
void F_1a303b0(CPU* __restrict);
void F_1a322a0(CPU* __restrict);
void F_1a339f0(CPU* __restrict);
void F_1a40430(CPU* __restrict);
void F_1a4c1e0(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1ce22d0(CPU* __restrict);
void F_1ce27d0(CPU* __restrict);
void F_501680(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_1a201c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1a201c0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a201fa; }
    goto L_1a201dd;
L_1a201dd:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = 0x1d273d0ull;
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = (uint32_t)(0x229ull);
    R(4) -= 8; STS64(R(4), 0x1a201f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1a10340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    goto L_1a201fc;
L_1a201fa:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a201fc;
L_1a201fc:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(2) = LD64((R(3)));
    R(8) = (R(7)+R(0)*8);
    R(0) = R(7);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a20228; }
    goto L_1a2020e;
L_1a2020e:
    goto L_1a20210;
L_1a20210:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2021b; }
    goto L_1a20215;
L_1a20215:
    R(1) = LD64((R(2)));
    ST64((R(0)), R(1));
    goto L_1a2021b;
L_1a2021b:
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x1a20226ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1a20210; }
    goto L_1a20228;
L_1a20228:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = LD64((R(3)));
    if (CC_L(&F)) { goto L_1a20248; }
    goto L_1a20231;
L_1a20231:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a20248; }
    goto L_1a20236;
L_1a20236:
    R(4) -= 8; STS64(R(4), 0x1a2023bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(5);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a20248ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1a20248;
L_1a20248:
    R(5) = LDS64((R(4)+0x38ull));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x40ull));
    ST64((R(3)), R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1a20270(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1a20270:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a202aa; }
    goto L_1a2028d;
L_1a2028d:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = 0x1d273d0ull;
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = (uint32_t)(0x229ull);
    R(4) -= 8; STS64(R(4), 0x1a202a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1a103e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    goto L_1a202ac;
L_1a202aa:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a202ac;
L_1a202ac:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(2) = LD64((R(3)));
    R(8) = (R(7)+R(0)*8);
    R(0) = R(7);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a202d8; }
    goto L_1a202be;
L_1a202be:
    goto L_1a202c0;
L_1a202c0:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a202cb; }
    goto L_1a202c5;
L_1a202c5:
    R(1) = LD64((R(2)));
    ST64((R(0)), R(1));
    goto L_1a202cb;
L_1a202cb:
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x1a202d6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1a202c0; }
    goto L_1a202d8;
L_1a202d8:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = LD64((R(3)));
    if (CC_L(&F)) { goto L_1a202f8; }
    goto L_1a202e1;
L_1a202e1:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a202f8; }
    goto L_1a202e6;
L_1a202e6:
    R(4) -= 8; STS64(R(4), 0x1a202ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(5);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a202f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1a202f8;
L_1a202f8:
    R(5) = LDS64((R(4)+0x38ull));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x40ull));
    ST64((R(3)), R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1a20320(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1a20320:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2035a; }
    goto L_1a2033d;
L_1a2033d:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = 0x1d273d0ull;
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = (uint32_t)(0x229ull);
    R(4) -= 8; STS64(R(4), 0x1a20355ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_19f7bc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    goto L_1a2035c;
L_1a2035a:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a2035c;
L_1a2035c:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(2) = LD64((R(3)));
    R(8) = (R(7)+R(0)*8);
    R(0) = R(7);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a20388; }
    goto L_1a2036e;
L_1a2036e:
    goto L_1a20370;
L_1a20370:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2037b; }
    goto L_1a20375;
L_1a20375:
    R(1) = LD64((R(2)));
    ST64((R(0)), R(1));
    goto L_1a2037b;
L_1a2037b:
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x1a20386ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1a20370; }
    goto L_1a20388;
L_1a20388:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = LD64((R(3)));
    if (CC_L(&F)) { goto L_1a203a8; }
    goto L_1a20391;
L_1a20391:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a203a8; }
    goto L_1a20396;
L_1a20396:
    R(4) -= 8; STS64(R(4), 0x1a2039bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(5);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a203a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1a203a8;
L_1a203a8:
    R(5) = LDS64((R(4)+0x38ull));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x40ull));
    ST64((R(3)), R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1a203d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1a203d0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2040a; }
    goto L_1a203ed;
L_1a203ed:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = 0x1d273d0ull;
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = (uint32_t)(0x229ull);
    R(4) -= 8; STS64(R(4), 0x1a20405ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1a10480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    goto L_1a2040c;
L_1a2040a:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a2040c;
L_1a2040c:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(2) = LD64((R(3)));
    R(8) = (R(7)+R(0)*8);
    R(0) = R(7);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a20438; }
    goto L_1a2041e;
L_1a2041e:
    goto L_1a20420;
L_1a20420:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2042b; }
    goto L_1a20425;
L_1a20425:
    R(1) = LD64((R(2)));
    ST64((R(0)), R(1));
    goto L_1a2042b;
L_1a2042b:
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x1a20436ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1a20420; }
    goto L_1a20438;
L_1a20438:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = LD64((R(3)));
    if (CC_L(&F)) { goto L_1a20458; }
    goto L_1a20441;
L_1a20441:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a20458; }
    goto L_1a20446;
L_1a20446:
    R(4) -= 8; STS64(R(4), 0x1a2044bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(5);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a20458ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1a20458;
L_1a20458:
    R(5) = LDS64((R(4)+0x38ull));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x40ull));
    ST64((R(3)), R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1a20480(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1a20480:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a204ba; }
    goto L_1a2049d;
L_1a2049d:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = 0x1d273d0ull;
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = (uint32_t)(0x229ull);
    R(4) -= 8; STS64(R(4), 0x1a204b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_1a10520(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = R(0);
    goto L_1a204bc;
L_1a204ba:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a204bc;
L_1a204bc:
    R(2) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(0) = R(7);
    R(1) = LD64((R(3)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a20501; }
    goto L_1a204d1;
L_1a204d1:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a204f4; }
    goto L_1a204d6;
L_1a204d6:
    x0_ = XLD((R(1)), 16);
    XST((R(0)), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 16);
    XST((R(0)+0x10ull), x1_, 16);
    x0_ = XLD((R(1)+0x20ull), 16);
    XST((R(0)+0x20ull), x0_, 16);
    x1_ = XLD((R(1)+0x30ull), 16);
    XST((R(0)+0x30ull), x1_, 16);
    goto L_1a204f4;
L_1a204f4:
    { uint64_t a_ = R(0), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1a204ffull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1a204d1; }
    goto L_1a20501;
L_1a20501:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = LD64((R(3)));
    if (CC_L(&F)) { goto L_1a20521; }
    goto L_1a2050a;
L_1a2050a:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a20521; }
    goto L_1a2050f;
L_1a2050f:
    R(4) -= 8; STS64(R(4), 0x1a20514ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(5);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a20521ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_1a20521;
L_1a20521:
    R(5) = LDS64((R(4)+0x38ull));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x40ull));
    ST64((R(3)), R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1a20540(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1a20540:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2057a; }
    goto L_1a2055d;
L_1a2055d:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = 0x1d273d0ull;
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = (uint32_t)(0x229ull);
    R(4) -= 8; STS64(R(4), 0x1a20575ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1a105c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    goto L_1a2057c;
L_1a2057a:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a2057c;
L_1a2057c:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(2) = LD64((R(3)));
    R(8) = (R(7)+R(0)*8);
    R(0) = R(7);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a205a8; }
    goto L_1a2058e;
L_1a2058e:
    goto L_1a20590;
L_1a20590:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2059b; }
    goto L_1a20595;
L_1a20595:
    R(1) = LD64((R(2)));
    ST64((R(0)), R(1));
    goto L_1a2059b;
L_1a2059b:
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x1a205a6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1a20590; }
    goto L_1a205a8;
L_1a205a8:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = LD64((R(3)));
    if (CC_L(&F)) { goto L_1a205c8; }
    goto L_1a205b1;
L_1a205b1:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a205c8; }
    goto L_1a205b6;
L_1a205b6:
    R(4) -= 8; STS64(R(4), 0x1a205bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(5);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a205c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1a205c8;
L_1a205c8:
    R(5) = LDS64((R(4)+0x38ull));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x40ull));
    ST64((R(3)), R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1a205f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_1a205f0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x1a2060eull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1a10130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = R(0);
    R(8) = LD64((R(3)));
    R(7) = R(0);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1a20626ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1a15830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = LD64((R(3)));
    if (CC_L(&F)) { goto L_1a2064c; }
    goto L_1a2062f;
L_1a2062f:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2064c; }
    goto L_1a20634;
L_1a20634:
    { uint64_t a_ = R(6), b_ = LD64((R(6)+0xfffffffffffffff8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_E(&F)) { goto L_1a2064c; }
    goto L_1a2063a;
L_1a2063a:
    R(4) -= 8; STS64(R(4), 0x1a2063full); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a2064cull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1a2064c;
L_1a2064c:
    R(6) = LDS64((R(4)+0x40ull));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(5));
    R(5) = LDS64((R(4)+0x38ull));
    ST64((R(3)), R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1a20670(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_1a20670:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x1a2068eull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1a101e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(8) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = R(0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(8) = LD64((R(3)));
    R(7) = R(0);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1a206a7ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1a15a00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = LD64((R(3)));
    if (CC_L(&F)) { goto L_1a206cd; }
    goto L_1a206b0;
L_1a206b0:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a206cd; }
    goto L_1a206b5;
L_1a206b5:
    { uint64_t a_ = R(6), b_ = LD64((R(6)+0xfffffffffffffff8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_E(&F)) { goto L_1a206cd; }
    goto L_1a206bb;
L_1a206bb:
    R(4) -= 8; STS64(R(4), 0x1a206c0ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a206cdull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1a206cd;
L_1a206cd:
    R(6) = LDS64((R(4)+0x40ull));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(5));
    R(5) = LDS64((R(4)+0x38ull));
    ST64((R(3)), R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1a206f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1a206f0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x1a2070eull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_1a10290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(6) = R(0);
    R(9) = LD64((R(3)));
    R(1) = (R(8)+R(8)*2);
    R(8) = R(0);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a2075e; }
    goto L_1a2072b;
L_1a2072b:
    goto L_1a20730;
L_1a20730:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a20751; }
    goto L_1a20735;
L_1a20735:
    x0_ = XLD((R(9)), 16);
    XST((R(8)), x0_, 16);
    x1_ = XLD((R(9)+0x10ull), 16);
    XST((R(8)+0x10ull), x1_, 16);
    x0_ = XLD((R(9)+0x20ull), 16);
    XST((R(8)+0x20ull), x0_, 16);
    goto L_1a20751;
L_1a20751:
    { uint64_t a_ = R(8), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1a2075cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1a20730; }
    goto L_1a2075e;
L_1a2075e:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(7) = LD64((R(3)));
    if (CC_L(&F)) { goto L_1a20784; }
    goto L_1a20767;
L_1a20767:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a20784; }
    goto L_1a2076c;
L_1a2076c:
    { uint64_t a_ = R(7), b_ = LD64((R(7)+0xfffffffffffffff8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_E(&F)) { goto L_1a20784; }
    goto L_1a20772;
L_1a20772:
    R(4) -= 8; STS64(R(4), 0x1a20777ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a20784ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_1a20784;
L_1a20784:
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(5));
    R(5) = LDS64((R(4)+0x38ull));
    ST64((R(3)), R(6));
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1a207a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1a207a0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a207da; }
    goto L_1a207bd;
L_1a207bd:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = 0x1d273d0ull;
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = (uint32_t)(0x229ull);
    R(4) -= 8; STS64(R(4), 0x1a207d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_1a10660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = R(0);
    goto L_1a207dc;
L_1a207da:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a207dc;
L_1a207dc:
    R(2) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(0) = R(7);
    R(1) = LD64((R(3)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a20811; }
    goto L_1a207f1;
L_1a207f1:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a20804; }
    goto L_1a207f6;
L_1a207f6:
    x0_ = XLD((R(1)), 16);
    XST((R(0)), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 16);
    XST((R(0)+0x10ull), x1_, 16);
    goto L_1a20804;
L_1a20804:
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1a2080full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1a207f1; }
    goto L_1a20811;
L_1a20811:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = LD64((R(3)));
    if (CC_L(&F)) { goto L_1a20831; }
    goto L_1a2081a;
L_1a2081a:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a20831; }
    goto L_1a2081f;
L_1a2081f:
    R(4) -= 8; STS64(R(4), 0x1a20824ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(5);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a20831ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_1a20831;
L_1a20831:
    R(5) = LDS64((R(4)+0x38ull));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x40ull));
    ST64((R(3)), R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1a20850(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1a20850:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a20885; }
    goto L_1a20868;
L_1a20868:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = 0x1d273d0ull;
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = (uint32_t)(0x229ull);
    R(4) -= 8; STS64(R(4), 0x1a20880ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1999720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    goto L_1a20887;
L_1a20885:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a20887;
L_1a20887:
    R(2) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = R(7);
    R(8) = LD64((R(3)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1a2089cull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18b00a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1a208dc; }
    goto L_1a208a2;
L_1a208a2:
    STS64((R(4)+0x30ull), R(5));
    R(5) = LD64((R(3)));
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a208c1; }
    goto L_1a208af;
L_1a208af:
    R(4) -= 8; STS64(R(4), 0x1a208b4ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(5);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a208c1ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1a208c1;
L_1a208c1:
    R(5) = LDS64((R(4)+0x30ull));
    ST64((R(3)), R(7));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(3) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_1a208dc:
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x40ull));
    ST64((R(3)), R(7));
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1a20900(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_1a20900:
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa8ull);
    { uint64_t a_ = R(4), b_ = 0x158ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = LD64((R(1)+0x6b8ull));
    R(15) = (R(1)+0xb0ull);
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = R(1);
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(15)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(15)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(15)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0xc0ull), R(13));
    ST16((R(1)+0xccull), (uint64_t)(uint16_t)R(13));
    ST16((R(1)+0xd0ull), (uint64_t)(uint16_t)R(13));
    R(0) = LD64((R(1)+0x6b8ull));
    R(1) = (uint32_t)(LD32((R(0)+0xcull)));
    R(0) = (uint32_t)(0x1ull);
    ST32((R(12)+0xc8ull), (uint64_t)(uint32_t)R(1));
    R(7) = (uint32_t)((uint64_t)(uint16_t)R(0));
    ST16((R(12)+0xd2ull), (uint64_t)(uint16_t)R(13));
    R(3) = (uint32_t)((uint64_t)(uint16_t)R(0));
    { uint64_t a_ = LD32((R(12)+0x6c8ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a20b91; }
    goto L_1a2098f;
L_1a2098f:
    x3_ = XLDS(0x1d3a234ull, 4);
    goto L_1a209a0;
L_1a209a0:
    R(13) = (uint32_t)((uint64_t)(uint16_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a20a3f; }
    goto L_1a209b3;
L_1a209b3:
    R(8) = LD64((R(12)+0x6c0ull));
    R(11) = (uint32_t)((uint64_t)(uint16_t)R(3));
    R(14) = (uint32_t)(LD16((R(8)+R(11)*4)));
    goto L_1a209c4;
L_1a209c4:
    R(10) = (uint32_t)((R(2)+0xffffffffffffffffull));
    R(1) = (R(10)+R(10)*4);
    R(9) = (uint32_t)(LD16((R(12)+R(1)*8+0xccull)));
    { uint64_t a_ = LD16((R(8)+R(9)*4)), b_ = (uint64_t)(uint16_t)R(14), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a20a32; }
    goto L_1a209dc;
L_1a209dc:
    R(0) = (uint32_t)(LD16((R(8)+R(11)*4+0x2ull)));
    { uint64_t a_ = LD16((R(8)+R(9)*4+0x2ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a20a32; }
    goto L_1a209ea;
L_1a209ea:
    x0_ = XLD((R(12)+R(1)*8+0xb0ull), 4);
    R(0) = R(11);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(12)+0x6b8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x2_ = XLD((R(0)+0x4ull), 4);
    x_MULSS(&x2_, XLD((R(12)+R(1)*8+0xb4ull), 4));
    x_MULSS(&x0_, XLD((R(0)), 4));
    x1_ = XLD((R(0)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(12)+R(1)*8+0xb8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1a20a3c; }
    goto L_1a20a32;
L_1a20a32:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a20a38ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a209c4; }
    goto L_1a20a3a;
L_1a20a3a:
    goto L_1a20a3f;
L_1a20a3c:
    R(6) = (uint32_t)((R(2)+0xffffffffffffffffull));
    goto L_1a20a3f;
L_1a20a3f:
    R(0) = (uint32_t)((R(13)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a20b7a; }
    goto L_1a20a4b;
L_1a20a4b:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (R(0)+R(0)*4);
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(3));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = LD16((R(12)+R(1)*8+0xccull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(12)+R(1)*8+0xceull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a20b8e; }
    goto L_1a20a70;
L_1a20a70:
    R(10) = (uint32_t)((uint64_t)(uint16_t)R(7));
    R(9) = (R(10)+R(10)*4);
    ST16((R(12)+R(9)*8+0xccull), (uint64_t)(uint16_t)R(3));
    ST64((R(12)+R(9)*8+0xc0ull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a20aea; }
    goto L_1a20a92;
L_1a20a92:
    ST16((R(12)+R(9)*8+0xd0ull), (uint64_t)(uint16_t)R(7));
    R(1) = LD64((R(12)+0x6b8ull));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(3));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = (uint32_t)(LD32((R(2)+R(1))));
    ST32((R(12)+R(9)*8+0xb0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0x4ull)));
    ST32((R(12)+R(9)*8+0xb4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0x8ull)));
    R(1) = (R(10)+R(10)*4);
    ST32((R(12)+R(9)*8+0xb8ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(12)+0x6b8ull));
    R(0) = (uint32_t)(LD32((R(2)+R(0)+0xcull)));
    ST32((R(12)+R(1)*8+0xc8ull), (uint64_t)(uint32_t)R(0));
    goto L_1a20b6e;
L_1a20aea:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (R(12)+0xb0ull);
    R(1) = (R(1)+R(9)*8);
    R(2) = (R(0)+R(0)*4);
    R(8) = (uint32_t)(LD16((R(12)+R(2)*8+0xd0ull)));
    ST64((R(12)+R(2)*8+0xc0ull), R(1));
    R(0) = (uint32_t)(LD32((R(12)+R(2)*8+0xb0ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(12)+R(2)*8+0xb4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(12)+R(2)*8+0xb8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(8)+0x5ull);
    R(2) = (R(0)+R(0)*4);
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(3));
    R(0) = LD64((R(12)+0x6b8ull));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(1)+R(0)+0xcull), 4);
    R(0) = (R(10)+R(10)*4);
    x_MINSS(&x0_, XLD((R(12)+R(2)*8), 4));
    XST((R(12)+R(0)*8+0xc8ull), x0_, 4);
    XST((R(12)+R(2)*8), x0_, 4);
    ST16((R(12)+R(9)*8+0xd0ull), (uint64_t)(uint16_t)R(8));
    goto L_1a20b6e;
L_1a20b6e:
    ST16((R(12)+R(9)*8+0xd2ull), (uint64_t)(uint16_t)R(7));
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(7) = (R(7) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_1a20b7a;
L_1a20b7a:
    { uint64_t a_ = (uint64_t)(uint16_t)R(3), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(3) = (R(3) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(12)+0x6c8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a20b88ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a209a0; }
    goto L_1a20b8e;
L_1a20b8e:
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a20b91;
L_1a20b91:
    R(7) = (uint32_t)((uint64_t)(uint16_t)R(7));
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)((R(7)+0xffffffffffffffffull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(1)+R(1)*4);
    { uint64_t a_ = (uint64_t)(uint16_t)R(3), b_ = LD16((R(12)+R(0)*8+0xccull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(3) = (R(3) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(12)+R(0)*8+0xceull), (uint64_t)(uint16_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a20be1; }
    goto L_1a20bb8;
L_1a20bb8:
    R(0) = (R(12)+0x5b0ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_1a20bd0;
L_1a20bd0:
    ST64((R(0)), R(15));
    R(0) = (R(0)+0x8ull);
    { uint64_t a_ = R(15), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a20bdfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a20bd0; }
    goto L_1a20be1;
L_1a20be1:
    R(1) = (R(12)+0x5b0ull);
    STS32((R(4)+0x20ull), 0x20ull);
    R(9) = (R(5)+0xa8ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = (R(5)+0xa8ull);
    R(4) -= 8; STS64(R(4), 0x1a20c06ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1a0e250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    STS32((R(5)+0xa8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a21a81; }
    goto L_1a20c1a;
L_1a20c1a:
    XSTS((R(4)+0x140ull), x6_, 16);
    XSTS((R(4)+0x130ull), x7_, 16);
    XSTS((R(4)+0x120ull), x8_, 16);
    XSTS((R(4)+0x110ull), x9_, 16);
    XSTS((R(4)+0x100ull), x10_, 16);
    XSTS((R(4)+0xf0ull), x11_, 16);
    XSTS((R(4)+0xe0ull), x12_, 16);
    x12_ = XLDS(0x1f6e0e4ull, 4);
    XSTS((R(4)+0xd0ull), x13_, 16);
    x13_ = XLDS(0x1f70010ull, 4);
    XSTS((R(4)+0xc0ull), x14_, 16);
    x14_ = XLDS(0x1f6d91cull, 4);
    goto L_1a20c90;
L_1a20c90:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = LD64((R(12)+R(6)*8+0x5b0ull));
    R(0) = (uint32_t)(LD16((R(9)+0x22ull)));
    { uint64_t a_ = LD16((R(9)+0x20ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a21a00; }
    goto L_1a20caa;
L_1a20caa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a21a16; }
    goto L_1a20cb4;
L_1a20cb4:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = R(9);
    { uint64_t a_ = R(14), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    STS32((R(5)+0xb0ull), (uint64_t)(uint32_t)R(8));
    STS64((R(4)+0x78ull), R(14));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a219b6; }
    goto L_1a20cdc;
L_1a20cdc:
    goto L_1a20ce0;
L_1a20ce0:
    R(0) = (uint32_t)(LD16((R(1)+0x1eull)));
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a20ceeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a20ce0; }
    goto L_1a20cf0;
L_1a20cf0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a219b6; }
    goto L_1a20cfa;
L_1a20cfa:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    x_XORPS(&x2_, x2_);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a20ea3; }
    goto L_1a20d09;
L_1a20d09:
    goto L_1a20d10;
L_1a20d10:
    R(3) = (uint32_t)(LD16((R(9)+0x1eull)));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a20e3d; }
    goto L_1a20d21;
L_1a20d21:
    R(8) = (uint32_t)(LD16((R(9)+0x1cull)));
    R(0) = (uint32_t)((R(3)+0xfffffffffffffffcull));
    R(1) = LD64((R(12)+0x6b8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(7) = (uint32_t)((R(0)*4));
    goto L_1a20d43;
L_1a20d43:
    R(10) = (uint32_t)((R(8)+0xffffffffffffffffull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x0_ = XLD((R(0)+R(1)+0x14ull), 4);
    x3_ = XLD((R(0)+R(1)+0x10ull), 4);
    x1_ = XLD((R(0)+R(1)+0x18ull), 4);
    x_MULSS(&x3_, x3_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1a20d7f; }
    goto L_1a20d79;
L_1a20d79:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x2_ = x3_;
    goto L_1a20d7f;
L_1a20d7f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x0_ = XLD((R(0)+R(1)+0x14ull), 4);
    x3_ = XLD((R(0)+R(1)+0x10ull), 4);
    x1_ = XLD((R(0)+R(1)+0x18ull), 4);
    x_MULSS(&x3_, x3_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1a20db7; }
    goto L_1a20db1;
L_1a20db1:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x2_ = x3_;
    goto L_1a20db7;
L_1a20db7:
    R(10) = (uint32_t)((R(8)+0x1ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x0_ = XLD((R(0)+R(1)+0x14ull), 4);
    x3_ = XLD((R(0)+R(1)+0x10ull), 4);
    x1_ = XLD((R(0)+R(1)+0x18ull), 4);
    x_MULSS(&x3_, x3_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1a20df3; }
    goto L_1a20ded;
L_1a20ded:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x2_ = x3_;
    goto L_1a20df3;
L_1a20df3:
    R(10) = (uint32_t)((R(8)+0x2ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x0_ = XLD((R(0)+R(1)+0x14ull), 4);
    x3_ = XLD((R(0)+R(1)+0x10ull), 4);
    x1_ = XLD((R(0)+R(1)+0x18ull), 4);
    x_MULSS(&x3_, x3_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1a20e2f; }
    goto L_1a20e29;
L_1a20e29:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x2_ = x3_;
    goto L_1a20e2f;
L_1a20e2f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a20e37ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a20d43; }
    goto L_1a20e3d;
L_1a20e3d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a20e96; }
    goto L_1a20e41;
L_1a20e41:
    R(1) = (uint32_t)(LD16((R(9)+0x1cull)));
    R(8) = LD64((R(12)+0x6b8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1a20e55;
L_1a20e55:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x0_ = XLD((R(0)+R(8)+0x14ull), 4);
    x3_ = XLD((R(0)+R(8)+0x10ull), 4);
    x1_ = XLD((R(0)+R(8)+0x18ull), 4);
    x_MULSS(&x3_, x3_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1a20e8e; }
    goto L_1a20e89;
L_1a20e89:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x2_ = x3_;
    goto L_1a20e8e;
L_1a20e8e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a20e94ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a20e55; }
    goto L_1a20e96;
L_1a20e96:
    R(9) = LD64((R(9)+0x10ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a20e9dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a20d10; }
    goto L_1a20ea3;
L_1a20ea3:
    ST32((R(14)+0x4ull), (uint64_t)(uint32_t)R(2));
    x_XORPS(&x3_, x3_);
    R(0) = LD64((R(12)+0x6b8ull));
    R(7) = LD64((R(12)+R(6)*8+0x5b0ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x6_ = XLD((R(1)+R(0)+0x10ull), 4);
    x7_ = XLD((R(1)+R(0)+0x14ull), 4);
    x8_ = XLD((R(1)+R(0)+0x18ull), 4);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a210b3; }
    goto L_1a20edc;
L_1a20edc:
    goto L_1a20ee0;
L_1a20ee0:
    R(11) = (uint32_t)(LD16((R(7)+0x1eull)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a21042; }
    goto L_1a20ef2;
L_1a20ef2:
    R(8) = (uint32_t)(LD16((R(7)+0x1cull)));
    R(0) = (uint32_t)((R(11)+0xfffffffffffffffcull));
    R(1) = LD64((R(12)+0x6b8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((R(0)*4));
    goto L_1a20f20;
L_1a20f20:
    R(9) = (uint32_t)((R(8)+0xffffffffffffffffull));
    x1_ = x6_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x2_ = x7_;
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x0_ = x8_;
    x_SUBSS(&x2_, XLD((R(0)+R(1)+0x14ull), 4));
    x_SUBSS(&x1_, XLD((R(0)+R(1)+0x10ull), 4));
    x_SUBSS(&x0_, XLD((R(0)+R(1)+0x18ull), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1a20f66; }
    goto L_1a20f60;
L_1a20f60:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x3_ = x2_;
    goto L_1a20f66;
L_1a20f66:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x1_ = x6_;
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x2_ = x7_;
    x0_ = x8_;
    x_SUBSS(&x2_, XLD((R(0)+R(1)+0x14ull), 4));
    x_SUBSS(&x1_, XLD((R(0)+R(1)+0x10ull), 4));
    x_SUBSS(&x0_, XLD((R(0)+R(1)+0x18ull), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1a20fa8; }
    goto L_1a20fa2;
L_1a20fa2:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x3_ = x2_;
    goto L_1a20fa8;
L_1a20fa8:
    R(9) = (uint32_t)((R(8)+0x1ull));
    x1_ = x6_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x2_ = x7_;
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x0_ = x8_;
    x_SUBSS(&x2_, XLD((R(0)+R(1)+0x14ull), 4));
    x_SUBSS(&x1_, XLD((R(0)+R(1)+0x10ull), 4));
    x_SUBSS(&x0_, XLD((R(0)+R(1)+0x18ull), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1a20fee; }
    goto L_1a20fe8;
L_1a20fe8:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x3_ = x2_;
    goto L_1a20fee;
L_1a20fee:
    R(9) = (uint32_t)((R(8)+0x2ull));
    x1_ = x6_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x2_ = x7_;
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x0_ = x8_;
    x_SUBSS(&x2_, XLD((R(0)+R(1)+0x14ull), 4));
    x_SUBSS(&x1_, XLD((R(0)+R(1)+0x10ull), 4));
    x_SUBSS(&x0_, XLD((R(0)+R(1)+0x18ull), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1a21034; }
    goto L_1a2102e;
L_1a2102e:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x3_ = x2_;
    goto L_1a21034;
L_1a21034:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a2103cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a20f20; }
    goto L_1a21042;
L_1a21042:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a210a6; }
    goto L_1a21047;
L_1a21047:
    R(1) = (uint32_t)(LD16((R(7)+0x1cull)));
    R(9) = LD64((R(12)+0x6b8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_1a2105b;
L_1a2105b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x1_ = x6_;
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x2_ = x7_;
    x0_ = x8_;
    x_SUBSS(&x2_, XLD((R(0)+R(9)+0x14ull), 4));
    x_SUBSS(&x1_, XLD((R(0)+R(9)+0x10ull), 4));
    x_SUBSS(&x0_, XLD((R(0)+R(9)+0x18ull), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1a2109e; }
    goto L_1a21099;
L_1a21099:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x3_ = x2_;
    goto L_1a2109e;
L_1a2109e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a210a4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a2105b; }
    goto L_1a210a6;
L_1a210a6:
    R(7) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a210adull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a20ee0; }
    goto L_1a210b3;
L_1a210b3:
    ST32((R(14)+0x8ull), (uint64_t)(uint32_t)R(2));
    x3_ = x8_;
    R(7) = LD64((R(12)+R(6)*8+0x5b0ull));
    x5_ = x6_;
    R(0) = LD64((R(12)+0x6b8ull));
    x4_ = x7_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x2_ = XLD((R(7)+0x8ull), 4);
    x9_ = XLD((R(7)+0x4ull), 4);
    x10_ = x2_;
    x1_ = XLD((R(7)), 4);
    x0_ = x9_;
    x11_ = x1_;
    x_SUBSS(&x3_, XLD((R(1)+R(0)+0x18ull), 4));
    x_SUBSS(&x5_, XLD((R(1)+R(0)+0x10ull), 4));
    x_SUBSS(&x4_, XLD((R(1)+R(0)+0x14ull), 4));
    x_MULSS(&x0_, x3_);
    x_MULSS(&x11_, x3_);
    x_XORPS(&x3_, x3_);
    x_MULSS(&x10_, x4_);
    x_MULSS(&x2_, x5_);
    x_MULSS(&x9_, x5_);
    x_SUBSS(&x10_, x0_);
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x11_, x2_);
    x_SUBSS(&x9_, x1_);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2132d; }
    goto L_1a2113a;
L_1a2113a:
    goto L_1a21140;
L_1a21140:
    R(11) = (uint32_t)(LD16((R(7)+0x1eull)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a212b6; }
    goto L_1a21152;
L_1a21152:
    R(1) = (uint32_t)(LD16((R(7)+0x1cull)));
    R(0) = (uint32_t)((R(11)+0xfffffffffffffffcull));
    R(8) = LD64((R(12)+0x6b8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((R(0)*4));
    goto L_1a21173;
L_1a21173:
    R(9) = (uint32_t)((R(1)+0xffffffffffffffffull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x1_ = XLD((R(0)+R(8)+0x10ull), 4);
    x2_ = XLD((R(0)+R(8)+0x14ull), 4);
    x_SUBSS(&x1_, x6_);
    x0_ = XLD((R(0)+R(8)+0x18ull), 4);
    x_SUBSS(&x2_, x7_);
    x_SUBSS(&x0_, x8_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x2_, x11_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1a211c2; }
    goto L_1a211bc;
L_1a211bc:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x3_ = x2_;
    goto L_1a211c2;
L_1a211c2:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x1_ = XLD((R(0)+R(8)+0x10ull), 4);
    x2_ = XLD((R(0)+R(8)+0x14ull), 4);
    x_SUBSS(&x1_, x6_);
    x0_ = XLD((R(0)+R(8)+0x18ull), 4);
    x_SUBSS(&x2_, x7_);
    x_SUBSS(&x0_, x8_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x2_, x11_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1a2120b; }
    goto L_1a21206;
L_1a21206:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x3_ = x2_;
    goto L_1a2120b;
L_1a2120b:
    R(9) = (uint32_t)((R(1)+0x1ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x1_ = XLD((R(0)+R(8)+0x10ull), 4);
    x2_ = XLD((R(0)+R(8)+0x14ull), 4);
    x_SUBSS(&x1_, x6_);
    x0_ = XLD((R(0)+R(8)+0x18ull), 4);
    x_SUBSS(&x2_, x7_);
    x_SUBSS(&x0_, x8_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x2_, x11_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1a2125a; }
    goto L_1a21254;
L_1a21254:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x3_ = x2_;
    goto L_1a2125a;
L_1a2125a:
    R(9) = (uint32_t)((R(1)+0x2ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x1_ = XLD((R(0)+R(8)+0x10ull), 4);
    x2_ = XLD((R(0)+R(8)+0x14ull), 4);
    x_SUBSS(&x1_, x6_);
    x0_ = XLD((R(0)+R(8)+0x18ull), 4);
    x_SUBSS(&x2_, x7_);
    x_SUBSS(&x0_, x8_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x2_, x11_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1a212a9; }
    goto L_1a212a3;
L_1a212a3:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x3_ = x2_;
    goto L_1a212a9;
L_1a212a9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a212b0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a21173; }
    goto L_1a212b6;
L_1a212b6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a21320; }
    goto L_1a212bb;
L_1a212bb:
    R(1) = (uint32_t)(LD16((R(7)+0x1cull)));
    R(9) = LD64((R(12)+0x6b8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_1a212cf;
L_1a212cf:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x1_ = XLD((R(0)+R(9)+0x10ull), 4);
    x2_ = XLD((R(0)+R(9)+0x14ull), 4);
    x_SUBSS(&x1_, x6_);
    x0_ = XLD((R(0)+R(9)+0x18ull), 4);
    x_SUBSS(&x2_, x7_);
    x_SUBSS(&x0_, x8_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x2_, x11_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1a21318; }
    goto L_1a21313;
L_1a21313:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x3_ = x2_;
    goto L_1a21318;
L_1a21318:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a2131eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a212cf; }
    goto L_1a21320;
L_1a21320:
    R(7) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a21327ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a21140; }
    goto L_1a2132d;
L_1a2132d:
    ST32((R(14)+0xcull), (uint64_t)(uint32_t)R(2));
    x_XORPS(&x10_, x13_);
    R(7) = LD64((R(12)+R(6)*8+0x5b0ull));
    x_XORPS(&x11_, x13_);
    x_XORPS(&x9_, x13_);
    x_XORPS(&x3_, x3_);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2153e; }
    goto L_1a21351;
L_1a21351:
    R(11) = (uint32_t)(LD16((R(7)+0x1eull)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a214c7; }
    goto L_1a21363;
L_1a21363:
    R(1) = (uint32_t)(LD16((R(7)+0x1cull)));
    R(0) = (uint32_t)((R(11)+0xfffffffffffffffcull));
    R(8) = LD64((R(12)+0x6b8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((R(0)*4));
    goto L_1a21384;
L_1a21384:
    R(9) = (uint32_t)((R(1)+0xffffffffffffffffull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x1_ = XLD((R(0)+R(8)+0x10ull), 4);
    x2_ = XLD((R(0)+R(8)+0x14ull), 4);
    x_SUBSS(&x1_, x6_);
    x0_ = XLD((R(0)+R(8)+0x18ull), 4);
    x_SUBSS(&x2_, x7_);
    x_SUBSS(&x0_, x8_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x2_, x11_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1a213d3; }
    goto L_1a213cd;
L_1a213cd:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x3_ = x2_;
    goto L_1a213d3;
L_1a213d3:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x1_ = XLD((R(0)+R(8)+0x10ull), 4);
    x2_ = XLD((R(0)+R(8)+0x14ull), 4);
    x_SUBSS(&x1_, x6_);
    x0_ = XLD((R(0)+R(8)+0x18ull), 4);
    x_SUBSS(&x2_, x7_);
    x_SUBSS(&x0_, x8_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x2_, x11_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1a2141c; }
    goto L_1a21417;
L_1a21417:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x3_ = x2_;
    goto L_1a2141c;
L_1a2141c:
    R(9) = (uint32_t)((R(1)+0x1ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x1_ = XLD((R(0)+R(8)+0x10ull), 4);
    x2_ = XLD((R(0)+R(8)+0x14ull), 4);
    x_SUBSS(&x1_, x6_);
    x0_ = XLD((R(0)+R(8)+0x18ull), 4);
    x_SUBSS(&x2_, x7_);
    x_SUBSS(&x0_, x8_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x2_, x11_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1a2146b; }
    goto L_1a21465;
L_1a21465:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x3_ = x2_;
    goto L_1a2146b;
L_1a2146b:
    R(9) = (uint32_t)((R(1)+0x2ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x1_ = XLD((R(0)+R(8)+0x10ull), 4);
    x2_ = XLD((R(0)+R(8)+0x14ull), 4);
    x_SUBSS(&x1_, x6_);
    x0_ = XLD((R(0)+R(8)+0x18ull), 4);
    x_SUBSS(&x2_, x7_);
    x_SUBSS(&x0_, x8_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x2_, x11_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1a214ba; }
    goto L_1a214b4;
L_1a214b4:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x3_ = x2_;
    goto L_1a214ba;
L_1a214ba:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a214c1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a21384; }
    goto L_1a214c7;
L_1a214c7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a21531; }
    goto L_1a214cc;
L_1a214cc:
    R(1) = (uint32_t)(LD16((R(7)+0x1cull)));
    R(9) = LD64((R(12)+0x6b8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_1a214e0;
L_1a214e0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x1_ = XLD((R(0)+R(9)+0x10ull), 4);
    x2_ = XLD((R(0)+R(9)+0x14ull), 4);
    x_SUBSS(&x1_, x6_);
    x0_ = XLD((R(0)+R(9)+0x18ull), 4);
    x_SUBSS(&x2_, x7_);
    x_SUBSS(&x0_, x8_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x2_, x11_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1a21529; }
    goto L_1a21524;
L_1a21524:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x3_ = x2_;
    goto L_1a21529;
L_1a21529:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a2152full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a214e0; }
    goto L_1a21531;
L_1a21531:
    R(7) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a21538ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a21351; }
    goto L_1a2153e;
L_1a2153e:
    R(13) = (uint32_t)(LD32((R(14)+0xcull)));
    ST32((R(14)+0x10ull), (uint64_t)(uint32_t)R(2));
    R(1) = LD64((R(12)+0x6b8ull));
    R(12) = (uint32_t)(LD32((R(14)+0x8ull)));
    R(8) = (uint32_t)(LD32((R(14)+0x4ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(15), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(15) = r_;
    } }
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(8));
    STS32((R(5)+0xb8ull), (uint64_t)(uint32_t)R(12));
    x0_ = XLD((R(0)+R(1)+0xcull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    x_SUBSS(&x0_, x14_);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(12));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(13));
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(2));
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(0)+R(1)+0xcull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    x_SUBSS(&x0_, x14_);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(4)+0x54ull), x0_, 4);
    x0_ = XLD((R(0)+R(1)+0xcull), 4);
    x_SUBSS(&x0_, x14_);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLD((R(1)+R(15)+0xcull), 4);
    R(1) = LDS64((R(5)+0xa0ull));
    x_SUBSS(&x0_, x14_);
    R(6) = LD64((R(1)+R(6)*8+0x5b0ull));
    XSTS((R(4)+0x5cull), x0_, 4);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a217a1; }
    goto L_1a215e9;
L_1a215e9:
    goto L_1a215f0;
L_1a215f0:
    R(0) = (uint32_t)(LD16((R(6)+0x1eull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2177c; }
    goto L_1a215fc;
L_1a215fc:
    R(2) = LDS64((R(4)+0x78ull));
    R(3) = R(13);
    R(14) = LD64((R(1)+0x6b8ull));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)(LD16((R(6)+0x1cull)));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(12) = (uint32_t)(0x3ull);
    R(7) = (uint32_t)(LD32((R(2)+0x4ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(11) = r_;
    } }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    goto L_1a21630;
L_1a21630:
    x1_ = XLD((R(7)+R(14)+0x10ull), 4);
    x3_ = x12_;
    x2_ = XLD((R(7)+R(14)+0x14ull), 4);
    x0_ = XLD((R(7)+R(14)+0x18ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_SUBSS(&x2_, XLD((R(0)+0x14ull), 4));
    x_SUBSS(&x1_, XLD((R(0)+0x10ull), 4));
    x_SUBSS(&x0_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x12_).f[0]);
    if (CC_AE(&F)) { goto L_1a2167f; }
    goto L_1a2167c;
L_1a2167c:
    x3_ = x2_;
    goto L_1a2167f;
L_1a2167f:
    x1_ = XLD((R(11)+R(14)+0x10ull), 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = XLD((R(11)+R(14)+0x14ull), 4);
    x_SUBSS(&x2_, XLD((R(0)+0x14ull), 4));
    x_SUBSS(&x1_, XLD((R(0)+0x10ull), 4));
    x0_ = XLD((R(11)+R(14)+0x18ull), 4);
    x_SUBSS(&x0_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1a216c6; }
    goto L_1a216be;
L_1a216be:
    x3_ = x2_;
    R(2) = (uint32_t)(0x1ull);
    goto L_1a216c6;
L_1a216c6:
    x1_ = XLD((R(3)+R(14)+0x10ull), 4);
    x2_ = XLD((R(3)+R(14)+0x14ull), 4);
    x_SUBSS(&x2_, XLD((R(0)+0x14ull), 4));
    x_SUBSS(&x1_, XLD((R(0)+0x10ull), 4));
    x0_ = XLD((R(3)+R(14)+0x18ull), 4);
    x_SUBSS(&x0_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1a2170b; }
    goto L_1a21703;
L_1a21703:
    x3_ = x2_;
    R(2) = (uint32_t)(0x2ull);
    goto L_1a2170b;
L_1a2170b:
    x0_ = XLD((R(14)+R(15)+0x18ull), 4);
    x_SUBSS(&x0_, XLD((R(0)+0x18ull), 4));
    x1_ = XLD((R(14)+R(15)+0x10ull), 4);
    x2_ = XLD((R(14)+R(15)+0x14ull), 4);
    x_SUBSS(&x2_, XLD((R(0)+0x14ull), 4));
    x_SUBSS(&x1_, XLD((R(0)+0x10ull), 4));
    x_MULSS(&x0_, x0_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(0)+0xcull), 4);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_A(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(2) = (uint32_t)R(2); }
    rt_ucomi(&F, x0_.f[0], (XLD((R(4)+R(2)*4+0x50ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1a21761; }
    goto L_1a21756;
L_1a21756:
    XST((R(4)+R(2)*4+0x50ull), x0_, 4);
    ST32((R(4)+R(2)*4+0x30ull), (uint64_t)(uint32_t)R(9));
    goto L_1a21761;
L_1a21761:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a21768ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a21630; }
    goto L_1a2176e;
L_1a2176e:
    R(12) = (uint32_t)(LDS32((R(5)+0xb8ull)));
    R(1) = LDS64((R(5)+0xa0ull));
    goto L_1a2177c;
L_1a2177c:
    R(6) = LD64((R(6)+0x10ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a21783ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a215f0; }
    goto L_1a21789;
L_1a21789:
    R(2) = (uint32_t)(LDS32((R(4)+0x3cull)));
    R(13) = (uint32_t)(LDS32((R(4)+0x38ull)));
    R(12) = (uint32_t)(LDS32((R(4)+0x34ull)));
    R(8) = (uint32_t)(LDS32((R(4)+0x30ull)));
    R(14) = LDS64((R(4)+0x78ull));
    goto L_1a217a1;
L_1a217a1:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(14)+0x8ull), (uint64_t)(uint32_t)R(12));
    STS64((R(5)+0xffffffffffffff80ull), R(0));
    STS64((R(5)+0xffffffffffffff88ull), R(0));
    STS64((R(5)+0xffffffffffffff90ull), R(0));
    STS64((R(5)+0xffffffffffffff98ull), R(0));
    STS64((R(5)+0xffffffffffffffa0ull), R(0));
    STS64((R(5)+0xffffffffffffffa8ull), R(0));
    STS64((R(5)+0xffffffffffffffb0ull), R(0));
    STS64((R(5)+0xffffffffffffffb8ull), R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    ST32((R(14)+0x10ull), (uint64_t)(uint32_t)R(2));
    ST32((R(14)+0xcull), (uint64_t)(uint32_t)R(13));
    ST32((R(14)+0x4ull), (uint64_t)(uint32_t)R(8));
    ST8((R(5)+R(0)+0xffffffffffffff80ull), 0x1ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(12) = LDS64((R(5)+0xa0ull));
    STS32((R(4)+0x60ull), 0x7f7fffffull);
    STS32((R(4)+0x64ull), 0x7f7fffffull);
    ST8((R(5)+R(0)+0xffffffffffffff80ull), 0x1ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(1));
    ST8((R(5)+R(0)+0xffffffffffffff80ull), 0x1ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(LDS32((R(5)+0xa8ull)));
    ST8((R(5)+R(0)+0xffffffffffffff80ull), 0x1ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(6) = LD64((R(12)+R(2)*8+0x5b0ull));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a219a1; }
    goto L_1a21831;
L_1a21831:
    R(14) = (uint32_t)((R(13)+0x3ull));
    goto L_1a21840;
L_1a21840:
    R(0) = (uint32_t)(LD16((R(6)+0x1eull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a21987; }
    goto L_1a2184c;
L_1a2184c:
    R(3) = (uint32_t)(LD16((R(6)+0x1cull)));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1a21852;
L_1a21852:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = LD8((R(5)+R(3)+0xffffffffffffff80ull)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a2197b; }
    goto L_1a2185f;
L_1a2185f:
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = (uint32_t)(0x4ull);
    { uint64_t a_ = R(0), b_ = LD64((R(12)+0x6b8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(0)+0xcull), 4);
    R(0) = (R(4)+0x60ull);
    goto L_1a21880;
L_1a21880:
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)), 4)).f[0]);
    if (CC_B(&F)) { goto L_1a21895; }
    goto L_1a21885;
L_1a21885:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a2188eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a21880; }
    goto L_1a21890;
L_1a21890:
    goto L_1a2197b;
L_1a21895:
    R(8) = (uint32_t)(0x5ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a2196f; }
    goto L_1a218a4;
L_1a218a4:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a2193f; }
    goto L_1a218b2;
L_1a218b2:
    R(11) = (uint32_t)(0x1ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(9) = R(13);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    goto L_1a218d0;
L_1a218d0:
    R(0) = (uint32_t)((R(10)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xfffffffcull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(9)+0xfffffffffffffff0ull);
    R(0) = (uint32_t)(LD32((R(4)+R(0)*4+0x50ull)));
    ST32((R(4)+R(9)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x30ull)));
    ST32((R(4)+R(9)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x50ull)));
    ST32((R(4)+R(9)+0x70ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x30ull)));
    ST32((R(4)+R(9)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)+0xffffffffffffffffull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(4)+R(0)*4+0x50ull)));
    ST32((R(4)+R(9)+0x6cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x30ull)));
    ST32((R(4)+R(9)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)+0xfffffffffffffffeull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xfffffffcull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(4)+R(0)*4+0x50ull)));
    ST32((R(4)+R(9)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x30ull)));
    ST32((R(4)+R(9)+0x48ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a2193dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a218d0; }
    goto L_1a2193f;
L_1a2193f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a2196f; }
    goto L_1a21944;
L_1a21944:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(9) = (R(0)*4);
    goto L_1a2194f;
L_1a2194f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(9) = (R(9)+0xfffffffffffffffcull);
    R(0) = (uint32_t)(LD32((R(4)+R(8)*4+0x50ull)));
    ST32((R(4)+R(9)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(4)+R(8)*4+0x30ull)));
    ST32((R(4)+R(9)+0x34ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a2196dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a2194f; }
    goto L_1a2196f;
L_1a2196f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XST((R(4)+R(0)*4+0x50ull), x0_, 4);
    ST32((R(4)+R(0)*4+0x30ull), (uint64_t)(uint32_t)R(3));
    goto L_1a2197b;
L_1a2197b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a21981ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a21852; }
    goto L_1a21987;
L_1a21987:
    R(6) = LD64((R(6)+0x10ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a2198eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a21840; }
    goto L_1a21994;
L_1a21994:
    R(14) = LDS64((R(4)+0x78ull));
    R(1) = (uint32_t)(LDS32((R(4)+0x44ull)));
    R(0) = (uint32_t)(LDS32((R(4)+0x40ull)));
    goto L_1a219a1;
L_1a219a1:
    R(7) = (uint32_t)(LDS32((R(4)+0x70ull)));
    ST32((R(14)+0x14ull), (uint64_t)(uint32_t)R(0));
    ST32((R(14)+0x18ull), (uint64_t)(uint32_t)R(1));
    ST32((R(14)), 0x6ull);
    goto L_1a219f9;
L_1a219b6:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a219f6; }
    goto L_1a219be;
L_1a219be:
    goto L_1a219c0;
L_1a219c0:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint16_t)R(13), b_ = LD16((R(9)+0x1eull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a219ed; }
    goto L_1a219ca;
L_1a219ca:
    goto L_1a219d0;
L_1a219d0:
    R(1) = (uint32_t)(LD16((R(9)+0x1cull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(14)+R(0)*4+0x4ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD16((R(9)+0x1eull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a219ebull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a219d0; }
    goto L_1a219ed;
L_1a219ed:
    R(9) = LD64((R(9)+0x10ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a219f4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a219c0; }
    goto L_1a219f6;
L_1a219f6:
    ST32((R(14)), (uint64_t)(uint32_t)R(10));
    goto L_1a219f9;
L_1a219f9:
    R(8) = (uint32_t)(LDS32((R(5)+0xb0ull)));
    goto L_1a21a00;
L_1a21a00:
    R(0) = (uint32_t)(LDS32((R(5)+0xa8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xa8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a21a10ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a20c90; }
    goto L_1a21a16;
L_1a21a16:
    x13_ = XLDS((R(4)+0xd0ull), 16);
    x12_ = XLDS((R(4)+0xe0ull), 16);
    x11_ = XLDS((R(4)+0xf0ull), 16);
    x10_ = XLDS((R(4)+0x100ull), 16);
    x9_ = XLDS((R(4)+0x110ull), 16);
    x8_ = XLDS((R(4)+0x120ull), 16);
    x7_ = XLDS((R(4)+0x130ull), 16);
    x6_ = XLDS((R(4)+0x140ull), 16);
    x14_ = XLDS((R(4)+0xc0ull), 16);
    ST32((R(12)+0xa8ull), (uint64_t)(uint32_t)R(8));
    goto L_1a21a6d;
L_1a21a6d:
    { uint64_t a_ = R(4), b_ = 0x158ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
L_1a21a81:
    ST32((R(12)+0xa8ull), (uint64_t)(uint32_t)R(13));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a21a89ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a21a6d;
}

void F_1a21a90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_1a21a90:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x20ull));
    R(7) = (uint32_t)((R(2)+0xfull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfffffff0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(0))), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(0)), r_);
    }
    R(8) = LD64((R(1)+0x8ull));
    R(3) = LD64((R(1)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x4000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a21aca; }
    goto L_1a21ab6;
L_1a21ab6:
    R(1) = LD64((R(3)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; TAIL F_1a0b060(c); return;
L_1a21aca:
    R(1) = LD64((R(3)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a21af2; }
    goto L_1a21ad3;
L_1a21ad3:
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    R(2) = (uint32_t)((R(0)+R(7)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x4000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a21af2; }
    goto L_1a21ae1;
L_1a21ae1:
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(2));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
L_1a21af2:
    R(1) = LD64((R(3)));
    R(2) = R(8);
    R(4) -= 8; STS64(R(4), 0x1a21afdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_1a0af30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST64((R(3)+0x8ull), R(0));
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(7));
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

void F_1a21b10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r1_ = c->r[1];
L_1a21b10:
    R(1) = LD64((R(1)+0x18ull));
    c->r[1] = r1_; TAIL F_1a0dc50(c); return;
}

void F_1a21b20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_1a21b20:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    R(6) = R(8);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a21b49; }
    goto L_1a21b42;
L_1a21b42:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x1a21b49ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1a205f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1a21b49;
L_1a21b49:
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(2) = R(7);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(8) = R(6);
    { uint64_t a_ = R(2), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1a21b65ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1a16230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = LDS64((R(4)+0x38ull));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1a21b80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_1a21b80:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    R(6) = R(8);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a21ba9; }
    goto L_1a21ba2;
L_1a21ba2:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x1a21ba9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1a20670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1a21ba9;
L_1a21ba9:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(8) = R(6);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1a21bc2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1a16400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = LDS64((R(4)+0x38ull));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1a21be0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1a21be0:
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = R(1);
    { uint64_t a_ = LD32((R(1)+0x30ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a21cd7; }
    goto L_1a21bf8;
L_1a21bf8:
    STS64((R(4)+0x70ull), R(3));
    STS64((R(4)+0x78ull), R(7));
    goto L_1a21c10;
L_1a21c10:
    R(0) = LD64((R(6)+0x28ull));
    R(3) = LD64((R(0)+R(5)*8));
    { unsigned n_ = (unsigned)(0x9ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    R(2) = (R(0)+R(0)*4);
    R(0) = LD64((R(6)+0x38ull));
    R(1) = LD64((R(0)+0x18ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(7) = LD64((R(1)+R(2)*8+0x20ull));
    { uint64_t a_ = R(8), b_ = LD64((R(6)+0x40ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(11) = LD64((R(7)+0x28ull));
    x0_ = XLD((R(11)+0x5cull), 4);
    R(9) = (R(11)+0x70ull);
    R(10) = (uint32_t)(LD8((R(11)+0x9eull)));
    R(2) = (R(11)+0x50ull);
    x1_ = XLD((R(11)+0x80ull), 4);
    R(1) = (R(11)+0x40ull);
    x2_ = XLD((R(11)+0x7cull), 4);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(10));
    STS64((R(4)+0x48ull), R(8));
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLD((R(11)+0x4cull), 4);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(3));
    XSTS((R(4)+0x30ull), x1_, 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    STS64((R(4)+0x20ull), R(11));
    R(4) -= 8; STS64(R(4), 0x1a21c98ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_19a0810(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = LD64((R(7)+0x28ull));
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(7)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(7)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(7)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    ST32((R(7)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x14ull)));
    ST32((R(7)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(6)+0x30ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1a21cc7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1a21c10; }
    goto L_1a21ccd;
L_1a21ccd:
    R(7) = LDS64((R(4)+0x78ull));
    R(3) = LDS64((R(4)+0x70ull));
    goto L_1a21cd7;
L_1a21cd7:
    R(5) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1a21cf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1a21cf0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(3) = R(1);
    R(1) = LD64((R(1)+0x48ull));
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x6_ = XLD((R(1)+0x60ull), 4);
    x_MINSS(&x6_, XLD((R(1)+0x5cull), 4));
    x7_ = XLD((R(1)+0x88ull), 4);
    x8_ = XLD((R(1)+0x78ull), 4);
    x9_ = XLD((R(1)+0x7cull), 4);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(1)+0x58ull), 4);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(1)+0x80ull), 4);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLD((R(1)+0x84ull), 4);
    { uint64_t a_ = R(1), b_ = 0x190ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1a21d6dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1a19820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = R(0);
    ST64((R(0)+0x2e68ull), R(6));
    ST32((R(0)+0x2e70ull), (uint64_t)(uint32_t)R(6));
    ST32((R(0)+0x2f88ull), (uint64_t)(uint32_t)R(6));
    R(1) = LD64((R(3)+0x40ull));
    R(2) = (uint32_t)(LD32((R(1)+0x2fe0ull)));
    R(1) = (R(0)+0x2f80ull);
    R(8) = (uint32_t)(LD32((R(1)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(8); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(8) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a21da9; }
    goto L_1a21da4;
L_1a21da4:
    R(4) -= 8; STS64(R(4), 0x1a21da9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_19c38c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_1a21da9;
L_1a21da9:
    R(0) = LD64((R(3)+0x40ull));
    R(1) = (uint32_t)(LD32((R(0)+0x2fe0ull)));
    ST32((R(7)+0x2f88ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD32((R(3)+0x30ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a21e36; }
    goto L_1a21dbe;
L_1a21dbe:
    goto L_1a21dc0;
L_1a21dc0:
    R(0) = LD64((R(3)+0x28ull));
    x2_ = x6_;
    R(2) = LD64((R(3)+0x40ull));
    x1_ = x10_;
    R(9) = LD64((R(3)+0x50ull));
    { uint64_t a_ = R(2), b_ = 0x2e48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = LD64((R(0)+R(1)*8));
    R(0) = LD64((R(3)+0x48ull));
    R(8) = LD64((R(1)));
    R(0) = LD64((R(0)+0xe8ull));
    STS64((R(4)+0x60ull), R(0));
    R(0) = LD64((R(3)+0x38ull));
    STS64((R(4)+0x58ull), R(2));
    STS64((R(4)+0x50ull), R(0));
    XSTS((R(4)+0x48ull), x12_, 4);
    XSTS((R(4)+0x40ull), x11_, 4);
    XSTS((R(4)+0x38ull), x9_, 4);
    XSTS((R(4)+0x30ull), x8_, 4);
    XSTS((R(4)+0x28ull), x7_, 4);
    STS64((R(4)+0x20ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x120ull)); R(4) -= 8; STS64(R(4), 0x1a21e2full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(3)+0x30ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1a21e34ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1a21dc0; }
    goto L_1a21e36;
L_1a21e36:
    R(1) = LD64((R(3)+0x48ull));
    R(2) = R(7);
    R(1) = LD64((R(1)+0x190ull));
    R(11) = (R(4)+0xe0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    rt_xfl = rt_flags(&F); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; TAIL F_18fe060(c); return;
}

void F_1a21e80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1a21e80:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x50ull));
    R(9) = (uint32_t)(LD32((R(1)+0x58ull)));
    R(8) = LD64((R(1)+0x48ull));
    R(2) = LD64((R(1)+0x40ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x5cull)));
    R(1) = LD64((R(1)+0x38ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1a21ea9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_1a16920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1a21eb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2];
L_1a21eb0:
    R(0) = LD64((R(1)+0x28ull));
    R(2) = LD64((R(0)+0x8ull));
    R(0) = (uint32_t)(LD32((R(0)+0x2acull)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    c->r[0] = r0_; c->r[2] = r2_; TAIL F_1a17cd0(c); return;
}

void F_1a21ed0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8];
L_1a21ed0:
    R(8) = LD64((R(1)+0x40ull));
    R(2) = LD64((R(1)+0x28ull));
    R(1) = LD64((R(1)+0x30ull));
    c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; TAIL F_1a303b0(c); return;
}

void F_1a21ef0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_1a21ef0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = (uint32_t)(LD32((R(1)+0x70ull)));
    R(10) = (R(1)+0x78ull);
    R(0) = LD64((R(1)+0x40ull));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x0_ = XLD((R(1)+0x58ull), 4);
    STS64((R(4)+0x48ull), R(10));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    R(9) = (R(0)+R(2)*4);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(11) = r_;
    } }
    R(0) = LD64((R(1)+0x38ull));
    { uint64_t a_ = R(3), b_ = LD64((R(1)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(11), b_ = LD64((R(1)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(8) = (R(0)+R(2)*8);
    R(0) = LD64((R(1)+0x30ull));
    R(2) = (R(0)+R(2)*8);
    R(0) = LD64((R(1)+0x68ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LD64((R(1)+0x60ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x74ull)));
    STS64((R(4)+0x30ull), R(3));
    STS64((R(4)+0x28ull), R(11));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1a21f5aull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; F_1a1da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_1a21f60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1a21f60:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x30ull));
    R(6) = R(1);
    R(3) = LD64((R(0)));
    R(2) = (uint32_t)(LD32((R(0)+0xcull)));
    R(5) = LD64((R(3)+0x3000ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a22046; }
    goto L_1a21f92;
L_1a21f92:
    R(8) = (uint32_t)(LD16((R(5)+0x5eull)));
    R(11) = (uint32_t)(0x1ull);
    STS64((R(4)+0xa0ull), R(7));
    R(7) = LD64((R(3)+0x2fe8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a22037; }
    goto L_1a21fb5;
L_1a21fb5:
    R(10) = (uint32_t)(0x100ull);
    goto L_1a21fc0;
L_1a21fc0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)(LD16((R(1)+R(5)+0x5eull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a2201d; }
    goto L_1a21fd4;
L_1a21fd4:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1a21ff0;
L_1a21ff0:
    x0_ = XLD((R(0)), 16);
    R(2) = (R(8)+R(8)*2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (R(0)+0x30ull);
    XST((R(7)+R(2)*8), x0_, 16);
    x1_ = XLD((R(0)+0xffffffffffffffe0ull), 16);
    XST((R(7)+R(2)*8+0x10ull), x1_, 16);
    x0_ = XLD((R(0)+0xfffffffffffffff0ull), 16);
    XST((R(7)+R(2)*8+0x20ull), x0_, 16);
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1a2201bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1a21ff0; }
    goto L_1a2201d;
L_1a2201d:
    R(0) = LD64((R(6)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x100ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(0)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1a22035ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1a21fc0; }
    goto L_1a22037;
L_1a22037:
    { uint64_t a_ = LD32((R(3)+0x2ef8ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x2ef8ull), r_);
    }
    R(7) = LDS64((R(4)+0xa0ull));
    goto L_1a22046;
L_1a22046:
    R(0) = LD64((R(6)+0x28ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(LD32((R(6)+0xa8ull)));
    R(2) = (uint32_t)(LD32((R(3)+0x2ef8ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x220ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)+0x2e78ull), R(8));
    ST64((R(3)+0x2e80ull), R(8));
    ST64((R(3)+0x2e88ull), R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a22130; }
    goto L_1a22081;
L_1a22081:
    R(0) = LD64((R(3)+0x2ef0ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x3008ull)));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x30ull));
    STS64((R(4)+0x20ull), R(1));
    STS32((R(4)+0x2cull), 0x20ull);
    STS64((R(4)+0x30ull), R(5));
    R(1) = (uint32_t)(LD32((R(0)+0x8ull)));
    R(0) = LD64((R(3)+0x2f00ull));
    STS64((R(4)+0x50ull), R(0));
    R(0) = LD64((R(3)+0x2f18ull));
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(3)+0x2e90ull);
    STS64((R(4)+0x70ull), R(0));
    R(0) = (R(3)+0x2eb0ull);
    STS64((R(4)+0x78ull), R(0));
    R(0) = (uint32_t)(LD8((R(6)+0xacull)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(1) = (R(4)+0x20ull);
    STS8((R(4)+0x80ull), (uint64_t)(uint8_t)R(0));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x64ull), R(8));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(8));
    R(4) -= 8; STS64(R(4), 0x1a2210aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_19a7400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST32((R(3)+0x2fc8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    ST32((R(3)+0x2e78ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x64ull)));
    ST32((R(3)+0x2e80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    ST32((R(3)+0x2e84ull), (uint64_t)(uint32_t)R(0));
    goto L_1a2214e;
L_1a22130:
    R(8) = (uint32_t)(LD32((R(3)+0x2e9cull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(3)+0x2e90ull));
    { uint64_t v_ = (uint64_t)(uint32_t)R(8); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(8) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(4) -= 8; STS64(R(4), 0x1a2214eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1a2214e;
L_1a2214e:
    R(11) = (R(4)+0x90ull);
    R(3) = LD64((R(11)+0x18ull));
    R(5) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1a22170(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_1a22170:
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)(LD32((R(1)+0xb0ull)));
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(1)+0xacull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(1) = LD64((R(1)+0x28ull));
    { uint64_t a_ = R(1), b_ = 0x190ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1a2219eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1a19820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(5) = R(0);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0x2e68ull), R(0));
    ST32((R(5)+0x2e70ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xacull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a221f8; }
    goto L_1a221ba;
L_1a221ba:
    STS64((R(4)+0x30ull), R(3));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    goto L_1a221d0;
L_1a221d0:
    R(0) = LD64((R(7)+0x30ull));
    R(8) = R(5);
    R(1) = R(7);
    R(2) = LD64((R(0)+0x2f40ull));
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1a221e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1a1d090(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(3), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x1a221f1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_1a221d0; }
    goto L_1a221f3;
L_1a221f3:
    R(3) = LDS64((R(4)+0x30ull));
    goto L_1a221f8;
L_1a221f8:
    R(1) = LD64((R(7)+0x28ull));
    R(2) = R(5);
    R(1) = LD64((R(1)+0x190ull));
    R(5) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    rt_xfl = rt_flags(&F); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; TAIL F_18fe060(c); return;
}

void F_1a22220(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_1a22220:
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x30ull));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = R(1);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(13) = LD64((R(0)));
    R(10) = (uint32_t)(LD32((R(13)+0x2e78ull)));
    R(5) = (uint32_t)(LD32((R(13)+0x2ef8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(13)+0x2e84ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    STS32((R(4)+0x98ull), (uint64_t)(uint32_t)R(10));
    STS32((R(4)+0xa8ull), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a22279; }
    goto L_1a22274;
L_1a22274:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1a22282;
L_1a22279:
    R(0) = LD64((R(13)+0x2e90ull));
    R(7) = (uint32_t)(LD32((R(0))));
    goto L_1a22282;
L_1a22282:
    { uint64_t a_ = LD8((R(1)+0x48ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x4ull);
    R(11) = (uint32_t)(0x1ull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a223e7; }
    goto L_1a222aa;
L_1a222aa:
    R(5) = (uint32_t)(0xffffull);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1a222c0;
L_1a222c0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a22393; }
    goto L_1a222dc;
L_1a222dc:
    R(0) = LD64((R(13)+0x2f08ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(11) = LD64((R(13)+0x2f00ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    R(14) = (R(0)+R(1)*8);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD16((R(11)+R(1)*8+0x10ull)), b_ = (uint64_t)(uint16_t)R(5), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a22382; }
    goto L_1a22309;
L_1a22309:
    { uint64_t a_ = LD16((R(11)+R(1)*8+0x12ull)), b_ = (uint64_t)(uint16_t)R(5), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a22382; }
    goto L_1a22311;
L_1a22311:
    R(10) = (uint32_t)(LD16((R(11)+R(1)*8+0x1eull)));
    R(0) = (uint32_t)((R(10)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a2237a; }
    goto L_1a22321;
L_1a22321:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a2237a; }
    goto L_1a22326;
L_1a22326:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a2237a; }
    goto L_1a2232c;
L_1a2232c:
    R(0) = (uint32_t)(0x1ull);
    R(15) = (uint32_t)(0xffffull);
    goto L_1a22340;
L_1a22340:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (R(0)+R(0)*2);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = LD16((R(11)+R(0)*8+0x1eull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a2236d; }
    goto L_1a22352;
L_1a22352:
    { uint64_t a_ = LD16((R(11)+R(0)*8+0x10ull)), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a2236d; }
    goto L_1a2235a;
L_1a2235a:
    { uint64_t a_ = LD16((R(11)+R(0)*8+0x12ull)), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a2236d; }
    goto L_1a22362;
L_1a22362:
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1a2236bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1a22340; }
    goto L_1a2236d;
L_1a2236d:
    R(15) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    R(5) = (uint32_t)(0xffffull);
    goto L_1a2237a;
L_1a2237a:
    R(10) = (uint32_t)(LDS32((R(4)+0x98ull)));
    goto L_1a22382;
L_1a22382:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    ST32((R(14)), (uint64_t)(uint32_t)R(8));
    ST16((R(14)+0x4ull), (uint64_t)(uint16_t)R(2));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (uint32_t)((R(14)+0x1ull));
    goto L_1a22393;
L_1a22393:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a223be; }
    goto L_1a2239e;
L_1a2239e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a223be; }
    goto L_1a223a3;
L_1a223a3:
    R(0) = LD64((R(13)+0x2e90ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(6));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(0) = LD64((R(13)+0x2e90ull));
    R(7) = (uint32_t)(LD32((R(0)+R(3)*4)));
    goto L_1a223be;
L_1a223be:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1a223c1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1a222c0; }
    goto L_1a223c7;
L_1a223c7:
    R(15) = LDS64((R(4)+0x90ull));
    R(5) = (uint32_t)(LDS32((R(4)+0xa8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a223e7; }
    goto L_1a223db;
L_1a223db:
    R(0) = LD64((R(13)+0x2e90ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(6));
    goto L_1a223e7;
L_1a223e7:
    R(0) = (uint32_t)(LD32((R(13)+0x2fc8ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    ST32((R(13)+0x2e98ull), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a22425; }
    goto L_1a223ff;
L_1a223ff:
    goto L_1a22400;
L_1a22400:
    R(0) = LD64((R(13)+0x2f08ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    ST16((R(0)+R(1)*8+0x4ull), (uint64_t)(uint16_t)R(11));
    R(2) = (R(0)+R(1)*8);
    R(0) = (uint32_t)((R(8)+R(10)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1a22423ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1a22400; }
    goto L_1a22425;
L_1a22425:
    ST32((R(13)+0x2fa0ull), (uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(13)+0x2f10ull), (uint64_t)(uint32_t)R(12));
    ST32((R(13)+0x2fa4ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(13)+0x2f00ull));
    R(1) = LD64((R(15)+0x10ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a22456ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a2245full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = (uint32_t)((R(12)+0x3full));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a22627; }
    goto L_1a22473;
L_1a22473:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a2248d; }
    goto L_1a22477;
L_1a22477:
    R(1) = (uint32_t)(0x1ull);
    R(0) = (uint32_t)((R(12)+0xfull));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(1));
    goto L_1a2248d;
L_1a2248d:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((R(12)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    rt_div_ip = 0x1a22496ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_div32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; 
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x90ull), (uint64_t)(uint32_t)R(0));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a22627; }
    goto L_1a224b3;
L_1a224b3:
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(5));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0xa8ull), (uint64_t)(uint32_t)R(5));
    goto L_1a224c3;
L_1a224c3:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(14) = (uint32_t)(0x40ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(14) = (uint32_t)R(14); }
    R(0) = LD64((R(15)+0x28ull));
    R(3) = LD64((R(0)+0x2e8ull));
    R(1) = LD64((R(3)));
    R(4) -= 8; STS64(R(4), 0x1a224e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fd260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = (uint32_t)((R(14)+R(14)*2));
    R(8) = (uint32_t)(0x10ull);
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1a224fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1932aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(3)));
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1a22507ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fd2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a225ff; }
    goto L_1a22510;
L_1a22510:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(7), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t b_ = (uint64_t)(uint32_t)R(9), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(14) = (uint32_t)(LDS32((R(4)+0x90ull)));
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(9));
    goto L_1a22530;
L_1a22530:
    R(3) = (R(7)+0xffffffffffffffe8ull);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a225af; }
    goto L_1a22539;
L_1a22539:
    R(8) = LD64((R(15)+0x28ull));
    R(11) = 0x1ece7c8ull;
    R(2) = LD64((R(15)+0x40ull));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LD64((R(8)+0x300ull));
    R(1) = LD64((R(8)+0x230ull));
    ST64((R(7)+0xfffffffffffffff0ull), R(10));
    ST64((R(7)+0xfffffffffffffff0ull), R(0));
    R(0) = 0x1d3a070ull;
    ST64((R(3)), R(11));
    ST64((R(3)), R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x98ull)));
    ST32((R(7)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x30ull));
    ST64((R(7)+0x18ull), R(0));
    R(0) = (uint32_t)((R(9)+R(6)));
    ST32((R(7)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    }
    else { R(0) = (uint32_t)R(0); }
    ST64((R(7)+0xfffffffffffffff8ull), R(10));
    ST64((R(7)), R(10));
    ST32((R(7)+0x44ull), (uint64_t)(uint32_t)R(0));
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(10));
    ST64((R(7)+0x20ull), R(1));
    ST64((R(7)+0x28ull), R(13));
    ST64((R(7)+0x30ull), R(8));
    ST64((R(7)+0x38ull), R(2));
    goto L_1a225af;
L_1a225af:
    R(1) = LD64((R(15)+0x18ull));
    R(0) = (uint32_t)(0x1ull);
    ST32((R(3)+0x20ull), (uint64_t)(uint32_t)R(0));
    ST64((R(3)+0x18ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a225d6; }
    goto L_1a225c4;
L_1a225c4:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1a225caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(0) = LD64((R(3)+0x18ull));
    R(1) = LD64((R(0)+0x10ull));
    ST64((R(3)+0x10ull), R(1));
    goto L_1a225d6;
L_1a225d6:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x20ull)); R(4) -= 8; STS64(R(4), 0x1a225dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(9) = (uint32_t)(LDS32((R(4)+0x24ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1a225efull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1a22530; }
    goto L_1a225f5;
L_1a225f5:
    R(6) = (uint32_t)(LDS32((R(4)+0xa8ull)));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1a225ff;
L_1a225ff:
    R(2) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LDS32((R(4)+0x28ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x40ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LDS32((R(4)+0x20ull)));
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0xa8ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1a22621ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1a224c3; }
    goto L_1a22627;
L_1a22627:
    R(0) = LD64((R(15)+0x30ull));
    R(12) = (uint32_t)(0x0ull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(14) = (uint32_t)(LD32((R(0)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    if (CC_BE(&F)) { goto L_1a22736; }
    goto L_1a22645;
L_1a22645:
    goto L_1a22650;
L_1a22650:
    R(0) = LD64((R(15)+0x28ull));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    R(3) = LD64((R(0)+0x2e8ull));
    R(1) = LD64((R(3)));
    R(4) -= 8; STS64(R(4), 0x1a22668ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fd260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = (uint32_t)(0x58ull);
    R(1) = R(3);
    R(8) = (uint32_t)((R(2)+0xffffffffffffffb8ull));
    R(4) -= 8; STS64(R(4), 0x1a22679ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1932aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(3)));
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1a22684ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fd2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a226f7; }
    goto L_1a22689;
L_1a22689:
    R(0) = LD64((R(13)+0x2ed0ull));
    R(10) = LD64((R(15)+0x28ull));
    R(9) = LD64((R(15)+0x40ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = LD64((R(10)+0x230ull));
    R(2) = (R(0)+R(1)*8);
    R(0) = LD64((R(10)+0x300ull));
    ST64((R(7)+0x8ull), R(12));
    R(1) = 0x1ece7c8ull;
    ST64((R(7)+0x8ull), R(0));
    R(0) = 0x1d3a0d8ull;
    ST64((R(7)), R(1));
    ST64((R(7)), R(0));
    R(0) = (uint32_t)(0x20ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST64((R(7)+0x10ull), R(12));
    ST64((R(7)+0x18ull), R(12));
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(7)+0x20ull), (uint64_t)(uint32_t)R(12));
    ST32((R(7)+0x30ull), (uint64_t)(uint32_t)R(0));
    ST64((R(7)+0x28ull), R(2));
    ST64((R(7)+0x38ull), R(8));
    ST64((R(7)+0x40ull), R(13));
    ST64((R(7)+0x48ull), R(10));
    ST64((R(7)+0x50ull), R(9));
    goto L_1a226fa;
L_1a226f7:
    R(7) = R(12);
    goto L_1a226fa;
L_1a226fa:
    R(1) = LD64((R(15)+0x18ull));
    R(0) = (uint32_t)(0x1ull);
    ST32((R(7)+0x20ull), (uint64_t)(uint32_t)R(0));
    ST64((R(7)+0x18ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a22721; }
    goto L_1a2270f;
L_1a2270f:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1a22715ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(0) = LD64((R(7)+0x18ull));
    R(2) = LD64((R(0)+0x10ull));
    ST64((R(7)+0x10ull), R(2));
    goto L_1a22721;
L_1a22721:
    R(0) = LD64((R(7)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x20ull)); R(4) -= 8; STS64(R(4), 0x1a2272aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x20ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1a22730ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1a22650; }
    goto L_1a22736;
L_1a22736:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1a22750(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_1a22750:
    R(11) = R(4);
    ST64((R(11)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x30ull));
    R(14) = R(1);
    R(5) = LD64((R(0)));
    STS64((R(4)+0x88ull), R(5));
    R(0) = (uint32_t)(LD32((R(5)+0x2fb4ull)));
    { uint64_t a_ = LD32((R(5)+0x301cull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(5)+0x301cull), r_);
    }
    R(0) = (uint32_t)(LD32((R(5)+0x2f48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a22971; }
    goto L_1a2278a;
L_1a2278a:
    ST64((R(11)+0xffffffffffffffe8ull), R(3));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST64((R(11)+0xffffffffffffffe0ull), R(6));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(11)+0xffffffffffffffd8ull), R(7));
    ST64((R(11)+0xffffffffffffffd0ull), R(12));
    ST64((R(11)+0xffffffffffffffc8ull), R(13));
    R(9) = (uint32_t)((R(3)+0x1ull));
    ST64((R(11)+0xffffffffffffffc0ull), R(15));
    STS64((R(4)+0x78ull), R(0));
    goto L_1a227b0;
L_1a227b0:
    R(7) = LD64((R(5)+0x2f40ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = LD64((R(3)+R(7)+0x10ull));
    R(0) = LD64((R(3)+R(7)+0x18ull));
    R(11) = (uint32_t)(LD8((R(1)+0x18ull)));
    R(12) = LD64((R(1)+0x10ull));
    ST64((R(1)), R(0));
    R(0) = LD64((R(3)+R(7)+0x20ull));
    ST64((R(1)+0x8ull), R(0));
    R(0) = (uint32_t)(LD8((R(3)+R(7)+0x28ull)));
    ST8((R(1)+0x18ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+R(7)+0x29ull)));
    ST8((R(1)+0x19ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+R(7)+0x2aull)));
    ST8((R(1)+0x1aull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(3)+R(7)+0x30ull));
    ST64((R(1)+0x10ull), R(0));
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = LD16((R(3)+R(7)+0x4ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a22850; }
    goto L_1a22802;
L_1a22802:
    goto L_1a22810;
L_1a22810:
    R(1) = (uint32_t)(LD32((R(3)+R(7))));
    R(0) = LD64((R(5)+0x2f50ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = LD64((R(0)+R(1)*8));
    R(0) = LD64((R(3)+R(7)+0x8ull));
    R(2) = LD64((R(1)+0x18ull));
    R(1) = LD64((R(0)+0x28ull));
    ST64((R(2)+0x48ull), R(1));
    R(0) = LD64((R(3)+R(7)+0x8ull));
    R(1) = (uint32_t)(LD8((R(0)+0x32ull)));
    ST8((R(2)+0x52ull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD16((R(3)+R(7)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1a22849ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1a22810; }
    goto L_1a2284b;
L_1a2284b:
    R(2) = LDS64((R(4)+0x78ull));
    goto L_1a22850;
L_1a22850:
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a22940; }
    goto L_1a22859;
L_1a22859:
    R(6) = (uint32_t)(LD32((R(3)+R(7))));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2293a; }
    goto L_1a2286b;
L_1a2286b:
    R(14) = LD64((R(14)+0xb0ull));
    R(15) = (R(6)*8);
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x80ull), R(11));
    goto L_1a22890;
L_1a22890:
    R(0) = LD64((R(3)+R(7)+0x38ull));
    R(5) = LD64((R(5)+0x2f50ull));
    R(11) = (uint32_t)(LD16((R(0)+R(13))));
    goto L_1a228a1;
L_1a228a1:
    R(0) = LD64((R(15)+R(5)));
    R(1) = LD64((R(0)+0x18ull));
    R(2) = (uint32_t)(LD32((R(1)+0x6cull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(8) = (uint32_t)(LD32((R(14)+R(0)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = LD64((R(14)+0x20ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_1a228c3;
L_1a228c3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a228cf; }
    goto L_1a228c8;
L_1a228c8:
    { uint64_t a_ = LD8((R(8)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a228fe; }
    goto L_1a228cf;
L_1a228cf:
    R(2) = (uint32_t)(LD8((R(8)+0x18ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1a228edull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1a228c3; }
    goto L_1a228ef;
L_1a228ef:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = (R(6)*8);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1a228fcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1a228a1;
L_1a228fe:
    if (CC_BE(&F)) { goto L_1a22911; }
    goto L_1a22900;
L_1a22900:
    R(2) = LD64((R(8)+0x10ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a22911; }
    goto L_1a22909;
L_1a22909:
    R(0) = (uint32_t)(LD32((R(12))));
    ST32((R(2)+R(9)*4), (uint64_t)(uint32_t)R(0));
    goto L_1a22911;
L_1a22911:
    R(5) = LDS64((R(4)+0x88ull));
    { uint64_t a_ = R(13), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = LDS64((R(4)+0x80ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(4)+0x80ull), r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1a2292aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1a22890; }
    goto L_1a22930;
L_1a22930:
    R(2) = LDS64((R(4)+0x78ull));
    R(14) = LDS64((R(4)+0x70ull));
    goto L_1a2293a;
L_1a2293a:
    R(9) = (uint32_t)(0x1ull);
    goto L_1a22940;
L_1a22940:
    { uint64_t a_ = R(3), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x78ull), R(2));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1a2294dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1a227b0; }
    goto L_1a22953;
L_1a22953:
    R(15) = LDS64((R(4)+0x28ull));
    R(13) = LDS64((R(4)+0x30ull));
    R(12) = LDS64((R(4)+0x38ull));
    R(7) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    R(3) = LDS64((R(4)+0x50ull));
    goto L_1a22971;
L_1a22971:
    ST32((R(5)+0x2f48ull), 0x0ull);
    R(2) = (R(5)+0x2e48ull);
    R(1) = LD64((R(5)+0x2e58ull));
    R(4) -= 8; STS64(R(4), 0x1a2298eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1a0ba00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(14)+0x28ull));
    R(2) = R(5);
    R(1) = LD64((R(1)+0x190ull));
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    rt_xfl = rt_flags(&F); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; TAIL F_18fe060(c); return;
}

void F_1a229b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a229b0:
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x118ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x30ull));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x170ull), (uint64_t)(uint32_t)R(14));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(15) = LD64((R(0)));
    R(0) = LD64((R(1)+0x28ull));
    R(1) = (uint32_t)(LD32((R(1)+0xa8ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(7) = LD64((R(15)+0x2f00ull));
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x220ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(3) = R(7);
    R(0) = LD64((R(0)+0x230ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x178ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x48ull), R(1));
    { uint64_t a_ = LD32((R(15)+0x2e98ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a22bdf; }
    goto L_1a22a2d;
L_1a22a2d:
    goto L_1a22a30;
L_1a22a30:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(0) = LD64((R(15)+0x2e90ull));
    STS64((R(4)+0x28ull), R(11));
    STS32((R(4)+0x168ull), (uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)(LD32((R(0)+R(11)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a22bab; }
    goto L_1a22a5a;
L_1a22a5a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x30ull), R(1));
    R(12) = (R(0)*8);
    goto L_1a22a70;
L_1a22a70:
    R(0) = LD64((R(15)+0x2f08ull));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(9) = (uint32_t)(LD16((R(12)+R(0)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(14), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a22af4; }
    goto L_1a22a86;
L_1a22a86:
    R(11) = (uint32_t)((uint64_t)(uint16_t)R(9));
    R(5) = (uint32_t)(0xffffull);
    goto L_1a22a90;
L_1a22a90:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = (uint32_t)(LD16((R(2)+R(7)+0x1eull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a22aad; }
    goto L_1a22aa7;
L_1a22aa7:
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(5), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(9) = (R(9) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_1a22adf;
L_1a22aad:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a22ad8; }
    goto L_1a22ab2;
L_1a22ab2:
    x0_ = XLD((R(2)+R(7)), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(7)+R(1)*8), x0_, 16);
    x1_ = XLD((R(2)+R(7)+0x10ull), 16);
    XST((R(7)+R(1)*8+0x10ull), x1_, 16);
    x0_ = XLD((R(2)+R(7)+0x20ull), 16);
    XST((R(7)+R(1)*8+0x20ull), x0_, 16);
    goto L_1a22ad8;
L_1a22ad8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_1a22adf;
L_1a22adf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a22ae6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a22a90; }
    goto L_1a22ae8;
L_1a22ae8:
    R(5) = (uint32_t)(LDS32((R(4)+0x168ull)));
    R(1) = LDS64((R(4)+0x30ull));
    goto L_1a22af4;
L_1a22af4:
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a22b8b; }
    goto L_1a22afe;
L_1a22afe:
    R(0) = LD64((R(15)+0x2f08ull));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(13));
    ST32((R(0)+R(5)*8), (uint64_t)(uint32_t)R(6));
    R(0) = LD64((R(15)+0x2f08ull));
    ST16((R(0)+R(5)*8+0x4ull), (uint64_t)(uint16_t)R(9));
    R(0) = (R(6)+R(6)*2);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(0) = LD64((R(7)+R(0)*8+0x20ull));
    R(2) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a22b64; }
    goto L_1a22b2c;
L_1a22b2c:
    R(11) = (uint32_t)((uint64_t)(uint16_t)R(9));
    R(9) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a22b64; }
    goto L_1a22b3b;
L_1a22b3b:
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_1a22b40;
L_1a22b40:
    R(0) = (uint32_t)((R(9)+R(6)));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(0) = (R(0)+R(0)*2);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = LD64((R(7)+R(0)*8+0x20ull));
    { uint64_t a_ = LD8((R(1))), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a22b5full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a22b40; }
    goto L_1a22b61;
L_1a22b61:
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_1a22b64;
L_1a22b64:
    R(0) = LD64((R(15)+0x2f08ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(2));
    ST16((R(0)+R(5)*8+0x6ull), (uint64_t)(uint16_t)R(1));
    R(5) = (uint32_t)(LDS32((R(4)+0x168ull)));
    R(1) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    STS32((R(4)+0x168ull), (uint64_t)(uint32_t)R(5));
    goto L_1a22b8b;
L_1a22b8b:
    { uint64_t a_ = R(12), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x30ull), R(1));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a22b98ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a22a70; }
    goto L_1a22b9e;
L_1a22b9e:
    R(9) = (uint32_t)(LDS32((R(4)+0x170ull)));
    R(11) = LDS64((R(4)+0x28ull));
    goto L_1a22bab;
L_1a22bab:
    R(0) = LD64((R(15)+0x2e90ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(0)+R(11)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    ST32((R(0)+R(11)*4), (uint64_t)(uint32_t)R(5));
    R(0) = (uint32_t)(LDS32((R(4)+0x178ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x170ull), (uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x178ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(15)+0x2e98ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a22bd9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a22a30; }
    goto L_1a22bdf;
L_1a22bdf:
    ST32((R(15)+0x2f10ull), (uint64_t)(uint32_t)R(13));
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(13) = LDS64((R(4)+0x160ull));
    R(0) = 0x2aaaaaaaaaaaaaabull;
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(3), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    ST32((R(15)+0x2fa8ull), (uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(15)+0x2e78ull), (uint64_t)(uint32_t)R(2));
    ST32((R(15)+0x2e80ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(13)+0x28ull));
    { uint64_t a_ = LD32((R(0)+0x94ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a22f88; }
    goto L_1a22c37;
L_1a22c37:
    R(0) = LD64((R(15)+0x2f20ull));
    STS64((R(4)+0x40ull), R(0));
    R(3) = R(0);
    R(0) = (uint32_t)(LD32((R(15)+0x2f3cull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    ST32((R(15)+0x2f38ull), (uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)(LD32((R(15)+0x2f10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a22c6f; }
    goto L_1a22c63;
L_1a22c63:
    R(1) = (R(15)+0x2f30ull);
    R(4) -= 8; STS64(R(4), 0x1a22c6full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a20540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1a22c6f;
L_1a22c6f:
    R(6) = LD64((R(15)+0x2f30ull));
    R(0) = (uint32_t)(LD32((R(15)+0x2eacull)));
    ST32((R(15)+0x2ea8ull), (uint64_t)(uint32_t)R(14));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(2) = (uint32_t)(LD32((R(15)+0x2e9cull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(2); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(2) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a22ca3; }
    goto L_1a22c97;
L_1a22c97:
    R(1) = (R(15)+0x2ea0ull);
    R(4) -= 8; STS64(R(4), 0x1a22ca3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18c0bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1a22ca3;
L_1a22ca3:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x170ull), (uint64_t)(uint32_t)R(0));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = LD32((R(15)+0x2e98ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a22f2d; }
    goto L_1a22cc3;
L_1a22cc3:
    R(8) = (uint32_t)(0xfff9ull);
    goto L_1a22cd0;
L_1a22cd0:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(15)+0x2e90ull));
    R(1) = (uint32_t)(LD32((R(0)+R(1)*4)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x178ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a22ec1; }
    goto L_1a22cf4;
L_1a22cf4:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(10) = (R(0)*8);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x30ull), R(2));
    goto L_1a22d10;
L_1a22d10:
    R(11) = LD64((R(15)+0x2f08ull));
    R(1) = (uint32_t)(LD16((R(10)+R(11)+0x6ull)));
    R(5) = (uint32_t)(LD16((R(10)+R(11)+0x4ull)));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a22dd9; }
    goto L_1a22d30;
L_1a22d30:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a22dd9; }
    goto L_1a22d3a;
L_1a22d3a:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(9) = (uint32_t)((uint64_t)(uint16_t)R(14));
    { uint64_t a_ = (uint64_t)(uint16_t)R(14), b_ = (uint64_t)(uint16_t)R(5), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a22dd1; }
    goto L_1a22d4a;
L_1a22d4a:
    goto L_1a22d50;
L_1a22d50:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(9));
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(9) = (R(9) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(10)+R(11))), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = LD64((R(8)+0x20ull));
    R(1) = (uint32_t)(LD16((R(0)+0x2ull)));
    R(2) = (R(0)+R(1));
    R(0) = (uint32_t)(LD16((R(8)+0x1eull)));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(3)+0x20ull), R(2));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST16((R(3)+0x1eull), (uint64_t)(uint16_t)R(0));
    R(0) = LD64((R(8)));
    ST64((R(3)), R(0));
    R(0) = LD64((R(8)+0x8ull));
    ST64((R(3)+0x8ull), R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x14ull)));
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(8)+0x10ull)));
    ST16((R(3)+0x10ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(8)+0x12ull)));
    ST16((R(3)+0x12ull), (uint64_t)(uint16_t)R(0));
    ST64((R(3)+0x28ull), R(14));
    ST16((R(3)+0x1cull), (uint64_t)(uint16_t)R(14));
    { uint64_t a_ = R(3), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(5), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a22dcaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a22d50; }
    goto L_1a22dcc;
L_1a22dcc:
    R(2) = LDS64((R(4)+0x30ull));
    goto L_1a22dd1;
L_1a22dd1:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    goto L_1a22e85;
L_1a22dd9:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a22e9d; }
    goto L_1a22de7;
L_1a22de7:
    R(0) = (uint32_t)(LD32((R(10)+R(11))));
    R(2) = (R(0)+R(0)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(7)+R(2)*8+0x20ull));
    R(8) = (uint32_t)(LD16((R(7)+R(2)*8+0x1eull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(1) = (uint32_t)(LD16((R(0)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(9) = (R(0)+R(1));
    R(0) = (uint32_t)(LD8((R(0)+R(1))));
    STS8((R(4)+0x168ull), (uint64_t)(uint8_t)R(0));
    goto L_1a22e20;
L_1a22e20:
    R(0) = (uint32_t)(LD32((R(10)+R(11))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST16((R(3)+0x1eull), (uint64_t)(uint16_t)R(8));
    ST64((R(3)+0x20ull), R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(1)));
    ST64((R(3)), R(0));
    R(0) = LD64((R(1)+0x8ull));
    ST64((R(3)+0x8ull), R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x14ull)));
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(1)+0x10ull)));
    ST16((R(3)+0x10ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(1)+0x12ull)));
    ST16((R(3)+0x12ull), (uint64_t)(uint16_t)R(0));
    ST64((R(3)+0x28ull), R(14));
    ST16((R(3)+0x1cull), (uint64_t)(uint16_t)R(14));
    { uint64_t a_ = R(3), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a22e76ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a22e20; }
    goto L_1a22e78;
L_1a22e78:
    R(0) = (uint32_t)(LDS8((R(4)+0x168ull)));
    R(2) = LDS64((R(4)+0x30ull));
    goto L_1a22e85;
L_1a22e85:
    ST32((R(6)), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    ST16((R(6)+0x4ull), (uint64_t)(uint16_t)R(5));
    ST16((R(6)+0x6ull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    goto L_1a22e9d;
L_1a22e9d:
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(8) = (uint32_t)(0xfff9ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x30ull), R(2));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a22eb0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a22d10; }
    goto L_1a22eb6;
L_1a22eb6:
    R(1) = (uint32_t)(LDS32((R(4)+0x178ull)));
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    goto L_1a22ec1;
L_1a22ec1:
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a22f0a; }
    goto L_1a22ec8;
L_1a22ec8:
    R(8) = (R(15)+0x2ea0ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(1) = (uint32_t)(LD32((R(8)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(8)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a22ef7; }
    goto L_1a22ee8;
L_1a22ee8:
    R(2) = (R(4)+0x20ull);
    R(1) = R(8);
    R(4) -= 8; STS64(R(4), 0x1a22ef5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18b1a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1a22f0a;
L_1a22ef7:
    R(0) = LD64((R(8)));
    R(9) = (R(0)+R(1)*4);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a22f06; }
    goto L_1a22f03;
L_1a22f03:
    ST32((R(9)), (uint64_t)(uint32_t)R(2));
    goto L_1a22f06;
L_1a22f06:
    { uint64_t a_ = LD32((R(8)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(8)+0x8ull), r_);
    }
    goto L_1a22f0a;
L_1a22f0a:
    R(0) = (uint32_t)(LDS32((R(4)+0x170ull)));
    R(8) = (uint32_t)(0xfff9ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x170ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(15)+0x2e98ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a22f27ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a22cd0; }
    goto L_1a22f2d;
L_1a22f2d:
    { uint64_t a_ = R(3), b_ = LDS64((R(4)+0x40ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = 0x2aaaaaaaaaaaaaabull;
    R(13) = LDS64((R(4)+0x160ull));
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(3), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    ST32((R(15)+0x2e7cull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(6), b_ = LD64((R(15)+0x2f30ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    ST32((R(15)+0x2f38ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(15)+0x2e88ull), (uint64_t)(uint32_t)R(0));
    ST32((R(15)+0x2e7cull), (uint64_t)(uint32_t)R(2));
    ST32((R(15)+0x2facull), (uint64_t)(uint32_t)R(12));
    goto L_1a22f88;
L_1a22f88:
    R(0) = LD64((R(13)+0x28ull));
    R(7) = LD64((R(15)+0x2f00ull));
    R(5) = LD64((R(15)+0x2f20ull));
    R(3) = LD64((R(0)+0x2e8ull));
    R(6) = (R(0)+0x2acull);
    R(1) = LD64((R(3)));
    R(4) -= 8; STS64(R(4), 0x1a22fb0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fd260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(0xf8ull);
    R(8) = (uint32_t)(0x10ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1a22fc3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1932aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(3)));
    R(12) = R(0);
    R(4) -= 8; STS64(R(4), 0x1a22fceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fd2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LD32((R(15)+0x2fd0ull)));
    R(0) = LDS64((R(4)+0x48ull));
    ST32((R(12)), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(15)+0x2fd4ull)));
    ST64((R(12)+0x8ull), R(0));
    R(0) = LDS64((R(4)+0x38ull));
    ST64((R(12)+0x10ull), R(0));
    ST32((R(12)+0x4ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(13)+0xa8ull)));
    ST32((R(12)+0x1cull), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(13)+0x30ull));
    R(2) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(12)+0x18ull), (uint64_t)(uint32_t)R(2));
    R(0) = LD64((R(15)+0x3000ull));
    ST64((R(12)+0x20ull), R(0));
    R(0) = (uint32_t)(LD32((R(15)+0x3008ull)));
    ST32((R(12)+0x28ull), (uint64_t)(uint32_t)R(0));
    ST64((R(12)+0x30ull), R(7));
    ST64((R(12)+0x78ull), R(14));
    ST64((R(12)+0x80ull), R(14));
    ST64((R(12)+0x88ull), R(14));
    ST32((R(12)+0x90ull), (uint64_t)(uint32_t)R(14));
    R(0) = LD64((R(13)+0x28ull));
    R(1) = LD64((R(0)+0x8ull));
    R(0) = LD64((R(1)+0x8ull));
    ST64((R(12)+0xc8ull), R(0));
    R(0) = LD64((R(13)+0x28ull));
    R(1) = LD64((R(0)+0x8ull));
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    ST32((R(12)+0xd0ull), (uint64_t)(uint32_t)R(0));
    ST64((R(12)+0xd8ull), R(6));
    R(0) = LD64((R(15)+0x2ed8ull));
    ST64((R(12)+0x58ull), R(0));
    R(0) = LD64((R(15)+0x2ec0ull));
    ST64((R(12)+0x68ull), R(0));
    ST32((R(12)+0x94ull), (uint64_t)(uint32_t)R(14));
    R(0) = LD64((R(15)+0x2f08ull));
    ST64((R(12)+0x38ull), R(0));
    R(0) = (uint32_t)(LD32((R(15)+0x2f10ull)));
    ST32((R(12)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(15)+0x2e90ull));
    ST64((R(12)+0x48ull), R(0));
    R(0) = (uint32_t)(LD32((R(15)+0x2e98ull)));
    ST32((R(12)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(13)+0x38ull));
    ST64((R(12)+0x70ull), R(0));
    R(0) = LD64((R(15)+0x2ea0ull));
    ST64((R(12)+0xb8ull), R(0));
    R(0) = (uint32_t)(LD32((R(15)+0x2ea8ull)));
    ST32((R(12)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(15)+0x2f30ull));
    ST64((R(12)+0xa8ull), R(0));
    R(0) = (uint32_t)(LD32((R(15)+0x2f38ull)));
    ST32((R(12)+0xb0ull), (uint64_t)(uint32_t)R(0));
    ST64((R(12)+0xa0ull), R(5));
    R(5) = (uint32_t)(0x1ull);
    ST32((R(12)+0xc4ull), (uint64_t)(uint32_t)R(14));
    R(0) = (uint32_t)(LD32((R(15)+0x2fe0ull)));
    ST32((R(12)+0xe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(13)+0x28ull));
    R(1) = (uint32_t)(LD32((R(0)+0x58ull)));
    ST32((R(12)+0x98ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(13)+0x28ull));
    R(1) = (uint32_t)(LD32((R(0)+0x5cull)));
    ST32((R(12)+0x9cull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(15)+0x2fc8ull)));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = LD64((R(13)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(5));
    if (CC_A(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(3) = (uint32_t)R(3); }
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a2316cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a23175ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(15)+0x2f10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    rt_div_ip = 0x1a23188ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_div32(c, (uint64_t)(uint32_t)R(3)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a2331a; }
    goto L_1a231a1;
L_1a231a1:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((R(9)+R(9)));
    R(0) = (uint32_t)((R(0)*8));
    rt_div_ip = 0x1a231aeull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_div32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    R(1) = (uint32_t)(0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    ST32((R(12)+0x60ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a23296; }
    goto L_1a231c8;
L_1a231c8:
    R(6) = (uint32_t)((R(9)+0xffffffffffffffffull));
    R(15) = 0x1ece7c8ull;
    goto L_1a231e0;
L_1a231e0:
    R(0) = LD64((R(13)+0x28ull));
    R(3) = LD64((R(0)+0x2e8ull));
    R(1) = LD64((R(3)));
    R(4) -= 8; STS64(R(4), 0x1a231f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fd260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(0x48ull);
    R(1) = R(3);
    R(8) = (uint32_t)((R(2)+0xffffffffffffffc8ull));
    R(4) -= 8; STS64(R(4), 0x1a23204ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1932aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(3)));
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1a2320full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fd2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2325f; }
    goto L_1a23214;
L_1a23214:
    R(8) = LD64((R(13)+0x28ull));
    R(2) = LD64((R(13)+0xb0ull));
    R(0) = LD64((R(8)+0x300ull));
    R(1) = (uint32_t)(LD32((R(8)+0x94ull)));
    ST64((R(7)+0x8ull), R(14));
    ST64((R(7)), R(15));
    ST64((R(7)+0x8ull), R(0));
    R(0) = 0x1d39c40ull;
    ST64((R(7)+0x10ull), R(14));
    ST64((R(7)+0x18ull), R(14));
    ST64((R(7)), R(0));
    ST32((R(7)+0x20ull), (uint64_t)(uint32_t)R(14));
    ST64((R(7)+0x28ull), R(12));
    ST64((R(7)+0x30ull), R(8));
    ST32((R(7)+0x38ull), (uint64_t)(uint32_t)R(1));
    ST64((R(7)+0x40ull), R(2));
    goto L_1a23262;
L_1a2325f:
    R(7) = R(14);
    goto L_1a23262;
L_1a23262:
    R(1) = LD64((R(13)+0x18ull));
    ST32((R(7)+0x20ull), (uint64_t)(uint32_t)R(5));
    ST64((R(7)+0x18ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a23284; }
    goto L_1a23272;
L_1a23272:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1a23278ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = LD64((R(7)+0x18ull));
    R(2) = LD64((R(0)+0x10ull));
    ST64((R(7)+0x10ull), R(2));
    goto L_1a23284;
L_1a23284:
    R(0) = LD64((R(7)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x20ull)); R(4) -= 8; STS64(R(4), 0x1a2328dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = R(6), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a23290ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a231e0; }
    goto L_1a23296;
L_1a23296:
    R(8) = LD64((R(13)+0xb0ull));
    R(2) = R(12);
    R(1) = LD64((R(13)+0x28ull));
    R(4) -= 8; STS64(R(4), 0x1a232a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a303b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(13)+0x30ull));
    R(3) = (uint32_t)(LD32((R(0)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(3); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(3) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(0)+0x8ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(12)+0x94ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1a243fc; }
    goto L_1a232c5;
L_1a232c5:
    R(0) = (uint32_t)(LD32((R(12)+0x94ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1a243fc; }
    goto L_1a232d5;
L_1a232d5:
    R(1) = (uint32_t)(0x7530ull);
    goto L_1a232e0;
L_1a232e0:
    R(0) = (uint32_t)(LD32((R(12)+0x94ull)));
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1a2330b; }
    goto L_1a232f0;
L_1a232f0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a23303; }
    goto L_1a232f5;
L_1a232f5:
    R(0) = (uint32_t)(LD32((R(12)+0x94ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a232ffull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a232f0; }
    goto L_1a23301;
L_1a23301:
    goto L_1a2330b;
L_1a23303:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x1a2330bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_501680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1a2330b;
L_1a2330b:
    R(1) = (uint32_t)(0x2710ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a23313ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a232e0; }
    goto L_1a23315;
L_1a23315:
    goto L_1a243fc;
L_1a2331a:
    R(2) = (uint32_t)(LD32((R(15)+0x2fe0ull)));
    ST32((R(15)+0x2f88ull), (uint64_t)(uint32_t)R(14));
    R(0) = (uint32_t)(LD32((R(15)+0x2f8cull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a23343; }
    goto L_1a23337;
L_1a23337:
    R(1) = (R(15)+0x2f80ull);
    R(4) -= 8; STS64(R(4), 0x1a23343ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19c38c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1a23343;
L_1a23343:
    R(2) = (uint32_t)(LD32((R(15)+0x2fe0ull)));
    ST32((R(15)+0x2f88ull), (uint64_t)(uint32_t)R(2));
    ST32((R(15)+0x2f98ull), (uint64_t)(uint32_t)R(14));
    R(0) = (uint32_t)(LD32((R(15)+0x2f9cull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a23373; }
    goto L_1a23367;
L_1a23367:
    R(1) = (R(15)+0x2f90ull);
    R(4) -= 8; STS64(R(4), 0x1a23373ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19c38c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1a23373;
L_1a23373:
    R(0) = (uint32_t)(LD32((R(15)+0x2fe0ull)));
    R(2) = R(12);
    ST32((R(15)+0x2f98ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(15)+0x2f80ull));
    ST64((R(12)+0xe8ull), R(0));
    R(0) = LD64((R(15)+0x2f90ull));
    ST64((R(12)+0xf0ull), R(0));
    R(0) = LD64((R(13)+0x28ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x94ull)));
    R(1) = LD64((R(0)+R(1)*8+0x260ull));
    R(4) -= 8; STS64(R(4), 0x1a233baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a4c1e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(13)+0x30ull));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (uint32_t)(LD32((R(0)+0x8ull)));
    R(0) = (uint32_t)(LD32((R(13)+0xa8ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(2) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = R(8), b_ = LDS64((R(4)+0x38ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x68ull), R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a243aa; }
    goto L_1a233e8;
L_1a233e8:
    XSTS((R(4)+0x100ull), x6_, 16);
    XSTS((R(4)+0xf0ull), x7_, 16);
    XSTS((R(4)+0xe0ull), x8_, 16);
    XSTS((R(4)+0xd0ull), x9_, 16);
    XSTS((R(4)+0xc0ull), x10_, 16);
    XSTS((R(4)+0xb0ull), x11_, 16);
    XSTS((R(4)+0xa0ull), x12_, 16);
    x12_ = XLDS(0x1f6da9cull, 4);
    XSTS((R(4)+0x90ull), x13_, 16);
    x13_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x80ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    XSTS((R(4)+0x70ull), x15_, 16);
    goto L_1a23453;
L_1a23453:
    R(1) = (uint32_t)((R(12)+0x4ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = LD64((R(15)+0x2ec0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)+R(0)*8));
    R(6) = LD64((R(15)+0x2ed8ull));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(0) = LD64((R(13)+0x38ull));
    R(0) = (R(5)+0x1ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    R(0) = LD64((R(13)+0x28ull));
    { uint64_t a_ = R(7), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x0_ = XLD((R(0)+0x58ull), 4);
    R(0) = (uint32_t)(LD16((R(7)+0x6cull)));
    XSTS((R(4)+0x170ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a23514; }
    goto L_1a234bd;
L_1a234bd:
    R(1) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a234ce; }
    goto L_1a234c6;
L_1a234c6:
    ST32((R(6)+R(3)), (uint64_t)(uint32_t)R(14));
    ST32((R(3)+R(1)), (uint64_t)(uint32_t)R(14));
    goto L_1a234ce;
L_1a234ce:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a234dc; }
    goto L_1a234d2;
L_1a234d2:
    ST32((R(6)+R(3)+0x4ull), (uint64_t)(uint32_t)R(14));
    ST32((R(3)+R(1)+0x4ull), (uint64_t)(uint32_t)R(14));
    goto L_1a234dc;
L_1a234dc:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a234ea; }
    goto L_1a234e0;
L_1a234e0:
    ST32((R(6)+R(3)+0x8ull), (uint64_t)(uint32_t)R(14));
    ST32((R(3)+R(1)+0x8ull), (uint64_t)(uint32_t)R(14));
    goto L_1a234ea;
L_1a234ea:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a234f8; }
    goto L_1a234ee;
L_1a234ee:
    ST32((R(6)+R(3)+0x10ull), (uint64_t)(uint32_t)R(14));
    ST32((R(3)+R(1)+0x10ull), (uint64_t)(uint32_t)R(14));
    goto L_1a234f8;
L_1a234f8:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a23506; }
    goto L_1a234fc;
L_1a234fc:
    ST32((R(6)+R(3)+0x14ull), (uint64_t)(uint32_t)R(14));
    ST32((R(3)+R(1)+0x14ull), (uint64_t)(uint32_t)R(14));
    goto L_1a23506;
L_1a23506:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a23514; }
    goto L_1a2350a;
L_1a2350a:
    ST32((R(6)+R(3)+0x18ull), (uint64_t)(uint32_t)R(14));
    ST32((R(3)+R(1)+0x18ull), (uint64_t)(uint32_t)R(14));
    goto L_1a23514;
L_1a23514:
    x15_ = XLD((R(6)+R(3)+0x10ull), 4);
    x5_ = XLD((R(6)+R(3)+0x18ull), 4);
    x10_ = x15_;
    x_MULSS(&x10_, XLD((R(7)+0x20ull), 4));
    x11_ = x15_;
    R(1) = LDS64((R(4)+0x48ull));
    x_MULSS(&x11_, XLD((R(7)+0x24ull), 4));
    x4_ = x5_;
    x_MULSS(&x15_, XLD((R(7)+0x28ull), 4));
    x1_ = XLD((R(7)), 4);
    x_ADDSS(&x1_, XLD((R(6)+R(3)), 4));
    x2_ = XLD((R(6)+R(3)+0x4ull), 4);
    x_ADDSS(&x2_, XLD((R(7)+0x4ull), 4));
    x3_ = XLD((R(7)+0x8ull), 4);
    x_ADDSS(&x3_, XLD((R(6)+R(3)+0x8ull), 4));
    x_MULSS(&x4_, XLD((R(7)+0x3cull), 4));
    x6_ = x1_;
    x_MULSS(&x6_, x0_);
    x7_ = x2_;
    x_MULSS(&x7_, x0_);
    x8_ = x3_;
    x_ADDSS(&x6_, XLD((R(7)+0x60ull), 4));
    x_MULSS(&x8_, x0_);
    x_ADDSS(&x7_, XLD((R(7)+0x64ull), 4));
    XSTS((R(4)+0x178ull), x1_, 4);
    x_ADDSS(&x8_, XLD((R(7)+0x68ull), 4));
    XSTS((R(4)+0x28ull), x2_, 4);
    x2_ = XLD((R(6)+R(3)+0x14ull), 4);
    x0_ = x2_;
    XSTS((R(4)+0x20ull), x3_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x2cull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(7)+0x30ull), 4));
    x3_ = x5_;
    x_MULSS(&x2_, XLD((R(7)+0x34ull), 4));
    x_ADDSS(&x10_, x0_);
    x_MULSS(&x5_, XLD((R(7)+0x40ull), 4));
    x_ADDSS(&x11_, x1_);
    x_MULSS(&x3_, XLD((R(7)+0x38ull), 4));
    x_ADDSS(&x15_, x2_);
    x_ADDSS(&x11_, x4_);
    x_ADDSS(&x10_, x3_);
    x_ADDSS(&x15_, x5_);
    x_ADDSS(&x11_, XLD((R(7)+0x14ull), 4));
    x_ADDSS(&x10_, XLD((R(7)+0x10ull), 4));
    x_ADDSS(&x15_, XLD((R(7)+0x18ull), 4));
    XST((R(7)+0x60ull), x6_, 4);
    XST((R(7)+0x64ull), x7_, 4);
    XST((R(7)+0x68ull), x8_, 4);
    x9_ = x11_;
    x0_ = x10_;
    x_MULSS(&x9_, x11_);
    x_MULSS(&x0_, x10_);
    x1_ = x15_;
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x9_, x0_);
    XSTS((R(4)+0x160ull), x10_, 4);
    x0_ = XLD((R(7)), 4);
    x_ADDSS(&x0_, XLD((R(3)+R(1)), 4));
    XSTS((R(4)+0x168ull), x11_, 4);
    x_ADDSS(&x9_, x1_);
    XST((R(7)), x0_, 4);
    x1_ = XLD((R(3)+R(1)+0x4ull), 4);
    x_ADDSS(&x1_, XLD((R(7)+0x4ull), 4));
    XST((R(7)+0x4ull), x1_, 4);
    x0_ = XLD((R(3)+R(1)+0x8ull), 4);
    x_ADDSS(&x0_, XLD((R(7)+0x8ull), 4));
    XST((R(7)+0x8ull), x0_, 4);
    x8_ = XLD((R(3)+R(1)+0x18ull), 4);
    x2_ = XLD((R(3)+R(1)+0x14ull), 4);
    x6_ = x8_;
    x_MULSS(&x6_, XLD((R(7)+0x38ull), 4));
    x7_ = x8_;
    x_MULSS(&x7_, XLD((R(7)+0x3cull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x2cull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(7)+0x30ull), 4));
    x_MULSS(&x8_, XLD((R(7)+0x40ull), 4));
    x_MULSS(&x2_, XLD((R(7)+0x34ull), 4));
    x5_ = XLD((R(3)+R(1)+0x10ull), 4);
    rt_ucomi(&F, x9_.f[0], (x14_).f[0]);
    x3_ = x5_;
    x4_ = x5_;
    x_MULSS(&x3_, XLD((R(7)+0x20ull), 4));
    x_MULSS(&x4_, XLD((R(7)+0x24ull), 4));
    x_MULSS(&x5_, XLD((R(7)+0x28ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x4_, x7_);
    x_ADDSS(&x5_, x8_);
    x_ADDSS(&x3_, XLD((R(7)+0x10ull), 4));
    x_ADDSS(&x4_, XLD((R(7)+0x14ull), 4));
    x_ADDSS(&x5_, XLD((R(7)+0x18ull), 4));
    XST((R(7)+0x10ull), x3_, 4);
    XST((R(7)+0x14ull), x4_, 4);
    XST((R(7)+0x18ull), x5_, 4);
    if (CC_E(&F)) { goto L_1a23968; }
    goto L_1a23707;
L_1a23707:
    x3_ = XLDS(0x1f6e098ull, 4);
    x_XORPS(&x6_, x6_);
    x_SQRTSS(&x6_, x9_);
    rt_ucomi(&F, x6_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1a237aa; }
    goto L_1a23720;
L_1a23720:
    rt_ucomi(&F, x9_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_1a23764; }
    goto L_1a23726;
L_1a23726:
    x_XORPS(&x0_, x0_);
    R(0) = (R(4)+0x50ull);
    x_SQRTSS(&x0_, x9_);
    x2_ = x13_;
    x_DIVSS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, x10_);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x2_, x15_);
    XSTS((R(4)+0x50ull), x1_, 4);
    XSTS((R(4)+0x54ull), x0_, 4);
    XSTS((R(4)+0x58ull), x2_, 4);
    goto L_1a23773;
L_1a23764:
    STS64((R(4)+0x5cull), R(14));
    R(0) = (R(4)+0x5cull);
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(14));
    goto L_1a23773;
L_1a23773:
    x10_ = XLD((R(0)), 4);
    x6_ = x3_;
    x11_ = XLD((R(0)+0x4ull), 4);
    x15_ = XLD((R(0)+0x8ull), 4);
    x_MULSS(&x10_, x3_);
    x_MULSS(&x11_, x3_);
    XSTS((R(4)+0x160ull), x10_, 4);
    x_MULSS(&x15_, x3_);
    XSTS((R(4)+0x168ull), x11_, 4);
    goto L_1a237aa;
L_1a237aa:
    x9_ = x6_;
    x_MULSS(&x9_, XLDS((R(4)+0x170ull), 4));
    x_MULSS(&x9_, x12_);
    x0_ = x9_;
    R(4) -= 8; STS64(R(4), 0x1a237c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(7)+0x50ull), 4);
    x8_ = x0_;
    x4_ = XLD((R(7)+0x58ull), 4);
    x0_ = x2_;
    x3_ = XLD((R(7)+0x54ull), 4);
    x12_ = XLD((R(7)+0x5cull), 4);
    x1_ = x3_;
    x_MULSS(&x0_, x14_);
    x7_ = x12_;
    x_DIVSS(&x8_, x6_);
    x5_ = x8_;
    x6_ = x8_;
    x_MULSS(&x5_, x10_);
    x10_ = x12_;
    x_MULSS(&x6_, x11_);
    x11_ = x12_;
    x_MULSS(&x11_, x5_);
    x_MULSS(&x8_, x15_);
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x10_, x6_);
    x0_ = x4_;
    x_MULSS(&x12_, x14_);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x7_, x8_);
    x0_ = x3_;
    x_MULSS(&x0_, x14_);
    x_SUBSS(&x11_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x10_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x10_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x14_);
    x_MULSS(&x4_, x8_);
    x_ADDSS(&x7_, x0_);
    x0_ = x3_;
    x_SUBSS(&x10_, x1_);
    x_MULSS(&x0_, x5_);
    x1_ = x2_;
    x_MULSS(&x3_, x6_);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x2_, x5_);
    x_MULSS(&x1_, x6_);
    x0_ = x9_;
    x_SUBSS(&x12_, x2_);
    x_SUBSS(&x7_, x1_);
    x_SUBSS(&x12_, x3_);
    x_SUBSS(&x12_, x4_);
    R(4) -= 8; STS64(R(4), 0x1a238aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x0_;
    x1_ = x0_;
    x_MULSS(&x2_, XLD((R(7)+0x54ull), 4));
    x3_ = x0_;
    x_MULSS(&x0_, XLD((R(7)+0x5cull), 4));
    x_MULSS(&x1_, XLD((R(7)+0x58ull), 4));
    x_ADDSS(&x10_, x2_);
    x_MULSS(&x3_, XLD((R(7)+0x50ull), 4));
    x_ADDSS(&x12_, x0_);
    x_ADDSS(&x7_, x1_);
    x2_ = x10_;
    x_MULSS(&x2_, x10_);
    x_ADDSS(&x11_, x3_);
    x1_ = x7_;
    x_MULSS(&x1_, x7_);
    x0_ = x11_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x2_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    x3_ = x13_;
    x_DIVSS(&x3_, x0_);
    x2_ = x3_;
    x1_ = x3_;
    x0_ = x3_;
    x_MULSS(&x2_, x11_);
    x11_ = XLDS((R(4)+0x168ull), 4);
    x_MULSS(&x1_, x10_);
    x10_ = XLDS((R(4)+0x160ull), 4);
    x_MULSS(&x3_, x12_);
    x12_ = XLDS(0x1f6da9cull, 4);
    x_MULSS(&x0_, x7_);
    XST((R(7)+0x50ull), x2_, 4);
    XST((R(7)+0x54ull), x1_, 4);
    XST((R(7)+0x58ull), x0_, 4);
    XST((R(7)+0x5cull), x3_, 4);
    goto L_1a23968;
L_1a23968:
    x0_ = XLDS((R(4)+0x178ull), 4);
    XST((R(6)+R(3)), x0_, 4);
    x1_ = XLDS((R(4)+0x28ull), 4);
    XST((R(6)+R(3)+0x4ull), x1_, 4);
    x2_ = XLDS((R(4)+0x20ull), 4);
    XST((R(6)+R(3)+0x8ull), x2_, 4);
    XST((R(6)+R(3)+0x10ull), x10_, 4);
    XST((R(6)+R(3)+0x14ull), x11_, 4);
    XST((R(6)+R(3)+0x18ull), x15_, 4);
    R(0) = LD64((R(13)+0x38ull));
    R(1) = LD64((R(0)+R(5)*8));
    R(2) = LD64((R(1)+0x28ull));
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x14ull)));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x50ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x54ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x58ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x5cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x60ull)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x64ull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x68ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7))));
    ST32((R(2)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    ST32((R(2)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    ST32((R(2)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x10ull)));
    ST32((R(2)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x14ull)));
    ST32((R(2)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x18ull)));
    ST32((R(2)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(13)+0xb0ull));
    R(1) = (uint32_t)(LD32((R(7)+0x48ull)));
    R(9) = LD64((R(15)+0x2ed8ull));
    R(0) = LD64((R(8)+0x110ull));
    R(2) = (uint32_t)(LD32((R(0)+R(1)*4)));
    R(0) = LD64((R(8)+0x88ull));
    R(1) = LD64((R(13)+0x28ull));
    R(10) = (uint32_t)(LD32((R(0)+R(2)*4)));
    R(0) = LD64((R(13)+0x38ull));
    x8_ = XLD((R(1)+0x58ull), 4);
    R(11) = (uint32_t)(LD8((R(1)+0x66ull)));
    XSTS((R(4)+0x160ull), x8_, 4);
    R(2) = LD64((R(0)+R(5)*8));
    R(8) = LD64((R(2)+0x28ull));
    x9_ = XLD((R(8)+0x8cull), 4);
    XSTS((R(4)+0x168ull), x9_, 4);
    { uint64_t a_ = LD8((R(1)+0x64ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a23fc4; }
    goto L_1a23a8b;
L_1a23a8b:
    x1_ = XLD((R(8)+0x78ull), 4);
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    rt_ucomi(&F, x1_.f[0], (x14_).f[0]);
    x3_ = XLD((R(8)+0x70ull), 4);
    x2_ = XLD((R(8)+0x74ull), 4);
    if (CC_BE(&F)) { goto L_1a23ab9; }
    goto L_1a23aa6;
L_1a23aa6:
    x0_ = x13_;
    x_DIVSS(&x0_, x1_);
    XSTS((R(4)+0x178ull), x0_, 4);
    goto L_1a23ac3;
L_1a23ab9:
    XSTS((R(4)+0x178ull), x13_, 4);
    goto L_1a23ac3;
L_1a23ac3:
    rt_ucomi(&F, x2_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_1a23adc; }
    goto L_1a23ac9;
L_1a23ac9:
    x0_ = x13_;
    x_DIVSS(&x0_, x2_);
    XSTS((R(4)+0x170ull), x0_, 4);
    goto L_1a23ae6;
L_1a23adc:
    XSTS((R(4)+0x170ull), x13_, 4);
    goto L_1a23ae6;
L_1a23ae6:
    rt_ucomi(&F, x3_.f[0], (x14_).f[0]);
    x10_ = x13_;
    if (CC_BE(&F)) { goto L_1a23af5; }
    goto L_1a23af0;
L_1a23af0:
    x_DIVSS(&x10_, x3_);
    goto L_1a23af5;
L_1a23af5:
    x7_ = XLD((R(8)+0xcull), 4);
    x4_ = XLD((R(8)), 4);
    x11_ = x7_;
    x5_ = XLD((R(8)+0x8ull), 4);
    x3_ = x4_;
    x2_ = XLD((R(3)+R(9)+0x8ull), 4);
    x0_ = XLD((R(3)+R(9)), 4);
    x1_ = XLD((R(3)+R(9)+0x4ull), 4);
    x9_ = XLD((R(3)+R(9)+0x10ull), 4);
    x8_ = XLD((R(3)+R(9)+0x14ull), 4);
    x_ADDSS(&x9_, x9_);
    x6_ = XLD((R(3)+R(9)+0x18ull), 4);
    x_ADDSS(&x8_, x8_);
    XSTS((R(4)+0x40ull), x0_, 4);
    x_ADDSS(&x6_, x6_);
    XSTS((R(4)+0x38ull), x1_, 4);
    x1_ = x5_;
    x_MULSS(&x11_, x7_);
    x_MULSS(&x3_, x9_);
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x11_, x12_);
    XSTS((R(4)+0x20ull), x2_, 4);
    x2_ = XLD((R(8)+0x4ull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, x8_);
    x12_ = x11_;
    x15_ = x11_;
    x_MULSS(&x12_, x9_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x15_, x8_);
    x0_ = x5_;
    x_MULSS(&x11_, x6_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x3_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x1_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x12_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, x9_);
    x_MULSS(&x5_, x3_);
    x_ADDSS(&x12_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x4_, x8_);
    x_SUBSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x3_);
    x3_ = XLD((R(8)+0x7cull), 4);
    rt_ucomi(&F, x3_.f[0], (x14_).f[0]);
    x_MULSS(&x2_, x9_);
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x4_, x2_);
    XSTS((R(4)+0x28ull), x3_, 4);
    x_SUBSS(&x15_, x1_);
    x_MULSS(&x4_, x7_);
    x_ADDSS(&x15_, x0_);
    x_SUBSS(&x11_, x4_);
    x_ADDSS(&x11_, x5_);
    if (CC_NE(&F)) { goto L_1a23c25; }
    goto L_1a23c1b;
L_1a23c1b:
    x3_ = x13_;
    XSTS((R(4)+0x28ull), x3_, 4);
    goto L_1a23c25;
L_1a23c25:
    x6_ = XLDS((R(4)+0x170ull), 4);
    x0_ = x15_;
    x7_ = XLDS((R(4)+0x178ull), 4);
    x1_ = x12_;
    x9_ = XLDS(0x1f6da9cull, 4);
    x2_ = x11_;
    x_MULSS(&x0_, x15_);
    x4_ = x6_;
    x_MULSS(&x1_, x12_);
    x_MULSS(&x2_, x11_);
    x_MULSS(&x4_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x38ull), 4);
    x2_ = x0_;
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x4_, x3_);
    x3_ = XLDS((R(4)+0x40ull), 4);
    x0_ = x3_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x1_ = x0_;
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x4_, x2_);
    x_MULSS(&x4_, x9_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a23cd6; }
    goto L_1a23cba;
L_1a23cba:
    R(0) = (uint32_t)(LD32((R(8)+0x98ull)));
    R(1) = (uint32_t)(0xaull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xaull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_XORPS(&x2_, x2_);
    if (CC_A(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    x2_.f[0] = (float)((int64_t)(int64_t)R(0));
    goto L_1a23cda;
L_1a23cd6:
    x2_ = x14_;
    goto L_1a23cda;
L_1a23cda:
    x0_ = XLD((R(2)+0x3cull), 4);
    x1_ = x2_;
    x8_ = XLDS((R(4)+0x160ull), 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x_MULSS(&x1_, XLD((R(8)+0x88ull), 4));
    x_SUBSS(&x0_, x8_);
    x5_ = x8_;
    x_ADDSS(&x5_, XLD((R(2)+0x4cull), 4));
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    x_MAXSS(&x0_, x14_);
    x_MINSS(&x5_, x13_);
    XST((R(2)+0x3cull), x0_, 4);
    if (CC_B(&F)) { goto L_1a23d22; }
    goto L_1a23d19;
L_1a23d19:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    ST32((R(2)+0x3cull), 0x3fc00000ull);
    goto L_1a23d22;
L_1a23d22:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a23d2b; }
    goto L_1a23d27;
L_1a23d27:
    x5_ = x13_;
    goto L_1a23d2b;
L_1a23d2b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    if (CC_NE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a23de8; }
    goto L_1a23d3f;
L_1a23d3f:
    rt_ucomi(&F, x2_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_1a23dc3; }
    goto L_1a23d45;
L_1a23d45:
    x_MULSS(&x5_, XLDS(0x1f6db00ull, 4));
    x3_ = x13_;
    x0_ = x8_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x5_, XLDS(0x1f6d988ull, 4));
    x_SUBSS(&x3_, x0_);
    x1_ = x3_;
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(8)+0x44ull), 4));
    x2_ = x3_;
    x_MULSS(&x0_, XLD((R(8)+0x48ull), 4));
    x_MULSS(&x2_, XLD((R(8)+0x40ull), 4));
    XST((R(8)+0x44ull), x1_, 4);
    x1_ = x3_;
    XST((R(8)+0x48ull), x0_, 4);
    x0_ = x3_;
    XST((R(8)+0x40ull), x2_, 4);
    x_MULSS(&x3_, XLD((R(8)+0x58ull), 4));
    x_MULSS(&x1_, XLD((R(8)+0x50ull), 4));
    x_MULSS(&x0_, XLD((R(8)+0x54ull), 4));
    XST((R(8)+0x58ull), x3_, 4);
    x3_ = XLDS((R(4)+0x40ull), 4);
    XST((R(8)+0x50ull), x1_, 4);
    XST((R(8)+0x54ull), x0_, 4);
    goto L_1a23dc3;
L_1a23dc3:
    rt_ucomi(&F, x14_.f[0], (XLD((R(2)+0x3cull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a23de5; }
    goto L_1a23dca;
L_1a23dca:
    x0_ = XLD((R(8)+0x88ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6da20ull, 4));
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1a23de5; }
    goto L_1a23de0;
L_1a23de0:
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a23de8;
L_1a23de5:
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a23de8;
L_1a23de8:
    R(1) = (uint32_t)(LD16((R(2)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(2)+0x4cull), x5_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a23e3a; }
    goto L_1a23df9;
L_1a23df9:
    R(0) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(0x1ull);
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(8)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(8)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    ST32((R(8)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x14ull)));
    ST32((R(8)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    ST32((R(8)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x3ull);
    if (CC_NE(&F)) {
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(1));
    }
    goto L_1a23e47;
L_1a23e3a:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a23e47; }
    goto L_1a23e42;
L_1a23e42:
    R(0) = (uint32_t)(0x4ull);
    goto L_1a23e47;
L_1a23e47:
    x9_ = XLDS((R(4)+0x168ull), 4);
    rt_ucomi(&F, x9_.f[0], (XLDS(0x1d38450ull, 4)).f[0]);
    ST16((R(2)+0x1cull), (uint64_t)(uint16_t)R(0));
    if (CC_B(&F)) { goto L_1a23e69; }
    goto L_1a23e5f;
L_1a23e5f:
    rt_ucomi(&F, x9_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_1a24300; }
    goto L_1a23e69;
L_1a23e69:
    x_ADDSS(&x3_, XLD((R(2)+0x30ull), 4));
    x0_ = XLDS((R(4)+0x38ull), 4);
    x_ADDSS(&x0_, XLD((R(2)+0x34ull), 4));
    XST((R(2)+0x30ull), x3_, 4);
    XST((R(2)+0x34ull), x0_, 4);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x0_, XLD((R(2)+0x38ull), 4));
    XST((R(2)+0x38ull), x0_, 4);
    x_ADDSS(&x11_, XLD((R(2)+0x48ull), 4));
    x_ADDSS(&x12_, XLD((R(2)+0x40ull), 4));
    x_ADDSS(&x15_, XLD((R(2)+0x44ull), 4));
    XST((R(2)+0x48ull), x11_, 4);
    XST((R(2)+0x40ull), x12_, 4);
    XST((R(2)+0x44ull), x15_, 4);
    x11_ = XLD((R(8)+0x84ull), 4);
    rt_ucomi(&F, x4_.f[0], (x11_).f[0]);
    if (CC_B(&F)) { goto L_1a24300; }
    goto L_1a23eca;
L_1a23eca:
    R(0) = (uint32_t)(LD32((R(8)+0x94ull)));
    x1_ = x12_;
    x2_ = XLD((R(2)+0x48ull), 4);
    x0_ = x15_;
    x3_ = XLD((R(2)+0x34ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    x5_ = XLD((R(2)+0x30ull), 4);
    x4_ = XLD((R(2)+0x38ull), 4);
    x_MULSS(&x1_, x12_);
    x12_ = XLDS(0x1f6da9cull, 4);
    x_MULSS(&x0_, x15_);
    x_MULSS(&x10_, x1_);
    x_MULSS(&x6_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x5_, x5_);
    x_ADDSS(&x10_, x6_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x3_, x3_);
    x_MULSS(&x7_, x2_);
    x_ADDSS(&x5_, x3_);
    x_MULSS(&x4_, x4_);
    x_ADDSS(&x10_, x7_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_MULSS(&x10_, XLDS((R(4)+0x28ull), 4));
    x_ADDSS(&x5_, x4_);
    x1_ = x0_;
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x10_, x5_);
    x_MULSS(&x10_, x12_);
    rt_ucomi(&F, x10_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_1a24309; }
    goto L_1a23f5c;
L_1a23f5c:
    ST64((R(2)+0x40ull), R(14));
    ST32((R(2)+0x48ull), (uint64_t)(uint32_t)R(14));
    ST64((R(2)+0x30ull), R(14));
    ST32((R(2)+0x38ull), (uint64_t)(uint32_t)R(14));
    rt_ucomi(&F, x14_.f[0], (XLD((R(8)+0x84ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a23f81; }
    goto L_1a23f76;
L_1a23f76:
    x10_ = XLDS(0x1f6dca8ull, 4);
    goto L_1a23f8f;
L_1a23f81:
    x_DIVSS(&x10_, x1_);
    x_MINSS(&x10_, XLDS(0x1f6dca8ull, 4));
    goto L_1a23f8f;
L_1a23f8f:
    rt_ucomi(&F, x9_.f[0], (x14_).f[0]);
    x_MULSS(&x10_, XLDS(0x1d38450ull, 4));
    x_SUBSS(&x0_, x13_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x0_, x10_);
    XST((R(8)+0x90ull), x0_, 4);
    if (CC_NE(&F)) { goto L_1a24320; }
    goto L_1a23fba;
L_1a23fba:
    { uint64_t a_ = LD16((R(2)+0x1cull)), b_ = 0x8ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(2)+0x1cull), r_);
    }
    goto L_1a24320;
L_1a23fc4:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a23ff8; }
    goto L_1a23fc9;
L_1a23fc9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a23ff1; }
    goto L_1a23fce;
L_1a23fce:
    R(0) = (uint32_t)(LD32((R(8)+0x98ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a23ff1; }
    goto L_1a23fda;
L_1a23fda:
    x_XORPS(&x0_, x0_);
    x1_ = x13_;
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_DIVSS(&x1_, x0_);
    XST((R(2)+0x4cull), x1_, 4);
    goto L_1a23ff8;
L_1a23ff1:
    ST32((R(2)+0x4cull), 0x3f800000ull);
    goto L_1a23ff8;
L_1a23ff8:
    rt_ucomi(&F, x9_.f[0], (XLDS(0x1d38450ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1a2400c; }
    goto L_1a24002;
L_1a24002:
    rt_ucomi(&F, x9_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_1a24309; }
    goto L_1a2400c;
L_1a2400c:
    x1_ = XLD((R(8)+0x78ull), 4);
    rt_ucomi(&F, x1_.f[0], (x14_).f[0]);
    x3_ = XLD((R(8)+0x70ull), 4);
    x2_ = XLD((R(8)+0x74ull), 4);
    if (CC_BE(&F)) { goto L_1a24034; }
    goto L_1a24024;
L_1a24024:
    x0_ = x13_;
    x_DIVSS(&x0_, x1_);
    XSTS((R(4)+0x28ull), x0_, 4);
    goto L_1a2403b;
L_1a24034:
    XSTS((R(4)+0x28ull), x13_, 4);
    goto L_1a2403b;
L_1a2403b:
    rt_ucomi(&F, x2_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_1a24054; }
    goto L_1a24041;
L_1a24041:
    x0_ = x13_;
    x_DIVSS(&x0_, x2_);
    XSTS((R(4)+0x178ull), x0_, 4);
    goto L_1a2405e;
L_1a24054:
    XSTS((R(4)+0x178ull), x13_, 4);
    goto L_1a2405e;
L_1a2405e:
    rt_ucomi(&F, x3_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_1a24077; }
    goto L_1a24064;
L_1a24064:
    x0_ = x13_;
    x_DIVSS(&x0_, x3_);
    XSTS((R(4)+0x170ull), x0_, 4);
    goto L_1a24081;
L_1a24077:
    XSTS((R(4)+0x170ull), x13_, 4);
    goto L_1a24081;
L_1a24081:
    x8_ = XLD((R(8)+0xcull), 4);
    x3_ = XLD((R(8)+0x4ull), 4);
    x14_ = x8_;
    x5_ = XLD((R(8)), 4);
    x0_ = x3_;
    x7_ = XLD((R(8)+0x8ull), 4);
    x4_ = x5_;
    x6_ = XLD((R(3)+R(9)+0x18ull), 4);
    x1_ = x7_;
    x11_ = XLD((R(3)+R(9)+0x10ull), 4);
    x_ADDSS(&x6_, x6_);
    x9_ = XLD((R(3)+R(9)+0x14ull), 4);
    x_ADDSS(&x11_, x11_);
    x13_ = XLD((R(3)+R(9)+0x4ull), 4);
    x_ADDSS(&x9_, x9_);
    x12_ = XLD((R(3)+R(9)), 4);
    x15_ = XLD((R(3)+R(9)+0x8ull), 4);
    x_ADDSS(&x13_, XLD((R(2)+0x34ull), 4));
    x_ADDSS(&x12_, XLD((R(2)+0x30ull), 4));
    x_ADDSS(&x15_, XLD((R(2)+0x38ull), 4));
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x9_);
    x_MULSS(&x14_, x8_);
    XST((R(2)+0x34ull), x13_, 4);
    x13_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x14_, XLDS(0x1f6da9cull, 4));
    XST((R(2)+0x30ull), x12_, 4);
    XST((R(2)+0x38ull), x15_, 4);
    x_MULSS(&x4_, x11_);
    x10_ = x14_;
    x2_ = x14_;
    x_MULSS(&x14_, x6_);
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x10_, x11_);
    x0_ = x7_;
    x_MULSS(&x2_, x9_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x4_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x1_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x10_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x11_);
    x_MULSS(&x7_, x4_);
    x_ADDSS(&x10_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x5_, x9_);
    x_ADDSS(&x10_, XLD((R(2)+0x40ull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = x3_;
    x_MULSS(&x3_, x11_);
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x5_, x3_);
    x_MULSS(&x1_, x8_);
    XST((R(2)+0x40ull), x10_, 4);
    x_SUBSS(&x2_, x1_);
    x_MULSS(&x5_, x8_);
    x_SUBSS(&x14_, x5_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x14_, x7_);
    x_ADDSS(&x2_, XLD((R(2)+0x44ull), 4));
    x_ADDSS(&x14_, XLD((R(2)+0x48ull), 4));
    XST((R(2)+0x44ull), x2_, 4);
    XST((R(2)+0x48ull), x14_, 4);
    x_XORPS(&x14_, x14_);
    x6_ = XLD((R(8)+0x7cull), 4);
    rt_ucomi(&F, x6_.f[0], (x14_).f[0]);
    if (CC_NE(&F)) { goto L_1a241eb; }
    goto L_1a241e7;
L_1a241e7:
    x6_ = x13_;
    goto L_1a241eb;
L_1a241eb:
    x1_ = XLD((R(2)+0x48ull), 4);
    x0_ = x2_;
    R(0) = (uint32_t)(LD32((R(8)+0x94ull)));
    x4_ = x12_;
    x12_ = XLDS(0x1f6da9cull, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    x_MULSS(&x0_, x2_);
    x5_ = x10_;
    x2_ = XLD((R(2)+0x34ull), 4);
    x3_ = x15_;
    x_MULSS(&x5_, x10_);
    x_MULSS(&x0_, XLDS((R(4)+0x178ull), 4));
    x_MULSS(&x5_, XLDS((R(4)+0x170ull), 4));
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x4_, x4_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, XLDS((R(4)+0x28ull), 4));
    x_ADDSS(&x4_, x2_);
    x_MULSS(&x3_, x3_);
    x_ADDSS(&x5_, x1_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_MULSS(&x5_, x6_);
    x_ADDSS(&x4_, x3_);
    x1_ = x0_;
    x_MULSS(&x1_, XLD((R(8)+0x84ull), 4));
    x_ADDSS(&x5_, x4_);
    x_MULSS(&x5_, x12_);
    rt_ucomi(&F, x5_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_1a242ea; }
    goto L_1a2427d;
L_1a2427d:
    rt_ucomi(&F, x1_.f[0], (x14_).f[0]);
    ST64((R(2)+0x30ull), R(14));
    ST32((R(2)+0x38ull), (uint64_t)(uint32_t)R(14));
    ST64((R(2)+0x40ull), R(14));
    ST32((R(2)+0x48ull), (uint64_t)(uint32_t)R(14));
    if (CC_NE(&F)) { goto L_1a2429d; }
    goto L_1a24293;
L_1a24293:
    x5_ = XLDS(0x1f6dca8ull, 4);
    goto L_1a242a9;
L_1a2429d:
    x_DIVSS(&x5_, x1_);
    x_MINSS(&x5_, XLDS(0x1f6dca8ull, 4));
    goto L_1a242a9;
L_1a242a9:
    x_MULSS(&x5_, XLDS(0x1d38450ull, 4));
    x_SUBSS(&x0_, x13_);
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(14));
    x1_ = XLDS((R(4)+0x168ull), 4);
    rt_ucomi(&F, x1_.f[0], (x14_).f[0]);
    x_MULSS(&x0_, XLDS((R(4)+0x160ull), 4));
    x_ADDSS(&x0_, x5_);
    XST((R(8)+0x90ull), x0_, 4);
    if (CC_NE(&F)) { goto L_1a242e4; }
    goto L_1a242df;
L_1a242df:
    R(0) = (uint32_t)(0x8ull);
    goto L_1a242e4;
L_1a242e4:
    ST16((R(2)+0x1cull), (uint64_t)(uint16_t)R(0));
    goto L_1a24320;
L_1a242ea:
    x8_ = XLDS((R(4)+0x160ull), 4);
    x9_ = XLDS((R(4)+0x168ull), 4);
    goto L_1a24309;
L_1a24300:
    x12_ = XLDS(0x1f6da9cull, 4);
    goto L_1a24309;
L_1a24309:
    x0_ = x9_;
    x_SUBSS(&x0_, x8_);
    x_MAXSS(&x0_, x14_);
    XST((R(8)+0x90ull), x0_, 4);
    goto L_1a24320;
L_1a24320:
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    if (CC_NE(&F)) { goto L_1a2433b; }
    goto L_1a24326;
L_1a24326:
    { uint64_t a_ = LD16((R(2)+0x1cull)), b_ = 0x10ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(2)+0x1cull), r_);
    }
    ST64((R(2)+0x30ull), R(14));
    ST32((R(2)+0x38ull), (uint64_t)(uint32_t)R(14));
    ST64((R(2)+0x40ull), R(14));
    ST32((R(2)+0x48ull), (uint64_t)(uint32_t)R(14));
    goto L_1a2433b;
L_1a2433b:
    R(0) = LD64((R(13)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LDS32((R(4)+0x30ull)));
    R(8) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LD32((R(0)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a2434full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a23453; }
    goto L_1a24355;
L_1a24355:
    x15_ = XLDS((R(4)+0x70ull), 16);
    x14_ = XLDS((R(4)+0x80ull), 16);
    x13_ = XLDS((R(4)+0x90ull), 16);
    x12_ = XLDS((R(4)+0xa0ull), 16);
    x11_ = XLDS((R(4)+0xb0ull), 16);
    x10_ = XLDS((R(4)+0xc0ull), 16);
    x9_ = XLDS((R(4)+0xd0ull), 16);
    x8_ = XLDS((R(4)+0xe0ull), 16);
    x7_ = XLDS((R(4)+0xf0ull), 16);
    x6_ = XLDS((R(4)+0x100ull), 16);
    goto L_1a243aa;
L_1a243aa:
    R(0) = LD64((R(13)+0x30ull));
    { uint64_t a_ = LD32((R(0)+0xcull)), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a243fc; }
    goto L_1a243b7;
L_1a243b7:
    R(3) = 0x2103b10ull;
    goto L_1a243c0;
L_1a243c0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(15)+0x3000ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(1)));
    R(2) = (uint32_t)(LD32((R(0)+0x28ull)));
    R(8) = LD64((R(3)+R(2)*8));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a243e9; }
    goto L_1a243dd;
L_1a243dd:
    R(0) = LD64((R(13)+0x28ull));
    x1_ = XLD((R(0)+0x58ull), 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x1a243e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1a243e9;
L_1a243e9:
    R(0) = LD64((R(13)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(0)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a243faull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a243c0; }
    goto L_1a243fc;
L_1a243fc:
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a24410(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4];
L_1a24410:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x1a2441eull); c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; F_1a322a0(c); r1_ = c->r[1]; r4_ = c->r[4]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1a24426ull); c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; F_1a1bd80(c); r1_ = c->r[1]; r4_ = c->r[4]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1a2442eull); c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; F_1a24ca0(c); r1_ = c->r[1]; r4_ = c->r[4]; 
    R(1) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; TAIL F_1a10700(c); return;
}

void F_1a24440(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1a24440:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(1) = LD64((R(1)+0x48ull));
    { uint64_t a_ = R(1), b_ = 0x190ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1a24467ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1a19820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x60ull), R(0));
    R(6) = R(0);
    STS32((R(4)+0x100ull), (uint64_t)(uint32_t)R(15));
    STS32((R(4)+0xf8ull), (uint64_t)(uint32_t)R(15));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(5) = (R(0)+0x2e60ull);
    STS32((R(4)+0x108ull), (uint64_t)(uint32_t)R(15));
    ST64((R(5)+0x8ull), R(15));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(15));
    ST32((R(5)+0x10ull), (uint64_t)(uint32_t)R(15));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = LD32((R(3)+0x40ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a24529; }
    goto L_1a244ad;
L_1a244ad:
    R(9) = LD64((R(3)+0x38ull));
    goto L_1a244b1;
L_1a244b1:
    R(0) = LD64((R(3)+0x30ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(2) = LD64((R(0)+R(1)*8));
    x0_ = XLD((R(2)+0x30ull), 16);
    XST((R(8)+R(9)), x0_, 16);
    x1_ = XLD((R(2)+0x40ull), 16);
    XST((R(8)+R(9)+0x10ull), x1_, 16);
    x0_ = XLD((R(2)+0x50ull), 16);
    XST((R(8)+R(9)+0x20ull), x0_, 16);
    x1_ = XLD((R(2)+0x60ull), 16);
    XST((R(8)+R(9)+0x30ull), x1_, 16);
    x0_ = XLD((R(2)+0x70ull), 16);
    XST((R(8)+R(9)+0x40ull), x0_, 16);
    x1_ = XLD((R(2)+0x80ull), 16);
    XST((R(8)+R(9)+0x50ull), x1_, 16);
    x0_ = XLD((R(2)+0x90ull), 8);
    XST((R(8)+R(9)+0x60ull), x0_, 8);
    R(9) = LD64((R(3)+0x38ull));
    R(0) = (uint32_t)(LD16((R(8)+R(9)+0x5cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(3)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1a24523ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1a244b1; }
    goto L_1a24525;
L_1a24525:
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(7));
    goto L_1a24529;
L_1a24529:
    R(13) = (R(6)+0x2f80ull);
    ST32((R(6)+0x2f88ull), (uint64_t)(uint32_t)R(15));
    R(0) = (uint32_t)(LD32((R(13)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a2454d; }
    goto L_1a24543;
L_1a24543:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x1a2454dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_19c38c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1a2454d;
L_1a2454d:
    R(12) = (R(6)+0x2f90ull);
    ST32((R(6)+0x2f88ull), (uint64_t)(uint32_t)R(7));
    ST32((R(6)+0x2f98ull), (uint64_t)(uint32_t)R(15));
    R(0) = (uint32_t)(LD32((R(12)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a24578; }
    goto L_1a2456e;
L_1a2456e:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x1a24578ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_19c38c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1a24578;
L_1a24578:
    ST32((R(6)+0x2f98ull), (uint64_t)(uint32_t)R(7));
    R(1) = 0x1d37fb8ull;
    R(0) = (uint32_t)(LD32((R(3)+0x50ull)));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x28ull));
    { uint64_t a_ = R(0), b_ = 0x2e48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x78ull), R(1));
    STS64((R(4)+0x80ull), R(0));
    R(0) = (R(6)+0x2e30ull);
    STS64((R(4)+0x90ull), R(0));
    R(0) = (R(6)+0x2fb0ull);
    STS64((R(4)+0x98ull), R(0));
    STS64((R(4)+0x88ull), R(5));
    { uint64_t a_ = LD32((R(3)+0x40ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a24734; }
    goto L_1a245d3;
L_1a245d3:
    R(6) = (uint32_t)(LDS32((R(4)+0x58ull)));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1a245e0;
L_1a245e0:
    R(10) = LD64((R(3)+0x48ull));
    R(0) = LD64((R(3)+0x30ull));
    R(8) = LD64((R(12)));
    R(11) = LD64((R(13)));
    x0_ = XLD((R(10)+0x68ull), 4);
    R(5) = LD64((R(10)+0x300ull));
    XSTS((R(4)+0x68ull), x0_, 4);
    x1_ = XLD((R(10)+0x6cull), 4);
    XSTS((R(4)+0x6cull), x1_, 4);
    x0_ = XLD((R(10)+0x70ull), 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(14) = r_;
    }
    XSTS((R(4)+0x70ull), x0_, 4);
    R(0) = LD64((R(0)+R(1)*8));
    R(1) = LD64((R(3)+0x38ull));
    STS64((R(4)+0x58ull), R(0));
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(9) = (R(0)+R(0)*2);
    R(0) = LD64((R(3)+0x28ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = LD64((R(0)+0x2fe8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = LD64((R(1)));
    R(2) = (uint32_t)(LD32((R(0)+0x28ull)));
    R(0) = 0x2103b00ull;
    R(0) = LD64((R(0)+R(2)*8));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a24694; }
    goto L_1a2465d;
L_1a2465d:
    x1_ = XLD((R(10)+0x58ull), 4);
    R(2) = (R(4)+0x68ull);
    STS64((R(4)+0x40ull), R(8));
    R(8) = (R(4)+0x78ull);
    STS64((R(4)+0x38ull), R(11));
    STS64((R(4)+0x30ull), R(5));
    STS64((R(4)+0x28ull), R(2));
    R(2) = (R(4)+0xf0ull);
    STS64((R(4)+0x20ull), R(2));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1a24690ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1a24696;
L_1a24694:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a24696;
L_1a24696:
    R(0) = LD64((R(3)+0x38ull));
    ST16((R(14)+R(0)+0x5eull), (uint64_t)(uint16_t)R(1));
    R(1) = LD64((R(3)+0x38ull));
    R(0) = (uint32_t)(LD16((R(14)+R(1)+0x58ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(7) = (uint32_t)R(7); }
    R(0) = (uint32_t)(LD16((R(14)+R(1)+0x5aull)));
    R(1) = (uint32_t)(LDS32((R(4)+0x108ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = LDS64((R(4)+0x58ull));
    STS32((R(4)+0x108ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(0)+0x70ull));
    R(1) = (uint32_t)(LD16((R(0)+0xcull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0x100ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (uint32_t)(LDS32((R(4)+0x100ull)));
    }
    else { R(0) = (uint32_t)R(0); }
    STS32((R(4)+0x100ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0xf8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (uint32_t)(LDS32((R(4)+0xf8ull)));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x100ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    STS32((R(4)+0xf8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(3)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1a24716ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1a245e0; }
    goto L_1a2471c;
L_1a2471c:
    R(6) = LDS64((R(4)+0x60ull));
    STS32((R(4)+0xf0ull), (uint64_t)(uint32_t)R(7));
    R(7) = (uint32_t)(LDS32((R(4)+0x50ull)));
    R(14) = (uint32_t)(LDS32((R(4)+0xf0ull)));
    goto L_1a24734;
L_1a24734:
    R(1) = LD64((R(3)+0x28ull));
    R(2) = (uint32_t)(LDS32((R(4)+0xf8ull)));
    { uint64_t a_ = R(1), b_ = 0x2fd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1a2474bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_18fe0d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(3)+0x28ull));
    R(2) = (uint32_t)(LDS32((R(4)+0x100ull)));
    { uint64_t a_ = R(1), b_ = 0x2fd4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1a24762ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_18fe0d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(3)+0x28ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(1), b_ = 0x2fd8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1a24775ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_18fe0d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(3)+0x28ull));
    R(2) = (uint32_t)(LDS32((R(4)+0x108ull)));
    { uint64_t a_ = R(1), b_ = 0x2fdcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1a2478cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_18fe0d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(3)+0x28ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(1), b_ = 0x2fe0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1a2479eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_18fe0d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(3)+0x48ull));
    R(2) = R(6);
    R(1) = LD64((R(1)+0x190ull));
    R(4) -= 8; STS64(R(4), 0x1a247b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_18fe060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1a247d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1a247d0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = LD64((R(1)+0x38ull));
    R(3) = R(1);
    R(8) = LD64((R(1)+0x18ull));
    R(2) = LD64((R(1)+0x30ull));
    R(1) = LD64((R(1)+0x28ull));
    R(4) -= 8; STS64(R(4), 0x1a247eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_1a339f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(3)+0x38ull));
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x20ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_1a24800(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1a24800:
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LDS8((R(4)+0x110ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a24849; }
    goto L_1a24811;
L_1a24811:
    R(0) = LDS64((R(4)+0xc0ull));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)), (uint64_t)(uint32_t)R(10));
    ST32((R(2)), (uint64_t)(uint32_t)R(10));
    ST32((R(9)), (uint64_t)(uint32_t)R(10));
    ST32((R(0)), (uint64_t)(uint32_t)R(10));
    R(0) = LDS64((R(4)+0xc8ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(10));
    R(0) = LDS64((R(4)+0xd0ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(10));
    ST32((R(8)), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_1a24849:
    R(0) = LDS64((R(4)+0xd8ull));
    { uint64_t a_ = LD8((R(0)+0x4cull)), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a24861; }
    goto L_1a24857;
L_1a24857:
    x2_ = XLDS(0x1f6df80ull, 4);
    goto L_1a24872;
L_1a24861:
    x2_ = XLDS((R(4)+0x118ull), 4);
    x_MULSS(&x2_, XLDS(0x1f6e018ull, 4));
    goto L_1a24872;
L_1a24872:
    { uint64_t a_ = LDS8((R(4)+0x138ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_XORPS(&x0_, x0_);
    if (CC_E(&F)) { goto L_1a2488f; }
    goto L_1a2487f;
L_1a2487f:
    x0_ = XLDS((R(4)+0x128ull), 4);
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    goto L_1a2488f;
L_1a2488f:
    { uint64_t a_ = LDS8((R(4)+0x140ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a248a2; }
    goto L_1a24899;
L_1a24899:
    x_ADDSS(&x0_, XLDS((R(4)+0x130ull), 4));
    goto L_1a248a2;
L_1a248a2:
    x1_ = XLDS((R(4)+0x100ull), 4);
    XSTS((R(4)+0x88ull), x0_, 4);
    x0_ = XLDS((R(4)+0x108ull), 4);
    XSTS((R(4)+0x80ull), x0_, 4);
    x0_ = XLDS((R(4)+0xf8ull), 4);
    XSTS((R(4)+0x78ull), x1_, 4);
    x1_ = XLDS((R(4)+0xf0ull), 4);
    XSTS((R(4)+0x70ull), x2_, 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    x0_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x60ull), x1_, 4);
    x1_ = XLDS((R(4)+0xe8ull), 4);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLDS((R(4)+0xe0ull), 4);
    XSTS((R(4)+0x50ull), x1_, 4);
    x1_ = XLDS((R(4)+0x120ull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    XSTS((R(4)+0x40ull), x1_, 4);
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(4)+0xd0ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(4)+0xc8ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(4)+0xc0ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a2495cull); c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1a40430(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1a24970(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_1a24970:
    STS64((R(4)+0x8ull), R(3));
    STS32((R(4)+0x18ull), (uint64_t)(uint32_t)R(9));
    R(10) = R(1);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (uint32_t)(0xffffull);
    { uint64_t a_ = LD8((R(8)+0x10ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(11) = (uint32_t)(0xffull);
    STS32((R(4)+0x1cull), (uint64_t)(uint32_t)R(9));
    if (CC_NE(&F)) { goto L_1a249b1; }
    goto L_1a24997;
L_1a24997:
    R(0) = LD64((R(8)));
    { uint64_t a_ = R(0), b_ = 0xffffffffffffff00ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(2)), R(0));
    R(0) = (uint32_t)(LD16((R(8))));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(11), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(2)+0x10ull), (uint64_t)(uint16_t)R(0));
    goto L_1a249fe;
L_1a249b1:
    ST16((R(2)+0x10ull), (uint64_t)(uint16_t)R(3));
    R(0) = (uint32_t)(LD8((R(8)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a249c7; }
    goto L_1a249be;
L_1a249be:
    R(0) = (R(1)+0x100ull);
    goto L_1a249dc;
L_1a249c7:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(4)+R(0)*4+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8))), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x220ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_1a249dc;
L_1a249dc:
    ST64((R(2)), R(0));
    R(0) = (uint32_t)(LD8((R(8)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a249ed; }
    goto L_1a249e8;
L_1a249e8:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_1a249fb;
L_1a249ed:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)(LD32((R(4)+R(0)*4+0x18ull)));
    R(0) = (uint32_t)(LD32((R(8))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1a249fb;
L_1a249fb:
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    goto L_1a249fe;
L_1a249fe:
    { uint64_t a_ = LD8((R(8)+0x11ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a24a26; }
    goto L_1a24a05;
L_1a24a05:
    R(0) = LD64((R(8)+0x8ull));
    { uint64_t a_ = R(0), b_ = 0xffffffffffffff00ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(2)+0x8ull), R(0));
    R(0) = (uint32_t)(LD16((R(8)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(11), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(2)+0x12ull), (uint64_t)(uint16_t)R(0));
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_1a24a26:
    ST16((R(2)+0x12ull), (uint64_t)(uint16_t)R(3));
    R(0) = (uint32_t)(LD8((R(8)+0x11ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a24a3c; }
    goto L_1a24a33;
L_1a24a33:
    R(0) = (R(10)+0x100ull);
    goto L_1a24a52;
L_1a24a3c:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(4)+R(0)*4+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+0x8ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(10)+0x220ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_1a24a52;
L_1a24a52:
    ST64((R(2)+0x8ull), R(0));
    R(0) = (uint32_t)(LD8((R(8)+0x11ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a24a6e; }
    goto L_1a24a5f;
L_1a24a5f:
    R(9) = (uint32_t)(LD32((R(8)+0x8ull)));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(4)+R(0)*4+0x18ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1a24a6e;
L_1a24a6e:
    R(3) = LDS64((R(4)+0x8ull));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(9));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_1a24a80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_1a24a80:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(9)+0x340ull));
    R(7) = R(2);
    R(15) = (uint32_t)(LDS32((R(4)+0x88ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = LDS64((R(4)+0x80ull));
    R(5) = R(9);
    STS64((R(4)+0x60ull), R(13));
    R(6) = R(1);
    R(13) = (uint32_t)((R(8)+R(8)));
    R(9) = (uint32_t)(0xffffull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    rt_div_ip = 0x1a24ac3ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_div32(c, LD32((R(3)+0x18ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; 
    R(3) = LD64((R(3)));
    R(3) = LD64((R(3)+R(0)*8));
    R(3) = LD64((R(3)+R(2)*8));
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x9ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a24af3; }
    goto L_1a24add;
L_1a24add:
    R(0) = (R(1)+0x100ull);
    ST32((R(7)+0x14ull), 0x0ull);
    ST64((R(7)), R(0));
    goto L_1a24b8a;
L_1a24af3:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(5)+0xf8ull));
    R(1) = (R(2)+R(2)*4);
    { uint64_t a_ = LD8((R(0)+R(1)*8+0x5ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = (R(0)+R(1)*8);
    if (CC_NE(&F)) { goto L_1a24b5c; }
    goto L_1a24b0b;
L_1a24b0b:
    R(14) = LD64((R(8)+0x20ull));
    R(9) = (R(4)+0x70ull);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(8) = (R(4)+0x78ull);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(14);
    R(0) = LD64((R(14)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x178ull)); R(4) -= 8; STS64(R(4), 0x1a24b2bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = LDS8((R(4)+0x70ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(9) = (uint32_t)(0xffffull);
    if (CC_NE(&F)) { goto L_1a24b49; }
    goto L_1a24b38;
L_1a24b38:
    R(0) = (uint32_t)(0xffull);
    ST64((R(7)), R(14));
    { uint64_t a_ = (uint64_t)(uint16_t)R(3), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(3) = (R(3) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(7)+0x10ull), (uint64_t)(uint16_t)R(3));
    goto L_1a24b8f;
L_1a24b49:
    R(0) = (R(6)+0x100ull);
    ST32((R(7)+0x14ull), 0x0ull);
    ST64((R(7)), R(0));
    goto L_1a24b8a;
L_1a24b5c:
    { uint64_t a_ = LD8((R(8)+0x4ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = LD64((R(5)+0x108ull));
    R(1) = (uint32_t)(LD32((R(0)+R(2)*4)));
    if (CC_NE(&F)) { goto L_1a24b74; }
    goto L_1a24b6d;
L_1a24b6d:
    R(1) = (uint32_t)(LD32((R(12)+R(1)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1a24b74;
L_1a24b74:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(6)+0x220ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(7)), R(0));
    R(0) = (uint32_t)((R(1)+0x1ull));
    ST32((R(7)+0x14ull), (uint64_t)(uint32_t)R(0));
    goto L_1a24b8a;
L_1a24b8a:
    ST16((R(7)+0x10ull), (uint64_t)(uint16_t)R(9));
    goto L_1a24b8f;
L_1a24b8f:
    R(3) = LD64((R(5)+0x340ull));
    R(0) = (uint32_t)((R(13)+0x1ull));
    R(13) = LDS64((R(4)+0x60ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x1a24ba1ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_div32(c, LD32((R(3)+0x18ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; 
    R(3) = LD64((R(3)));
    R(3) = LD64((R(3)+R(0)*8));
    R(3) = LD64((R(3)+R(2)*8));
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x9ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a24bd2; }
    goto L_1a24bbb;
L_1a24bbb:
    R(0) = (R(6)+0x100ull);
    ST32((R(7)+0x18ull), 0x0ull);
    ST64((R(7)+0x8ull), R(0));
    goto L_1a24c89;
L_1a24bd2:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(5)+0xf8ull));
    R(1) = (R(2)+R(2)*4);
    { uint64_t a_ = LD8((R(0)+R(1)*8+0x5ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = (R(0)+R(1)*8);
    if (CC_NE(&F)) { goto L_1a24c5a; }
    goto L_1a24bea;
L_1a24bea:
    R(14) = LD64((R(8)+0x20ull));
    R(9) = (R(4)+0x70ull);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(8) = (R(4)+0x78ull);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(14);
    R(0) = LD64((R(14)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x178ull)); R(4) -= 8; STS64(R(4), 0x1a24c0aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = LDS8((R(4)+0x70ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a24c30; }
    goto L_1a24c11;
L_1a24c11:
    R(0) = (uint32_t)(0xffull);
    ST64((R(7)+0x8ull), R(14));
    { uint64_t a_ = (uint64_t)(uint16_t)R(3), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(3) = (R(3) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(7)+0x12ull), (uint64_t)(uint16_t)R(3));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_1a24c30:
    R(0) = (R(6)+0x100ull);
    ST32((R(7)+0x18ull), 0x0ull);
    ST64((R(7)+0x8ull), R(0));
    R(0) = (uint32_t)(0xffffull);
    ST16((R(7)+0x12ull), (uint64_t)(uint16_t)R(0));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_1a24c5a:
    { uint64_t a_ = LD8((R(8)+0x4ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = LD64((R(5)+0x108ull));
    R(1) = (uint32_t)(LD32((R(0)+R(2)*4)));
    if (CC_NE(&F)) { goto L_1a24c72; }
    goto L_1a24c6b;
L_1a24c6b:
    R(1) = (uint32_t)(LD32((R(12)+R(1)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1a24c72;
L_1a24c72:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(6)+0x220ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(7)+0x8ull), R(0));
    R(0) = (uint32_t)((R(1)+0x1ull));
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(0));
    goto L_1a24c89;
L_1a24c89:
    ST16((R(7)+0x12ull), (uint64_t)(uint16_t)R(9));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1a24ca0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1a24ca0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x30ull));
    R(3) = R(1);
    R(14) = LD64((R(1)+0x58ull));
    R(15) = LD64((R(1)+0xb0ull));
    R(13) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(1)+0x60ull)));
    STS64((R(4)+0x38ull), R(13));
    R(5) = LD64((R(13)+0x2fe8ull));
    STS64((R(4)+0x40ull), R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a24da4; }
    goto L_1a24ce2;
L_1a24ce2:
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(13) = (uint32_t)(0x2ull);
    goto L_1a24cf0;
L_1a24cf0:
    R(0) = (uint32_t)(LD32((R(14))));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x38ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(15)+0x158ull));
    R(8) = (uint32_t)(LD32((R(1)+R(0)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a24d91; }
    goto L_1a24d0d;
L_1a24d0d:
    goto L_1a24d10;
L_1a24d10:
    R(9) = LD64((R(3)+0xb0ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    rt_div_ip = 0x1a24d1cull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div32(c, LD32((R(15)+0x130ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(15)+0x118ull));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = LD64((R(0)+R(1)*8)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    rt_div_ip = 0x1a24d3bull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div32(c, LD32((R(9)+0xc8ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(9)+0xb0ull));
    R(0) = LD64((R(0)+R(1)*8));
    R(1) = LD64((R(3)+0x28ull));
    R(7) = LD64((R(0)+R(2)*8));
    R(2) = R(5);
    R(0) = (uint32_t)(LD32((R(3)+0xa8ull)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0xb8ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a24d75ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1a24a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST64((R(5)+0x20ull), R(7));
    ST16((R(5)+0x1eull), (uint64_t)(uint16_t)R(13));
    { uint64_t a_ = R(5), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(8) = (uint32_t)(LD32((R(6)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1a24d8aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1a24d10; }
    goto L_1a24d8c;
L_1a24d8c:
    STS64((R(4)+0x40ull), R(5));
    goto L_1a24d91;
L_1a24d91:
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1a24d99ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1a24cf0; }
    goto L_1a24d9f;
L_1a24d9f:
    R(13) = LDS64((R(4)+0x38ull));
    goto L_1a24da4;
L_1a24da4:
    R(1) = LD64((R(13)+0x2fe8ull));
    R(9) = (R(4)+0xa0ull);
    R(2) = R(5);
    STS32((R(4)+0x20ull), 0x20ull);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (R(4)+0xa8ull);
    R(0) = 0x2aaaaaaaaaaaaaabull;
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(2), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1a24de9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1a0e940(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(13)+0x2f58ull), (uint64_t)(uint32_t)R(12));
    R(0) = LD64((R(3)+0x30ull));
    R(2) = (uint32_t)(LD32((R(0)+0x10ull)));
    R(0) = (uint32_t)(LD32((R(13)+0x2f5cull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a24e15; }
    goto L_1a24e09;
L_1a24e09:
    R(1) = (R(13)+0x2f50ull);
    R(4) -= 8; STS64(R(4), 0x1a24e15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1a203d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1a24e15;
L_1a24e15:
    R(0) = LD64((R(3)+0x30ull));
    R(6) = (R(13)+0x2f60ull);
    R(1) = (uint32_t)(LD32((R(0)+0x10ull)));
    ST32((R(13)+0x2f58ull), (uint64_t)(uint32_t)R(1));
    ST32((R(13)+0x2f68ull), (uint64_t)(uint32_t)R(12));
    R(0) = LD64((R(3)+0x30ull));
    R(2) = (uint32_t)(LD32((R(0)+0x10ull)));
    R(0) = (uint32_t)(LD32((R(6)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a24e4b; }
    goto L_1a24e43;
L_1a24e43:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1a24e4bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1a203d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1a24e4b;
L_1a24e4b:
    R(0) = LD64((R(3)+0x30ull));
    R(15) = LD64((R(13)+0x2f50ull));
    STS64((R(4)+0x48ull), R(15));
    R(1) = (uint32_t)(LD32((R(0)+0x10ull)));
    ST32((R(13)+0x2f68ull), (uint64_t)(uint32_t)R(1));
    ST32((R(13)+0x2f48ull), (uint64_t)(uint32_t)R(12));
    R(0) = LD64((R(3)+0x30ull));
    { uint64_t a_ = LD32((R(0)+0x10ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a255f6; }
    goto L_1a24e7a;
L_1a24e7a:
    ST32((R(13)+0x2f78ull), (uint64_t)(uint32_t)R(12));
    R(7) = (R(13)+0x2f70ull);
    R(0) = LD64((R(3)+0x28ull));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(12));
    R(2) = (uint32_t)(LD32((R(0)+0x2a8ull)));
    R(0) = LD64((R(3)+0x30ull));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(2));
    R(14) = (uint32_t)((R(2)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LD32((R(0)+0x8ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a24ebe; }
    goto L_1a24eb3;
L_1a24eb3:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1a24ebeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_18c0bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1a24ebe;
L_1a24ebe:
    R(1) = LD64((R(7)));
    R(0) = (uint32_t)((R(14)*4));
    ST32((R(13)+0x2f78ull), (uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1a24eddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64((R(3)+0x30ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = LD32((R(0)+0x10ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a24f28; }
    goto L_1a24eea;
L_1a24eea:
    goto L_1a24ef0;
L_1a24ef0:
    R(0) = LD64((R(3)+0x50ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD8((R(2)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a24f1b; }
    goto L_1a24f06;
L_1a24f06:
    { uint64_t a_ = LD8((R(2)+0x11ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a24f1b; }
    goto L_1a24f0c;
L_1a24f0c:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)(LD32((R(4)+R(0)*4+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(2))), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(7)));
    { uint64_t a_ = LD32((R(0)+R(1)*4)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)+R(1)*4), r_);
    }
    goto L_1a24f1b;
L_1a24f1b:
    R(0) = LD64((R(3)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(0)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1a24f26ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1a24ef0; }
    goto L_1a24f28;
L_1a24f28:
    R(8) = (uint32_t)(LD32((R(13)+0x2f78ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a24f56; }
    goto L_1a24f37;
L_1a24f37:
    goto L_1a24f40;
L_1a24f40:
    R(0) = LD64((R(7)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(0)+R(8)*4)));
    ST32((R(0)+R(8)*4), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1a24f54ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1a24f40; }
    goto L_1a24f56;
L_1a24f56:
    R(0) = LD64((R(3)+0x30ull));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = LD32((R(0)+0x10ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a24fd3; }
    goto L_1a24f63;
L_1a24f63:
    goto L_1a24f70;
L_1a24f70:
    R(0) = LD64((R(3)+0x50ull));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    R(2) = (R(0)+R(10));
    R(0) = (uint32_t)(LD8((R(0)+R(10)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a24fb9; }
    goto L_1a24f89;
L_1a24f89:
    { uint64_t a_ = LD8((R(2)+0x11ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a24fb9; }
    goto L_1a24f8f;
L_1a24f8f:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)(LD32((R(4)+R(0)*4+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(2))), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(7)));
    R(8) = (uint32_t)(LD32((R(0)+R(1)*4)));
    R(1) = (R(0)+R(1)*4);
    R(0) = (uint32_t)((R(8)+0x1ull));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(3)+0x50ull));
    R(0) = LD64((R(6)));
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(0)+R(8)*8), R(2));
    goto L_1a24fc6;
L_1a24fb9:
    R(0) = LD64((R(6)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    ST64((R(0)+R(1)*8), R(2));
    goto L_1a24fc6;
L_1a24fc6:
    R(0) = LD64((R(3)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LD32((R(0)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1a24fd1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1a24f70; }
    goto L_1a24fd3;
L_1a24fd3:
    R(1) = LD64((R(7)));
    R(8) = R(14);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x1a24fe0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64((R(3)+0x30ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = LD32((R(0)+0x10ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a2503d; }
    goto L_1a24fec;
L_1a24fec:
    goto L_1a24ff0;
L_1a24ff0:
    R(0) = LD64((R(6)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(9) = LD64((R(0)+R(1)*8));
    R(8) = (uint32_t)(LD8((R(9)+0x11ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a25032; }
    goto L_1a25004;
L_1a25004:
    R(0) = LD64((R(3)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = LD8((R(1)+R(0)+0x10ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a25032; }
    goto L_1a25013;
L_1a25013:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a2501e; }
    goto L_1a25019;
L_1a25019:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_1a2502a;
L_1a2501e:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(8));
    R(0) = (uint32_t)(LD32((R(4)+R(0)*4+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(9)+0x8ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1a2502a;
L_1a2502a:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)));
    { uint64_t a_ = LD32((R(0)+R(1)*4)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)+R(1)*4), r_);
    }
    goto L_1a25032;
L_1a25032:
    R(0) = LD64((R(3)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(0)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1a2503bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1a24ff0; }
    goto L_1a2503d;
L_1a2503d:
    R(8) = (uint32_t)(LD32((R(13)+0x2f78ull)));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a25066; }
    goto L_1a2504c;
L_1a2504c:
    goto L_1a25050;
L_1a25050:
    R(0) = LD64((R(7)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(0)+R(8)*4)));
    ST32((R(0)+R(8)*4), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1a25064ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1a25050; }
    goto L_1a25066;
L_1a25066:
    R(0) = LD64((R(3)+0x30ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = LD32((R(0)+0x10ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a250e3; }
    goto L_1a25076;
L_1a25076:
    goto L_1a25080;
L_1a25080:
    R(0) = LD64((R(6)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(8) = LD64((R(0)+R(1)*8));
    R(2) = (uint32_t)(LD8((R(8)+0x11ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a250cc; }
    goto L_1a25094;
L_1a25094:
    R(0) = LD64((R(3)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = LD8((R(1)+R(0)+0x10ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a250cc; }
    goto L_1a250a3;
L_1a250a3:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a250ad; }
    goto L_1a250a8;
L_1a250a8:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_1a250b8;
L_1a250ad:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(0) = (uint32_t)(LD32((R(4)+R(0)*4+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+0x8ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1a250b8;
L_1a250b8:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)));
    R(2) = (R(0)+R(1)*4);
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4)));
    ST64((R(15)+R(0)*8), R(8));
    { uint64_t a_ = LD32((R(2))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(2)), r_);
    }
    goto L_1a250d6;
L_1a250cc:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    ST64((R(15)+R(0)*8), R(8));
    goto L_1a250d6;
L_1a250d6:
    R(0) = LD64((R(3)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(0)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1a250e1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1a25080; }
    goto L_1a250e3;
L_1a250e3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    STS32((R(4)+0x20ull), 0x20ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (R(15)+R(11)*8);
    R(9) = (R(4)+0xb0ull);
    R(8) = (R(4)+0xb8ull);
    R(4) -= 8; STS64(R(4), 0x1a2510aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1a0e640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = (R(13)+0x2f40ull);
    ST64((R(13)+0x2ff0ull), R(5));
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    STS64((R(4)+0xb8ull), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x400ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a2513b; }
    goto L_1a2512e;
L_1a2512e:
    R(2) = (uint32_t)(0x400ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1a2513bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1a20480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1a2513b;
L_1a2513b:
    ST32((R(13)+0x2f48ull), (uint64_t)(uint32_t)R(12));
    R(2) = R(5);
    R(9) = (uint32_t)(LD32((R(3)+0xa8ull)));
    R(8) = LD64((R(15)));
    R(1) = LD64((R(3)+0x28ull));
    R(4) -= 8; STS64(R(4), 0x1a25158ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1a24970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64((R(15)));
    R(9) = (uint32_t)(0x1ull);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = LD64((R(0)+0x18ull));
    ST64((R(5)+0x20ull), R(1));
    ST16((R(5)+0x1eull), (uint64_t)(uint16_t)R(9));
    R(0) = LD64((R(15)));
    R(1) = LD64((R(0)+0x18ull));
    R(2) = (uint32_t)(LD32((R(1)+0x6cull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = LD64((R(3)+0xc8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(15) = (uint32_t)(LD32((R(1)+R(0)*4)));
    R(0) = LD64((R(3)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(15), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(15) = r_;
    } }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(15), b_ = LD64((R(1)+0x20ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0xa8ull), (uint64_t)(uint32_t)R(2));
    R(12) = (uint32_t)(LD8((R(15)+0x18ull)));
    { uint64_t a_ = LD32((R(0)+0x10ull)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a253c2; }
    goto L_1a251be;
L_1a251be:
    R(14) = (R(5)+0x4eull);
    goto L_1a251d0;
L_1a251d0:
    R(1) = LDS64((R(4)+0x48ull));
    R(2) = (R(14)+0xffffffffffffffe2ull);
    R(9) = (uint32_t)(LD32((R(3)+0xa8ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(8) = LD64((R(1)+R(0)*8));
    R(7) = (R(1)+R(0)*8);
    R(1) = LD64((R(3)+0x28ull));
    R(4) -= 8; STS64(R(4), 0x1a251f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1a24970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64((R(7)));
    R(9) = (uint32_t)(0x1ull);
    R(2) = LD64((R(3)+0xc8ull));
    R(8) = LD64((R(0)+0x18ull));
    R(1) = (uint32_t)(LD32((R(8)+0x6cull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(7) = (uint32_t)(LD32((R(2)+R(0)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = LD64((R(2)+0x20ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    ST64((R(14)+0x2ull), R(8));
    ST16((R(14)), (uint64_t)(uint16_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a25258; }
    goto L_1a2522e;
L_1a2522e:
    x0_ = XLD((R(14)+0xffffffffffffffe2ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(15) = R(7);
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(1));
    XST((R(5)), x0_, 16);
    x1_ = XLD((R(14)+0xfffffffffffffff2ull), 16);
    XST((R(5)+0x10ull), x1_, 16);
    x0_ = XLD((R(14)+0x2ull), 16);
    XST((R(5)+0x20ull), x0_, 16);
    goto L_1a2525f;
L_1a25258:
    R(1) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    goto L_1a2525f;
L_1a2525f:
    R(0) = LD64((R(14)+0xffffffffffffffe2ull));
    { uint64_t a_ = LD64((R(5))), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a2529c; }
    goto L_1a25269;
L_1a25269:
    R(0) = LD64((R(14)+0xffffffffffffffeaull));
    { uint64_t a_ = LD64((R(14)+0xffffffffffffffbaull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a2529c; }
    goto L_1a25273;
L_1a25273:
    R(0) = (uint32_t)(0xffffull);
    { uint64_t a_ = LD16((R(14)+0xffffffffffffffc2ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a2529c; }
    goto L_1a2527f;
L_1a2527f:
    { uint64_t a_ = LD16((R(14)+0xffffffffffffffc4ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a2529c; }
    goto L_1a25286;
L_1a25286:
    R(0) = (uint32_t)(LD8((R(7)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a2529c; }
    goto L_1a25292;
L_1a25292:
    { uint64_t a_ = LD8((R(8)+0x10ull)), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a25396; }
    goto L_1a2529c;
L_1a2529c:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0xb0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2536b; }
    goto L_1a252b1;
L_1a252b1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a25361; }
    goto L_1a252ba;
L_1a252ba:
    R(6) = LDS64((R(4)+0xb8ull));
    { uint64_t a_ = LDS32((R(4)+0xa8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    STS32((R(4)+0xa8ull), r_);
    }
    R(0) = (uint32_t)(LD32((R(6)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a252f4; }
    goto L_1a252d5;
L_1a252d5:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a252df; }
    goto L_1a252dc;
L_1a252dc:
    R(2) = (uint32_t)((R(0)+R(0)));
    goto L_1a252df;
L_1a252df:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1a252e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1a20480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    R(9) = (uint32_t)(0x1ull);
    goto L_1a252f4;
L_1a252f4:
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(6))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(6)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    ST16((R(2)+0x4ull), (uint64_t)(uint16_t)R(0));
    ST32((R(2)), (uint64_t)(uint32_t)R(1));
    ST16((R(2)+0x6ull), (uint64_t)(uint16_t)R(12));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(4)+0x48ull));
    R(1) = LD64((R(1)+R(0)*8));
    R(0) = LD64((R(1)+0x18ull));
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(2)+0x10ull), R(15));
    ST64((R(2)+0x8ull), R(0));
    R(0) = LD64((R(15)));
    ST64((R(2)+0x18ull), R(0));
    R(0) = LD64((R(15)+0x8ull));
    ST64((R(2)+0x20ull), R(0));
    R(0) = (uint32_t)(LD8((R(15)+0x18ull)));
    ST8((R(2)+0x28ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(15)+0x19ull)));
    ST8((R(2)+0x29ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(15)+0x10ull));
    ST64((R(2)+0x30ull), R(0));
    R(0) = (uint32_t)(LD8((R(15)+0x1aull)));
    ST8((R(2)+0x2aull), (uint64_t)(uint8_t)R(0));
    goto L_1a25361;
L_1a25361:
    { uint64_t a_ = R(5), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    goto L_1a25386;
L_1a2536b:
    x0_ = XLD((R(14)+0xffffffffffffffe2ull), 16);
    XST((R(5)), x0_, 16);
    x1_ = XLD((R(14)+0xfffffffffffffff2ull), 16);
    XST((R(5)+0x10ull), x1_, 16);
    x0_ = XLD((R(14)+0x2ull), 16);
    XST((R(5)+0x20ull), x0_, 16);
    goto L_1a25386;
L_1a25386:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(1));
    R(15) = R(7);
    goto L_1a25396;
L_1a25396:
    R(0) = (uint32_t)(LD8((R(7)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    R(0) = LD64((R(3)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = LD32((R(0)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1a253a8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1a251d0; }
    goto L_1a253ae;
L_1a253ae:
    R(7) = LDS64((R(4)+0xb8ull));
    R(2) = (uint32_t)(LDS32((R(4)+0xa8ull)));
    STS64((R(4)+0x40ull), R(5));
    goto L_1a253c2;
L_1a253c2:
    R(0) = LD64((R(3)+0x30ull));
    R(6) = (uint32_t)(LD32((R(0)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2547a; }
    goto L_1a253d4;
L_1a253d4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a25471; }
    goto L_1a253dd;
L_1a253dd:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    STS32((R(4)+0xa8ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a2540b; }
    goto L_1a253f2;
L_1a253f2:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a253fc; }
    goto L_1a253f9;
L_1a253f9:
    R(2) = (uint32_t)((R(0)+R(0)));
    goto L_1a253fc;
L_1a253fc:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1a25404ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1a20480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    goto L_1a2540b;
L_1a2540b:
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(7))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    ST32((R(2)), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(4)+0x48ull));
    ST16((R(2)+0x4ull), (uint64_t)(uint16_t)R(6));
    ST16((R(2)+0x6ull), (uint64_t)(uint16_t)R(12));
    R(1) = LD64((R(1)+R(0)*8));
    R(0) = LD64((R(1)+0x18ull));
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(2)+0x10ull), R(15));
    ST64((R(2)+0x8ull), R(0));
    R(0) = LD64((R(15)));
    ST64((R(2)+0x18ull), R(0));
    R(0) = LD64((R(15)+0x8ull));
    ST64((R(2)+0x20ull), R(0));
    R(0) = (uint32_t)(LD8((R(15)+0x18ull)));
    ST8((R(2)+0x28ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(15)+0x19ull)));
    ST8((R(2)+0x29ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(15)+0x10ull));
    ST64((R(2)+0x30ull), R(0));
    R(0) = (uint32_t)(LD8((R(15)+0x1aull)));
    ST8((R(2)+0x2aull), (uint64_t)(uint8_t)R(0));
    goto L_1a25471;
L_1a25471:
    { uint64_t a_ = R(5), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    STS64((R(4)+0x40ull), R(5));
    goto L_1a2547a;
L_1a2547a:
    R(15) = (uint32_t)(LDS32((R(4)+0xa8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a255f1; }
    goto L_1a2548b;
L_1a2548b:
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a255f1; }
    goto L_1a2549a;
L_1a2549a:
    R(5) = LDS64((R(4)+0x38ull));
    R(13) = 0x1ece7c8ull;
    goto L_1a254b0;
L_1a254b0:
    R(0) = LD64((R(3)+0x28ull));
    R(7) = LD64((R(0)+0x2e8ull));
    R(1) = LD64((R(7)));
    R(4) -= 8; STS64(R(4), 0x1a254c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_18fd260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (uint32_t)(0xc8ull);
    R(8) = (uint32_t)(0x10ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1a254d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1932aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(7)));
    R(6) = R(0);
    R(4) -= 8; STS64(R(4), 0x1a254e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_18fd2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a255ad; }
    goto L_1a254ea;
L_1a254ea:
    R(1) = LD64((R(3)+0x28ull));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(9) = LD64((R(3)+0xc8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(8) = LD64((R(3)+0xc0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)(LD32((R(3)+0xa8ull)));
    R(0) = LD64((R(1)+0x300ull));
    ST64((R(6)+0x8ull), R(12));
    ST64((R(6)+0x8ull), R(0));
    R(0) = 0x1d39ca0ull;
    ST64((R(6)), R(13));
    ST64((R(6)+0x10ull), R(12));
    ST64((R(6)+0x18ull), R(12));
    ST64((R(6)), R(0));
    R(0) = (uint32_t)(0x8ull);
    ST32((R(6)+0x20ull), (uint64_t)(uint32_t)R(12));
    if (CC_A(&F)) {
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(10) = (uint32_t)R(10); }
    ST64((R(6)+0x28ull), R(1));
    ST64((R(6)+0x30ull), R(5));
    x0_ = XLD((R(3)+0x38ull), 16);
    XST((R(6)+0x38ull), x0_, 16);
    x1_ = XLD((R(3)+0x48ull), 16);
    XST((R(6)+0x48ull), x1_, 16);
    x0_ = XLD((R(3)+0x58ull), 16);
    XST((R(6)+0x58ull), x0_, 16);
    x1_ = XLD((R(3)+0x68ull), 16);
    XST((R(6)+0x68ull), x1_, 16);
    x0_ = XLD((R(3)+0x78ull), 16);
    XST((R(6)+0x78ull), x0_, 16);
    x1_ = XLD((R(3)+0x88ull), 16);
    XST((R(6)+0x88ull), x1_, 16);
    x0_ = XLD((R(3)+0x98ull), 16);
    ST32((R(6)+0xa8ull), (uint64_t)(uint32_t)R(2));
    ST32((R(6)+0xacull), (uint64_t)(uint32_t)R(14));
    XST((R(6)+0x98ull), x0_, 16);
    ST32((R(6)+0xb0ull), (uint64_t)(uint32_t)R(10));
    ST64((R(6)+0xb8ull), R(8));
    ST64((R(6)+0xc0ull), R(9));
    goto L_1a255b0;
L_1a255ad:
    R(6) = R(12);
    goto L_1a255b0;
L_1a255b0:
    R(1) = LD64((R(3)+0x18ull));
    ST32((R(6)+0x20ull), 0x1ull);
    ST64((R(6)+0x18ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a255d6; }
    goto L_1a255c4;
L_1a255c4:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1a255caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(6)+0x18ull));
    R(2) = LD64((R(0)+0x10ull));
    ST64((R(6)+0x10ull), R(2));
    goto L_1a255d6;
L_1a255d6:
    R(2) = LD64((R(6)));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x20ull)); R(4) -= 8; STS64(R(4), 0x1a255dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1a255e6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1a254b0; }
    goto L_1a255ec;
L_1a255ec:
    R(5) = LDS64((R(4)+0x40ull));
    goto L_1a255f1;
L_1a255f1:
    R(13) = LDS64((R(4)+0x38ull));
    goto L_1a255f6;
L_1a255f6:
    R(1) = R(5);
    ST64((R(13)+0x2fe8ull), R(5));
    { uint64_t a_ = R(1), b_ = LD64((R(13)+0x2ef0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = 0x2aaaaaaaaaaaaaabull;
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST32((R(13)+0x2ef8ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1a25640(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a25640:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffcd8ull);
    { uint64_t a_ = R(4), b_ = 0x420ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = LD64((R(5)+0x358ull));
    R(12) = R(2);
    x0_ = XLD((R(5)+0x3a8ull), 4);
    R(10) = (uint32_t)(0xffffull);
    R(6) = LD64((R(5)+0x350ull));
    R(3) = R(9);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(15) = R(8);
    R(2) = (uint32_t)(LD16((R(14)+0x10ull)));
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    XST((R(5)+0x3a8ull), x0_, 4);
    x1_ = XLD((R(5)+0x3a8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(5)+0x150ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a256d9; }
    goto L_1a256ce;
L_1a256ce:
    R(0) = LD64((R(14)+0x8ull));
    x6_ = XLD((R(0)+0x44ull), 4);
    goto L_1a256f1;
L_1a256d9:
    R(1) = LD64((R(14)));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf0ull)); R(4) -= 8; STS64(R(4), 0x1a256e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x6_ = x0_;
    R(10) = (uint32_t)(0xffffull);
    goto L_1a256f1;
L_1a256f1:
    R(7) = LD64((R(5)+0x360ull));
    R(2) = (uint32_t)(LD16((R(7)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a2570d; }
    goto L_1a25702;
L_1a25702:
    R(0) = LD64((R(7)+0x8ull));
    x0_ = XLD((R(0)+0x44ull), 4);
    goto L_1a25722;
L_1a2570d:
    R(1) = LD64((R(7)));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf0ull)); R(4) -= 8; STS64(R(4), 0x1a2571cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(10) = (uint32_t)(0xffffull);
    goto L_1a25722;
L_1a25722:
    x2_ = XLD((R(15)+0x14ull), 4);
    x_MAXSS(&x0_, x6_);
    x3_ = XLD((R(15)+0x10ull), 4);
    x_XORPS(&x1_, x1_);
    R(2) = (uint32_t)(LD16((R(14)+0x10ull)));
    x_UNPCKLPS(&x2_, x1_);
    XST((R(5)+0x3a8ull), x0_, 4);
    x0_ = XLD((R(5)+0x3a8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x1d0ull), x0_, 16);
    x0_ = XLD((R(15)+0x18ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(3)+0x18ull), 4);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(3)+0x14ull), 4);
    XST((R(5)+0x70ull), x3_, 16);
    x3_ = XLD((R(3)+0x10ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(5)+0x60ull), x3_, 16);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a257b2; }
    goto L_1a2578a;
L_1a2578a:
    R(0) = LD64((R(14)+0x8ull));
    x2_ = XLDS(0x1d39a00ull, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    x0_ = XLD((R(0)), 16);
    x_ANDPS(&x1_, x2_);
    x_ANDPS(&x0_, x2_);
    XST((R(5)+0x110ull), x1_, 16);
    XST((R(5)+0x100ull), x0_, 16);
    goto L_1a257d6;
L_1a257b2:
    R(1) = LD64((R(14)));
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(2) = (R(5)+0x100ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xe0ull)); R(4) -= 8; STS64(R(4), 0x1a257c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x2_ = XLDS(0x1d39a00ull, 16);
    R(10) = (uint32_t)(0xffffull);
    goto L_1a257d6;
L_1a257d6:
    R(2) = (uint32_t)(LD16((R(7)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a25801; }
    goto L_1a257e0;
L_1a257e0:
    R(0) = LD64((R(7)+0x8ull));
    x1_ = XLD((R(0)+0x10ull), 16);
    x0_ = XLD((R(0)), 16);
    x_ANDPS(&x1_, x2_);
    x_ANDPS(&x0_, x2_);
    XST((R(5)+0x130ull), x1_, 16);
    XST((R(5)+0x120ull), x0_, 16);
    goto L_1a2581e;
L_1a25801:
    R(1) = LD64((R(7)));
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(2) = (R(5)+0x120ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xe0ull)); R(4) -= 8; STS64(R(4), 0x1a25818ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(10) = (uint32_t)(0xffffull);
    goto L_1a2581e;
L_1a2581e:
    x0_ = XLD((R(5)+0x378ull), 4);
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x14_ = XLDS(0x1f6e9e0ull, 16);
    x5_ = XLD((R(5)+0x380ull), 4);
    x6_ = XLD((R(5)+0x390ull), 4);
    x7_ = XLDS(0x1f70480ull, 16);
    XST((R(5)+0x3a8ull), x0_, 4);
    x2_ = XLD((R(5)+0x3a8ull), 4);
    x0_ = XLD((R(5)+0x388ull), 4);
    XST((R(5)+0x3a8ull), x0_, 4);
    x3_ = XLD((R(5)+0x3a8ull), 4);
    XST((R(5)+0x3a8ull), x5_, 4);
    x0_ = XLD((R(5)+0x3a8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    XST((R(5)+0x3a8ull), x6_, 4);
    x0_ = XLD((R(5)+0x3a8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x0_ = x14_;
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x3_, x3_, 0);
    x_ANDNPS(&x7_, x2_);
    x_ANDNPS(&x0_, x3_);
    XST((R(5)+0xffffffffffffffa0ull), x2_, 16);
    x_ANDPS(&x7_, x14_);
    XST((R(5)+0xffffffffffffffc0ull), x3_, 16);
    x_ORPS(&x7_, x0_);
    ST32((R(5)+0x388ull), (uint64_t)(uint32_t)R(11));
    x0_ = XLD((R(5)+0x398ull), 4);
    XST((R(5)+0x3a8ull), x0_, 4);
    x1_ = XLD((R(5)+0x3a8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x1e0ull), x1_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x0_ = XLD((R(5)+0x368ull), 4);
    XST((R(5)+0x3a8ull), x0_, 4);
    x2_ = XLD((R(5)+0x3a8ull), 4);
    x0_ = XLDS(0x1f6db18ull, 4);
    XST((R(5)+0x3a8ull), x0_, 4);
    x3_ = XLD((R(5)+0x3a8ull), 4);
    x0_ = XLD((R(5)+0x370ull), 4);
    XST((R(5)+0x3a8ull), x0_, 4);
    x1_ = XLD((R(5)+0x3a8ull), 4);
    x_SHUFPS(&x3_, x3_, 0);
    x0_ = x3_;
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x0_, x2_);
    ST32((R(5)+0x378ull), (uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x30ull), x2_, 16);
    XST((R(5)+0xb0ull), x3_, 16);
    XST((R(5)+0x1f0ull), x0_, 16);
    XST((R(5)+0x1a0ull), x1_, 16);
    { uint64_t a_ = LD32((R(12)+0x1e08ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a269f3; }
    goto L_1a25989;
L_1a25989:
    STS64((R(4)+0x468ull), R(13));
    R(13) = LD64((R(5)+0x3b0ull));
    XSTS((R(4)+0x3f0ull), x8_, 16);
    XSTS((R(4)+0x3e0ull), x9_, 16);
    XSTS((R(4)+0x3c0ull), x11_, 16);
    XSTS((R(4)+0x3b0ull), x12_, 16);
    XSTS((R(4)+0x3a0ull), x13_, 16);
    XSTS((R(4)+0x380ull), x15_, 16);
    goto L_1a259d0;
L_1a259d0:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(15) = (uint32_t)(LD32((R(12)+R(2)*4+0x1c80ull)));
    ST32((R(5)+0x368ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a26999; }
    goto L_1a259ea;
L_1a259ea:
    R(8) = LD64((R(5)+0x330ull));
    R(9) = (R(12)+0xb00ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (uint32_t)(LD32((R(12)+R(2)*4+0x1d00ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    ST64((R(5)+0x350ull), R(9));
    R(0) = (uint32_t)(LD16((R(1)+R(12))));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)(LD8((R(0)+0x30ull)));
    x4_ = XLD((R(0)+0x3cull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a25a3f; }
    goto L_1a25a2d;
L_1a25a2d:
    { uint64_t a_ = LD16((R(9)+0x2ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a25a3f; }
    goto L_1a25a35;
L_1a25a35:
    x1_ = XLDS(0x1f6da9cull, 4);
    goto L_1a25a47;
L_1a25a3f:
    x1_ = XLDS(0x1f6db88ull, 4);
    goto L_1a25a47;
L_1a25a47:
    x2_ = XLDS(0x1f704f0ull, 16);
    x0_ = x1_;
    x_MULSS(&x0_, XLD((R(0)+0x2cull), 4));
    R(3) = R(6);
    { uint64_t a_ = R(6), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    ST64((R(5)+0x360ull), R(3));
    x_MULSS(&x1_, XLD((R(0)+0x38ull), 4));
    x3_ = XLDS(0x1f704e0ull, 16);
    XST((R(5)+0x3a8ull), x0_, 4);
    x0_ = XLD((R(5)+0x3a8ull), 4);
    XST((R(5)+0x398ull), x1_, 4);
    x1_ = x2_;
    x_ANDPS(&x2_, x7_);
    x_SHUFPS(&x0_, x0_, 0);
    x_ANDNPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x398ull), 4);
    x7_ = x1_;
    x_SHUFPS(&x0_, x0_, 0);
    x_ORPS(&x7_, x2_);
    x_ANDPS(&x7_, x3_);
    x_ANDNPS(&x3_, x0_);
    x_ORPS(&x7_, x3_);
    XST((R(5)+0xd0ull), x7_, 16);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(1)) & 0xFFull);
    ST8((R(3)+0x2ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(5)+0x3a8ull), (uint64_t)(uint8_t)R(1));
    if (CC_E(&F)) { goto L_1a25ae8; }
    goto L_1a25adf;
L_1a25adf:
    R(0) = (uint32_t)(LD16((R(9)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1a25aeb;
L_1a25ae8:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_1a25aeb;
L_1a25aeb:
    ST8((R(3)+0x3ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x1_, x1_);
    ST16((R(3)), 0x3ull);
    XST((R(5)+0x398ull), x4_, 4);
    x0_ = XLD((R(5)+0x398ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x1c0ull), x0_, 16);
    XST((R(3)+0x8ull), x6_, 4);
    x6_ = x10_;
    XST((R(3)+0x4ull), x5_, 4);
    XST((R(3)+0x10ull), x7_, 16);
    R(2) = (uint32_t)(LD32((R(12)+R(2)*4+0x1d00ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)(LD16((R(0)+R(12))));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(1)+R(8)+0x8ull), 4);
    x2_ = XLD((R(1)+R(8)+0x4ull), 4);
    x3_ = XLD((R(1)+R(8)), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(5)), x3_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a25ca4; }
    goto L_1a25b62;
L_1a25b62:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    ST64((R(5)+0x358ull), R(0));
    R(3) = (uint32_t)(LD16((R(0)+R(12))));
    R(1) = (uint32_t)(LD8((R(0)+R(12)+0x5ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a25c83; }
    goto L_1a25b89;
L_1a25b89:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_1a25b90;
L_1a25b90:
    R(0) = R(6);
    R(1) = (R(5)+0x120ull);
    STS64((R(4)+0xa0ull), R(1));
    R(9) = (R(5)+0xffffffffffffffc0ull);
    R(1) = (R(5)+0x100ull);
    R(2) = R(7);
    STS64((R(4)+0x98ull), R(1));
    R(8) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x90ull), R(13));
    R(1) = (R(5)+0x150ull);
    STS64((R(4)+0x88ull), R(1));
    { uint64_t a_ = R(6), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    STS64((R(4)+0x80ull), R(0));
    R(1) = R(14);
    STS64((R(4)+0x78ull), R(3));
    R(0) = (R(5)+0x1a0ull);
    STS64((R(4)+0x70ull), R(0));
    R(0) = (R(5)+0x1c0ull);
    STS64((R(4)+0x68ull), R(0));
    R(0) = (R(5)+0x1d0ull);
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0x1e0ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0x1f0ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x30ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x60ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x70ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a25c5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19aab10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(3), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_ADDPS(&x6_, x0_);
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a25c69ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a25b90; }
    goto L_1a25c6f;
L_1a25c6f:
    R(0) = LD64((R(5)+0x358ull));
    R(10) = (uint32_t)(0xffffull);
    R(8) = LD64((R(5)+0x330ull));
    goto L_1a25c83;
L_1a25c83:
    R(2) = (uint32_t)(LD16((R(0)+R(12)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a25c8cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a25b62; }
    goto L_1a25c92;
L_1a25c92:
    x3_ = XLD((R(5)), 16);
    R(3) = LD64((R(5)+0x360ull));
    R(15) = (uint32_t)(LD32((R(5)+0x368ull)));
    goto L_1a25ca4;
L_1a25ca4:
    x_XORPS(&x0_, x0_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x2_ = x14_;
    R(8) = (uint32_t)((R(15)*4));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(6);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    XST((R(5)+0x398ull), x0_, 4);
    x0_ = x14_;
    x1_ = XLD((R(5)+0x398ull), 4);
    x_ANDPS(&x0_, x3_);
    x_SHUFPS(&x1_, x1_, 0);
    x_DIVPS(&x6_, x1_);
    x_ANDNPS(&x2_, x6_);
    x_ORPS(&x2_, x0_);
    XST((R(3)+0x20ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1a25cedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((R(15)+0x3ull));
    R(1) = (uint32_t)(0xfffffffcull);
    ST32((R(3)+0x34ull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(6) = (R(6)+R(0)*4);
    { uint64_t a_ = LD8((R(5)+0x3a8ull)), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2697d; }
    goto L_1a25d11;
L_1a25d11:
    x13_ = XLD((R(5)), 16);
    x2_ = x10_;
    x7_ = XLD((R(5)+0x100ull), 16);
    x5_ = x13_;
    x_SUBPS(&x7_, XLD((R(5)+0x120ull), 16));
    x6_ = XLDS(0x1d37880ull, 16);
    x4_ = x13_;
    x_SHUFPS(&x5_, x13_, 0);
    x_SHUFPS(&x4_, x13_, 85);
    x_ANDPS(&x6_, x5_);
    ST32((R(5)+0x3a8ull), 0x3f3504f3ull);
    x0_ = XLD((R(5)+0x3a8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_CMPPS(&x6_, x0_, 1);
    x0_ = x7_;
    ST32((R(5)+0x398ull), 0x38d1b717ull);
    x_MULPS(&x0_, x13_);
    x3_ = XLD((R(5)+0x398ull), 4);
    x_SHUFPS(&x3_, x3_, 0);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_MULPS(&x0_, x13_);
    x_SUBPS(&x7_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x7_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x10_;
    x_CMPPS(&x3_, x0_, 1);
    x0_ = x13_;
    x15_ = x3_;
    x_SHUFPS(&x0_, x13_, 170);
    x_ANDPS(&x3_, x7_);
    x_SUBPS(&x1_, x0_);
    x0_ = x10_;
    memcpy(&x0_, &x4_, 4);
    memcpy(&x2_, &x1_, 4);
    x1_ = x10_;
    x_SHUFPS(&x2_, x0_, 65);
    x_SUBPS(&x1_, x4_);
    x_ANDPS(&x2_, x6_);
    x0_ = x10_;
    memcpy(&x0_, &x10_, 4);
    memcpy(&x1_, &x5_, 4);
    x_SHUFPS(&x1_, x0_, 65);
    x_ANDNPS(&x6_, x1_);
    x_ORPS(&x2_, x6_);
    x_ANDNPS(&x15_, x2_);
    x_ORPS(&x15_, x3_);
    x0_ = x15_;
    x_MULPS(&x0_, x15_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x15_, x0_);
    x0_ = x13_;
    x_SHUFPS(&x0_, x13_, 210);
    x1_ = x15_;
    x_SHUFPS(&x1_, x15_, 210);
    x2_ = x15_;
    x_SHUFPS(&x2_, x15_, 201);
    x_MULPS(&x0_, x2_);
    x_SHUFPS(&x13_, x13_, 201);
    x_MULPS(&x13_, x1_);
    XST((R(5)+0x140ull), x1_, 16);
    XST((R(5)+0x200ull), x2_, 16);
    x_SUBPS(&x13_, x0_);
    x0_ = x13_;
    x_SHUFPS(&x0_, x13_, 210);
    R(0) = (uint32_t)(LD32((R(5)+0x388ull)));
    x1_ = x13_;
    R(2) = LD64((R(5)+0x350ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x_SHUFPS(&x1_, x13_, 201);
    XST((R(5)+0x190ull), x0_, 16);
    XST((R(5)+0x180ull), x1_, 16);
    { uint64_t a_ = R(1), b_ = LD64((R(5)+0x3a0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)+0x38ull), R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    ST32((R(5)+0x3a8ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = LD16((R(2)+0x2ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a26976; }
    goto L_1a25eb0;
L_1a25eb0:
    ST32((R(5)+0x398ull), 0x3727c5acull);
    x0_ = x10_;
    x_SUBPS(&x0_, x15_);
    R(8) = (uint32_t)(0xffffull);
    XST((R(5)+0x80ull), x0_, 16);
    x0_ = XLD((R(5)+0x398ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x160ull), x0_, 16);
    x0_ = x10_;
    x_SUBPS(&x0_, x13_);
    ST32((R(5)+0x398ull), 0x3727c5acull);
    XST((R(5)+0xa0ull), x0_, 16);
    x0_ = XLD((R(5)+0x398ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x1b0ull), x0_, 16);
    goto L_1a25f10;
L_1a25f10:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(3) = (R(6)+0x80ull);
    R(15) = R(6);
    { uint64_t a_ = R(6), b_ = 0xffffffffffffff00ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(5)+0x340ull));
    x12_ = XLD((R(2)+R(1)*4+0x2cull), 4);
    x10_ = XLD((R(2)+R(1)*4+0x30ull), 4);
    x_ADDSS(&x12_, x12_);
    x11_ = XLD((R(2)+R(1)*4+0x28ull), 4);
    x_ADDSS(&x10_, x10_);
    x8_ = XLD((R(0)+0xcull), 4);
    x_ADDSS(&x11_, x11_);
    x4_ = XLD((R(0)+0x4ull), 4);
    x9_ = x8_;
    x3_ = XLD((R(0)), 4);
    x6_ = XLD((R(0)+0x8ull), 4);
    x0_ = x12_;
    R(0) = LD64((R(5)+0x348ull));
    x5_ = x10_;
    x_MULSS(&x0_, x4_);
    x7_ = x11_;
    x_MULSS(&x7_, x3_);
    x2_ = x11_;
    x_MULSS(&x9_, x8_);
    x1_ = x10_;
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x1_, x6_);
    x0_ = x12_;
    x_MULSS(&x5_, x4_);
    x_SUBSS(&x9_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x5_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x11_);
    x1_ = x7_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x5_, x8_);
    x_MULSS(&x11_, x4_);
    x_ADDSS(&x5_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x2_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x12_, x3_);
    x1_ = x7_;
    x_MULSS(&x9_, x10_);
    x10_ = XLD((R(2)+R(1)*4+0x48ull), 4);
    x_SUBSS(&x12_, x11_);
    x11_ = XLD((R(2)+R(1)*4+0x40ull), 4);
    x3_ = x5_;
    x_MULSS(&x2_, x8_);
    x_ADDSS(&x11_, x11_);
    x_MULSS(&x7_, x6_);
    x_ADDSS(&x10_, x10_);
    x6_ = XLD((R(0)+0x8ull), 4);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x12_, x8_);
    x8_ = XLD((R(0)+0xcull), 4);
    x_MULSS(&x1_, x4_);
    x4_ = XLD((R(0)+0x4ull), 4);
    x_ADDSS(&x12_, x9_);
    x9_ = x8_;
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x9_, x8_);
    x_XORPS(&x1_, x1_);
    x_ADDSS(&x12_, x7_);
    x7_ = x11_;
    x_SUBSS(&x9_, XLDS(0x1f6da9cull, 4));
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x12_);
    x12_ = XLD((R(2)+R(1)*4+0x44ull), 4);
    x_UNPCKLPS(&x3_, x2_);
    x_ADDSS(&x12_, x12_);
    XST((R(5)+0x10ull), x3_, 16);
    x3_ = XLD((R(0)), 4);
    x_MULSS(&x7_, x3_);
    R(2) = (uint32_t)(LD16((R(14)+0x10ull)));
    x0_ = x12_;
    x_MULSS(&x0_, x4_);
    x5_ = x10_;
    x_MULSS(&x5_, x4_);
    x2_ = x11_;
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x7_, x0_);
    x0_ = x12_;
    x1_ = x10_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x5_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x11_, x4_);
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x5_, x8_);
    x1_ = x7_;
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x5_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x5_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x7_, x6_);
    x_SUBSS(&x2_, x0_);
    x0_ = x9_;
    x_MULSS(&x9_, x10_);
    x_MULSS(&x0_, x12_);
    x_MULSS(&x12_, x3_);
    x3_ = x5_;
    x_MULSS(&x2_, x8_);
    x_SUBSS(&x12_, x11_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x12_, x8_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_ADDSS(&x12_, x9_);
    x9_ = XLDS(0x1d39a00ull, 16);
    x_UNPCKLPS(&x2_, x1_);
    x_ADDSS(&x12_, x7_);
    x_UNPCKLPS(&x3_, x12_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(5)+0x10ull), 16);
    x0_ = x3_;
    x1_ = x2_;
    x11_ = x2_;
    x_SHUFPS(&x11_, x2_, 201);
    x_SHUFPS(&x2_, x2_, 210);
    x10_ = x11_;
    x_MULPS(&x10_, XLD((R(5)+0x140ull), 16));
    XST((R(5)+0x10ull), x2_, 16);
    x_ADDPS(&x0_, XLD((R(5)+0x60ull), 16));
    x_ADDPS(&x1_, XLD((R(5)+0x70ull), 16));
    x_SUBPS(&x1_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, XLD((R(5)+0x200ull), 16));
    XST((R(5)+0xc0ull), x1_, 16);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 201);
    x_SUBPS(&x10_, x0_);
    x_SHUFPS(&x3_, x3_, 210);
    x8_ = x1_;
    x_MULPS(&x8_, XLD((R(5)+0x140ull), 16));
    x0_ = x3_;
    x_MULPS(&x0_, XLD((R(5)+0x200ull), 16));
    XST((R(5)+0x20ull), x1_, 16);
    x7_ = x10_;
    XST((R(5)+0x50ull), x3_, 16);
    x_SUBPS(&x8_, x0_);
    XST((R(5)+0x170ull), x8_, 16);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a26227; }
    goto L_1a261d2;
L_1a261d2:
    R(0) = LD64((R(14)+0x8ull));
    x_XORPS(&x1_, x1_);
    x_SHUFPS(&x7_, x10_, 85);
    x0_ = XLD((R(0)+0x40ull), 4);
    x4_ = XLD((R(0)+0x38ull), 4);
    x5_ = XLD((R(0)+0x20ull), 16);
    x3_ = XLD((R(0)+0x2cull), 16);
    x2_ = XLD((R(0)+0x3cull), 4);
    x_ANDPS(&x5_, x9_);
    x_UNPCKLPS(&x4_, x0_);
    x_ANDPS(&x3_, x9_);
    x_UNPCKLPS(&x2_, x1_);
    x0_ = x10_;
    x_MULPS(&x7_, x3_);
    x1_ = x10_;
    x_SHUFPS(&x0_, x10_, 0);
    x_MULPS(&x0_, x5_);
    x_UNPCKLPS(&x4_, x2_);
    x_SHUFPS(&x1_, x10_, 170);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x7_, x0_);
    x_ADDPS(&x7_, x1_);
    goto L_1a26227;
L_1a26227:
    x_XORPS(&x0_, x0_);
    x12_ = XLD((R(5)+0x80ull), 16);
    x6_ = x0_;
    XST((R(5)+0x90ull), x12_, 16);
    x_SUBPS(&x6_, x8_);
    x8_ = x6_;
    { uint64_t a_ = LD16((R(7)+0x10ull)), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a2629d; }
    goto L_1a2624c;
L_1a2624c:
    R(0) = LD64((R(7)+0x8ull));
    x_XORPS(&x1_, x1_);
    x_SHUFPS(&x8_, x6_, 85);
    x0_ = XLD((R(0)+0x40ull), 4);
    x4_ = XLD((R(0)+0x38ull), 4);
    x5_ = XLD((R(0)+0x20ull), 16);
    x3_ = XLD((R(0)+0x2cull), 16);
    x2_ = XLD((R(0)+0x3cull), 4);
    x_ANDPS(&x5_, x9_);
    x_UNPCKLPS(&x4_, x0_);
    x_ANDPS(&x3_, x9_);
    x0_ = x6_;
    x_MULPS(&x8_, x3_);
    x_SHUFPS(&x0_, x6_, 0);
    x_MULPS(&x0_, x5_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x4_, x2_);
    x_SHUFPS(&x6_, x6_, 170);
    x_ADDPS(&x8_, x0_);
    x_MULPS(&x6_, x4_);
    x_ADDPS(&x8_, x6_);
    goto L_1a2629d;
L_1a2629d:
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a262d9; }
    goto L_1a262a3;
L_1a262a3:
    R(0) = LD64((R(14)+0x8ull));
    x6_ = x7_;
    x_MULPS(&x6_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x0_ = XLD((R(0)+0xcull), 4);
    XST((R(5)+0x398ull), x0_, 4);
    x3_ = XLD((R(5)+0x398ull), 4);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    XST((R(5)+0xffffffffffffff90ull), x6_, 16);
    x_MULPS(&x3_, x15_);
    XST((R(5)+0xffffffffffffff80ull), x3_, 16);
    goto L_1a2632e;
L_1a262d9:
    R(1) = LD64((R(14)));
    R(8) = (R(5)+0xffffffffffffff80ull);
    x0_ = x15_;
    STS64((R(4)+0x20ull), R(8));
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    R(9) = (R(5)+0x210ull);
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(8) = R(13);
    x1_ = x7_;
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    XST((R(5)+0x210ull), x0_, 16);
    XST((R(5)+0x220ull), x1_, 16);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xc8ull)); R(4) -= 8; STS64(R(4), 0x1a26318ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x3_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    R(8) = (uint32_t)(0xffffull);
    x9_ = XLDS(0x1d39a00ull, 16);
    x6_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    goto L_1a2632e;
L_1a2632e:
    R(2) = (uint32_t)(LD16((R(7)+0x10ull)));
    x1_ = x6_;
    x_MULPS(&x1_, x7_);
    x0_ = x3_;
    x_MULPS(&x0_, x15_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x40ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a26385; }
    goto L_1a2634c;
L_1a2634c:
    R(0) = LD64((R(7)+0x8ull));
    x0_ = XLD((R(0)+0xcull), 4);
    XST((R(5)+0x398ull), x0_, 4);
    x4_ = XLD((R(5)+0x398ull), 4);
    x_SHUFPS(&x4_, x4_, 0);
    x_MULPS(&x4_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_MULPS(&x4_, x12_);
    x12_ = x8_;
    x_MULPS(&x12_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    XST((R(5)+0xffffffffffffffe0ull), x4_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x12_, 16);
    goto L_1a263e8;
L_1a26385:
    R(1) = LD64((R(7)));
    R(8) = (R(5)+0xffffffffffffffe0ull);
    x0_ = x12_;
    STS64((R(4)+0x20ull), R(8));
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    R(9) = (R(5)+0xe0ull);
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(8) = R(13);
    x1_ = x8_;
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    XST((R(5)+0xe0ull), x0_, 16);
    XST((R(5)+0xf0ull), x1_, 16);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xc8ull)); R(4) -= 8; STS64(R(4), 0x1a263c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x3_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    R(8) = (uint32_t)(0xffffull);
    x4_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x1_ = XLD((R(5)+0x40ull), 16);
    x9_ = XLDS(0x1d39a00ull, 16);
    x6_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x12_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    goto L_1a263e8;
L_1a263e8:
    x0_ = XLD((R(5)+0x90ull), 16);
    x2_ = x12_;
    R(1) = (uint32_t)(LD32((R(5)+0x378ull)));
    x_MULPS(&x0_, x4_);
    x_MULPS(&x2_, x8_);
    R(0) = (uint32_t)(LD32((R(12)+R(1)*4+0x1d00ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    R(0) = (uint32_t)(LD16((R(1)+R(12))));
    R(1) = LD64((R(5)+0x330ull));
    x1_ = x2_;
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_SHUFPS(&x0_, x2_, 0);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x160ull), 16);
    x_SHUFPS(&x2_, x2_, 170);
    x_ADDPS(&x1_, x2_);
    x2_ = XLD((R(5)+0xb0ull), 16);
    x_CMPPS(&x0_, x1_, 1);
    x_DIVPS(&x2_, x1_);
    x1_ = XLD((R(0)+R(1)+0x20ull), 16);
    x_ANDPS(&x2_, x0_);
    x_ANDPS(&x1_, x9_);
    x_MULPS(&x1_, x15_);
    XST((R(5)+0x40ull), x2_, 16);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x5_ = x0_;
    x_SHUFPS(&x5_, x0_, 177);
    x_ADDPS(&x5_, x0_);
    { uint64_t a_ = LD16((R(14)+0x10ull)), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a264b9; }
    goto L_1a2647e;
L_1a2647e:
    R(0) = LD64((R(14)+0x8ull));
    x2_ = XLD((R(0)+0x10ull), 16);
    x0_ = XLD((R(0)), 16);
    x_ANDPS(&x2_, x9_);
    x_ANDPS(&x0_, x9_);
    x_MULPS(&x2_, x10_);
    x_MULPS(&x0_, x15_);
    x_ADDPS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_SHUFPS(&x0_, x2_, 0);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 170);
    x_ADDPS(&x1_, x2_);
    x_SUBPS(&x5_, x1_);
    goto L_1a264fc;
L_1a264b9:
    { uint64_t a_ = LD16((R(7)+0x10ull)), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a264fc; }
    goto L_1a264c0;
L_1a264c0:
    R(0) = LD64((R(7)+0x8ull));
    x2_ = XLD((R(0)+0x10ull), 16);
    x0_ = XLD((R(0)), 16);
    x_ANDPS(&x2_, x9_);
    x_MULPS(&x2_, XLD((R(5)+0x170ull), 16));
    x_ANDPS(&x0_, x9_);
    x_MULPS(&x0_, x15_);
    x_ADDPS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_SHUFPS(&x0_, x2_, 0);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 170);
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x5_, x1_);
    goto L_1a264fc;
L_1a264fc:
    x_MULPS(&x11_, XLD((R(5)+0x190ull), 16));
    x2_ = x14_;
    x0_ = x14_;
    x_ANDPS(&x2_, x7_);
    x_ANDNPS(&x0_, XLD((R(5)+0x40ull), 16));
    x1_ = x14_;
    x_ORPS(&x2_, x0_);
    x_ANDPS(&x1_, x15_);
    x0_ = XLD((R(5)+0xc0ull), 16);
    x_XORPS(&x9_, x9_);
    x_MULPS(&x0_, x15_);
    XST((R(15)), x1_, 16);
    XST((R(15)+0x10ull), x2_, 16);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x14_;
    x_MULPS(&x0_, XLD((R(5)+0x30ull), 16));
    XST((R(15)+0x50ull), x6_, 16);
    x6_ = XLD((R(5)+0x20ull), 16);
    x_MULPS(&x6_, XLD((R(5)+0x190ull), 16));
    x_ANDNPS(&x1_, x0_);
    XST((R(15)+0x40ull), x3_, 16);
    x3_ = XLD((R(5)+0x10ull), 16);
    x0_ = x9_;
    x_MULPS(&x3_, XLD((R(5)+0x180ull), 16));
    x_SUBPS(&x0_, x8_);
    XST((R(15)+0x60ull), x4_, 16);
    XST((R(15)+0x70ull), x12_, 16);
    x_ANDPS(&x0_, x14_);
    x_SUBPS(&x11_, x3_);
    x_ORPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x50ull), 16);
    x_MULPS(&x0_, XLD((R(5)+0x180ull), 16));
    XST((R(15)+0x20ull), x1_, 16);
    XST((R(15)+0x30ull), x5_, 4);
    x8_ = x11_;
    R(2) = (uint32_t)(LD16((R(14)+0x10ull)));
    x10_ = XLDS(0x1d39a00ull, 16);
    x_SUBPS(&x6_, x0_);
    XST((R(5)+0x20ull), x6_, 16);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a2661e; }
    goto L_1a265c6;
L_1a265c6:
    R(0) = LD64((R(14)+0x8ull));
    x_XORPS(&x1_, x1_);
    x_SHUFPS(&x8_, x11_, 85);
    x0_ = XLD((R(0)+0x40ull), 4);
    x4_ = XLD((R(0)+0x38ull), 4);
    x5_ = XLD((R(0)+0x20ull), 16);
    x3_ = XLD((R(0)+0x2cull), 16);
    x2_ = XLD((R(0)+0x3cull), 4);
    x_ANDPS(&x5_, x10_);
    x_UNPCKLPS(&x4_, x0_);
    x_ANDPS(&x3_, x10_);
    x_UNPCKLPS(&x2_, x1_);
    x0_ = x11_;
    x_MULPS(&x8_, x3_);
    x1_ = x11_;
    x_SHUFPS(&x0_, x11_, 0);
    x_MULPS(&x0_, x5_);
    x_UNPCKLPS(&x4_, x2_);
    x_SHUFPS(&x1_, x11_, 170);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x8_, x0_);
    x_ADDPS(&x8_, x1_);
    goto L_1a2661e;
L_1a2661e:
    x7_ = x9_;
    x_SUBPS(&x7_, x6_);
    x6_ = XLD((R(5)+0xa0ull), 16);
    x9_ = x7_;
    { uint64_t a_ = LD16((R(7)+0x10ull)), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a26688; }
    goto L_1a26637;
L_1a26637:
    R(0) = LD64((R(7)+0x8ull));
    x_XORPS(&x1_, x1_);
    x_SHUFPS(&x9_, x7_, 85);
    x0_ = XLD((R(0)+0x40ull), 4);
    x4_ = XLD((R(0)+0x38ull), 4);
    x5_ = XLD((R(0)+0x20ull), 16);
    x3_ = XLD((R(0)+0x2cull), 16);
    x2_ = XLD((R(0)+0x3cull), 4);
    x_ANDPS(&x5_, x10_);
    x_UNPCKLPS(&x4_, x0_);
    x_ANDPS(&x3_, x10_);
    x0_ = x7_;
    x_MULPS(&x9_, x3_);
    x_SHUFPS(&x0_, x7_, 0);
    x_MULPS(&x0_, x5_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x4_, x2_);
    x_SHUFPS(&x7_, x7_, 170);
    x_ADDPS(&x9_, x0_);
    x_MULPS(&x7_, x4_);
    x_ADDPS(&x9_, x7_);
    goto L_1a26688;
L_1a26688:
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a266c5; }
    goto L_1a2668e;
L_1a2668e:
    R(0) = LD64((R(14)+0x8ull));
    x7_ = x8_;
    x_MULPS(&x7_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x0_ = XLD((R(0)+0xcull), 4);
    XST((R(5)+0x398ull), x0_, 4);
    x3_ = XLD((R(5)+0x398ull), 4);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    XST((R(5)+0xffffffffffffff90ull), x7_, 16);
    x_MULPS(&x3_, x13_);
    XST((R(5)+0xffffffffffffff80ull), x3_, 16);
    goto L_1a2671b;
L_1a266c5:
    R(1) = LD64((R(14)));
    R(8) = (R(5)+0xffffffffffffff80ull);
    x0_ = x13_;
    STS64((R(4)+0x20ull), R(8));
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    R(9) = (R(5)+0x230ull);
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(8) = R(13);
    x1_ = x8_;
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    XST((R(5)+0x230ull), x0_, 16);
    XST((R(5)+0x240ull), x1_, 16);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xc8ull)); R(4) -= 8; STS64(R(4), 0x1a26705ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x3_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    R(8) = (uint32_t)(0xffffull);
    x10_ = XLDS(0x1d39a00ull, 16);
    x7_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    goto L_1a2671b;
L_1a2671b:
    R(2) = (uint32_t)(LD16((R(7)+0x10ull)));
    x1_ = x3_;
    x_MULPS(&x1_, x13_);
    x0_ = x7_;
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x50ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a26772; }
    goto L_1a2673a;
L_1a2673a:
    R(0) = LD64((R(7)+0x8ull));
    x12_ = x9_;
    x_MULPS(&x12_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x0_ = XLD((R(0)+0xcull), 4);
    XST((R(5)+0x398ull), x0_, 4);
    x4_ = XLD((R(5)+0x398ull), 4);
    x_SHUFPS(&x4_, x4_, 0);
    x_MULPS(&x4_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    XST((R(5)+0xfffffffffffffff0ull), x12_, 16);
    x_MULPS(&x4_, x6_);
    XST((R(5)+0xffffffffffffffe0ull), x4_, 16);
    goto L_1a267d4;
L_1a26772:
    R(1) = LD64((R(7)));
    R(8) = (R(5)+0xffffffffffffffe0ull);
    x0_ = x6_;
    STS64((R(4)+0x20ull), R(8));
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    R(9) = (R(5)+0xe0ull);
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(8) = R(13);
    x1_ = x9_;
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    XST((R(5)+0xe0ull), x0_, 16);
    XST((R(5)+0xf0ull), x1_, 16);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xc8ull)); R(4) -= 8; STS64(R(4), 0x1a267b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x3_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    R(8) = (uint32_t)(0xffffull);
    x4_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x1_ = XLD((R(5)+0x50ull), 16);
    x10_ = XLDS(0x1d39a00ull, 16);
    x7_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x12_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    goto L_1a267d4;
L_1a267d4:
    R(1) = (uint32_t)(LD32((R(5)+0x378ull)));
    x0_ = x12_;
    x_MULPS(&x0_, x9_);
    x_MULPS(&x6_, x4_);
    R(0) = (uint32_t)(LD32((R(12)+R(1)*4+0x1d00ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x_ADDPS(&x6_, x0_);
    x_ADDPS(&x6_, x1_);
    R(0) = (uint32_t)(LD16((R(1)+R(12))));
    R(1) = LD64((R(5)+0x330ull));
    x1_ = x6_;
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x0_ = x6_;
    x_SHUFPS(&x1_, x6_, 85);
    x_SHUFPS(&x0_, x6_, 0);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x1b0ull), 16);
    x_SHUFPS(&x6_, x6_, 170);
    x_ADDPS(&x1_, x6_);
    x6_ = XLD((R(5)+0xb0ull), 16);
    x_CMPPS(&x0_, x1_, 1);
    x_DIVPS(&x6_, x1_);
    x1_ = XLD((R(0)+R(1)+0x20ull), 16);
    x_ANDPS(&x6_, x0_);
    x_ANDPS(&x1_, x10_);
    x_MULPS(&x1_, x13_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x5_ = x0_;
    x_SHUFPS(&x5_, x0_, 177);
    x_ADDPS(&x5_, x0_);
    { uint64_t a_ = LD16((R(14)+0x10ull)), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a2689a; }
    goto L_1a2685f;
L_1a2685f:
    R(0) = LD64((R(14)+0x8ull));
    x2_ = XLD((R(0)+0x10ull), 16);
    x0_ = XLD((R(0)), 16);
    x_ANDPS(&x2_, x10_);
    x_ANDPS(&x0_, x10_);
    x_MULPS(&x2_, x11_);
    x_MULPS(&x0_, x13_);
    x_ADDPS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_SHUFPS(&x0_, x2_, 0);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 170);
    x_ADDPS(&x1_, x2_);
    x_SUBPS(&x5_, x1_);
    goto L_1a268da;
L_1a2689a:
    { uint64_t a_ = LD16((R(7)+0x10ull)), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a268da; }
    goto L_1a268a1;
L_1a268a1:
    R(0) = LD64((R(7)+0x8ull));
    x2_ = XLD((R(0)+0x10ull), 16);
    x0_ = XLD((R(0)), 16);
    x_ANDPS(&x2_, x10_);
    x_MULPS(&x2_, XLD((R(5)+0x20ull), 16));
    x_ANDPS(&x0_, x10_);
    x_MULPS(&x0_, x13_);
    x_ADDPS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_SHUFPS(&x0_, x2_, 0);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 170);
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x5_, x1_);
    goto L_1a268da;
L_1a268da:
    R(1) = (uint32_t)(LD32((R(5)+0x3a8ull)));
    x0_ = x14_;
    R(2) = LD64((R(5)+0x350ull));
    x_ANDPS(&x0_, x13_);
    XST((R(3)), x0_, 16);
    x2_ = x14_;
    x0_ = x14_;
    x_ANDPS(&x2_, x8_);
    x_ANDNPS(&x0_, x6_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    x_ORPS(&x2_, x0_);
    ST32((R(5)+0x3a8ull), (uint64_t)(uint32_t)R(1));
    x0_ = XLD((R(5)+0xc0ull), 16);
    x_XORPS(&x10_, x10_);
    x_MULPS(&x0_, x13_);
    XST((R(3)+0x10ull), x2_, 16);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x14_;
    x_MULPS(&x0_, XLD((R(5)+0x30ull), 16));
    XST((R(3)+0x40ull), x3_, 16);
    XST((R(3)+0x50ull), x7_, 16);
    XST((R(3)+0x60ull), x4_, 16);
    x_ANDNPS(&x1_, x0_);
    XST((R(3)+0x70ull), x12_, 16);
    x0_ = x10_;
    x_SUBPS(&x0_, x9_);
    x_ANDPS(&x0_, x14_);
    x_ORPS(&x1_, x0_);
    XST((R(3)+0x20ull), x1_, 16);
    XST((R(3)+0x30ull), x5_, 4);
    R(0) = (uint32_t)(LD16((R(2)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a2696dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a25f10; }
    goto L_1a26973;
L_1a26973:
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a26976;
L_1a26976:
    x7_ = XLD((R(5)+0xd0ull), 16);
    goto L_1a2697d;
L_1a2697d:
    { uint64_t a_ = LD32((R(5)+0x388ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(5)+0x388ull), r_);
    }
    x5_ = XLD((R(5)+0x380ull), 4);
    x6_ = XLD((R(5)+0x390ull), 4);
    R(0) = (uint32_t)(LD32((R(5)+0x378ull)));
    goto L_1a26999;
L_1a26999:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)(0xffffull);
    ST32((R(5)+0x378ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(12)+0x1e08ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a269afull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a259d0; }
    goto L_1a269b5;
L_1a269b5:
    x15_ = XLDS((R(4)+0x380ull), 16);
    x13_ = XLDS((R(4)+0x3a0ull), 16);
    x12_ = XLDS((R(4)+0x3b0ull), 16);
    x11_ = XLDS((R(4)+0x3c0ull), 16);
    x9_ = XLDS((R(4)+0x3e0ull), 16);
    x8_ = XLDS((R(4)+0x3f0ull), 16);
    R(13) = LDS64((R(4)+0x468ull));
    goto L_1a269f3;
L_1a269f3:
    R(11) = (R(4)+0x420ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a26a20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a26a20:
    R(0) = R(4);
    XST((R(0)+0x20ull), x3_, 4);
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff868ull);
    { uint64_t a_ = R(4), b_ = 0x858ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0xa6ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(13) = R(8);
    x0_ = XLD((R(5)+0x7d0ull), 4);
    R(7) = R(2);
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    STS8((R(4)+0x38ull), CC_NE(&F));
    { uint64_t a_ = LD8((R(1)+0x196ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(12) = R(1);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    STS8((R(4)+0x39ull), CC_NE(&F));
    { uint64_t a_ = LD8((R(1)+0x286ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    STS8((R(4)+0x3aull), CC_NE(&F));
    { uint64_t a_ = LD8((R(1)+0x376ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    STS8((R(4)+0x3bull), CC_NE(&F));
    { uint64_t a_ = LD8((R(1)+0xa4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(5)+0x7d0ull), x0_, 4);
    x5_ = XLD((R(5)+0x7d0ull), 4);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x_SHUFPS(&x5_, x5_, 0);
    XST((R(5)+0x50ull), x5_, 16);
    if (CC_NE(&F)) { goto L_1a26b13; }
    goto L_1a26af1;
L_1a26af1:
    { uint64_t a_ = LD8((R(1)+0x194ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a26b13; }
    goto L_1a26afa;
L_1a26afa:
    { uint64_t a_ = LD8((R(1)+0x284ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a26b13; }
    goto L_1a26b03;
L_1a26b03:
    { uint64_t a_ = LD8((R(1)+0x374ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    ST8((R(5)+0x7d0ull), 0x0ull);
    if (CC_E(&F)) { goto L_1a26b1a; }
    goto L_1a26b13;
L_1a26b13:
    ST8((R(5)+0x7d0ull), 0x1ull);
    goto L_1a26b1a;
L_1a26b1a:
    R(0) = (uint32_t)(LD32((R(1)+0x84ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x1_ = XLDS(0x1f6db88ull, 4);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LD64((R(12)+0x18ull));
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = LD8((R(0)+0x3eull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a26b45; }
    goto L_1a26b40;
L_1a26b40:
    x0_ = x1_;
    goto L_1a26b48;
L_1a26b45:
    x_XORPS(&x0_, x0_);
    goto L_1a26b48;
L_1a26b48:
    R(0) = LD64((R(12)+0x20ull));
    XST((R(5)+0xf0ull), x0_, 4);
    { uint64_t a_ = LD8((R(0)+0x3eull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a26b60; }
    goto L_1a26b5b;
L_1a26b5b:
    x0_ = x1_;
    goto L_1a26b63;
L_1a26b60:
    x_XORPS(&x0_, x0_);
    goto L_1a26b63;
L_1a26b63:
    XST((R(5)+0xc0ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a26b7e; }
    goto L_1a26b6f;
L_1a26b6f:
    { uint64_t a_ = LD32((R(12)+0x174ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a26b7e; }
    goto L_1a26b7a;
L_1a26b7a:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a26b80;
L_1a26b7e:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a26b80;
L_1a26b80:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a26b94; }
    goto L_1a26b85;
L_1a26b85:
    { uint64_t a_ = LD32((R(12)+0x174ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a26b94; }
    goto L_1a26b90;
L_1a26b90:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a26b96;
L_1a26b94:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a26b96;
L_1a26b96:
    R(0) = LD64((R(12)+0x108ull));
    { uint64_t a_ = LD8((R(0)+0x3eull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a26ba9; }
    goto L_1a26ba4;
L_1a26ba4:
    x0_ = x1_;
    goto L_1a26bac;
L_1a26ba9:
    x_XORPS(&x0_, x0_);
    goto L_1a26bac;
L_1a26bac:
    R(0) = LD64((R(12)+0x110ull));
    XST((R(5)+0xf4ull), x0_, 4);
    { uint64_t a_ = LD8((R(0)+0x3eull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a26bc7; }
    goto L_1a26bc2;
L_1a26bc2:
    x0_ = x1_;
    goto L_1a26bca;
L_1a26bc7:
    x_XORPS(&x0_, x0_);
    goto L_1a26bca;
L_1a26bca:
    XST((R(5)+0xc4ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a26be1; }
    goto L_1a26bd6;
L_1a26bd6:
    { uint64_t a_ = LD32((R(12)+0x264ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a26be3; }
    goto L_1a26be1;
L_1a26be1:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a26be3;
L_1a26be3:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a26bf2; }
    goto L_1a26be7;
L_1a26be7:
    { uint64_t a_ = LD32((R(12)+0x264ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a26bf4; }
    goto L_1a26bf2;
L_1a26bf2:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a26bf4;
L_1a26bf4:
    R(0) = LD64((R(12)+0x1f8ull));
    { uint64_t a_ = LD8((R(0)+0x3eull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a26c07; }
    goto L_1a26c02;
L_1a26c02:
    x0_ = x1_;
    goto L_1a26c0a;
L_1a26c07:
    x_XORPS(&x0_, x0_);
    goto L_1a26c0a;
L_1a26c0a:
    R(0) = LD64((R(12)+0x200ull));
    XST((R(5)+0xf8ull), x0_, 4);
    { uint64_t a_ = LD8((R(0)+0x3eull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a26c25; }
    goto L_1a26c20;
L_1a26c20:
    x0_ = x1_;
    goto L_1a26c28;
L_1a26c25:
    x_XORPS(&x0_, x0_);
    goto L_1a26c28;
L_1a26c28:
    XST((R(5)+0xc8ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a26c43; }
    goto L_1a26c34;
L_1a26c34:
    { uint64_t a_ = LD32((R(12)+0x354ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(2));
    if (CC_NE(&F)) { goto L_1a26c48; }
    goto L_1a26c43;
L_1a26c43:
    STS8((R(4)+0x28ull), 0x1ull);
    goto L_1a26c48;
L_1a26c48:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a26c5d; }
    goto L_1a26c4c;
L_1a26c4c:
    { uint64_t a_ = LD32((R(12)+0x354ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST8((R(5)+0x7b0ull), (uint64_t)(uint8_t)R(1));
    if (CC_NE(&F)) { goto L_1a26c64; }
    goto L_1a26c5d;
L_1a26c5d:
    ST8((R(5)+0x7b0ull), 0x1ull);
    goto L_1a26c64;
L_1a26c64:
    R(0) = LD64((R(12)+0x2e8ull));
    { uint64_t a_ = LD8((R(0)+0x3eull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a26c77; }
    goto L_1a26c72;
L_1a26c72:
    x0_ = x1_;
    goto L_1a26c7a;
L_1a26c77:
    x_XORPS(&x0_, x0_);
    goto L_1a26c7a;
L_1a26c7a:
    R(0) = LD64((R(12)+0x2f0ull));
    XST((R(5)+0xfcull), x0_, 4);
    { uint64_t a_ = LD8((R(0)+0x3eull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a26c95; }
    goto L_1a26c90;
L_1a26c90:
    x0_ = x1_;
    goto L_1a26c98;
L_1a26c95:
    x_XORPS(&x0_, x0_);
    goto L_1a26c98;
L_1a26c98:
    R(2) = LD64((R(12)+0x218ull));
    R(8) = LD64((R(12)+0x308ull));
    R(1) = LD64((R(12)+0x128ull));
    R(3) = LD64((R(12)+0x310ull));
    R(11) = LD64((R(12)+0x220ull));
    R(9) = LD64((R(12)+0x40ull));
    R(0) = LD64((R(5)+0x7e0ull));
    R(10) = LD64((R(12)+0x130ull));
    x1_ = XLD((R(8)+0x1cull), 4);
    x13_ = XLD((R(9)), 16);
    x2_ = XLD((R(1)+0x1cull), 4);
    x6_ = XLD((R(10)), 16);
    x3_ = XLD((R(9)+0x1cull), 4);
    x9_ = XLD((R(1)+0x10ull), 16);
    x12_ = XLD((R(9)+0x10ull), 16);
    XST((R(5)+0xccull), x0_, 4);
    x0_ = XLD((R(0)), 16);
    R(0) = LD64((R(5)+0x7f0ull));
    XST((R(5)+0x1d0ull), x0_, 16);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLD((R(3)+0x1cull), 4);
    x0_ = XLD((R(0)), 16);
    R(0) = LD64((R(12)+0x38ull));
    XST((R(5)+0x200ull), x0_, 16);
    x0_ = XLD((R(2)+0x1cull), 4);
    x14_ = XLD((R(0)), 16);
    x4_ = XLD((R(0)+0x1cull), 4);
    x15_ = XLD((R(0)+0x10ull), 16);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = XLD((R(11)+0x1cull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(12)+0x288ull), 4);
    x_UNPCKLPS(&x4_, x2_);
    x2_ = XLD((R(10)+0x1cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLD((R(12)+0x378ull), 4);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(12)+0x198ull), 4);
    x_MAXPS(&x4_, x3_);
    x3_ = XLD((R(12)+0xa8ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    XST((R(5)+0x10ull), x14_, 16);
    x_UNPCKLPS(&x14_, XLD((R(2)), 16));
    x11_ = XLD((R(5)+0x10ull), 16);
    x_UNPCKHPS(&x11_, XLD((R(2)), 16));
    x_UNPCKLPS(&x2_, x1_);
    x1_ = x15_;
    x_UNPCKLPS(&x1_, XLD((R(2)+0x10ull), 16));
    x_UNPCKHPS(&x15_, XLD((R(2)+0x10ull), 16));
    x_UNPCKLPS(&x3_, x2_);
    x2_ = x1_;
    XST((R(5)+0x670ull), x3_, 16);
    x3_ = XLD((R(1)), 16);
    x0_ = x3_;
    XST((R(5)+0x10ull), x11_, 16);
    x_UNPCKLPS(&x0_, XLD((R(8)), 16));
    x11_ = x14_;
    x_UNPCKHPS(&x3_, XLD((R(8)), 16));
    x_UNPCKLPS(&x14_, x0_);
    x_UNPCKHPS(&x11_, x0_);
    x0_ = XLD((R(5)+0x10ull), 16);
    x_UNPCKLPS(&x0_, x3_);
    x3_ = x13_;
    x_UNPCKLPS(&x3_, XLD((R(11)), 16));
    x_UNPCKHPS(&x13_, XLD((R(11)), 16));
    XST((R(5)+0x10ull), x0_, 16);
    x0_ = x6_;
    x_UNPCKLPS(&x0_, XLD((R(3)), 16));
    x_UNPCKHPS(&x6_, XLD((R(3)), 16));
    XST((R(5)+0x240ull), x14_, 16);
    x14_ = x3_;
    x_UNPCKHPS(&x14_, x0_);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = x9_;
    x_UNPCKLPS(&x0_, XLD((R(8)+0x10ull), 16));
    x_UNPCKLPS(&x13_, x6_);
    XST((R(5)+0x660ull), x4_, 16);
    XST((R(5)+0x1f0ull), x11_, 16);
    XST((R(5)+0x120ull), x14_, 16);
    XST((R(5)+0x130ull), x3_, 16);
    XST((R(5)+0x140ull), x13_, 16);
    x10_ = XLDS(0x1d39a00ull, 16);
    x11_ = XLD((R(10)+0x10ull), 16);
    x_UNPCKHPS(&x2_, x0_);
    x_UNPCKHPS(&x9_, XLD((R(8)+0x10ull), 16));
    x_UNPCKLPS(&x1_, x0_);
    x0_ = x11_;
    x_UNPCKLPS(&x0_, XLD((R(3)+0x10ull), 16));
    x_UNPCKHPS(&x11_, XLD((R(3)+0x10ull), 16));
    XST((R(5)+0x320ull), x2_, 16);
    XST((R(5)+0x310ull), x1_, 16);
    x1_ = x12_;
    x_UNPCKLPS(&x1_, XLD((R(11)+0x10ull), 16));
    x_UNPCKHPS(&x12_, XLD((R(11)+0x10ull), 16));
    x2_ = x1_;
    x_UNPCKHPS(&x2_, x0_);
    x_UNPCKLPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x240ull), 16);
    x_SUBPS(&x0_, x3_);
    XST((R(5)+0xa0ull), x2_, 16);
    x3_ = XLD((R(0)+0x20ull), 4);
    R(0) = LD64((R(5)+0x7d8ull));
    x2_ = XLD((R(1)+0x20ull), 4);
    XST((R(5)+0x90ull), x1_, 16);
    x1_ = XLD((R(8)+0x20ull), 4);
    XST((R(5)+0x4e0ull), x0_, 16);
    x0_ = XLD((R(5)+0x1f0ull), 16);
    x_SUBPS(&x0_, x14_);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLD((R(3)+0x20ull), 4);
    x_UNPCKLPS(&x15_, x9_);
    x_UNPCKLPS(&x12_, x11_);
    XST((R(5)+0x330ull), x15_, 16);
    XST((R(5)+0x4f0ull), x0_, 16);
    x0_ = XLD((R(5)+0x10ull), 16);
    x_SUBPS(&x0_, x13_);
    XST((R(5)+0xb0ull), x12_, 16);
    XST((R(5)+0x500ull), x0_, 16);
    x0_ = XLD((R(2)+0x20ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(11)+0x20ull), 4);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, XLD((R(0)), 16));
    R(0) = LD64((R(5)+0x7e8ull));
    x2_ = XLD((R(10)+0x20ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    XST((R(5)+0x1e0ull), x3_, 16);
    x3_ = XLD((R(9)+0x20ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, XLD((R(0)), 16));
    R(0) = LD64((R(12)+0x28ull));
    x0_ = XLD((R(0)+0x1cull), 16);
    x2_ = XLD((R(0)+0x38ull), 4);
    x_ANDPS(&x0_, x10_);
    XST((R(5)+0x100ull), x3_, 16);
    x3_ = XLD((R(0)+0x34ull), 4);
    XST((R(5)+0x160ull), x0_, 16);
    x0_ = XLD((R(0)+0x28ull), 16);
    x_UNPCKLPS(&x2_, x1_);
    x_ANDPS(&x0_, x10_);
    XST((R(5)+0x180ull), x0_, 16);
    x0_ = XLD((R(0)+0x3cull), 4);
    R(0) = LD64((R(12)+0x118ull));
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(5)+0x190ull), x3_, 16);
    x0_ = XLD((R(0)+0x1cull), 16);
    x2_ = XLD((R(0)+0x38ull), 4);
    x3_ = XLD((R(0)+0x34ull), 4);
    x_ANDPS(&x0_, x10_);
    XST((R(5)+0xe0ull), x0_, 16);
    x0_ = XLD((R(0)+0x28ull), 16);
    x_UNPCKLPS(&x2_, x1_);
    x_ANDPS(&x0_, x10_);
    XST((R(5)+0x2b0ull), x0_, 16);
    x0_ = XLD((R(0)+0x3cull), 4);
    R(0) = LD64((R(12)+0x208ull));
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(5)+0x2a0ull), x3_, 16);
    x0_ = XLD((R(0)+0x3cull), 4);
    x7_ = XLD((R(0)+0x1cull), 16);
    x11_ = XLD((R(0)+0x28ull), 16);
    x2_ = XLD((R(0)+0x38ull), 4);
    x_ANDPS(&x7_, x10_);
    x15_ = XLD((R(0)+0x34ull), 4);
    x_ANDPS(&x11_, x10_);
    R(0) = LD64((R(12)+0x2f8ull));
    x_UNPCKLPS(&x15_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x15_, x2_);
    x0_ = XLD((R(0)+0x3cull), 4);
    x5_ = XLD((R(0)+0x1cull), 16);
    x9_ = XLD((R(0)+0x28ull), 16);
    x2_ = XLD((R(0)+0x38ull), 4);
    x_ANDPS(&x5_, x10_);
    x14_ = XLD((R(0)+0x34ull), 4);
    x_ANDPS(&x9_, x10_);
    R(0) = LD64((R(12)+0x30ull));
    x_UNPCKLPS(&x14_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x14_, x2_);
    x0_ = XLD((R(0)+0x1cull), 16);
    x2_ = XLD((R(0)+0x38ull), 4);
    x3_ = XLD((R(0)+0x34ull), 4);
    x_ANDPS(&x0_, x10_);
    XST((R(5)+0x1a0ull), x0_, 16);
    x0_ = XLD((R(0)+0x28ull), 16);
    x_UNPCKLPS(&x2_, x1_);
    x_ANDPS(&x0_, x10_);
    XST((R(5)+0x1b0ull), x0_, 16);
    x0_ = XLD((R(0)+0x3cull), 4);
    R(0) = LD64((R(12)+0x120ull));
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(5)+0x1c0ull), x3_, 16);
    x0_ = XLD((R(0)+0x28ull), 16);
    x13_ = XLD((R(0)+0x1cull), 16);
    x2_ = XLD((R(0)+0x38ull), 4);
    x_ANDPS(&x0_, x10_);
    x3_ = XLD((R(0)+0x34ull), 4);
    x_ANDPS(&x13_, x10_);
    x_UNPCKLPS(&x2_, x1_);
    XST((R(5)+0x290ull), x0_, 16);
    x0_ = XLD((R(0)+0x3cull), 4);
    R(0) = LD64((R(12)+0x210ull));
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(5)+0x110ull), x3_, 16);
    x0_ = XLD((R(0)+0x3cull), 4);
    x4_ = XLD((R(0)+0x1cull), 16);
    x8_ = XLD((R(0)+0x28ull), 16);
    x2_ = XLD((R(0)+0x38ull), 4);
    x_ANDPS(&x4_, x10_);
    x12_ = XLD((R(0)+0x34ull), 4);
    x_ANDPS(&x8_, x10_);
    R(0) = LD64((R(12)+0x300ull));
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x12_, x0_);
    x_UNPCKLPS(&x12_, x2_);
    x0_ = XLD((R(0)+0x3cull), 4);
    x3_ = XLD((R(0)+0x1cull), 16);
    x6_ = XLD((R(0)+0x28ull), 16);
    x2_ = XLD((R(0)+0x38ull), 4);
    x_ANDPS(&x3_, x10_);
    x_UNPCKLPS(&x2_, x1_);
    x_ANDPS(&x6_, x10_);
    x10_ = XLD((R(0)+0x34ull), 4);
    x_UNPCKLPS(&x10_, x0_);
    x_UNPCKLPS(&x10_, x2_);
    x2_ = XLD((R(5)+0x160ull), 16);
    x0_ = x2_;
    x_UNPCKHPS(&x2_, x7_);
    x_UNPCKLPS(&x0_, x7_);
    XST((R(5)+0x150ull), x0_, 16);
    x7_ = XLD((R(5)+0x150ull), 16);
    x0_ = XLD((R(5)+0xe0ull), 16);
    x1_ = x7_;
    x_UNPCKLPS(&x0_, x5_);
    x_UNPCKHPS(&x1_, x0_);
    XST((R(5)+0x2c0ull), x1_, 16);
    x1_ = XLD((R(5)+0xe0ull), 16);
    x_UNPCKHPS(&x1_, x5_);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLD((R(5)+0x2b0ull), 16);
    x_UNPCKLPS(&x7_, x0_);
    x0_ = x1_;
    XST((R(5)+0x160ull), x2_, 16);
    x2_ = XLD((R(5)+0x180ull), 16);
    x5_ = x2_;
    x_UNPCKLPS(&x0_, x9_);
    x_UNPCKHPS(&x2_, x11_);
    x_UNPCKHPS(&x1_, x9_);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLD((R(5)+0x2a0ull), 16);
    XST((R(5)+0x180ull), x2_, 16);
    x2_ = XLD((R(5)+0x190ull), 16);
    x_UNPCKLPS(&x5_, x11_);
    XST((R(5)+0x150ull), x7_, 16);
    x7_ = x5_;
    x_UNPCKLPS(&x5_, x0_);
    x_UNPCKHPS(&x7_, x0_);
    x0_ = x1_;
    x_UNPCKLPS(&x0_, x14_);
    x_UNPCKHPS(&x1_, x14_);
    XST((R(5)+0x2e0ull), x5_, 16);
    x5_ = x2_;
    x_UNPCKHPS(&x2_, x15_);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLD((R(5)+0x1a0ull), 16);
    XST((R(5)+0x190ull), x2_, 16);
    x2_ = x1_;
    x_UNPCKLPS(&x2_, x4_);
    x_UNPCKHPS(&x1_, x4_);
    x4_ = x2_;
    x_UNPCKLPS(&x5_, x15_);
    XST((R(5)+0x2d0ull), x7_, 16);
    x7_ = x5_;
    x_UNPCKHPS(&x7_, x0_);
    x_UNPCKLPS(&x5_, x0_);
    x0_ = x13_;
    x_UNPCKLPS(&x0_, x3_);
    x_UNPCKLPS(&x2_, x0_);
    x_UNPCKHPS(&x4_, x0_);
    x_UNPCKHPS(&x13_, x3_);
    XST((R(5)+0x350ull), x2_, 16);
    x2_ = XLD((R(5)+0x1b0ull), 16);
    x3_ = x2_;
    x_UNPCKLPS(&x1_, x13_);
    x_UNPCKLPS(&x3_, x8_);
    XST((R(5)+0x1a0ull), x1_, 16);
    x1_ = XLD((R(5)+0x290ull), 16);
    x0_ = x1_;
    x_UNPCKHPS(&x2_, x8_);
    x_UNPCKLPS(&x0_, x6_);
    XST((R(5)+0x340ull), x4_, 16);
    x4_ = x3_;
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKHPS(&x4_, x0_);
    x_UNPCKHPS(&x1_, x6_);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLD((R(5)+0x110ull), 16);
    XST((R(5)+0x1b0ull), x2_, 16);
    x0_ = x1_;
    x2_ = XLD((R(5)+0x1c0ull), 16);
    XST((R(5)+0x370ull), x3_, 16);
    x3_ = x2_;
    x_UNPCKLPS(&x0_, x10_);
    x_UNPCKLPS(&x3_, x12_);
    XST((R(5)+0x360ull), x4_, 16);
    x4_ = x3_;
    x_UNPCKHPS(&x4_, x0_);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(5)+0x7b8ull), 4);
    x_UNPCKHPS(&x2_, x12_);
    x_UNPCKHPS(&x1_, x10_);
    x_UNPCKLPS(&x2_, x1_);
    XST((R(5)+0x380ull), x4_, 16);
    XST((R(5)+0x2f0ull), x7_, 16);
    XST((R(5)+0x300ull), x5_, 16);
    XST((R(5)+0xe0ull), x3_, 16);
    XST((R(5)+0x1c0ull), x2_, 16);
    x6_ = XLD((R(12)+0x58ull), 4);
    x5_ = XLD((R(12)+0x148ull), 4);
    x3_ = XLD((R(12)+0x238ull), 4);
    x4_ = XLD((R(12)+0x328ull), 4);
    XST((R(5)+0x7b8ull), x0_, 4);
    x1_ = XLD((R(5)+0x7b8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    ST32((R(5)+0x7b8ull), 0x3f4ccccdull);
    x0_ = XLD((R(5)+0x7b8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x1_);
    XST((R(5)+0x290ull), x0_, 16);
    x0_ = XLD((R(5)+0x7c0ull), 4);
    XST((R(5)+0x7b8ull), x0_, 4);
    x0_ = XLD((R(5)+0x7b8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x4b0ull), x0_, 16);
    x0_ = XLD((R(5)+0x7c8ull), 4);
    ST32((R(5)+0x7b8ull), 0x3f4ccccdull);
    x2_ = XLD((R(5)+0x7b8ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x13_ = x2_;
    XST((R(5)+0x410ull), x2_, 16);
    x2_ = XLD((R(12)+0x5cull), 4);
    XST((R(5)+0x7b8ull), x0_, 4);
    x0_ = XLD((R(5)+0x7b8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x4c0ull), x0_, 16);
    x0_ = XLD((R(12)+0x60ull), 4);
    x_UNPCKLPS(&x6_, x0_);
    x0_ = XLD((R(12)+0x150ull), 4);
    x_UNPCKLPS(&x5_, x0_);
    x0_ = XLD((R(12)+0x240ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(12)+0x330ull), 4);
    x_MULPS(&x13_, x1_);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x6_, x2_);
    x2_ = XLD((R(12)+0x14cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x5_, x2_);
    x2_ = XLD((R(12)+0x23cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(12)+0x32cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = x6_;
    x_UNPCKLPS(&x4_, x0_);
    x0_ = x5_;
    x_UNPCKLPS(&x4_, x2_);
    x_UNPCKHPS(&x6_, x3_);
    x_UNPCKLPS(&x1_, x3_);
    x3_ = XLD((R(12)+0x254ull), 4);
    x2_ = x1_;
    x_UNPCKLPS(&x0_, x4_);
    x_UNPCKHPS(&x2_, x0_);
    XST((R(5)+0x450ull), x2_, 16);
    x2_ = XLD((R(12)+0x78ull), 4);
    x_UNPCKLPS(&x1_, x0_);
    x0_ = XLD((R(12)+0x7cull), 4);
    x_UNPCKHPS(&x5_, x4_);
    x_UNPCKLPS(&x6_, x5_);
    x5_ = XLD((R(12)+0x164ull), 4);
    XST((R(5)+0x470ull), x6_, 16);
    x6_ = XLD((R(12)+0x74ull), 4);
    x_UNPCKLPS(&x6_, x0_);
    x0_ = XLD((R(12)+0x16cull), 4);
    x_UNPCKLPS(&x5_, x0_);
    x0_ = XLD((R(12)+0x25cull), 4);
    XST((R(5)+0x430ull), x1_, 16);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x6_, x2_);
    x2_ = XLD((R(12)+0x168ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x5_, x2_);
    x2_ = XLD((R(12)+0x258ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    XST((R(5)+0x6a0ull), x13_, 16);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(12)+0x34cull), 4);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x4_ = XLD((R(12)+0x344ull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = x5_;
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(12)+0x348ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = x6_;
    x_UNPCKLPS(&x4_, x2_);
    x_UNPCKLPS(&x0_, x4_);
    x_UNPCKLPS(&x1_, x3_);
    x2_ = x1_;
    x_UNPCKHPS(&x6_, x3_);
    x_UNPCKHPS(&x2_, x0_);
    x_UNPCKLPS(&x1_, x0_);
    x0_ = XLD((R(12)+0x48ull), 16);
    ST32((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(10));
    x_UNPCKHPS(&x5_, x4_);
    XST((R(5)+0x2a0ull), x0_, 16);
    x0_ = XLD((R(12)+0x138ull), 16);
    ST32((R(5)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(10));
    x_UNPCKLPS(&x6_, x5_);
    XST((R(5)+0x480ull), x0_, 16);
    x0_ = XLD((R(12)+0x228ull), 16);
    ST32((R(5)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(10));
    XST((R(5)+0x440ull), x2_, 16);
    XST((R(5)+0x490ull), x0_, 16);
    x0_ = XLD((R(12)+0x318ull), 16);
    ST32((R(5)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(10));
    XST((R(5)+0x420ull), x1_, 16);
    XST((R(5)+0x4a0ull), x0_, 16);
    x0_ = XLD((R(12)+0x64ull), 16);
    XST((R(5)+0x460ull), x6_, 16);
    XST((R(5)+0x3d0ull), x0_, 16);
    x0_ = XLD((R(12)+0x154ull), 16);
    XST((R(5)+0x3e0ull), x0_, 16);
    x0_ = XLD((R(12)+0x244ull), 16);
    XST((R(5)+0x3f0ull), x0_, 16);
    x0_ = XLD((R(12)+0x334ull), 16);
    XST((R(5)+0x400ull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(12)+0x39cull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint32_t)(LD32((R(12)+0x2acull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x0_ = XLDS(0x1f6d8f0ull, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XST((R(5)+0x7b8ull), x0_, 4);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x0_ = XLD((R(5)+0x7b8ull), 4);
    if (CC_B(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)(LD32((R(12)+0x1bcull)));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x510ull), x0_, 16);
    x0_ = XLDS(0x1f6daf4ull, 4);
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)(LD32((R(12)+0xccull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XST((R(5)+0x7b8ull), x0_, 4);
    x0_ = XLD((R(5)+0x7b8ull), 4);
    if (CC_B(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    x_SHUFPS(&x0_, x0_, 0);
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(10));
    ST32((R(5)+0x7d8ull), (uint64_t)(uint32_t)R(10));
    ST32((R(5)+0x7f0ull), (uint64_t)(uint32_t)R(10));
    ST32((R(5)+0x30ull), (uint64_t)(uint32_t)R(1));
    XST((R(5)+0x4d0ull), x0_, 16);
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(10));
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(10));
    ST32((R(5)+0xffffffffffffff8cull), (uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(10));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(10));
    ST32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(10));
    ST32((R(5)+0x7e8ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a29ea9; }
    goto L_1a2765f;
L_1a2765f:
    x7_ = XLDS(0x1f6da9cull, 4);
    x_XORPS(&x9_, x9_);
    x11_ = XLD((R(5)+0x100ull), 16);
    ST32((R(5)+0x7b8ull), 0x3f800000ull);
    x10_ = XLD((R(5)+0x7b8ull), 4);
    x_SHUFPS(&x10_, x10_, 0);
    XST((R(5)+0x2b0ull), x10_, 16);
    goto L_1a27693;
L_1a27693:
    R(1) = (uint32_t)(LD32((R(12)+0xccull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)(LD32((R(12)+0x1bcull)));
    R(9) = (uint32_t)(LD32((R(12)+0x2acull)));
    ST8((R(5)+0x7e0ull), CC_AE(&F));
    R(3) = (uint32_t)(LD32((R(12)+0x39cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(1));
    ST8((R(5)+0x7c8ull), CC_AE(&F));
    ST32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST32((R(5)+0xffffffffffffff94ull), (uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(3));
    ST8((R(5)+0x7c0ull), CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST8((R(5)+0x7b8ull), CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a276fb; }
    goto L_1a276ed;
L_1a276ed:
    R(6) = (uint32_t)(LD32((R(12)+0xc8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(6));
    goto L_1a276fb;
L_1a276fb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a27710; }
    goto L_1a27700;
L_1a27700:
    R(14) = (uint32_t)(LD32((R(12)+0x1b8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(14));
    goto L_1a27710;
L_1a27710:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a27727; }
    goto L_1a27715;
L_1a27715:
    R(15) = (uint32_t)(LD32((R(12)+0x2a8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    ST32((R(5)+0x7d8ull), (uint64_t)(uint32_t)R(15));
    goto L_1a27727;
L_1a27727:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a2773f; }
    goto L_1a2772b;
L_1a2772b:
    R(12) = (uint32_t)(LD32((R(12)+0x398ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    ST32((R(5)+0x7f0ull), (uint64_t)(uint32_t)R(12));
    goto L_1a27746;
L_1a2773f:
    R(12) = (uint32_t)(LD32((R(5)+0x7f0ull)));
    goto L_1a27746;
L_1a27746:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a27754; }
    goto L_1a2774a;
L_1a2774a:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(10));
    goto L_1a27763;
L_1a27754:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(11) = (uint32_t)(LD32((R(7)+R(0)*4+0x1c80ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(11));
    goto L_1a27763;
L_1a27763:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a27773; }
    goto L_1a27768;
L_1a27768:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(10) = (uint32_t)(LD32((R(7)+R(0)*4+0x1c80ull)));
    goto L_1a27773;
L_1a27773:
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a27782; }
    goto L_1a2777d;
L_1a2777d:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a2778d;
L_1a27782:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(9) = (uint32_t)(LD32((R(7)+R(0)*4+0x1c80ull)));
    goto L_1a2778d;
L_1a2778d:
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a2779b; }
    goto L_1a27796;
L_1a27796:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a277a6;
L_1a2779b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(8) = (uint32_t)(LD32((R(7)+R(0)*4+0x1c80ull)));
    goto L_1a277a6;
L_1a277a6:
    R(2) = LD64((R(5)+0x7a0ull));
    x6_ = x9_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(8));
    R(12) = (uint32_t)(LD32((R(7)+R(0)*4+0x1d00ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(12), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(15) = (uint32_t)(LD32((R(7)+R(0)*4+0x1d00ull)));
    R(3) = (uint32_t)(LD16((R(1)+R(7))));
    R(0) = (uint32_t)(LD32((R(5)+0x7d8ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(15), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(14) = (uint32_t)(LD32((R(7)+R(0)*4+0x1d00ull)));
    R(0) = (uint32_t)(LD32((R(5)+0x7f0ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = LD64((R(2)+0x98ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    ST64((R(5)+0xffffffffffffffa8ull), R(3));
    R(6) = (uint32_t)(LD32((R(7)+R(0)*4+0x1d00ull)));
    R(0) = (uint32_t)(LD16((R(1)+R(7))));
    x3_ = XLD((R(3)+0x3cull), 4);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(2)+0x188ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0xffffffffffffffe0ull), R(0));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(14), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD16((R(1)+R(7))));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(2)+0x278ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0xffffffffffffffb0ull), R(0));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(6), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD16((R(1)+R(7))));
    R(1) = (uint32_t)(LDS8((R(4)+0x38ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(2)+0x368ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0xffffffffffffffd0ull), R(0));
    x1_ = XLD((R(0)+0x3cull), 4);
    R(0) = LD64((R(5)+0xffffffffffffffb0ull));
    x0_ = XLD((R(0)+0x3cull), 4);
    R(0) = LD64((R(5)+0xffffffffffffffe0ull));
    x_UNPCKLPS(&x3_, x0_);
    x2_ = XLD((R(0)+0x3cull), 4);
    R(0) = R(13);
    { uint64_t a_ = R(13), b_ = 0x110ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    ST64((R(5)+0x38ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    ST8((R(0)+0x4ull), (uint64_t)(uint8_t)R(1));
    x_SUBPS(&x6_, x3_);
    R(1) = (uint32_t)(LDS8((R(4)+0x39ull)));
    ST8((R(0)+0x5ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LDS8((R(4)+0x3aull)));
    ST8((R(0)+0x6ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LDS8((R(4)+0x3bull)));
    ST8((R(0)+0x7ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(5)+0x7d0ull)));
    ST8((R(0)+0x3ull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    XST((R(5)+0x230ull), x6_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    if (CC_B(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(3) = (uint32_t)R(3); }
    R(1) = R(13);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(13), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    ST64((R(5)+0x40ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a278e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x38ull));
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    ST8((R(2)+0x1ull), (uint64_t)(uint8_t)R(3));
    ST8((R(2)+0x8ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x30ull)));
    ST8((R(2)+0x9ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x40ull)));
    ST8((R(2)+0xaull), (uint64_t)(uint8_t)R(0));
    R(1) = LD64((R(5)+0x7a0ull));
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    x0_ = XLD((R(5)+0x1e0ull), 16);
    ST8((R(2)+0xbull), (uint64_t)(uint8_t)R(0));
    x1_ = XLD((R(5)+0x10ull), 16);
    XST((R(2)+0x40ull), x0_, 16);
    x0_ = XLD((R(5)+0x1d0ull), 16);
    XST((R(2)+0x50ull), x11_, 16);
    XST((R(2)+0x60ull), x0_, 16);
    x0_ = XLD((R(5)+0x200ull), 16);
    XST((R(2)+0x70ull), x0_, 16);
    R(0) = LD64((R(1)+0x90ull));
    ST64((R(2)+0xc0ull), R(0));
    R(0) = LD64((R(1)+0x180ull));
    ST64((R(2)+0xc8ull), R(0));
    R(0) = LD64((R(1)+0x270ull));
    ST64((R(2)+0xd0ull), R(0));
    R(0) = LD64((R(1)+0x360ull));
    R(1) = (uint32_t)(LD8((R(5)+0x7b8ull)));
    ST64((R(2)+0xd8ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(2)+0x10ull), x6_, 16);
    R(0) = (uint32_t)((R(3)+R(3)*4));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x30ull), R(0));
    R(0) = LD64((R(5)+0xffffffffffffffa8ull));
    x14_ = XLD((R(0)), 16);
    R(0) = LD64((R(5)+0xffffffffffffffe0ull));
    x12_ = x14_;
    x2_ = XLD((R(0)), 16);
    R(0) = LD64((R(5)+0xffffffffffffffb0ull));
    x0_ = XLD((R(0)), 16);
    R(0) = LD64((R(5)+0xffffffffffffffd0ull));
    x_UNPCKLPS(&x12_, x0_);
    x_UNPCKHPS(&x14_, x0_);
    x15_ = x12_;
    x0_ = x2_;
    x_UNPCKLPS(&x0_, XLD((R(0)), 16));
    x_UNPCKHPS(&x2_, XLD((R(0)), 16));
    R(0) = (uint32_t)(LD8((R(5)+0x7c0ull)));
    x_UNPCKHPS(&x15_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(5)+0x7c8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x_UNPCKLPS(&x14_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(5)+0x7e0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x_UNPCKLPS(&x12_, x0_);
    x3_ = x15_;
    x0_ = XLD((R(5)+0x660ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x_MULPS(&x3_, XLD((R(5)+0x1f0ull), 16));
    x2_ = x15_;
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(1));
    x_MULPS(&x2_, XLD((R(5)+0x120ull), 16));
    XST((R(2)+0x80ull), x12_, 16);
    x_MULPS(&x1_, x14_);
    XST((R(2)+0x90ull), x15_, 16);
    XST((R(2)+0xa0ull), x14_, 16);
    XST((R(2)+0xb0ull), x0_, 16);
    x0_ = x12_;
    x_MULPS(&x0_, XLD((R(5)+0x240ull), 16));
    XST((R(5)+0xffffffffffffffc0ull), x15_, 16);
    XSTS((R(4)+0x60ull), x14_, 16);
    x_ADDPS(&x3_, x0_);
    x0_ = x12_;
    x_MULPS(&x0_, XLD((R(5)+0x130ull), 16));
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(5)+0x140ull), 16);
    x_MULPS(&x1_, x14_);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0x110ull), x3_, 16);
    x8_ = x3_;
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x20ull), x2_, 16);
    x_SUBPS(&x8_, x2_);
    XST((R(5)+0x3a0ull), x8_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a27aad; }
    goto L_1a27a88;
L_1a27a88:
    goto L_1a27a90;
L_1a27a90:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(7)+0x5ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a27aad; }
    goto L_1a27a9e;
L_1a27a9e:
    R(12) = (uint32_t)(LD16((R(1)+R(7)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a27aabull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a27a90; }
    goto L_1a27aad;
L_1a27aad:
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a27add; }
    goto L_1a27ab9;
L_1a27ab9:
    goto L_1a27ac0;
L_1a27ac0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(7)+0x5ull)), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a27add; }
    goto L_1a27ace;
L_1a27ace:
    R(15) = (uint32_t)(LD16((R(1)+R(7)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a27adbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a27ac0; }
    goto L_1a27add;
L_1a27add:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a27b0d; }
    goto L_1a27ae9;
L_1a27ae9:
    goto L_1a27af0;
L_1a27af0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(7)+0x5ull)), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a27b0d; }
    goto L_1a27afe;
L_1a27afe:
    R(14) = (uint32_t)(LD16((R(1)+R(7)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a27b0bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a27af0; }
    goto L_1a27b0d;
L_1a27b0d:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a27b3a; }
    goto L_1a27b18;
L_1a27b18:
    goto L_1a27b20;
L_1a27b20:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(7)+0x5ull)), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a27b3a; }
    goto L_1a27b2d;
L_1a27b2d:
    R(6) = (uint32_t)(LD16((R(1)+R(7)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a27b38ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a27b20; }
    goto L_1a27b3a;
L_1a27b3a:
    R(2) = (uint32_t)(LD32((R(5)+0x7e8ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (uint32_t)(LDS32((R(4)+0x54ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a27b93; }
    goto L_1a27b4b;
L_1a27b4b:
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(12));
    R(11) = (uint32_t)((R(8)+0x1ull));
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a27b93; }
    goto L_1a27b62;
L_1a27b62:
    goto L_1a27b70;
L_1a27b70:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD8((R(1)+R(7)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a27b93; }
    goto L_1a27b81;
L_1a27b81:
    R(12) = (uint32_t)(LD16((R(1)+R(7)+0x2ull)));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a27b91ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a27b70; }
    goto L_1a27b93;
L_1a27b93:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(5)+0xffffffffffffff90ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a27bd4; }
    goto L_1a27b98;
L_1a27b98:
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(15));
    R(10) = (uint32_t)(0x1ull);
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a27bd4; }
    goto L_1a27bb1;
L_1a27bb1:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD8((R(1)+R(7)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a27bd4; }
    goto L_1a27bc2;
L_1a27bc2:
    R(15) = (uint32_t)(LD16((R(1)+R(7)+0x2ull)));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a27bd2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a27bb1; }
    goto L_1a27bd4;
L_1a27bd4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(5)+0xffffffffffffff94ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a27c13; }
    goto L_1a27bd9;
L_1a27bd9:
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(14));
    R(9) = (uint32_t)(0x1ull);
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a27c13; }
    goto L_1a27bf0;
L_1a27bf0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD8((R(1)+R(7)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a27c13; }
    goto L_1a27c01;
L_1a27c01:
    R(14) = (uint32_t)(LD16((R(1)+R(7)+0x2ull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a27c11ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a27bf0; }
    goto L_1a27c13;
L_1a27c13:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LDS32((R(4)+0x50ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a27c50; }
    goto L_1a27c19;
L_1a27c19:
    ST32((R(5)+0xffffffffffffff8cull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(0x1ull);
    ST32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a27c50; }
    goto L_1a27c2e;
L_1a27c2e:
    goto L_1a27c30;
L_1a27c30:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD8((R(1)+R(7)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a27c50; }
    goto L_1a27c40;
L_1a27c40:
    R(6) = (uint32_t)(LD16((R(1)+R(7)+0x2ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a27c4eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a27c30; }
    goto L_1a27c50;
L_1a27c50:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(5)+0x7c0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a27c80; }
    goto L_1a27c5c;
L_1a27c5c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a27c80; }
    goto L_1a27c65;
L_1a27c65:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD8((R(1)+R(7)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a27c80; }
    goto L_1a27c76;
L_1a27c76:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(5)+0x7e0ull), (uint64_t)(uint32_t)R(3));
    goto L_1a27c8c;
L_1a27c80:
    ST32((R(5)+0x7e0ull), 0x1ull);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a27c8c;
L_1a27c8c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(5)+0xffffffffffffff90ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a27cb1; }
    goto L_1a27c91;
L_1a27c91:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a27cb1; }
    goto L_1a27c9a;
L_1a27c9a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    ST32((R(5)+0x7c8ull), (uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)(LD8((R(1)+R(7)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a27cbb; }
    goto L_1a27cb1;
L_1a27cb1:
    ST32((R(5)+0x7c8ull), 0x2ull);
    goto L_1a27cbb;
L_1a27cbb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(5)+0xffffffffffffff94ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a27ce0; }
    goto L_1a27cc0;
L_1a27cc0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a27ce0; }
    goto L_1a27cc9;
L_1a27cc9:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    ST32((R(5)+0x7b8ull), (uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)(LD8((R(1)+R(7)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a27cea; }
    goto L_1a27ce0;
L_1a27ce0:
    ST32((R(5)+0x7b8ull), 0x4ull);
    goto L_1a27cea;
L_1a27cea:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LDS32((R(4)+0x50ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a27d08; }
    goto L_1a27cf0;
L_1a27cf0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a27d08; }
    goto L_1a27cf8;
L_1a27cf8:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD8((R(1)+R(7)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a27d0d; }
    goto L_1a27d08;
L_1a27d08:
    R(3) = (uint32_t)(0x8ull);
    goto L_1a27d0d;
L_1a27d0d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(5)+0x7b8ull)), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(5)+0x7c8ull)), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(5)+0x7e0ull)), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS32((R(4)+0x48ull)), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2860f; }
    goto L_1a27d2a;
L_1a27d2a:
    x0_ = x6_;
    ST32((R(5)+0x7b8ull), 0x3f800000ull);
    x_CMPPS(&x0_, x9_, 1);
    XST((R(5)+0x250ull), x0_, 16);
    x0_ = XLD((R(5)+0x7b8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x60ull), x0_, 16);
    x0_ = x9_;
    x_SUBPS(&x0_, x13_);
    XST((R(5)+0x390ull), x0_, 16);
    goto L_1a27d62;
L_1a27d62:
    ST32((R(5)+0x7b8ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = LD32((R(5)+0x7c0ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(5)+0x7c0ull), r_);
    }
    R(0) = (uint32_t)(LDS32((R(4)+0x70ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(5)+0x7a0ull));
    ST64((R(5)+0xfffffffffffffff0ull), R(13));
    { uint64_t a_ = R(13), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(1) = (uint32_t)(LD16((R(1)+R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LDS32((R(4)+0x74ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x98ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LDS32((R(4)+0x78ull)));
    ST64((R(5)+0xfffffffffffffff8ull), R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(5)+0x7a0ull));
    R(1) = (uint32_t)(LD16((R(1)+R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LDS32((R(4)+0x7cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x188ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff80ull)));
    ST64((R(5)), R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(5)+0x7a0ull));
    R(1) = (uint32_t)(LD16((R(1)+R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(5)+0xffffffffffffff84ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x278ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff88ull)));
    STS64((R(4)+0x48ull), R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(5)+0x7a0ull));
    R(1) = (uint32_t)(LD16((R(1)+R(7))));
    R(7) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(5)+0xffffffffffffff8cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x368ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(5)+0xfffffffffffffff8ull));
    ST64((R(5)+0x7e0ull), R(1));
    R(2) = LD64((R(5)+0x7e0ull));
    R(1) = LD64((R(5)));
    x13_ = XLD((R(0)+0x10ull), 16);
    x7_ = XLD((R(0)+0x20ull), 16);
    x11_ = x13_;
    x_UNPCKLPS(&x11_, XLD((R(7)+0x10ull), 16));
    x6_ = x7_;
    x_UNPCKHPS(&x7_, XLD((R(7)+0x20ull), 16));
    x8_ = x11_;
    x_UNPCKLPS(&x6_, XLD((R(7)+0x20ull), 16));
    x2_ = XLD((R(1)+0x10ull), 16);
    x5_ = XLD((R(1)+0x20ull), 16);
    x0_ = x2_;
    x_UNPCKLPS(&x0_, XLD((R(2)+0x10ull), 16));
    x4_ = x5_;
    x_UNPCKLPS(&x4_, XLD((R(2)+0x20ull), 16));
    x_UNPCKHPS(&x2_, XLD((R(2)+0x10ull), 16));
    x1_ = XLD((R(2)+0xcull), 4);
    x10_ = XLD((R(0)+0xcull), 4);
    x_UNPCKHPS(&x5_, XLD((R(2)+0x20ull), 16));
    x_UNPCKHPS(&x13_, XLD((R(7)+0x10ull), 16));
    x_UNPCKHPS(&x8_, x0_);
    x_UNPCKLPS(&x11_, x0_);
    x3_ = x8_;
    x0_ = XLD((R(7)+0xcull), 4);
    x_SUBPS(&x3_, XLD((R(5)+0x450ull), 16));
    x_UNPCKLPS(&x10_, x0_);
    x0_ = x6_;
    x_UNPCKHPS(&x0_, x4_);
    x_UNPCKLPS(&x7_, x5_);
    x_UNPCKLPS(&x6_, x4_);
    x4_ = x11_;
    x_SUBPS(&x4_, XLD((R(5)+0x430ull), 16));
    x_UNPCKLPS(&x13_, x2_);
    x2_ = XLD((R(1)+0xcull), 4);
    x_MULPS(&x7_, x14_);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = x13_;
    x_MULPS(&x0_, x15_);
    x_MULPS(&x6_, x12_);
    x_UNPCKLPS(&x10_, x2_);
    x_ADDPS(&x7_, x0_);
    XST((R(5)+0x260ull), x10_, 16);
    x_ADDPS(&x7_, x6_);
    XST((R(5)+0x170ull), x7_, 16);
    x_SUBPS(&x1_, XLD((R(5)+0x470ull), 16));
    x7_ = XLD((R(5)+0x50ull), 16);
    x2_ = x3_;
    x_SUBPS(&x8_, XLD((R(5)+0x440ull), 16));
    x_SUBPS(&x11_, XLD((R(5)+0x420ull), 16));
    x_SUBPS(&x13_, XLD((R(5)+0x460ull), 16));
    x_MULPS(&x2_, x14_);
    x0_ = x15_;
    x_MULPS(&x0_, x1_);
    x5_ = x12_;
    x_MULPS(&x5_, x1_);
    x6_ = x15_;
    x_MULPS(&x6_, x4_);
    x_SUBPS(&x2_, x0_);
    XST((R(5)+0xd0ull), x8_, 16);
    x0_ = x4_;
    x_MULPS(&x0_, x14_);
    x1_ = x2_;
    x_SUBPS(&x5_, x0_);
    x0_ = x12_;
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x6_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x2_);
    x_MAXPS(&x1_, x0_);
    x0_ = x9_;
    x_CMPPS(&x1_, x7_, 1);
    x4_ = x1_;
    x_SUBPS(&x0_, x5_);
    x_ANDPS(&x1_, x9_);
    x_ANDNPS(&x4_, x2_);
    x_ORPS(&x4_, x1_);
    x1_ = x5_;
    x_MAXPS(&x1_, x0_);
    x0_ = x9_;
    x_CMPPS(&x1_, x7_, 1);
    x3_ = x1_;
    x_SUBPS(&x0_, x6_);
    x_ANDPS(&x1_, x9_);
    x_ANDNPS(&x3_, x5_);
    x5_ = XLD((R(5)+0x2c0ull), 16);
    x_ORPS(&x3_, x1_);
    x1_ = x6_;
    x_MULPS(&x5_, x3_);
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x150ull), 16);
    x_CMPPS(&x1_, x7_, 1);
    x7_ = XLD((R(5)+0x2f0ull), 16);
    x2_ = x1_;
    x_ANDPS(&x1_, x9_);
    x_MULPS(&x0_, x4_);
    x_ANDNPS(&x2_, x6_);
    x_MULPS(&x7_, x3_);
    x6_ = XLD((R(5)+0x2d0ull), 16);
    x_ORPS(&x2_, x1_);
    x1_ = XLD((R(5)+0x160ull), 16);
    x_ADDPS(&x5_, x0_);
    x0_ = XLD((R(5)+0x2e0ull), 16);
    x_MULPS(&x1_, x2_);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x6_, x3_);
    x_ADDPS(&x5_, x1_);
    x1_ = XLD((R(5)+0x180ull), 16);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x6_, x0_);
    x0_ = XLD((R(5)+0x300ull), 16);
    x_MULPS(&x0_, x4_);
    XST((R(5)+0x80ull), x5_, 16);
    x_ADDPS(&x6_, x1_);
    x1_ = XLD((R(5)+0x190ull), 16);
    x_ADDPS(&x7_, x0_);
    x_MULPS(&x1_, x2_);
    x0_ = x6_;
    XST((R(5)+0x270ull), x6_, 16);
    x_ADDPS(&x7_, x1_);
    x_MULPS(&x0_, x6_);
    x1_ = x5_;
    x8_ = x7_;
    XST((R(5)+0x70ull), x7_, 16);
    x_MULPS(&x8_, x7_);
    x_ADDPS(&x8_, x0_);
    { uint64_t a_ = LDS8((R(4)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x14_ = x9_;
    x10_ = XLD((R(5)+0x320ull), 16);
    x15_ = x9_;
    x0_ = XLD((R(5)+0x310ull), 16);
    x7_ = XLD((R(5)+0x20ull), 16);
    x_MULPS(&x10_, x3_);
    x3_ = x9_;
    x_MULPS(&x1_, x5_);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x8_, x1_);
    x1_ = XLD((R(5)+0x330ull), 16);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x10_, x0_);
    x_MULPS(&x8_, XLD((R(5)+0x1d0ull), 16));
    x_ADDPS(&x10_, x1_);
    x_ADDPS(&x8_, XLD((R(5)+0x1e0ull), 16));
    x_ADDPS(&x10_, XLD((R(5)+0x110ull), 16));
    if (CC_E(&F)) { goto L_1a28219; }
    goto L_1a280a1;
L_1a280a1:
    x7_ = XLD((R(5)+0x50ull), 16);
    x3_ = x12_;
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x2_ = XLD((R(5)+0xd0ull), 16);
    x_MULPS(&x2_, XLDS((R(4)+0x60ull), 16));
    x4_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x14_ = XLD((R(5)+0x340ull), 16);
    x15_ = XLD((R(5)+0x360ull), 16);
    x_MULPS(&x0_, x13_);
    x_MULPS(&x4_, x11_);
    x_MULPS(&x3_, x13_);
    x_SUBPS(&x2_, x0_);
    x0_ = x11_;
    x_MULPS(&x0_, XLDS((R(4)+0x60ull), 16));
    x1_ = x2_;
    x_SUBPS(&x3_, x0_);
    x0_ = x12_;
    x_MULPS(&x0_, XLD((R(5)+0xd0ull), 16));
    x_SUBPS(&x4_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x2_);
    x_MAXPS(&x1_, x0_);
    x0_ = x9_;
    x_CMPPS(&x1_, x7_, 1);
    x6_ = x1_;
    x_SUBPS(&x0_, x3_);
    x_ANDPS(&x1_, x9_);
    x_ANDNPS(&x6_, x2_);
    x_ORPS(&x6_, x1_);
    x1_ = x3_;
    x_MAXPS(&x1_, x0_);
    x0_ = x9_;
    x_CMPPS(&x1_, x7_, 1);
    x5_ = x1_;
    x_SUBPS(&x0_, x4_);
    x_ANDPS(&x1_, x9_);
    x_ANDNPS(&x5_, x3_);
    x_ORPS(&x5_, x1_);
    x1_ = x4_;
    x_MULPS(&x14_, x5_);
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x350ull), 16);
    x_CMPPS(&x1_, x7_, 1);
    x7_ = XLD((R(5)+0xa0ull), 16);
    x3_ = x1_;
    x_ANDPS(&x1_, x9_);
    x_MULPS(&x0_, x6_);
    x_ANDNPS(&x3_, x4_);
    x_MULPS(&x15_, x5_);
    x4_ = XLD((R(5)+0x380ull), 16);
    x_ORPS(&x3_, x1_);
    x1_ = XLD((R(5)+0x1a0ull), 16);
    x_ADDPS(&x14_, x0_);
    x0_ = XLD((R(5)+0x370ull), 16);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x0_, x6_);
    x_MULPS(&x4_, x5_);
    x_ADDPS(&x14_, x1_);
    x_MULPS(&x7_, x5_);
    x1_ = XLD((R(5)+0x1b0ull), 16);
    x_ADDPS(&x15_, x0_);
    x0_ = XLD((R(5)+0xe0ull), 16);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x15_, x1_);
    x1_ = XLD((R(5)+0x1c0ull), 16);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x4_, x0_);
    x0_ = x15_;
    x_MULPS(&x0_, x15_);
    x_ADDPS(&x4_, x1_);
    x1_ = x14_;
    x_MULPS(&x1_, x14_);
    x2_ = x4_;
    XST((R(5)+0x280ull), x4_, 16);
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x2_, XLD((R(5)+0x200ull), 16));
    x_ADDPS(&x2_, XLD((R(5)+0x100ull), 16));
    x_ADDPS(&x8_, x2_);
    x0_ = XLD((R(5)+0x90ull), 16);
    x1_ = XLD((R(5)+0xb0ull), 16);
    x_MULPS(&x0_, x6_);
    x6_ = XLD((R(5)+0x270ull), 16);
    x_MULPS(&x1_, x3_);
    x3_ = x4_;
    x_ADDPS(&x7_, x0_);
    x_ADDPS(&x7_, x1_);
    goto L_1a2827d;
L_1a28219:
    { uint64_t a_ = LD8((R(5)+0x7b0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a28281; }
    goto L_1a28222;
L_1a28222:
    x2_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x1_ = x12_;
    x7_ = XLD((R(5)+0xd0ull), 16);
    x0_ = x2_;
    x_MULPS(&x7_, XLDS((R(4)+0x60ull), 16));
    x_MULPS(&x0_, x13_);
    x_MULPS(&x1_, x13_);
    x_MULPS(&x2_, x11_);
    x_SUBPS(&x7_, x0_);
    x0_ = x11_;
    x_MULPS(&x0_, XLDS((R(4)+0x60ull), 16));
    x_MULPS(&x7_, XLD((R(5)+0x90ull), 16));
    x_SUBPS(&x1_, x0_);
    x0_ = x12_;
    x_MULPS(&x0_, XLD((R(5)+0xd0ull), 16));
    x_MULPS(&x1_, XLD((R(5)+0xa0ull), 16));
    x_SUBPS(&x2_, x0_);
    x_ADDPS(&x7_, x1_);
    x_MULPS(&x2_, XLD((R(5)+0xb0ull), 16));
    x_ADDPS(&x7_, x2_);
    goto L_1a2827d;
L_1a2827d:
    x_ADDPS(&x7_, XLD((R(5)+0x20ull), 16));
    goto L_1a28281;
L_1a28281:
    { uint64_t a_ = LD8((R(5)+0x7d0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x4_ = x10_;
    R(2) = LD64((R(5)+0xfffffffffffffff0ull));
    x_SUBPS(&x4_, x7_);
    x5_ = XLD((R(5)+0x260ull), 16);
    x0_ = x9_;
    x_SUBPS(&x5_, XLD((R(5)+0x670ull), 16));
    R(7) = LD64((R(5)+0x7a8ull));
    x2_ = x9_;
    XST((R(2)+0x30ull), x14_, 16);
    x_SUBPS(&x0_, x4_);
    XST((R(2)+0x40ull), x15_, 16);
    XST((R(2)+0x50ull), x3_, 16);
    x1_ = x4_;
    x_CMPPS(&x1_, XLD((R(5)+0x4c0ull), 16), 1);
    x_ANDPS(&x1_, XLD((R(5)+0x250ull), 16));
    x3_ = XLD((R(5)+0x4b0ull), 16);
    x_MULPS(&x3_, x5_);
    x_CMPPS(&x2_, x8_, 1);
    x_CMPPS(&x3_, x0_, 1);
    x0_ = XLD((R(5)+0x80ull), 16);
    x_ANDPS(&x3_, x1_);
    x1_ = XLD((R(5)+0x70ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLD((R(5)+0x60ull), 16);
    x_DIVPS(&x0_, x8_);
    XST((R(2)+0x10ull), x6_, 16);
    XST((R(2)+0x20ull), x1_, 16);
    x_ANDPS(&x0_, x2_);
    x1_ = XLD((R(5)+0x230ull), 16);
    x_ANDNPS(&x2_, x9_);
    x_MULPS(&x1_, x4_);
    x_ORPS(&x0_, x2_);
    XST((R(2)+0x70ull), x0_, 16);
    x0_ = XLD((R(5)+0xc0ull), 16);
    x_ANDPS(&x1_, x3_);
    x_ANDNPS(&x3_, x9_);
    x_MULPS(&x7_, x0_);
    x_ORPS(&x1_, x3_);
    x0_ = XLD((R(5)+0xf0ull), 16);
    x_ADDPS(&x1_, x7_);
    x_MULPS(&x10_, x0_);
    x0_ = XLD((R(5)+0x390ull), 16);
    x_SUBPS(&x1_, x10_);
    x_ADDPS(&x1_, XLD((R(5)+0x170ull), 16));
    XST((R(2)+0x80ull), x1_, 16);
    XST((R(2)+0x60ull), x5_, 16);
    XST((R(2)+0x90ull), x0_, 16);
    if (CC_E(&F)) { goto L_1a283eb; }
    goto L_1a2836b;
L_1a2836b:
    R(2) = LD64((R(5)+0x7e0ull));
    x0_ = XLD((R(2)+0x1cull), 4);
    R(2) = LDS64((R(4)+0x48ull));
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLD((R(1)+0x1cull), 4);
    R(1) = (uint32_t)(LD32((R(5)+0x7c0ull)));
    x1_ = XLD((R(2)+0x1cull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x48ull), x1_, 4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = XLD((R(0)+0x1cull), 4);
    R(0) = LDS64((R(4)+0x30ull));
    XST((R(5)+0x7e0ull), x1_, 4);
    x1_ = XLDS((R(4)+0x48ull), 4);
    XST((R(5)+0x7c8ull), x0_, 4);
    x0_ = XLD((R(5)+0x7e0ull), 4);
    x2_ = XLD((R(5)+0x7c8ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    memcpy(&x2_, &x0_, 4);
    x_SHUFPS(&x1_, x1_, 0);
    x0_ = XLDS((R(4)+0x40ull), 4);
    memcpy(&x1_, &x0_, 4);
    x_SHUFPS(&x2_, x1_, 36);
    XST((R(0)+R(1)*8), x2_, 16);
    goto L_1a283eb;
L_1a283eb:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a2845d; }
    goto L_1a283f0;
L_1a283f0:
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(11));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a28430; }
    goto L_1a28409;
L_1a28409:
    goto L_1a28410;
L_1a28410:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD8((R(2)+R(7)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a28430; }
    goto L_1a28420;
L_1a28420:
    R(1) = (uint32_t)(LD16((R(2)+R(7)+0x2ull)));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a2842eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a28410; }
    goto L_1a28430;
L_1a28430:
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a28452; }
    goto L_1a2843b;
L_1a2843b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD8((R(1)+R(7)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a28452; }
    goto L_1a2844b;
L_1a2844b:
    R(1) = (uint32_t)(0x1ull);
    goto L_1a28454;
L_1a28452:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a28454;
L_1a28454:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1a2845d;
L_1a2845d:
    R(2) = (uint32_t)(LD32((R(5)+0x7b8ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a284e5; }
    goto L_1a28468;
L_1a28468:
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(10));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a284b6; }
    goto L_1a28481;
L_1a28481:
    goto L_1a28490;
L_1a28490:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD8((R(2)+R(7)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a284b0; }
    goto L_1a284a0;
L_1a284a0:
    R(1) = (uint32_t)(LD16((R(2)+R(7)+0x2ull)));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a284aeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a28490; }
    goto L_1a284b0;
L_1a284b0:
    R(2) = (uint32_t)(LD32((R(5)+0x7b8ull)));
    goto L_1a284b6;
L_1a284b6:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a284d8; }
    goto L_1a284c1;
L_1a284c1:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD8((R(1)+R(7)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a284d8; }
    goto L_1a284d1;
L_1a284d1:
    R(1) = (uint32_t)(0x1ull);
    goto L_1a284da;
L_1a284d8:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a284da;
L_1a284da:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1a284e5;
L_1a284e5:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a28566; }
    goto L_1a284ea;
L_1a284ea:
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(9));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a28536; }
    goto L_1a28501;
L_1a28501:
    goto L_1a28510;
L_1a28510:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD8((R(2)+R(7)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a28530; }
    goto L_1a28520;
L_1a28520:
    R(1) = (uint32_t)(LD16((R(2)+R(7)+0x2ull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a2852eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a28510; }
    goto L_1a28530;
L_1a28530:
    R(2) = (uint32_t)(LD32((R(5)+0x7b8ull)));
    goto L_1a28536;
L_1a28536:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a28558; }
    goto L_1a28541;
L_1a28541:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD8((R(1)+R(7)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a28558; }
    goto L_1a28551;
L_1a28551:
    R(1) = (uint32_t)(0x1ull);
    goto L_1a2855a;
L_1a28558:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a2855a;
L_1a2855a:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1a28566;
L_1a28566:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a285d5; }
    goto L_1a2856b;
L_1a2856b:
    ST32((R(5)+0xffffffffffffff8cull), (uint64_t)(uint32_t)R(8));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a285a6; }
    goto L_1a2857f;
L_1a2857f:
    goto L_1a28580;
L_1a28580:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD8((R(2)+R(7)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a285a0; }
    goto L_1a28590;
L_1a28590:
    R(1) = (uint32_t)(LD16((R(2)+R(7)+0x2ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a2859eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a28580; }
    goto L_1a285a0;
L_1a285a0:
    R(2) = (uint32_t)(LD32((R(5)+0x7b8ull)));
    goto L_1a285a6;
L_1a285a6:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a285c7; }
    goto L_1a285b0;
L_1a285b0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD8((R(1)+R(7)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a285c7; }
    goto L_1a285c0;
L_1a285c0:
    R(1) = (uint32_t)(0x1ull);
    goto L_1a285c9;
L_1a285c7:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a285c9;
L_1a285c9:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1a285d5;
L_1a285d5:
    x14_ = XLDS((R(4)+0x60ull), 16);
    x15_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a285e3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a27d62; }
    goto L_1a285e9;
L_1a285e9:
    x8_ = XLD((R(5)+0x3a0ull), 16);
    x11_ = XLD((R(5)+0x100ull), 16);
    x7_ = XLDS(0x1f6da9cull, 4);
    x10_ = XLD((R(5)+0x2b0ull), 16);
    R(2) = (uint32_t)(LD32((R(5)+0x7e8ull)));
    goto L_1a2860f;
L_1a2860f:
    { uint64_t a_ = LD8((R(5)+0x7d0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2861c; }
    goto L_1a28618;
L_1a28618:
    { uint64_t a_ = R(13), b_ = LD64((R(5)+0x40ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    goto L_1a2861c;
L_1a2861c:
    R(10) = (uint32_t)(LD32((R(5)+0x7f0ull)));
    R(8) = (uint32_t)(LDS32((R(4)+0x58ull)));
    R(9) = (uint32_t)(LD32((R(5)+0x7d8ull)));
    R(1) = (uint32_t)(LDS32((R(4)+0x5cull)));
    R(3) = LD64((R(5)+0xffffffffffffffa8ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(10), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0xb00ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0xb00ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0xb00ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)), R(8));
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0x40ull), R(9));
    ST64((R(5)+0xfffffffffffffff8ull), R(0));
    R(8) = (uint32_t)(LD16((R(8)+0x2ull)));
    { uint64_t a_ = R(1), b_ = 0xb00ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(9) = (uint32_t)(LD16((R(9)+0x2ull)));
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(10) = (uint32_t)(LD16((R(0)+0x2ull)));
    ST32((R(5)+0x7c0ull), (uint64_t)(uint32_t)R(8));
    ST32((R(5)+0x7e0ull), (uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(10));
    ST64((R(5)+0xfffffffffffffff0ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LDS32((R(4)+0x54ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a286b3; }
    goto L_1a286a6;
L_1a286a6:
    { uint64_t a_ = LD8((R(3)+0x30ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a286b3; }
    goto L_1a286ac;
L_1a286ac:
    R(11) = (uint32_t)(LD16((R(1)+0x2ull)));
    goto L_1a286b6;
L_1a286b3:
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a286b6;
L_1a286b6:
    R(6) = LD64((R(5)+0xffffffffffffffe0ull));
    ST32((R(5)+0x7b8ull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(5)+0xffffffffffffff90ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a286cc; }
    goto L_1a286c6;
L_1a286c6:
    { uint64_t a_ = LD8((R(6)+0x30ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a286d6; }
    goto L_1a286cc;
L_1a286cc:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(5)+0x7c0ull), (uint64_t)(uint32_t)R(8));
    goto L_1a286d6;
L_1a286d6:
    R(14) = LD64((R(5)+0xffffffffffffffb0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(5)+0xffffffffffffff94ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a286e6; }
    goto L_1a286df;
L_1a286df:
    { uint64_t a_ = LD8((R(14)+0x30ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a286f0; }
    goto L_1a286e6;
L_1a286e6:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(5)+0x7e0ull), (uint64_t)(uint32_t)R(9));
    goto L_1a286f0;
L_1a286f0:
    R(12) = LD64((R(5)+0xffffffffffffffd0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LDS32((R(4)+0x50ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a28702; }
    goto L_1a286fa;
L_1a286fa:
    { uint64_t a_ = LD8((R(12)+0x30ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2870a; }
    goto L_1a28702;
L_1a28702:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(10));
    goto L_1a2870a;
L_1a2870a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(11));
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(15) = (uint32_t)R(15); }
    { uint64_t a_ = LD8((R(3)+0x30ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(15));
    if (CC_E(&F)) { goto L_1a28745; }
    goto L_1a28732;
L_1a28732:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a28745; }
    goto L_1a28738;
L_1a28738:
    x0_ = XLDS(0x1f6db88ull, 4);
    x4_ = x7_;
    goto L_1a28750;
L_1a28745:
    x0_ = XLDS(0x1f6db88ull, 4);
    x4_ = x0_;
    goto L_1a28750;
L_1a28750:
    { uint64_t a_ = LD8((R(6)+0x30ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a28761; }
    goto L_1a28756;
L_1a28756:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a28761; }
    goto L_1a2875c;
L_1a2875c:
    x3_ = x7_;
    goto L_1a28764;
L_1a28761:
    x3_ = x0_;
    goto L_1a28764;
L_1a28764:
    { uint64_t a_ = LD8((R(14)+0x30ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a28776; }
    goto L_1a2876b;
L_1a2876b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a28776; }
    goto L_1a28771;
L_1a28771:
    x2_ = x7_;
    goto L_1a28779;
L_1a28776:
    x2_ = x0_;
    goto L_1a28779;
L_1a28779:
    { uint64_t a_ = LD8((R(12)+0x30ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2878c; }
    goto L_1a28781;
L_1a28781:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a2878c; }
    goto L_1a28787;
L_1a28787:
    x1_ = x7_;
    goto L_1a2878f;
L_1a2878c:
    x1_ = x0_;
    goto L_1a2878f;
L_1a2878f:
    x0_ = x4_;
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(15));
    x_MULSS(&x0_, XLD((R(3)+0x2cull), 4));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    x_MULSS(&x4_, XLD((R(3)+0x38ull), 4));
    XST((R(5)+0x220ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(6)+0x2cull), 4));
    x_MULSS(&x3_, XLD((R(6)+0x38ull), 4));
    XST((R(5)+0x224ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(14)+0x2cull), 4));
    x_MULSS(&x2_, XLD((R(14)+0x38ull), 4));
    R(14) = LD64((R(5)+0x38ull));
    XST((R(5)+0x228ull), x0_, 4);
    x0_ = x1_;
    x_MULSS(&x0_, XLD((R(12)+0x2cull), 4));
    x_MULSS(&x1_, XLD((R(12)+0x38ull), 4));
    ST8((R(14)+0x2ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(11));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    XST((R(5)+0x210ull), x4_, 4);
    ST8((R(14)+0xcull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    XST((R(5)+0x214ull), x3_, 4);
    ST8((R(14)+0xdull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(9));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    XST((R(5)+0x218ull), x2_, 4);
    ST8((R(14)+0xeull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(10));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    XST((R(5)+0x22cull), x0_, 4);
    ST8((R(14)+0xfull), (uint64_t)(uint8_t)R(0));
    ST8((R(14)), 0x7ull);
    XST((R(5)+0x21cull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a29e63; }
    goto L_1a2884c;
L_1a2884c:
    x3_ = XLD((R(5)+0x4e0ull), 16);
    x0_ = x9_;
    x5_ = XLD((R(5)+0x4f0ull), 16);
    x_SUBPS(&x0_, x12_);
    x6_ = XLD((R(5)+0x500ull), 16);
    x7_ = x12_;
    x4_ = XLD((R(5)+0x510ull), 16);
    ST32((R(5)+0x7c8ull), 0x3f800000ull);
    x_MAXPS(&x7_, x0_);
    x0_ = x12_;
    x_CMPPS(&x7_, XLD((R(5)+0x4d0ull), 16), 1);
    x_MULPS(&x0_, x8_);
    x_SUBPS(&x3_, x0_);
    x0_ = x15_;
    x_MULPS(&x0_, x8_);
    x_MULPS(&x8_, x14_);
    x1_ = x3_;
    x_SUBPS(&x5_, x0_);
    x_MULPS(&x1_, x3_);
    x_SUBPS(&x6_, x8_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x2_ = x6_;
    x_MULPS(&x2_, x6_);
    x_ADDPS(&x2_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x15_);
    x_ADDPS(&x2_, x1_);
    x1_ = x7_;
    x_ANDPS(&x1_, x9_);
    x_CMPPS(&x4_, x2_, 1);
    x2_ = x7_;
    x15_ = x4_;
    x_ANDNPS(&x2_, x0_);
    x13_ = x4_;
    x_ORPS(&x2_, x1_);
    x0_ = x4_;
    x_ANDPS(&x0_, x3_);
    x_ANDNPS(&x15_, x2_);
    x3_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_ORPS(&x15_, x0_);
    x0_ = x7_;
    x1_ = x9_;
    x_SUBPS(&x1_, x14_);
    x_ANDNPS(&x0_, x12_);
    x14_ = x4_;
    x_ANDPS(&x1_, x7_);
    x_ORPS(&x1_, x0_);
    x0_ = x4_;
    x_ANDNPS(&x14_, x1_);
    x_ANDPS(&x0_, x5_);
    x_ORPS(&x14_, x0_);
    x_ANDPS(&x4_, x6_);
    x2_ = x14_;
    x0_ = x3_;
    x_ANDPS(&x0_, x7_);
    x_MULPS(&x2_, x14_);
    x_ANDNPS(&x7_, x9_);
    x_ORPS(&x0_, x7_);
    x_ANDNPS(&x13_, x0_);
    x0_ = x15_;
    x_MULPS(&x0_, x15_);
    x_ORPS(&x13_, x4_);
    x1_ = x13_;
    x_MULPS(&x1_, x13_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x1_ = XLD((R(5)+0x7c8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SQRTPS(&x0_, x2_);
    x_DIVPS(&x1_, x0_);
    x_MULPS(&x14_, x1_);
    x_MULPS(&x15_, x1_);
    x_MULPS(&x13_, x1_);
    x1_ = x3_;
    x0_ = x14_;
    x_MULPS(&x0_, XLDS((R(4)+0x60ull), 16));
    x8_ = x15_;
    x_MULPS(&x1_, x13_);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    R(12) = LD64((R(5)+0x7a0ull));
    x0_ = x12_;
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffa4ull)));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULPS(&x8_, XLDS((R(4)+0x60ull), 16));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(6));
    ST32((R(5)+0x7c8ull), (uint64_t)(uint32_t)R(6));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    x_MULPS(&x0_, x13_);
    x_MULPS(&x3_, x15_);
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffa0ull)));
    { uint64_t a_ = R(9), b_ = LD64((R(12)+0xb0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x_SUBPS(&x8_, x0_);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    x_MULPS(&x12_, x14_);
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff9cull)));
    { uint64_t a_ = R(8), b_ = LD64((R(12)+0x1a0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x_SUBPS(&x12_, x3_);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff98ull)));
    { uint64_t a_ = R(2), b_ = LD64((R(12)+0x290ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(1), b_ = LD64((R(12)+0x380ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(14)+0xe0ull), x9_, 16);
    ST64((R(14)+0xf0ull), R(9));
    ST64((R(14)+0xf8ull), R(8));
    ST64((R(14)+0x100ull), R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(14)+0x108ull), R(1));
    R(1) = R(13);
    R(8) = (uint32_t)(LD8((R(14)+0x2ull)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(13), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x1a28a38ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a29e37; }
    goto L_1a28a41;
L_1a28a41:
    x4_ = XLD((R(5)+0x2a0ull), 16);
    STS32((R(4)+0x30ull), 0xbf000000ull);
    x6_ = x4_;
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x6_, x4_, 255);
    STS32((R(4)+0x20ull), 0x40000000ull);
    x7_ = x6_;
    STS32((R(4)+0x30ull), 0xbf000000ull);
    x_MULPS(&x7_, x6_);
    XST((R(5)+0x680ull), x6_, 16);
    x_ADDPS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x3a0ull), x0_, 16);
    x0_ = XLD((R(5)+0x480ull), 16);
    x_SHUFPS(&x0_, x0_, 255);
    x1_ = x0_;
    XST((R(5)+0x390ull), x0_, 16);
    x_MULPS(&x1_, x0_);
    STS32((R(4)+0x20ull), 0x40000000ull);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    STS32((R(4)+0x30ull), 0xbf000000ull);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x690ull), x7_, 16);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x530ull), x0_, 16);
    x0_ = XLD((R(5)+0x490ull), 16);
    x_SHUFPS(&x0_, x0_, 255);
    XST((R(5)+0x540ull), x0_, 16);
    XST((R(5)+0x520ull), x1_, 16);
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    STS32((R(4)+0x20ull), 0x40000000ull);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    STS32((R(4)+0x30ull), 0xbf000000ull);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x560ull), x0_, 16);
    x0_ = XLD((R(5)+0x4a0ull), 16);
    x_SHUFPS(&x0_, x0_, 255);
    XST((R(5)+0x570ull), x0_, 16);
    XST((R(5)+0x550ull), x1_, 16);
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    STS32((R(4)+0x20ull), 0x40000000ull);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    STS32((R(4)+0x30ull), 0xbf000000ull);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x590ull), x0_, 16);
    x0_ = XLD((R(5)+0x3d0ull), 16);
    x_SHUFPS(&x0_, x0_, 255);
    XST((R(5)+0x5a0ull), x0_, 16);
    XST((R(5)+0x580ull), x1_, 16);
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    STS32((R(4)+0x20ull), 0x40000000ull);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    STS32((R(4)+0x30ull), 0xbf000000ull);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x5c0ull), x0_, 16);
    x0_ = XLD((R(5)+0x3e0ull), 16);
    x_SHUFPS(&x0_, x0_, 255);
    XST((R(5)+0x5b0ull), x1_, 16);
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    STS32((R(4)+0x20ull), 0x40000000ull);
    XST((R(5)+0x5d0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x5_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x5f0ull), x0_, 16);
    x0_ = XLD((R(5)+0x3f0ull), 16);
    x_SHUFPS(&x0_, x0_, 255);
    XST((R(5)+0x600ull), x0_, 16);
    XST((R(5)+0x5e0ull), x1_, 16);
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    STS32((R(4)+0x30ull), 0xbf000000ull);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    STS32((R(4)+0x20ull), 0x40000000ull);
    x_ADDPS(&x1_, x0_);
    STS32((R(4)+0x30ull), 0xbf000000ull);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x620ull), x0_, 16);
    x0_ = XLD((R(5)+0x400ull), 16);
    x_SHUFPS(&x0_, x0_, 255);
    XST((R(5)+0x630ull), x0_, 16);
    XST((R(5)+0x610ull), x1_, 16);
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    STS32((R(4)+0x20ull), 0x40000000ull);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x650ull), x0_, 16);
    XST((R(5)+0x640ull), x1_, 16);
    goto L_1a28cb0;
L_1a28cb0:
    R(1) = (uint32_t)(LD32((R(5)+0x7c8ull)));
    R(14) = (R(13)+0xd0ull);
    R(2) = (uint32_t)(LDS32((R(4)+0x54ull)));
    R(15) = R(13);
    R(8) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { uint64_t a_ = R(13), b_ = 0x1a0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(5)+0x7b8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LD32((R(5)+0x7c0ull)));
    R(9) = (uint32_t)(LD32((R(5)+0x7e0ull)));
    if (CC_B(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(6));
    }
    else { R(3) = (uint32_t)R(3); }
    R(10) = (uint32_t)(LDS32((R(4)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(3));
    if (CC_B(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST32((R(5)+0x7c8ull), (uint64_t)(uint32_t)R(1));
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(2));
    if (CC_B(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    }
    else { R(8) = (uint32_t)R(8); }
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(5)+0x7b8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a28d4b; }
    goto L_1a28d30;
L_1a28d30:
    x1_ = XLDS(0x1f704f0ull, 16);
    x0_ = x1_;
    x_ANDPS(&x1_, x10_);
    x_ANDNPS(&x0_, x9_);
    x10_ = x0_;
    x_ORPS(&x10_, x1_);
    goto L_1a28d4b;
L_1a28d4b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a28d6a; }
    goto L_1a28d4f;
L_1a28d4f:
    x1_ = XLDS(0x1f704e0ull, 16);
    x0_ = x1_;
    x_ANDPS(&x1_, x10_);
    x_ANDNPS(&x0_, x9_);
    x10_ = x0_;
    x_ORPS(&x10_, x1_);
    goto L_1a28d6a;
L_1a28d6a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a28d8a; }
    goto L_1a28d6f;
L_1a28d6f:
    x1_ = XLDS(0x1f70480ull, 16);
    x0_ = x1_;
    x_ANDPS(&x1_, x10_);
    x_ANDNPS(&x0_, x9_);
    x10_ = x0_;
    x_ORPS(&x10_, x1_);
    goto L_1a28d8a;
L_1a28d8a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a28daa; }
    goto L_1a28d8f;
L_1a28d8f:
    x1_ = XLDS(0x1f6e9e0ull, 16);
    x0_ = x1_;
    x_ANDPS(&x1_, x10_);
    x_ANDNPS(&x0_, x9_);
    x10_ = x0_;
    x_ORPS(&x10_, x1_);
    goto L_1a28daa;
L_1a28daa:
    R(7) = LD64((R(5)+0xfffffffffffffff0ull));
    R(0) = (R(3)+R(3)*2);
    R(12) = LD64((R(5)));
    x_XORPS(&x1_, x1_);
    x_MULPS(&x8_, x10_);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (R(1)+R(1)*2);
    x0_ = XLD((R(7)+R(0)*4+0x30ull), 4);
    x2_ = XLD((R(7)+R(0)*4+0x2cull), 4);
    x3_ = XLD((R(7)+R(0)*4+0x28ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(5)+0xffffffffffffffd0ull), x8_, 16);
    x8_ = XLDS(0x1d39a00ull, 16);
    x_ANDPS(&x4_, x8_);
    x_MULPS(&x14_, x10_);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (R(2)+R(2)*2);
    x0_ = x4_;
    x_MULPS(&x13_, x10_);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(8) = (R(8)+R(8)*2);
    x_MULPS(&x0_, x3_);
    x11_ = x4_;
    x_SHUFPS(&x11_, x4_, 201);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 210);
    x_MULPS(&x5_, x10_);
    x2_ = x0_;
    x_MULPS(&x15_, x10_);
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0xffffffffffffffb0ull), x14_, 16);
    x0_ = x3_;
    XST((R(5)+0x20ull), x13_, 16);
    x_SHUFPS(&x0_, x3_, 210);
    x_MULPS(&x11_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x3_, x7_);
    x2_ = XLD((R(12)+R(1)*4+0x2cull), 4);
    x_SUBPS(&x11_, x1_);
    x_XORPS(&x1_, x1_);
    XST((R(5)+0xffffffffffffffc0ull), x5_, 16);
    x_UNPCKLPS(&x2_, x1_);
    x_MULPS(&x0_, x4_);
    x4_ = XLD((R(5)+0x480ull), 16);
    x_ANDPS(&x4_, x8_);
    x_MULPS(&x11_, x6_);
    x_MULPS(&x12_, x10_);
    x_ADDPS(&x11_, x3_);
    x3_ = XLD((R(12)+R(1)*4+0x28ull), 4);
    x_ADDPS(&x11_, x0_);
    x0_ = XLD((R(12)+R(1)*4+0x30ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x0_ = x3_;
    x1_ = x3_;
    x_MULPS(&x0_, x4_);
    x7_ = x3_;
    x_MULPS(&x11_, XLD((R(5)+0x3a0ull), 16));
    x_SHUFPS(&x7_, x3_, 210);
    x2_ = x0_;
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x3_, XLD((R(5)+0x520ull), 16));
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x_MULPS(&x7_, x0_);
    x_SUBPS(&x7_, x1_);
    x_MULPS(&x7_, XLD((R(5)+0x390ull), 16));
    x_ADDPS(&x7_, x3_);
    R(12) = LD64((R(5)+0x40ull));
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_XORPS(&x1_, x1_);
    x_ADDPS(&x0_, x2_);
    R(7) = LD64((R(5)+0xfffffffffffffff8ull));
    x2_ = XLD((R(12)+R(2)*4+0x2cull), 4);
    x3_ = XLD((R(12)+R(2)*4+0x28ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_MULPS(&x0_, x4_);
    x4_ = XLD((R(5)+0x490ull), 16);
    x_ANDPS(&x4_, x8_);
    x_ADDPS(&x7_, x0_);
    x0_ = XLD((R(12)+R(2)*4+0x30ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x0_ = x3_;
    x1_ = x3_;
    x_MULPS(&x0_, x4_);
    x6_ = x3_;
    x_MULPS(&x7_, XLD((R(5)+0x530ull), 16));
    x_SHUFPS(&x1_, x3_, 201);
    x2_ = x0_;
    x_SHUFPS(&x6_, x3_, 210);
    x_MULPS(&x3_, XLD((R(5)+0x550ull), 16));
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x_MULPS(&x6_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x2_ = XLD((R(7)+R(8)*4+0x2cull), 4);
    x_SUBPS(&x6_, x1_);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x6_, XLD((R(5)+0x540ull), 16));
    x4_ = XLD((R(5)+0x4a0ull), 16);
    x_ANDPS(&x4_, x8_);
    x5_ = x4_;
    x1_ = x4_;
    x_ADDPS(&x6_, x3_);
    x_SHUFPS(&x5_, x4_, 201);
    x3_ = XLD((R(7)+R(8)*4+0x28ull), 4);
    x_SHUFPS(&x1_, x4_, 210);
    x_ADDPS(&x6_, x0_);
    x0_ = XLD((R(7)+R(8)*4+0x30ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x4_);
    x_MULPS(&x6_, XLD((R(5)+0x560ull), 16));
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 210);
    x_MULPS(&x5_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 201);
    x_MULPS(&x3_, XLD((R(5)+0x580ull), 16));
    x_MULPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_SUBPS(&x5_, x1_);
    x1_ = x11_;
    x_UNPCKLPS(&x1_, x6_);
    x_UNPCKHPS(&x11_, x6_);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x5_, XLD((R(5)+0x570ull), 16));
    x_ADDPS(&x5_, x3_);
    x_ADDPS(&x5_, x0_);
    x0_ = x7_;
    x_MULPS(&x5_, XLD((R(5)+0x590ull), 16));
    x_UNPCKLPS(&x0_, x5_);
    R(7) = LD64((R(5)+0xfffffffffffffff0ull));
    x2_ = x1_;
    x_UNPCKHPS(&x2_, x0_);
    x_UNPCKLPS(&x1_, x0_);
    x4_ = XLD((R(5)+0x3d0ull), 16);
    x0_ = XLD((R(7)+R(0)*4+0x48ull), 4);
    x_ANDPS(&x4_, x8_);
    x3_ = XLD((R(7)+R(0)*4+0x40ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    XST((R(5)+0xd0ull), x2_, 16);
    x2_ = XLD((R(7)+R(0)*4+0x44ull), 4);
    R(0) = LD64((R(5)));
    XST((R(5)+0x80ull), x1_, 16);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = x4_;
    x_UNPCKLPS(&x3_, x2_);
    x_UNPCKHPS(&x7_, x5_);
    x0_ = x3_;
    x_MULPS(&x0_, x4_);
    x_UNPCKLPS(&x11_, x7_);
    XST((R(5)+0x70ull), x11_, 16);
    x11_ = x4_;
    x_SHUFPS(&x11_, x4_, 201);
    x2_ = x0_;
    x_SHUFPS(&x1_, x4_, 210);
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 210);
    x_MULPS(&x11_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 201);
    x_MULPS(&x3_, XLD((R(5)+0x5b0ull), 16));
    x_MULPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x2_ = XLD((R(0)+R(1)*4+0x44ull), 4);
    x_SUBPS(&x11_, x1_);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x11_, XLD((R(5)+0x5a0ull), 16));
    x4_ = XLD((R(5)+0x3e0ull), 16);
    x_ANDPS(&x4_, x8_);
    x_ADDPS(&x11_, x3_);
    x3_ = XLD((R(0)+R(1)*4+0x40ull), 4);
    x_ADDPS(&x11_, x0_);
    x0_ = XLD((R(0)+R(1)*4+0x48ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x0_ = x3_;
    x1_ = x3_;
    x_MULPS(&x0_, x4_);
    x7_ = x3_;
    x_MULPS(&x11_, XLD((R(5)+0x5c0ull), 16));
    x_SHUFPS(&x7_, x3_, 210);
    x2_ = x0_;
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x3_, XLD((R(5)+0x5e0ull), 16));
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x_MULPS(&x7_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x2_ = XLD((R(12)+R(2)*4+0x44ull), 4);
    x_SUBPS(&x7_, x1_);
    x_XORPS(&x1_, x1_);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x7_, XLD((R(5)+0x5d0ull), 16));
    x_ADDPS(&x7_, x3_);
    x_ADDPS(&x7_, x0_);
    x0_ = XLD((R(12)+R(2)*4+0x48ull), 4);
    x_MULPS(&x7_, XLD((R(5)+0x5f0ull), 16));
    R(0) = LD64((R(5)+0xfffffffffffffff8ull));
    x3_ = XLD((R(12)+R(2)*4+0x40ull), 4);
    x4_ = XLD((R(5)+0x3f0ull), 16);
    x_UNPCKLPS(&x3_, x0_);
    x_ANDPS(&x4_, x8_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x0_ = x3_;
    x1_ = x3_;
    x_MULPS(&x0_, x4_);
    x6_ = x3_;
    x_SHUFPS(&x1_, x3_, 201);
    x_SHUFPS(&x6_, x3_, 210);
    x_MULPS(&x3_, XLD((R(5)+0x610ull), 16));
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x_MULPS(&x6_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x2_ = XLD((R(0)+R(8)*4+0x44ull), 4);
    x_SUBPS(&x6_, x1_);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x6_, XLD((R(5)+0x600ull), 16));
    x4_ = XLD((R(5)+0x400ull), 16);
    x_ANDPS(&x4_, x8_);
    x8_ = x11_;
    x5_ = x4_;
    x1_ = x4_;
    x_SHUFPS(&x5_, x4_, 201);
    x_ADDPS(&x6_, x3_);
    x3_ = XLD((R(0)+R(8)*4+0x40ull), 4);
    x_SHUFPS(&x1_, x4_, 210);
    x_ADDPS(&x6_, x0_);
    x0_ = XLD((R(0)+R(8)*4+0x48ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = x4_;
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x6_, XLD((R(5)+0x620ull), 16));
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x_UNPCKLPS(&x8_, x6_);
    x0_ = x3_;
    x_UNPCKHPS(&x11_, x6_);
    x_SHUFPS(&x0_, x3_, 210);
    x_MULPS(&x5_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 201);
    x_MULPS(&x3_, XLD((R(5)+0x640ull), 16));
    x_MULPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x2_ = XLD((R(5)+0x430ull), 16);
    x_SUBPS(&x5_, x1_);
    x1_ = x8_;
    x_MULPS(&x0_, x4_);
    x_MULPS(&x5_, XLD((R(5)+0x630ull), 16));
    x_ADDPS(&x5_, x3_);
    x_ADDPS(&x5_, x0_);
    x0_ = x7_;
    x_MULPS(&x5_, XLD((R(5)+0x650ull), 16));
    x_UNPCKLPS(&x0_, x5_);
    x_UNPCKHPS(&x1_, x0_);
    x_UNPCKLPS(&x8_, x0_);
    x0_ = XLD((R(5)+0x420ull), 16);
    x_UNPCKHPS(&x7_, x5_);
    x_ADDPS(&x0_, x8_);
    x5_ = XLD((R(5)+0x80ull), 16);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
    x_UNPCKLPS(&x11_, x7_);
    R(7) = LD64((R(5)+0x7a8ull));
    x_ADDPS(&x2_, x5_);
    R(1) = (uint32_t)(LDS32((R(4)+0x5cull)));
    R(2) = (uint32_t)(LD32((R(5)+0x7d8ull)));
    R(8) = (uint32_t)(LD32((R(5)+0x7f0ull)));
    x4_ = XLD((R(5)+0x70ull), 16);
    R(12) = LD64((R(5)+0x7a0ull));
    x_SUBPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x440ull), 16);
    R(0) = (R(3)+R(1)*2);
    R(3) = (uint32_t)(LD16((R(7)+R(0)*2+0x1d84ull)));
    x_ADDPS(&x0_, x1_);
    R(1) = (uint32_t)(LDS32((R(4)+0x58ull)));
    x1_ = XLD((R(5)+0x450ull), 16);
    XST((R(5)+0x260ull), x2_, 16);
    x_ADDPS(&x1_, XLD((R(5)+0xd0ull), 16));
    R(0) = (R(11)+R(1)*2);
    R(1) = (uint32_t)(LD16((R(7)+R(0)*2+0x1d84ull)));
    R(0) = (R(10)+R(2)*2);
    R(2) = (uint32_t)(LD16((R(7)+R(0)*2+0x1d84ull)));
    R(0) = (R(9)+R(8)*2);
    R(8) = (uint32_t)(LD16((R(7)+R(0)*2+0x1d84ull)));
    R(9) = LD64((R(5)+0xffffffffffffffa8ull));
    x_SUBPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x460ull), 16);
    x_ADDPS(&x0_, x11_);
    XST((R(5)+0x250ull), x1_, 16);
    x1_ = XLD((R(5)+0x470ull), 16);
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0x270ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a2937e; }
    goto L_1a29379;
L_1a29379:
    R(0) = R(9);
    goto L_1a2938d;
L_1a2937e:
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(12)+0x98ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_1a2938d;
L_1a2938d:
    x3_ = XLD((R(0)+0x20ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a2939e; }
    goto L_1a29399;
L_1a29399:
    R(0) = R(9);
    goto L_1a293ad;
L_1a2939e:
    R(0) = R(1);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(12)+0x188ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_1a293ad;
L_1a293ad:
    x6_ = XLD((R(0)+0x20ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a293be; }
    goto L_1a293b9;
L_1a293b9:
    R(0) = R(9);
    goto L_1a293cd;
L_1a293be:
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(12)+0x278ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_1a293cd;
L_1a293cd:
    x0_ = XLD((R(0)+0x20ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a293df; }
    goto L_1a293da;
L_1a293da:
    R(0) = R(9);
    goto L_1a293ee;
L_1a293df:
    R(0) = R(8);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(12)+0x368ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_1a293ee;
L_1a293ee:
    x2_ = x3_;
    x_UNPCKHPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x0_);
    x0_ = x6_;
    x_UNPCKLPS(&x0_, XLD((R(0)+0x20ull), 16));
    x7_ = x2_;
    x_UNPCKHPS(&x6_, XLD((R(0)+0x20ull), 16));
    x_UNPCKLPS(&x2_, x0_);
    x_UNPCKHPS(&x7_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x14_);
    x_UNPCKLPS(&x3_, x6_);
    XST((R(5)+0x110ull), x3_, 16);
    x3_ = x4_;
    XST((R(5)+0x280ull), x2_, 16);
    x4_ = x5_;
    x2_ = XLD((R(5)+0xd0ull), 16);
    x_MULPS(&x2_, x13_);
    x_MULPS(&x3_, x15_);
    x_MULPS(&x4_, x14_);
    x_SUBPS(&x2_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x13_);
    x13_ = XLD((R(5)+0x50ull), 16);
    x1_ = x2_;
    x_SUBPS(&x3_, x0_);
    x0_ = XLD((R(5)+0xd0ull), 16);
    x_MULPS(&x0_, x15_);
    x_SUBPS(&x4_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x2_);
    x_MAXPS(&x1_, x0_);
    x0_ = x9_;
    x_CMPPS(&x1_, x13_, 1);
    x6_ = x1_;
    x_SUBPS(&x0_, x3_);
    x_ANDPS(&x1_, x9_);
    x_ANDNPS(&x6_, x2_);
    x_ORPS(&x6_, x1_);
    x1_ = x3_;
    x_MAXPS(&x1_, x0_);
    x0_ = x9_;
    x_CMPPS(&x1_, x13_, 1);
    x_ANDPS(&x0_, x1_);
    x5_ = x1_;
    x_ANDNPS(&x5_, x3_);
    x1_ = x4_;
    x_ORPS(&x5_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x4_);
    x3_ = x5_;
    x_MULPS(&x3_, XLD((R(5)+0x2c0ull), 16));
    x_MAXPS(&x1_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, XLD((R(5)+0x150ull), 16));
    x_CMPPS(&x1_, x13_, 1);
    x2_ = x1_;
    x13_ = x6_;
    x_MULPS(&x13_, XLD((R(5)+0x300ull), 16));
    x_ANDPS(&x1_, x9_);
    x_ANDNPS(&x2_, x4_);
    x_ADDPS(&x3_, x0_);
    x_ORPS(&x2_, x1_);
    x4_ = x5_;
    x_MULPS(&x4_, XLD((R(5)+0x2d0ull), 16));
    x1_ = x2_;
    x_MULPS(&x1_, XLD((R(5)+0x160ull), 16));
    x0_ = x6_;
    x_MULPS(&x0_, XLD((R(5)+0x2e0ull), 16));
    x_ADDPS(&x3_, x1_);
    x1_ = x2_;
    x_MULPS(&x1_, XLD((R(5)+0x180ull), 16));
    x_ADDPS(&x4_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, XLD((R(5)+0x2f0ull), 16));
    XST((R(5)+0x3b0ull), x3_, 16);
    x_ADDPS(&x4_, x1_);
    x1_ = x2_;
    x_MULPS(&x1_, XLD((R(5)+0x190ull), 16));
    x_ADDPS(&x13_, x0_);
    XST((R(5)+0x3c0ull), x4_, 16);
    x_MULPS(&x14_, XLD((R(5)+0x1f0ull), 16));
    x_ADDPS(&x13_, x1_);
    R(1) = (uint32_t)(LDS8((R(4)+0x28ull)));
    x_MULPS(&x6_, XLD((R(5)+0x310ull), 16));
    x0_ = x3_;
    x_MULPS(&x5_, XLD((R(5)+0x320ull), 16));
    x_MULPS(&x2_, XLD((R(5)+0x330ull), 16));
    XST((R(5)+0x60ull), x13_, 16);
    x13_ = x4_;
    x1_ = XLD((R(5)+0x60ull), 16);
    x_MULPS(&x13_, x4_);
    x4_ = x9_;
    x_MULPS(&x0_, x3_);
    x3_ = XLD((R(5)+0x20ull), 16);
    x_MULPS(&x1_, x1_);
    XST((R(5)+0x230ull), x9_, 16);
    x_ADDPS(&x13_, x0_);
    XST((R(5)+0x170ull), x9_, 16);
    x0_ = x15_;
    x_MULPS(&x0_, XLD((R(5)+0x240ull), 16));
    XSTS((R(4)+0x60ull), x9_, 16);
    x_ADDPS(&x13_, x1_);
    x1_ = x3_;
    x_MULPS(&x1_, XLD((R(5)+0x10ull), 16));
    x_ADDPS(&x14_, x0_);
    x_MULPS(&x13_, XLD((R(5)+0x1d0ull), 16));
    x_ADDPS(&x14_, x1_);
    x_ADDPS(&x13_, XLD((R(5)+0x1e0ull), 16));
    x_ADDPS(&x14_, x6_);
    x_ADDPS(&x14_, x5_);
    x_ADDPS(&x14_, x2_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a29bef; }
    goto L_1a295da;
L_1a295da:
    x2_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x0_ = x11_;
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x4_ = x8_;
    x_MULPS(&x4_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_MULPS(&x2_, x3_);
    x_SUBPS(&x2_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x3_);
    x3_ = x11_;
    x_MULPS(&x3_, x15_);
    x1_ = x2_;
    x_SUBPS(&x3_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x_MULPS(&x0_, x15_);
    x_SUBPS(&x4_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x2_);
    x_MAXPS(&x1_, x0_);
    x0_ = x9_;
    x_CMPPS(&x1_, XLD((R(5)+0x50ull), 16), 1);
    x6_ = x1_;
    x_SUBPS(&x0_, x3_);
    x_ANDPS(&x1_, x9_);
    x_ANDNPS(&x6_, x2_);
    x_ORPS(&x6_, x1_);
    x1_ = x3_;
    x_MAXPS(&x1_, x0_);
    x0_ = x9_;
    x_CMPPS(&x1_, XLD((R(5)+0x50ull), 16), 1);
    x5_ = x1_;
    x_SUBPS(&x0_, x4_);
    x_ANDPS(&x1_, x9_);
    x_ANDNPS(&x5_, x3_);
    x_ORPS(&x5_, x1_);
    x1_ = x4_;
    x2_ = x5_;
    x_MULPS(&x2_, XLD((R(5)+0x360ull), 16));
    x_MAXPS(&x1_, x0_);
    x0_ = x6_;
    x_CMPPS(&x1_, XLD((R(5)+0x50ull), 16), 1);
    x_MULPS(&x0_, XLD((R(5)+0x350ull), 16));
    x3_ = x1_;
    x_ANDPS(&x1_, x9_);
    x_ANDNPS(&x3_, x4_);
    x_ORPS(&x3_, x1_);
    x4_ = x5_;
    x_MULPS(&x4_, XLD((R(5)+0x340ull), 16));
    x1_ = x3_;
    x_MULPS(&x1_, XLD((R(5)+0x1a0ull), 16));
    x_ADDPS(&x4_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, XLD((R(5)+0x370ull), 16));
    x_ADDPS(&x4_, x1_);
    x1_ = x3_;
    x_MULPS(&x1_, XLD((R(5)+0x1b0ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, XLD((R(5)+0xe0ull), 16));
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x230ull), x4_, 16);
    x1_ = x5_;
    x_MULPS(&x1_, XLD((R(5)+0x380ull), 16));
    XST((R(5)+0x170ull), x2_, 16);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x1_, x0_);
    XSTS((R(4)+0x60ull), x1_, 16);
    x1_ = x3_;
    x_MULPS(&x1_, XLD((R(5)+0x1c0ull), 16));
    x0_ = XLDS((R(4)+0x60ull), 16);
    x_ADDPS(&x0_, x1_);
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = x4_;
    x1_ = XLDS((R(4)+0x60ull), 16);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x2_, XLD((R(5)+0x200ull), 16));
    x_ADDPS(&x2_, XLD((R(5)+0x100ull), 16));
    x_ADDPS(&x13_, x2_);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x4_ = x15_;
    x_MULPS(&x4_, XLD((R(5)+0x130ull), 16));
    R(0) = (uint32_t)(LD8((R(5)+0x7b0ull)));
    x_MULPS(&x0_, XLD((R(5)+0x120ull), 16));
    x1_ = XLD((R(5)+0x20ull), 16);
    x_MULPS(&x1_, XLD((R(5)+0x140ull), 16));
    x_MULPS(&x6_, XLD((R(5)+0x90ull), 16));
    x_ADDPS(&x4_, x0_);
    x_MULPS(&x5_, XLD((R(5)+0xa0ull), 16));
    x_MULPS(&x3_, XLD((R(5)+0xb0ull), 16));
    x_ADDPS(&x4_, x1_);
    x_ADDPS(&x4_, x6_);
    x_ADDPS(&x4_, x5_);
    x_ADDPS(&x4_, x3_);
    goto L_1a2976c;
L_1a2976c:
    x5_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    goto L_1a29770;
L_1a29770:
    x6_ = XLD((R(5)+0x20ull), 16);
    x3_ = x9_;
    x0_ = XLD((R(5)+0x230ull), 16);
    x1_ = XLDS((R(4)+0x60ull), 16);
    x2_ = XLD((R(5)+0x60ull), 16);
    XST((R(15)+0x60ull), x0_, 16);
    x0_ = XLD((R(5)+0x170ull), 16);
    XST((R(15)+0x70ull), x0_, 16);
    x0_ = XLD((R(5)+0x3b0ull), 16);
    XST((R(15)+0x80ull), x1_, 16);
    x1_ = XLD((R(5)+0x3c0ull), 16);
    XST((R(15)), x15_, 16);
    XST((R(15)+0x10ull), x5_, 16);
    XST((R(15)+0x20ull), x6_, 16);
    XST((R(15)+0x30ull), x0_, 16);
    x0_ = XLD((R(5)+0x260ull), 16);
    x_MULPS(&x0_, x15_);
    XST((R(15)+0x40ull), x1_, 16);
    x1_ = XLD((R(5)+0x270ull), 16);
    XST((R(15)+0x50ull), x2_, 16);
    x2_ = XLD((R(5)+0x250ull), 16);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x1_, x6_);
    x_CMPPS(&x3_, x13_, 1);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x410ull), 16);
    x_DIVPS(&x0_, x13_);
    x13_ = XLD((R(5)+0x70ull), 16);
    x_ADDPS(&x2_, x1_);
    x1_ = XLD((R(5)+0x290ull), 16);
    x_ANDPS(&x0_, x3_);
    x_ANDNPS(&x3_, x9_);
    x_ORPS(&x0_, x3_);
    x_MULPS(&x0_, x10_);
    XST((R(15)+0x90ull), x2_, 16);
    x2_ = x7_;
    x_MULPS(&x2_, x5_);
    x5_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    XST((R(15)+0xa0ull), x0_, 16);
    x0_ = XLD((R(5)+0x280ull), 16);
    x_MULPS(&x0_, x15_);
    XST((R(15)+0xc0ull), x1_, 16);
    x1_ = XLD((R(5)+0x110ull), 16);
    x_MULPS(&x1_, x6_);
    x6_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0xc0ull), 16);
    x_MULPS(&x4_, x0_);
    x0_ = XLD((R(5)+0xf0ull), 16);
    x_ADDPS(&x2_, x1_);
    x1_ = XLD((R(5)+0xd0ull), 16);
    x_MULPS(&x14_, x0_);
    x3_ = x1_;
    x_MULPS(&x1_, x5_);
    x0_ = x13_;
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x2_, x4_);
    x_MULPS(&x3_, x12_);
    x_MULPS(&x13_, x5_);
    x_SUBPS(&x2_, x14_);
    x14_ = XLD((R(5)+0x80ull), 16);
    x_SUBPS(&x3_, x0_);
    x0_ = x14_;
    x_MULPS(&x0_, x12_);
    x_MULPS(&x14_, x6_);
    XST((R(15)+0xb0ull), x2_, 16);
    x2_ = XLD((R(5)+0x50ull), 16);
    x_SUBPS(&x13_, x0_);
    x0_ = x9_;
    x_SUBPS(&x14_, x1_);
    x1_ = x3_;
    x_SUBPS(&x0_, x3_);
    x_MAXPS(&x1_, x0_);
    x0_ = x9_;
    x_CMPPS(&x1_, x2_, 1);
    x4_ = x1_;
    x_SUBPS(&x0_, x13_);
    x_ANDPS(&x1_, x9_);
    x_ANDNPS(&x4_, x3_);
    x_ORPS(&x4_, x1_);
    x1_ = x13_;
    XST((R(5)+0x70ull), x9_, 16);
    XST((R(5)+0x80ull), x9_, 16);
    x_MAXPS(&x1_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x14_);
    x_CMPPS(&x1_, x2_, 1);
    x3_ = x1_;
    x_ANDPS(&x1_, x9_);
    x_ANDNPS(&x3_, x13_);
    x13_ = XLD((R(5)+0x2d0ull), 16);
    x_ORPS(&x3_, x1_);
    x1_ = x14_;
    x_MULPS(&x13_, x3_);
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x150ull), 16);
    x_MULPS(&x0_, x4_);
    x_CMPPS(&x1_, x2_, 1);
    x2_ = x1_;
    x_ANDPS(&x1_, x9_);
    x_ANDNPS(&x2_, x14_);
    x14_ = XLD((R(5)+0x2c0ull), 16);
    x_MULPS(&x14_, x3_);
    x_ORPS(&x2_, x1_);
    x1_ = XLD((R(5)+0x160ull), 16);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x14_, x0_);
    x0_ = XLD((R(5)+0x2e0ull), 16);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x14_, x1_);
    x1_ = XLD((R(5)+0x180ull), 16);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x13_, x0_);
    x0_ = XLD((R(5)+0x300ull), 16);
    x_MULPS(&x0_, x4_);
    XST((R(5)+0x3b0ull), x14_, 16);
    x_ADDPS(&x13_, x1_);
    x1_ = XLD((R(5)+0x2f0ull), 16);
    x_MULPS(&x1_, x3_);
    XST((R(5)+0x60ull), x13_, 16);
    x_MULPS(&x13_, x13_);
    x_ADDPS(&x1_, x0_);
    XSTS((R(4)+0x60ull), x1_, 16);
    x0_ = XLDS((R(4)+0x60ull), 16);
    x1_ = XLD((R(5)+0x190ull), 16);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x0_, x1_);
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = x14_;
    x1_ = XLDS((R(4)+0x60ull), 16);
    x_MULPS(&x0_, x14_);
    x14_ = x5_;
    x_MULPS(&x14_, XLD((R(5)+0x240ull), 16));
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x13_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, XLD((R(5)+0x1f0ull), 16));
    x6_ = x9_;
    x_ADDPS(&x13_, x1_);
    x1_ = x12_;
    x_MULPS(&x1_, XLD((R(5)+0x10ull), 16));
    x_ADDPS(&x14_, x0_);
    x0_ = XLD((R(5)+0x310ull), 16);
    x_MULPS(&x0_, x4_);
    x4_ = x9_;
    x_MULPS(&x13_, XLD((R(5)+0x1d0ull), 16));
    x_ADDPS(&x14_, x1_);
    x1_ = XLD((R(5)+0x320ull), 16);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x14_, x0_);
    x0_ = XLD((R(5)+0x330ull), 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x13_, XLD((R(5)+0x1e0ull), 16));
    x_ADDPS(&x14_, x1_);
    x_ADDPS(&x14_, x0_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a29c7f; }
    goto L_1a29a48;
L_1a29a48:
    x3_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x0_ = x11_;
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x2_ = x3_;
    x6_ = XLD((R(5)+0x340ull), 16);
    x_MULPS(&x11_, x5_);
    x_MULPS(&x3_, x5_);
    x_MULPS(&x2_, x12_);
    x_SUBPS(&x2_, x0_);
    x0_ = x8_;
    x_MULPS(&x8_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_MULPS(&x0_, x12_);
    x1_ = x2_;
    x_SUBPS(&x8_, x3_);
    x3_ = XLD((R(5)+0x50ull), 16);
    x_SUBPS(&x11_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x2_);
    x_MAXPS(&x1_, x0_);
    x0_ = x9_;
    x_CMPPS(&x1_, x3_, 1);
    x5_ = x1_;
    x_SUBPS(&x0_, x11_);
    x_ANDPS(&x1_, x9_);
    x_ANDNPS(&x5_, x2_);
    x_ORPS(&x5_, x1_);
    x1_ = x11_;
    x_MAXPS(&x1_, x0_);
    x0_ = x9_;
    x_CMPPS(&x1_, x3_, 1);
    x4_ = x1_;
    x_SUBPS(&x0_, x8_);
    x_ANDPS(&x1_, x9_);
    x_ANDNPS(&x4_, x11_);
    x11_ = XLD((R(5)+0x380ull), 16);
    x_ORPS(&x4_, x1_);
    x1_ = x8_;
    x_MULPS(&x6_, x4_);
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x350ull), 16);
    x_CMPPS(&x1_, x3_, 1);
    x3_ = x1_;
    x_MULPS(&x0_, x5_);
    x_ANDPS(&x1_, x9_);
    x_MULPS(&x11_, x4_);
    x_ANDNPS(&x3_, x8_);
    x8_ = XLD((R(5)+0x360ull), 16);
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x8_, x4_);
    x0_ = XLD((R(5)+0x370ull), 16);
    x_ORPS(&x3_, x1_);
    x1_ = XLD((R(5)+0x1a0ull), 16);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x6_, x1_);
    x1_ = XLD((R(5)+0x1b0ull), 16);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x8_, x0_);
    x0_ = XLD((R(5)+0xe0ull), 16);
    x_MULPS(&x0_, x5_);
    XST((R(5)+0x3c0ull), x6_, 16);
    x_ADDPS(&x8_, x1_);
    x1_ = XLD((R(5)+0x1c0ull), 16);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x11_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, x6_);
    x2_ = x8_;
    XST((R(5)+0x70ull), x8_, 16);
    x_MULPS(&x2_, x8_);
    x_ADDPS(&x11_, x1_);
    x8_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x6_ = x8_;
    x_MULPS(&x6_, XLD((R(5)+0x120ull), 16));
    x_ADDPS(&x2_, x0_);
    x1_ = x11_;
    x_MULPS(&x1_, x11_);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x2_, XLD((R(5)+0x200ull), 16));
    x_ADDPS(&x2_, XLD((R(5)+0x100ull), 16));
    x_ADDPS(&x13_, x2_);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x1_ = x12_;
    x_MULPS(&x0_, XLD((R(5)+0x130ull), 16));
    x_MULPS(&x1_, XLD((R(5)+0x140ull), 16));
    x_ADDPS(&x6_, x0_);
    x0_ = XLD((R(5)+0x90ull), 16);
    x_MULPS(&x0_, x5_);
    x5_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_ADDPS(&x6_, x1_);
    x1_ = XLD((R(5)+0xa0ull), 16);
    x_MULPS(&x1_, x4_);
    x4_ = XLD((R(5)+0x3c0ull), 16);
    x_ADDPS(&x6_, x0_);
    x0_ = XLD((R(5)+0xb0ull), 16);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x6_, x1_);
    x_ADDPS(&x6_, x0_);
    goto L_1a29d0f;
L_1a29bef:
    R(0) = (uint32_t)(LD8((R(5)+0x7b0ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a29bf8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a2976c; }
    goto L_1a29bfe;
L_1a29bfe:
    x5_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x4_ = x15_;
    x_MULPS(&x4_, XLD((R(5)+0x130ull), 16));
    x0_ = x5_;
    x_MULPS(&x0_, XLD((R(5)+0x120ull), 16));
    x1_ = x3_;
    x_MULPS(&x1_, XLD((R(5)+0x140ull), 16));
    x2_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x_ADDPS(&x4_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x11_;
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x4_, x1_);
    x1_ = x11_;
    x_MULPS(&x1_, x15_);
    x_SUBPS(&x2_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x3_);
    x_MULPS(&x2_, XLD((R(5)+0x90ull), 16));
    x_SUBPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x_MULPS(&x0_, x15_);
    x_ADDPS(&x4_, x2_);
    x2_ = x8_;
    x_MULPS(&x2_, x5_);
    x_MULPS(&x1_, XLD((R(5)+0xa0ull), 16));
    x_SUBPS(&x2_, x0_);
    x_ADDPS(&x4_, x1_);
    x_MULPS(&x2_, XLD((R(5)+0xb0ull), 16));
    x_ADDPS(&x4_, x2_);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a29c7aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a29770;
L_1a29c7f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a29d02; }
    goto L_1a29c87;
L_1a29c87:
    x3_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x0_ = x5_;
    x_MULPS(&x0_, XLD((R(5)+0x130ull), 16));
    x6_ = x3_;
    x_MULPS(&x6_, XLD((R(5)+0x120ull), 16));
    x1_ = x12_;
    x_MULPS(&x1_, XLD((R(5)+0x140ull), 16));
    x_ADDPS(&x6_, x0_);
    x0_ = x11_;
    x_MULPS(&x0_, x3_);
    x_MULPS(&x11_, x5_);
    x_ADDPS(&x6_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x2_ = x1_;
    x_MULPS(&x1_, x5_);
    x_MULPS(&x2_, x12_);
    x_SUBPS(&x2_, x0_);
    x0_ = x8_;
    x_MULPS(&x8_, x3_);
    x_MULPS(&x0_, x12_);
    x_MULPS(&x2_, XLD((R(5)+0x90ull), 16));
    x_SUBPS(&x8_, x1_);
    x_SUBPS(&x11_, x0_);
    x_ADDPS(&x6_, x2_);
    x_MULPS(&x8_, XLD((R(5)+0xb0ull), 16));
    x_MULPS(&x11_, XLD((R(5)+0xa0ull), 16));
    x_ADDPS(&x6_, x11_);
    x_ADDPS(&x6_, x8_);
    goto L_1a29d02;
L_1a29d02:
    x11_ = XLD((R(5)+0x80ull), 16);
    x8_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    goto L_1a29d0f;
L_1a29d0f:
    x0_ = XLD((R(5)+0x70ull), 16);
    x1_ = x9_;
    x2_ = XLD((R(5)+0x260ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(LDS32((R(4)+0x30ull)));
    XST((R(14)+0x60ull), x4_, 16);
    XST((R(14)+0x70ull), x0_, 16);
    x0_ = XLD((R(5)+0x3b0ull), 16);
    x4_ = XLD((R(5)+0x2a0ull), 16);
    XST((R(14)+0x80ull), x11_, 16);
    XST((R(14)), x5_, 16);
    XST((R(14)+0x10ull), x8_, 16);
    XST((R(14)+0x20ull), x12_, 16);
    XST((R(14)+0x30ull), x0_, 16);
    x0_ = XLD((R(5)+0x60ull), 16);
    XST((R(14)+0x40ull), x0_, 16);
    x0_ = XLDS((R(4)+0x60ull), 16);
    XST((R(14)+0x50ull), x0_, 16);
    x0_ = XLD((R(5)+0x250ull), 16);
    x_MULPS(&x0_, x8_);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x7_, x8_);
    x_CMPPS(&x1_, x13_, 1);
    x_ADDPS(&x0_, x2_);
    x2_ = XLD((R(5)+0x270ull), 16);
    x_MULPS(&x2_, x12_);
    x_ADDPS(&x0_, x2_);
    XST((R(14)+0x90ull), x0_, 16);
    x0_ = XLD((R(5)+0x410ull), 16);
    x_DIVPS(&x0_, x13_);
    x13_ = XLD((R(5)+0x20ull), 16);
    x_ANDPS(&x0_, x1_);
    x_ANDNPS(&x1_, x9_);
    x_ORPS(&x0_, x1_);
    x_MULPS(&x0_, x10_);
    XST((R(14)+0xa0ull), x0_, 16);
    x0_ = XLD((R(5)+0x280ull), 16);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x7_, x0_);
    x0_ = XLD((R(5)+0x110ull), 16);
    x_MULPS(&x0_, x12_);
    x_ADDPS(&x7_, x0_);
    x0_ = XLD((R(5)+0xc0ull), 16);
    x_MULPS(&x6_, x0_);
    x0_ = XLD((R(5)+0xf0ull), 16);
    x_ADDPS(&x7_, x6_);
    x6_ = XLD((R(5)+0x680ull), 16);
    x_MULPS(&x14_, x0_);
    x0_ = XLD((R(5)+0x290ull), 16);
    x_SUBPS(&x7_, x14_);
    x14_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(14)+0xb0ull), x7_, 16);
    x7_ = XLD((R(5)+0x690ull), 16);
    XST((R(14)+0xc0ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LDS32((R(4)+0x50ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a29e25ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a28cb0; }
    goto L_1a29e2b;
L_1a29e2b:
    x11_ = XLD((R(5)+0x100ull), 16);
    R(14) = LD64((R(5)+0x38ull));
    goto L_1a29e37;
L_1a29e37:
    x0_ = XLD((R(5)+0x210ull), 16);
    x1_ = XLD((R(5)+0x220ull), 16);
    { uint64_t a_ = LD32((R(5)+0xffffffffffffffa4ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(5)+0xffffffffffffffa4ull), r_);
    }
    { uint64_t a_ = LD32((R(5)+0xffffffffffffffa0ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(5)+0xffffffffffffffa0ull), r_);
    }
    { uint64_t a_ = LD32((R(5)+0xffffffffffffff9cull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(5)+0xffffffffffffff9cull), r_);
    }
    { uint64_t a_ = LD32((R(5)+0xffffffffffffff98ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(5)+0xffffffffffffff98ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(5)+0x7e8ull)));
    XST((R(14)+0x30ull), x0_, 16);
    XST((R(14)+0x20ull), x1_, 16);
    goto L_1a29e6a;
L_1a29e63:
    R(12) = LD64((R(5)+0x7a0ull));
    goto L_1a29e6a;
L_1a29e6a:
    x7_ = XLDS(0x1f6da9cull, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)(0x0ull);
    x10_ = XLD((R(5)+0x2b0ull), 16);
    x13_ = XLD((R(5)+0x6a0ull), 16);
    R(6) = (uint32_t)(LDS32((R(4)+0x5cull)));
    R(14) = (uint32_t)(LDS32((R(4)+0x58ull)));
    R(15) = (uint32_t)(LD32((R(5)+0x7d8ull)));
    ST32((R(5)+0x7e8ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(5)+0x30ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a29ea3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a27693; }
    goto L_1a29ea9;
L_1a29ea9:
    R(11) = (R(4)+0x858ull);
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
