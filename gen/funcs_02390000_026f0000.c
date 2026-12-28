#define LIFTED 1
#include "rt.h"
void F_26e7aa0(CPU* __restrict);
void F_26edce0(CPU* __restrict);
void F_26edd20(CPU* __restrict);
void F_26ee050(CPU* __restrict);
void F_26eeae0(CPU* __restrict);
void F_26ef570(CPU* __restrict);
void F_26f0060(CPU* __restrict);
void F_26f0470(CPU* __restrict);
void F_26f0880(CPU* __restrict);
void F_26f0c90(CPU* __restrict);
void F_26f0eb0(CPU* __restrict);
void F_26f10d0(CPU* __restrict);
void F_26f12f0(CPU* __restrict);
void F_26f18d0(CPU* __restrict);
void F_26f1eb0(CPU* __restrict);
void F_26f24a0(CPU* __restrict);
void F_26f3bc0(CPU* __restrict);
void F_26f4a90(CPU* __restrict);
void F_26f4dc0(CPU* __restrict);
void F_26f51f0(CPU* __restrict);
void F_26f53a0(CPU* __restrict);
void F_26f54b0(CPU* __restrict);
void F_26f54c0(CPU* __restrict);
void F_26f55a0(CPU* __restrict);
void F_26f5dd0(CPU* __restrict);
void F_26f5e20(CPU* __restrict);
void F_26f5e80(CPU* __restrict);
void F_26f6280(CPU* __restrict);
void F_26f83a0(CPU* __restrict);
void F_26f8710(CPU* __restrict);
void F_26f89b0(CPU* __restrict);
void F_26f8a40(CPU* __restrict);
void F_26f8b20(CPU* __restrict);
void F_26f8bb0(CPU* __restrict);
void F_26f8d00(CPU* __restrict);
void F_26f8d80(CPU* __restrict);
void F_26f8e70(CPU* __restrict);
void F_26f8f00(CPU* __restrict);
void F_26f8fb0(CPU* __restrict);
void F_26f9080(CPU* __restrict);
void F_26f9110(CPU* __restrict);
void F_26f9200(CPU* __restrict);
void F_26f9290(CPU* __restrict);
void F_26f9440(CPU* __restrict);
void F_26f9600(CPU* __restrict);
void F_26f99c0(CPU* __restrict);
void F_26fa270(CPU* __restrict);
void F_26fa2e0(CPU* __restrict);
void F_26fa320(CPU* __restrict);
void F_26fa350(CPU* __restrict);
void F_2712ca0(CPU* __restrict);
void F_2712fc0(CPU* __restrict);
void F_2723920(CPU* __restrict);
void F_2723950(CPU* __restrict);
void F_2723960(CPU* __restrict);
void F_2745620(CPU* __restrict);
void F_2746b10(CPU* __restrict);
void F_2746c30(CPU* __restrict);
void F_275a000(CPU* __restrict);
void F_275b430(CPU* __restrict);
void F_2760f90(CPU* __restrict);
void F_2761040(CPU* __restrict);
void F_276aa20(CPU* __restrict);
void F_276bab0(CPU* __restrict);
void F_276bc10(CPU* __restrict);
void F_276bc70(CPU* __restrict);
void F_276ca10(CPU* __restrict);
void F_27a1430(CPU* __restrict);
void F_27abcc0(CPU* __restrict);
void F_27c7360(CPU* __restrict);
void F_27c7720(CPU* __restrict);

void F_26f0060(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_26f0060:
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (R(9)+0x7ull);
    XSTS((R(4)+0x30ull), x7_, 16);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(13) = R(9);
    STS64((R(4)+0x20ull), R(0));
    x7_ = x2_;
    STS64((R(4)+0xa8ull), 0x1ull);
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_26f00c8; }
    goto L_26f009d;
L_26f009d:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f00b4; }
    goto L_26f00a2;
L_26f00a2:
    R(1) = LDS64((R(4)+0xd0ull));
    R(8) = R(2);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x26f00b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27c7360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_26f00b4;
L_26f00b4:
    R(0) = (uint32_t)(0x1ull);
    x7_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_26f00c8:
    R(1) = LDS64((R(4)+0xb8ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0xa0ull), R(3));
    STS64((R(4)+0x78ull), R(5));
    STS64((R(4)+0x70ull), R(6));
    STS64((R(4)+0x68ull), R(7));
    STS64((R(4)+0x60ull), R(12));
    STS64((R(4)+0x58ull), R(14));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(13), (int64_t)0x1600ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    STS64((R(4)+0x50ull), R(15));
    XSTS((R(4)+0x40ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x26f0109ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27c7360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = LDS64((R(4)+0xb0ull));
    R(2) = 0x5b89590ull;
    R(0) = LDS64((R(4)+0xb8ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (R(6)+0xb00ull);
    goto L_26f0130;
L_26f0130:
    R(1) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = R(1), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f0142; }
    goto L_26f013b;
L_26f013b:
    x0_ = XLD((R(2)+R(1)*8), 8);
    goto L_26f017a;
L_26f0142:
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_26f0151; }
    goto L_26f014a;
L_26f014a:
    x0_.g[0] = (double)((int64_t)(int64_t)R(1));
    goto L_26f0166;
L_26f0151:
    R(0) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_.g[0] = (double)((int64_t)(int64_t)R(0));
    x_ADDSD(&x0_, x0_);
    goto L_26f0166;
L_26f0166:
    R(4) -= 8; STS64(R(4), 0x26f016bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27abcc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(4)+0xb8ull));
    R(2) = 0x5b89590ull;
    goto L_26f017a;
L_26f017a:
    XST((R(0)+R(3)*8), x0_, 8);
    { uint64_t a_ = R(7), b_ = 0xb10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x26f018cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_26f0130; }
    goto L_26f018e;
L_26f018e:
    x6_ = XLDS(0x550f5e0ull, 8);
    R(15) = (R(6)+0xb00ull);
    R(14) = (uint32_t)(0x2c0ull);
    R(12) = (R(13)*8);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(13), (int64_t)0x1600ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(5) = r_;
    }
    goto L_26f01c0;
L_26f01c0:
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(14), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(7) = R(15);
    R(3) = R(0);
    R(6) = R(13);
    goto L_26f01d3;
L_26f01d3:
    R(1) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f01df; }
    goto L_26f01da;
L_26f01da:
    x0_ = x6_;
    goto L_26f021f;
L_26f01df:
    { uint64_t a_ = R(1), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f01ef; }
    goto L_26f01e8;
L_26f01e8:
    x0_ = XLD((R(2)+R(1)*8), 8);
    goto L_26f021f;
L_26f01ef:
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_26f01fe; }
    goto L_26f01f7;
L_26f01f7:
    x0_.g[0] = (double)((int64_t)(int64_t)R(1));
    goto L_26f0213;
L_26f01fe:
    R(0) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_.g[0] = (double)((int64_t)(int64_t)R(0));
    x_ADDSD(&x0_, x0_);
    goto L_26f0213;
L_26f0213:
    R(4) -= 8; STS64(R(4), 0x26f0218ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27abcc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = 0x5b89590ull;
    goto L_26f021f;
L_26f021f:
    x1_ = XLD((R(3)), 8);
    { uint64_t a_ = R(7), b_ = 0xb10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_SUBSD(&x1_, x0_);
    XST((R(3)+R(5)), x1_, 8);
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x26f023bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_26f01d3; }
    goto L_26f023d;
L_26f023d:
    R(0) = LDS64((R(4)+0xb8ull));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x26f0248ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_26f01c0; }
    goto L_26f024e;
L_26f024e:
    R(7) = LDS64((R(4)+0xc0ull));
    R(8) = (R(13)*8);
    R(12) = LDS64((R(4)+0x60ull));
    R(1) = R(7);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x26f026dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27c7360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = LDS64((R(4)+0x20ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = LDS64((R(4)+0x98ull));
    R(8) = R(6);
    R(3) = LDS64((R(4)+0xc8ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(5), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x26f0293ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27c7360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f03c2; }
    goto L_26f029f;
L_26f029f:
    x3_ = XLDS(0x5b556a8ull, 8);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x4_ = XLDS(0x5b55680ull, 8);
    x5_ = XLDS(0x53e3f58ull, 8);
    x6_ = XLDS(0x5b55688ull, 8);
    R(11) = LDS64((R(4)+0xd0ull));
    R(14) = LDS64((R(4)+0xb8ull));
    R(15) = LDS64((R(4)+0x90ull));
    goto L_26f02e0;
L_26f02e0:
    R(0) = (uint32_t)(LD16((R(15)+R(9)*2)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x2_ = x3_;
    R(1) = R(7);
    R(8) = (R(0)*8);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_26f0300;
L_26f0300:
    x0_ = XLD((R(1)+R(8)), 8);
    x_ADDSD(&x0_, XLD((R(1)), 8));
    rt_ucomi(&F, x2_.g[0], (x0_).g[0]);
    XST((R(1)), x0_, 8);
    if (CC_BE(&F)) { goto L_26f031b; }
    goto L_26f0314;
L_26f0314:
    x2_ = x0_;
    ST8((R(9)+R(11)), (uint64_t)(uint8_t)R(2));
    goto L_26f031b;
L_26f031b:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x26f0325ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_26f0300; }
    goto L_26f0327;
L_26f0327:
    { uint64_t a_ = R(9), b_ = 0x7d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f0369; }
    goto L_26f0330;
L_26f0330:
    x_XORPS(&x1_, x1_);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_26f033f; }
    goto L_26f0338;
L_26f0338:
    x1_.g[0] = (double)((int64_t)(int64_t)R(9));
    goto L_26f0357;
L_26f033f:
    R(0) = R(9);
    R(1) = R(9);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_.g[0] = (double)((int64_t)(int64_t)R(1));
    x_ADDSD(&x1_, x1_);
    goto L_26f0357;
L_26f0357:
    x_MULSD(&x1_, x4_);
    x_DIVSD(&x1_, x5_);
    x_ADDSD(&x1_, x6_);
    x_MULSD(&x1_, x7_);
    goto L_26f036c;
L_26f0369:
    x1_ = x7_;
    goto L_26f036c;
L_26f036c:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_26f0370;
L_26f0370:
    x0_ = XLD((R(7)+R(8)*8), 8);
    x_SUBSD(&x0_, x2_);
    rt_ucomi(&F, x0_.g[0], (x1_).g[0]);
    XST((R(7)+R(8)*8), x0_, 8);
    if (CC_B(&F)) { goto L_26f03ab; }
    goto L_26f0386;
L_26f0386:
    XST((R(7)+R(8)*8), x1_, 8);
    R(2) = R(8);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = (R(2)+R(10));
    R(1) = (uint32_t)(LD8((R(0)+R(3))));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(0)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ | (1ull << n_));
    }
    R(0) = (R(2)+R(10));
    ST8((R(0)+R(3)), (uint64_t)(uint8_t)R(1));
    goto L_26f03ab;
L_26f03ab:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x26f03b1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_26f0370; }
    goto L_26f03b3;
L_26f03b3:
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x26f03bcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_26f02e0; }
    goto L_26f03c2;
L_26f03c2:
    R(11) = LDS64((R(4)+0xd0ull));
    R(8) = (R(5)+0xffffffffffffffffull);
    x6_ = XLDS((R(4)+0x40ull), 16);
    R(10) = R(8);
    R(15) = LDS64((R(4)+0x50ull));
    R(14) = LDS64((R(4)+0x58ull));
    R(9) = (uint32_t)(LD8((R(8)+R(11))));
    R(7) = LDS64((R(4)+0x68ull));
    R(5) = LDS64((R(4)+0x78ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(10), (int64_t)R(6), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f043f; }
    goto L_26f03f8;
L_26f03f8:
    goto L_26f0400;
L_26f0400:
    { uint64_t a_ = R(10), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(9));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(8), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFull; FL(F_SHL, 8, a_, n_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = LD8((R(0)+R(3))), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f0436; }
    goto L_26f0423;
L_26f0423:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = LD8((R(11)+R(8))), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f0436; }
    goto L_26f0429;
L_26f0429:
    R(9) = (uint32_t)(LD8((R(8)+R(11))));
    { uint64_t a_ = LDS64((R(4)+0xa8ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    STS64((R(4)+0xa8ull), r_);
    }
    goto L_26f0436;
L_26f0436:
    ST8((R(8)+R(11)), (uint64_t)(uint8_t)R(9));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x26f043dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_26f0400; }
    goto L_26f043f;
L_26f043f:
    R(0) = LDS64((R(4)+0xa8ull));
    R(6) = LDS64((R(4)+0x70ull));
    R(3) = LDS64((R(4)+0xa0ull));
    x7_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_26f0470(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_26f0470:
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (R(9)+0x7ull);
    XSTS((R(4)+0x30ull), x7_, 16);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(13) = R(9);
    STS64((R(4)+0x20ull), R(0));
    x7_ = x2_;
    STS64((R(4)+0xa8ull), 0x1ull);
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_26f04d8; }
    goto L_26f04ad;
L_26f04ad:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f04c4; }
    goto L_26f04b2;
L_26f04b2:
    R(1) = LDS64((R(4)+0xd0ull));
    R(8) = R(2);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x26f04c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27c7360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_26f04c4;
L_26f04c4:
    R(0) = (uint32_t)(0x1ull);
    x7_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_26f04d8:
    R(1) = LDS64((R(4)+0xb8ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0xa0ull), R(3));
    STS64((R(4)+0x78ull), R(5));
    STS64((R(4)+0x70ull), R(6));
    STS64((R(4)+0x68ull), R(7));
    STS64((R(4)+0x60ull), R(12));
    STS64((R(4)+0x58ull), R(14));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(13), (int64_t)0x1100ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    STS64((R(4)+0x50ull), R(15));
    XSTS((R(4)+0x40ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x26f0519ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27c7360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = LDS64((R(4)+0xb0ull));
    R(2) = 0x5b89590ull;
    R(0) = LDS64((R(4)+0xb8ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (R(6)+0x880ull);
    goto L_26f0540;
L_26f0540:
    R(1) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = R(1), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f0552; }
    goto L_26f054b;
L_26f054b:
    x0_ = XLD((R(2)+R(1)*8), 8);
    goto L_26f058a;
L_26f0552:
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_26f0561; }
    goto L_26f055a;
L_26f055a:
    x0_.g[0] = (double)((int64_t)(int64_t)R(1));
    goto L_26f0576;
L_26f0561:
    R(0) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_.g[0] = (double)((int64_t)(int64_t)R(0));
    x_ADDSD(&x0_, x0_);
    goto L_26f0576;
L_26f0576:
    R(4) -= 8; STS64(R(4), 0x26f057bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27abcc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(4)+0xb8ull));
    R(2) = 0x5b89590ull;
    goto L_26f058a;
L_26f058a:
    XST((R(0)+R(3)*8), x0_, 8);
    { uint64_t a_ = R(7), b_ = 0x890ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x26f059cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_26f0540; }
    goto L_26f059e;
L_26f059e:
    x6_ = XLDS(0x550f5e0ull, 8);
    R(15) = (R(6)+0x880ull);
    R(14) = (uint32_t)(0x220ull);
    R(12) = (R(13)*8);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(13), (int64_t)0x1100ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(5) = r_;
    }
    goto L_26f05d0;
L_26f05d0:
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(14), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(7) = R(15);
    R(3) = R(0);
    R(6) = R(13);
    goto L_26f05e3;
L_26f05e3:
    R(1) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f05ef; }
    goto L_26f05ea;
L_26f05ea:
    x0_ = x6_;
    goto L_26f062f;
L_26f05ef:
    { uint64_t a_ = R(1), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f05ff; }
    goto L_26f05f8;
L_26f05f8:
    x0_ = XLD((R(2)+R(1)*8), 8);
    goto L_26f062f;
L_26f05ff:
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_26f060e; }
    goto L_26f0607;
L_26f0607:
    x0_.g[0] = (double)((int64_t)(int64_t)R(1));
    goto L_26f0623;
L_26f060e:
    R(0) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_.g[0] = (double)((int64_t)(int64_t)R(0));
    x_ADDSD(&x0_, x0_);
    goto L_26f0623;
L_26f0623:
    R(4) -= 8; STS64(R(4), 0x26f0628ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27abcc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = 0x5b89590ull;
    goto L_26f062f;
L_26f062f:
    x1_ = XLD((R(3)), 8);
    { uint64_t a_ = R(7), b_ = 0x890ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_SUBSD(&x1_, x0_);
    XST((R(3)+R(5)), x1_, 8);
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x26f064bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_26f05e3; }
    goto L_26f064d;
L_26f064d:
    R(0) = LDS64((R(4)+0xb8ull));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x26f0658ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_26f05d0; }
    goto L_26f065e;
L_26f065e:
    R(7) = LDS64((R(4)+0xc0ull));
    R(8) = (R(13)*8);
    R(12) = LDS64((R(4)+0x60ull));
    R(1) = R(7);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x26f067dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27c7360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = LDS64((R(4)+0x20ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = LDS64((R(4)+0x98ull));
    R(8) = R(6);
    R(3) = LDS64((R(4)+0xc8ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(5), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x26f06a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27c7360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f07d2; }
    goto L_26f06af;
L_26f06af:
    x3_ = XLDS(0x5b556a8ull, 8);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x4_ = XLDS(0x5b55680ull, 8);
    x5_ = XLDS(0x53e3f58ull, 8);
    x6_ = XLDS(0x5b55688ull, 8);
    R(11) = LDS64((R(4)+0xd0ull));
    R(14) = LDS64((R(4)+0xb8ull));
    R(15) = LDS64((R(4)+0x90ull));
    goto L_26f06f0;
L_26f06f0:
    R(0) = (uint32_t)(LD16((R(15)+R(9)*2)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x2_ = x3_;
    R(1) = R(7);
    R(8) = (R(0)*8);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_26f0710;
L_26f0710:
    x0_ = XLD((R(1)+R(8)), 8);
    x_ADDSD(&x0_, XLD((R(1)), 8));
    rt_ucomi(&F, x2_.g[0], (x0_).g[0]);
    XST((R(1)), x0_, 8);
    if (CC_BE(&F)) { goto L_26f072b; }
    goto L_26f0724;
L_26f0724:
    x2_ = x0_;
    ST8((R(9)+R(11)), (uint64_t)(uint8_t)R(2));
    goto L_26f072b;
L_26f072b:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x26f0735ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_26f0710; }
    goto L_26f0737;
L_26f0737:
    { uint64_t a_ = R(9), b_ = 0x7d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f0779; }
    goto L_26f0740;
L_26f0740:
    x_XORPS(&x1_, x1_);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_26f074f; }
    goto L_26f0748;
L_26f0748:
    x1_.g[0] = (double)((int64_t)(int64_t)R(9));
    goto L_26f0767;
L_26f074f:
    R(0) = R(9);
    R(1) = R(9);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_.g[0] = (double)((int64_t)(int64_t)R(1));
    x_ADDSD(&x1_, x1_);
    goto L_26f0767;
L_26f0767:
    x_MULSD(&x1_, x4_);
    x_DIVSD(&x1_, x5_);
    x_ADDSD(&x1_, x6_);
    x_MULSD(&x1_, x7_);
    goto L_26f077c;
L_26f0779:
    x1_ = x7_;
    goto L_26f077c;
L_26f077c:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_26f0780;
L_26f0780:
    x0_ = XLD((R(7)+R(8)*8), 8);
    x_SUBSD(&x0_, x2_);
    rt_ucomi(&F, x0_.g[0], (x1_).g[0]);
    XST((R(7)+R(8)*8), x0_, 8);
    if (CC_B(&F)) { goto L_26f07bb; }
    goto L_26f0796;
L_26f0796:
    XST((R(7)+R(8)*8), x1_, 8);
    R(2) = R(8);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = (R(2)+R(10));
    R(1) = (uint32_t)(LD8((R(0)+R(3))));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(0)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ | (1ull << n_));
    }
    R(0) = (R(2)+R(10));
    ST8((R(0)+R(3)), (uint64_t)(uint8_t)R(1));
    goto L_26f07bb;
L_26f07bb:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x26f07c1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_26f0780; }
    goto L_26f07c3;
L_26f07c3:
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x26f07ccull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_26f06f0; }
    goto L_26f07d2;
L_26f07d2:
    R(11) = LDS64((R(4)+0xd0ull));
    R(8) = (R(5)+0xffffffffffffffffull);
    x6_ = XLDS((R(4)+0x40ull), 16);
    R(10) = R(8);
    R(15) = LDS64((R(4)+0x50ull));
    R(14) = LDS64((R(4)+0x58ull));
    R(9) = (uint32_t)(LD8((R(8)+R(11))));
    R(7) = LDS64((R(4)+0x68ull));
    R(5) = LDS64((R(4)+0x78ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(10), (int64_t)R(6), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f084f; }
    goto L_26f0808;
L_26f0808:
    goto L_26f0810;
L_26f0810:
    { uint64_t a_ = R(10), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(9));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(8), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFull; FL(F_SHL, 8, a_, n_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = LD8((R(0)+R(3))), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f0846; }
    goto L_26f0833;
L_26f0833:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = LD8((R(11)+R(8))), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f0846; }
    goto L_26f0839;
L_26f0839:
    R(9) = (uint32_t)(LD8((R(8)+R(11))));
    { uint64_t a_ = LDS64((R(4)+0xa8ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    STS64((R(4)+0xa8ull), r_);
    }
    goto L_26f0846;
L_26f0846:
    ST8((R(8)+R(11)), (uint64_t)(uint8_t)R(9));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x26f084dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_26f0810; }
    goto L_26f084f;
L_26f084f:
    R(0) = LDS64((R(4)+0xa8ull));
    R(6) = LDS64((R(4)+0x70ull));
    R(3) = LDS64((R(4)+0xa0ull));
    x7_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_26f0880(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_26f0880:
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (R(9)+0x7ull);
    XSTS((R(4)+0x30ull), x7_, 16);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(13) = R(9);
    STS64((R(4)+0x20ull), R(0));
    x7_ = x2_;
    STS64((R(4)+0xa8ull), 0x1ull);
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_26f08e8; }
    goto L_26f08bd;
L_26f08bd:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f08d4; }
    goto L_26f08c2;
L_26f08c2:
    R(1) = LDS64((R(4)+0xd0ull));
    R(8) = R(2);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x26f08d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27c7360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_26f08d4;
L_26f08d4:
    R(0) = (uint32_t)(0x1ull);
    x7_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_26f08e8:
    R(1) = LDS64((R(4)+0xb8ull));
    R(8) = R(13);
    STS64((R(4)+0xa0ull), R(3));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x78ull), R(5));
    STS64((R(4)+0x70ull), R(6));
    STS64((R(4)+0x68ull), R(7));
    STS64((R(4)+0x60ull), R(12));
    STS64((R(4)+0x58ull), R(14));
    STS64((R(4)+0x50ull), R(15));
    { unsigned n_ = (unsigned)(0xbull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    XSTS((R(4)+0x40ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x26f0929ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27c7360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = LDS64((R(4)+0xb0ull));
    R(2) = 0x5b89590ull;
    R(0) = LDS64((R(4)+0xb8ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (R(6)+0x400ull);
    goto L_26f0950;
L_26f0950:
    R(1) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = R(1), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f0962; }
    goto L_26f095b;
L_26f095b:
    x0_ = XLD((R(2)+R(1)*8), 8);
    goto L_26f099a;
L_26f0962:
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_26f0971; }
    goto L_26f096a;
L_26f096a:
    x0_.g[0] = (double)((int64_t)(int64_t)R(1));
    goto L_26f0986;
L_26f0971:
    R(0) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_.g[0] = (double)((int64_t)(int64_t)R(0));
    x_ADDSD(&x0_, x0_);
    goto L_26f0986;
L_26f0986:
    R(4) -= 8; STS64(R(4), 0x26f098bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27abcc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(4)+0xb8ull));
    R(2) = 0x5b89590ull;
    goto L_26f099a;
L_26f099a:
    XST((R(0)+R(3)*8), x0_, 8);
    { uint64_t a_ = R(7), b_ = 0x410ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x26f09acull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_26f0950; }
    goto L_26f09ae;
L_26f09ae:
    x6_ = XLDS(0x550f5e0ull, 8);
    R(15) = (R(6)+0x400ull);
    R(5) = R(13);
    R(12) = (R(13)*8);
    { unsigned n_ = (unsigned)(0xbull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(5) = r_;
    } }
    R(14) = (uint32_t)(0x100ull);
    goto L_26f09e0;
L_26f09e0:
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(14), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(7) = R(15);
    R(3) = R(0);
    R(6) = R(13);
    goto L_26f09f3;
L_26f09f3:
    R(1) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f09ff; }
    goto L_26f09fa;
L_26f09fa:
    x0_ = x6_;
    goto L_26f0a3f;
L_26f09ff:
    { uint64_t a_ = R(1), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f0a0f; }
    goto L_26f0a08;
L_26f0a08:
    x0_ = XLD((R(2)+R(1)*8), 8);
    goto L_26f0a3f;
L_26f0a0f:
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_26f0a1e; }
    goto L_26f0a17;
L_26f0a17:
    x0_.g[0] = (double)((int64_t)(int64_t)R(1));
    goto L_26f0a33;
L_26f0a1e:
    R(0) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_.g[0] = (double)((int64_t)(int64_t)R(0));
    x_ADDSD(&x0_, x0_);
    goto L_26f0a33;
L_26f0a33:
    R(4) -= 8; STS64(R(4), 0x26f0a38ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27abcc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = 0x5b89590ull;
    goto L_26f0a3f;
L_26f0a3f:
    x1_ = XLD((R(3)), 8);
    { uint64_t a_ = R(7), b_ = 0x410ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_SUBSD(&x1_, x0_);
    XST((R(3)+R(5)), x1_, 8);
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x26f0a5bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_26f09f3; }
    goto L_26f0a5d;
L_26f0a5d:
    R(0) = LDS64((R(4)+0xb8ull));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x26f0a68ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_26f09e0; }
    goto L_26f0a6e;
L_26f0a6e:
    R(7) = LDS64((R(4)+0xc0ull));
    R(8) = (R(13)*8);
    R(12) = LDS64((R(4)+0x60ull));
    R(1) = R(7);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x26f0a8dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27c7360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = LDS64((R(4)+0x20ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = LDS64((R(4)+0x98ull));
    R(8) = R(6);
    R(3) = LDS64((R(4)+0xc8ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(5), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x26f0ab3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27c7360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f0be2; }
    goto L_26f0abf;
L_26f0abf:
    x3_ = XLDS(0x5b556a8ull, 8);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x4_ = XLDS(0x5b55680ull, 8);
    x5_ = XLDS(0x53e3f58ull, 8);
    x6_ = XLDS(0x5b55688ull, 8);
    R(11) = LDS64((R(4)+0xd0ull));
    R(14) = LDS64((R(4)+0xb8ull));
    R(15) = LDS64((R(4)+0x90ull));
    goto L_26f0b00;
L_26f0b00:
    R(0) = (uint32_t)(LD8((R(15)+R(9))));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x2_ = x3_;
    R(1) = R(7);
    R(8) = (R(0)*8);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_26f0b20;
L_26f0b20:
    x0_ = XLD((R(1)+R(8)), 8);
    x_ADDSD(&x0_, XLD((R(1)), 8));
    rt_ucomi(&F, x2_.g[0], (x0_).g[0]);
    XST((R(1)), x0_, 8);
    if (CC_BE(&F)) { goto L_26f0b3b; }
    goto L_26f0b34;
L_26f0b34:
    x2_ = x0_;
    ST8((R(9)+R(11)), (uint64_t)(uint8_t)R(2));
    goto L_26f0b3b;
L_26f0b3b:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x26f0b45ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_26f0b20; }
    goto L_26f0b47;
L_26f0b47:
    { uint64_t a_ = R(9), b_ = 0x7d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f0b89; }
    goto L_26f0b50;
L_26f0b50:
    x_XORPS(&x1_, x1_);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_26f0b5f; }
    goto L_26f0b58;
L_26f0b58:
    x1_.g[0] = (double)((int64_t)(int64_t)R(9));
    goto L_26f0b77;
L_26f0b5f:
    R(0) = R(9);
    R(1) = R(9);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_.g[0] = (double)((int64_t)(int64_t)R(1));
    x_ADDSD(&x1_, x1_);
    goto L_26f0b77;
L_26f0b77:
    x_MULSD(&x1_, x4_);
    x_DIVSD(&x1_, x5_);
    x_ADDSD(&x1_, x6_);
    x_MULSD(&x1_, x7_);
    goto L_26f0b8c;
L_26f0b89:
    x1_ = x7_;
    goto L_26f0b8c;
L_26f0b8c:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_26f0b90;
L_26f0b90:
    x0_ = XLD((R(7)+R(8)*8), 8);
    x_SUBSD(&x0_, x2_);
    rt_ucomi(&F, x0_.g[0], (x1_).g[0]);
    XST((R(7)+R(8)*8), x0_, 8);
    if (CC_B(&F)) { goto L_26f0bcb; }
    goto L_26f0ba6;
L_26f0ba6:
    XST((R(7)+R(8)*8), x1_, 8);
    R(2) = R(8);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = (R(2)+R(10));
    R(1) = (uint32_t)(LD8((R(0)+R(3))));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(0)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ | (1ull << n_));
    }
    R(0) = (R(2)+R(10));
    ST8((R(0)+R(3)), (uint64_t)(uint8_t)R(1));
    goto L_26f0bcb;
L_26f0bcb:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x26f0bd1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_26f0b90; }
    goto L_26f0bd3;
L_26f0bd3:
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x26f0bdcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_26f0b00; }
    goto L_26f0be2;
L_26f0be2:
    R(11) = LDS64((R(4)+0xd0ull));
    R(8) = (R(5)+0xffffffffffffffffull);
    x6_ = XLDS((R(4)+0x40ull), 16);
    R(10) = R(8);
    R(15) = LDS64((R(4)+0x50ull));
    R(14) = LDS64((R(4)+0x58ull));
    R(9) = (uint32_t)(LD8((R(8)+R(11))));
    R(7) = LDS64((R(4)+0x68ull));
    R(5) = LDS64((R(4)+0x78ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(10), (int64_t)R(6), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f0c5f; }
    goto L_26f0c18;
L_26f0c18:
    goto L_26f0c20;
L_26f0c20:
    { uint64_t a_ = R(10), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(9));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(8), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFull; FL(F_SHL, 8, a_, n_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = LD8((R(0)+R(3))), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f0c56; }
    goto L_26f0c43;
L_26f0c43:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = LD8((R(11)+R(8))), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f0c56; }
    goto L_26f0c49;
L_26f0c49:
    R(9) = (uint32_t)(LD8((R(8)+R(11))));
    { uint64_t a_ = LDS64((R(4)+0xa8ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    STS64((R(4)+0xa8ull), r_);
    }
    goto L_26f0c56;
L_26f0c56:
    ST8((R(8)+R(11)), (uint64_t)(uint8_t)R(9));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x26f0c5dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_26f0c20; }
    goto L_26f0c5f;
L_26f0c5f:
    R(0) = LDS64((R(4)+0xa8ull));
    R(6) = LDS64((R(4)+0x70ull));
    R(3) = LDS64((R(4)+0xa0ull));
    x7_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_26f0c90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6];
L_26f0c90:
    R(11) = R(4);
    ST64((R(11)+0x18ull), R(3));
    ST64((R(11)+0x20ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xb40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    R(0) = (R(2)+R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = (R(9)+0x63ull);
    rt_div_ip = 0x26f0cb7ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = R(9);
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(5) = R(8);
    R(0) = R(15);
    R(14) = R(1);
    rt_div_ip = 0x26f0ccbull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_div64(c, R(9)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; 
    R(3) = (uint32_t)(0x7ull);
    R(6) = (uint32_t)(0x0ull);
    { uint64_t a_ = R(15), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_E(&F)) { goto L_26f0e89; }
    goto L_26f0ce1;
L_26f0ce1:
    ST64((R(11)+0x8ull), R(13));
    R(13) = LDS64((R(4)+0xb90ull));
    XST((R(11)+0xffffffffffffffc8ull), x6_, 16);
    x6_ = XLDS(0x54dfa10ull, 8);
    goto L_26f0d00;
L_26f0d00:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0x20ull);
    R(8) = (uint32_t)(0xb00ull);
    R(4) -= 8; STS64(R(4), 0x26f0d12ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_27c7360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    XSTS((R(4)+0xb28ull), x6_, 8);
    R(1) = R(7);
    { uint64_t a_ = R(5), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f0d38; }
    goto L_26f0d23;
L_26f0d23:
    STS64((R(4)+0xb20ull), R(1));
    R(8) = R(7);
    R(2) = R(14);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f0d83; }
    goto L_26f0d36;
L_26f0d36:
    goto L_26f0d60;
L_26f0d38:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)0x41a7ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0xb20ull), R(5));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    R(8) = R(5);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    rt_div_ip = 0x26f0d53ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_div64(c, R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; 
    R(2) = (R(14)+R(2)*2);
    goto L_26f0d60;
L_26f0d60:
    R(0) = (uint32_t)(LD16((R(2))));
    R(2) = (R(2)+0x2ull);
    R(1) = (uint32_t)(LD32((R(4)+R(0)*4+0x20ull)));
    R(0) = (uint32_t)(LD16((R(2)+0xfffffffffffffffeull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x20ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f0d79ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f0d60; }
    goto L_26f0d7b;
L_26f0d7b:
    R(1) = LDS64((R(4)+0xb20ull));
    goto L_26f0d83;
L_26f0d83:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = R(6);
    rt_div_ip = 0x26f0d88ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_div64(c, R(12)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; 
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0xb10ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD64((R(2)+0xb00ull)), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(2)+0xb00ull), r_);
    }
    R(0) = (R(2)+0xafcull);
    R(1) = (R(4)+0xb1cull);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_26f0de5; }
    goto L_26f0db0;
L_26f0db0:
    R(1) = (R(4)+0x20ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f0de5; }
    goto L_26f0dba;
L_26f0dba:
    R(8) = (R(4)+0x20ull);
    R(1) = (uint32_t)(0x2c0ull);
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_26f0dd0;
L_26f0dd0:
    R(0) = (uint32_t)(LD32((R(2)+R(8))));
    { uint64_t a_ = LD32((R(2))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(2)), r_);
    }
    R(2) = (R(2)+0x4ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f0ddeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f0dd0; }
    goto L_26f0de0;
L_26f0de0:
    goto L_26f0e6d;
L_26f0de5:
    R(1) = (R(4)+0x20ull);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (R(4)+0x30ull);
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(9) = (R(4)+0x20ull);
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(10) = (R(4)+0x30ull);
    { uint64_t a_ = R(10), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = (R(2)+0x20ull);
    R(2) = (uint32_t)(0x2cull);
    goto L_26f0e10;
L_26f0e10:
    x0_ = XLD((R(0)+0xffffffffffffffe0ull), 16);
    x1_ = XLD((R(1)+R(0)+0xffffffffffffffe0ull), 16);
    x2_ = XLD((R(8)+R(0)+0xffffffffffffffe0ull), 16);
    R(0) = (R(0)+0x40ull);
    x_PADDD(&x1_, x0_);
    XST((R(0)+0xffffffffffffffa0ull), x1_, 16);
    x0_ = XLD((R(0)+0xffffffffffffffb0ull), 16);
    x1_ = XLD((R(9)+R(0)+0xffffffffffffffc0ull), 16);
    x_PADDD(&x2_, x0_);
    XST((R(0)+0xffffffffffffffb0ull), x2_, 16);
    x0_ = XLD((R(0)+0xffffffffffffffc0ull), 16);
    x2_ = XLD((R(10)+R(0)+0xffffffffffffffc0ull), 16);
    x_PADDD(&x1_, x0_);
    XST((R(0)+0xffffffffffffffc0ull), x1_, 16);
    x0_ = XLD((R(0)+0xffffffffffffffd0ull), 16);
    x_PADDD(&x2_, x0_);
    XST((R(0)+0xffffffffffffffd0ull), x2_, 16);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f0e6bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f0e10; }
    goto L_26f0e6d;
L_26f0e6d:
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f0e73ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f0d00; }
    goto L_26f0e79;
L_26f0e79:
    x6_ = XLDS((R(4)+0xb30ull), 16);
    R(13) = LDS64((R(4)+0xb70ull));
    goto L_26f0e89;
L_26f0e89:
    R(11) = (R(4)+0xb40ull);
    R(3) = LD64((R(11)+0x40ull));
    R(5) = LD64((R(11)+0x48ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; return;
}

void F_26f0eb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6];
L_26f0eb0:
    R(11) = R(4);
    ST64((R(11)+0x18ull), R(3));
    ST64((R(11)+0x20ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x8c0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    R(0) = (R(2)+R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = (R(9)+0x63ull);
    rt_div_ip = 0x26f0ed7ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = R(9);
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(5) = R(8);
    R(0) = R(15);
    R(14) = R(1);
    rt_div_ip = 0x26f0eebull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_div64(c, R(9)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; 
    R(3) = (uint32_t)(0x7ull);
    R(6) = (uint32_t)(0x0ull);
    { uint64_t a_ = R(15), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_E(&F)) { goto L_26f10a9; }
    goto L_26f0f01;
L_26f0f01:
    ST64((R(11)+0x8ull), R(13));
    R(13) = LDS64((R(4)+0x910ull));
    XST((R(11)+0xffffffffffffffc8ull), x6_, 16);
    x6_ = XLDS(0x54dfa10ull, 8);
    goto L_26f0f20;
L_26f0f20:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0x20ull);
    R(8) = (uint32_t)(0x880ull);
    R(4) -= 8; STS64(R(4), 0x26f0f32ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_27c7360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    XSTS((R(4)+0x8a8ull), x6_, 8);
    R(1) = R(7);
    { uint64_t a_ = R(5), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f0f58; }
    goto L_26f0f43;
L_26f0f43:
    STS64((R(4)+0x8a0ull), R(1));
    R(8) = R(7);
    R(2) = R(14);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f0fa3; }
    goto L_26f0f56;
L_26f0f56:
    goto L_26f0f80;
L_26f0f58:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)0x41a7ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x8a0ull), R(5));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    R(8) = R(5);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    rt_div_ip = 0x26f0f73ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_div64(c, R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; 
    R(2) = (R(14)+R(2)*2);
    goto L_26f0f80;
L_26f0f80:
    R(0) = (uint32_t)(LD16((R(2))));
    R(2) = (R(2)+0x2ull);
    R(1) = (uint32_t)(LD32((R(4)+R(0)*4+0x20ull)));
    R(0) = (uint32_t)(LD16((R(2)+0xfffffffffffffffeull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x20ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f0f99ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f0f80; }
    goto L_26f0f9b;
L_26f0f9b:
    R(1) = LDS64((R(4)+0x8a0ull));
    goto L_26f0fa3;
L_26f0fa3:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = R(6);
    rt_div_ip = 0x26f0fa8ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_div64(c, R(12)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; 
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x890ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD64((R(2)+0x880ull)), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(2)+0x880ull), r_);
    }
    R(0) = (R(2)+0x87cull);
    R(1) = (R(4)+0x89cull);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_26f1005; }
    goto L_26f0fd0;
L_26f0fd0:
    R(1) = (R(4)+0x20ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f1005; }
    goto L_26f0fda;
L_26f0fda:
    R(8) = (R(4)+0x20ull);
    R(1) = (uint32_t)(0x220ull);
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_26f0ff0;
L_26f0ff0:
    R(0) = (uint32_t)(LD32((R(2)+R(8))));
    { uint64_t a_ = LD32((R(2))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(2)), r_);
    }
    R(2) = (R(2)+0x4ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f0ffeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f0ff0; }
    goto L_26f1000;
L_26f1000:
    goto L_26f108d;
L_26f1005:
    R(1) = (R(4)+0x20ull);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (R(4)+0x30ull);
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(9) = (R(4)+0x20ull);
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(10) = (R(4)+0x30ull);
    { uint64_t a_ = R(10), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = (R(2)+0x20ull);
    R(2) = (uint32_t)(0x22ull);
    goto L_26f1030;
L_26f1030:
    x0_ = XLD((R(0)+0xffffffffffffffe0ull), 16);
    x1_ = XLD((R(1)+R(0)+0xffffffffffffffe0ull), 16);
    x2_ = XLD((R(8)+R(0)+0xffffffffffffffe0ull), 16);
    R(0) = (R(0)+0x40ull);
    x_PADDD(&x1_, x0_);
    XST((R(0)+0xffffffffffffffa0ull), x1_, 16);
    x0_ = XLD((R(0)+0xffffffffffffffb0ull), 16);
    x1_ = XLD((R(9)+R(0)+0xffffffffffffffc0ull), 16);
    x_PADDD(&x2_, x0_);
    XST((R(0)+0xffffffffffffffb0ull), x2_, 16);
    x0_ = XLD((R(0)+0xffffffffffffffc0ull), 16);
    x2_ = XLD((R(10)+R(0)+0xffffffffffffffc0ull), 16);
    x_PADDD(&x1_, x0_);
    XST((R(0)+0xffffffffffffffc0ull), x1_, 16);
    x0_ = XLD((R(0)+0xffffffffffffffd0ull), 16);
    x_PADDD(&x2_, x0_);
    XST((R(0)+0xffffffffffffffd0ull), x2_, 16);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f108bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f1030; }
    goto L_26f108d;
L_26f108d:
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f1093ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f0f20; }
    goto L_26f1099;
L_26f1099:
    x6_ = XLDS((R(4)+0x8b0ull), 16);
    R(13) = LDS64((R(4)+0x8f0ull));
    goto L_26f10a9;
L_26f10a9:
    R(11) = (R(4)+0x8c0ull);
    R(3) = LD64((R(11)+0x40ull));
    R(5) = LD64((R(11)+0x48ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; return;
}

void F_26f10d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6];
L_26f10d0:
    R(11) = R(4);
    ST64((R(11)+0x18ull), R(3));
    ST64((R(11)+0x20ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x440ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    R(0) = (R(2)+R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = (R(9)+0x63ull);
    rt_div_ip = 0x26f10f7ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = R(9);
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(5) = R(8);
    R(0) = R(15);
    R(14) = R(1);
    rt_div_ip = 0x26f110bull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_div64(c, R(9)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; 
    R(3) = (uint32_t)(0x7ull);
    R(6) = (uint32_t)(0x0ull);
    { uint64_t a_ = R(15), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_E(&F)) { goto L_26f12c9; }
    goto L_26f1121;
L_26f1121:
    ST64((R(11)+0x8ull), R(13));
    R(13) = LDS64((R(4)+0x490ull));
    XST((R(11)+0xffffffffffffffc8ull), x6_, 16);
    x6_ = XLDS(0x54dfa10ull, 8);
    goto L_26f1140;
L_26f1140:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0x20ull);
    R(8) = (uint32_t)(0x400ull);
    R(4) -= 8; STS64(R(4), 0x26f1152ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_27c7360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    XSTS((R(4)+0x428ull), x6_, 8);
    R(1) = R(7);
    { uint64_t a_ = R(5), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f1178; }
    goto L_26f1163;
L_26f1163:
    STS64((R(4)+0x420ull), R(1));
    R(8) = R(7);
    R(2) = R(14);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f11c3; }
    goto L_26f1176;
L_26f1176:
    goto L_26f11a0;
L_26f1178:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)0x41a7ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x420ull), R(5));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(5);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    rt_div_ip = 0x26f1193ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_div64(c, R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; 
    { uint64_t a_ = R(2), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_26f11a0;
L_26f11a0:
    R(0) = (uint32_t)(LD8((R(2))));
    R(2) = (R(2)+0x1ull);
    R(1) = (uint32_t)(LD32((R(4)+R(0)*4+0x20ull)));
    R(0) = (uint32_t)(LD8((R(2)+0xffffffffffffffffull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x20ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f11b9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f11a0; }
    goto L_26f11bb;
L_26f11bb:
    R(1) = LDS64((R(4)+0x420ull));
    goto L_26f11c3;
L_26f11c3:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = R(6);
    rt_div_ip = 0x26f11c8ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_div64(c, R(12)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; 
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x410ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD64((R(2)+0x400ull)), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(2)+0x400ull), r_);
    }
    R(0) = (R(2)+0x3fcull);
    R(1) = (R(4)+0x41cull);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_26f1225; }
    goto L_26f11f0;
L_26f11f0:
    R(1) = (R(4)+0x20ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f1225; }
    goto L_26f11fa;
L_26f11fa:
    R(8) = (R(4)+0x20ull);
    R(1) = (uint32_t)(0x100ull);
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_26f1210;
L_26f1210:
    R(0) = (uint32_t)(LD32((R(2)+R(8))));
    { uint64_t a_ = LD32((R(2))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(2)), r_);
    }
    R(2) = (R(2)+0x4ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f121eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f1210; }
    goto L_26f1220;
L_26f1220:
    goto L_26f12ad;
L_26f1225:
    R(1) = (R(4)+0x20ull);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (R(4)+0x30ull);
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(9) = (R(4)+0x20ull);
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(10) = (R(4)+0x30ull);
    { uint64_t a_ = R(10), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = (R(2)+0x20ull);
    R(2) = (uint32_t)(0x10ull);
    goto L_26f1250;
L_26f1250:
    x0_ = XLD((R(0)+0xffffffffffffffe0ull), 16);
    x1_ = XLD((R(1)+R(0)+0xffffffffffffffe0ull), 16);
    x2_ = XLD((R(8)+R(0)+0xffffffffffffffe0ull), 16);
    R(0) = (R(0)+0x40ull);
    x_PADDD(&x1_, x0_);
    XST((R(0)+0xffffffffffffffa0ull), x1_, 16);
    x0_ = XLD((R(0)+0xffffffffffffffb0ull), 16);
    x1_ = XLD((R(9)+R(0)+0xffffffffffffffc0ull), 16);
    x_PADDD(&x2_, x0_);
    XST((R(0)+0xffffffffffffffb0ull), x2_, 16);
    x0_ = XLD((R(0)+0xffffffffffffffc0ull), 16);
    x2_ = XLD((R(10)+R(0)+0xffffffffffffffc0ull), 16);
    x_PADDD(&x1_, x0_);
    XST((R(0)+0xffffffffffffffc0ull), x1_, 16);
    x0_ = XLD((R(0)+0xffffffffffffffd0ull), 16);
    x_PADDD(&x2_, x0_);
    XST((R(0)+0xffffffffffffffd0ull), x2_, 16);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f12abull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f1250; }
    goto L_26f12ad;
L_26f12ad:
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f12b3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f1140; }
    goto L_26f12b9;
L_26f12b9:
    x6_ = XLDS((R(4)+0x430ull), 16);
    R(13) = LDS64((R(4)+0x470ull));
    goto L_26f12c9;
L_26f12c9:
    R(11) = (R(4)+0x440ull);
    R(3) = LD64((R(11)+0x40ull));
    R(5) = LD64((R(11)+0x48ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; return;
}

void F_26f12f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x2_ = c->x[2], x6_ = c->x[6];
L_26f12f0:
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = LDS64((R(4)+0xf8ull));
    R(7) = R(2);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = R(8);
    rt_div_ip = 0x26f131eull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_div64(c, R(9)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6]; 
    R(13) = R(8);
    R(6) = R(1);
    R(14) = (R(0)+0x1ull);
    { uint64_t a_ = R(14), b_ = LDS64((R(4)+0xf0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(14) = LDS64((R(4)+0xf0ull));
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f1360; }
    goto L_26f1341;
L_26f1341:
    R(0) = LDS64((R(4)+0x110ull));
    ST64((R(0)), 0x1ull);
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
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; return;
L_26f1360:
    STS64((R(4)+0x98ull), R(3));
    STS64((R(4)+0x88ull), R(12));
    { uint64_t a_ = R(13), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f14a7; }
    goto L_26f137d;
L_26f137d:
    R(7) = LDS64((R(4)+0x110ull));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(7)+0x8ull));
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD64((R(7)+0x20ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f1404; }
    goto L_26f1395;
L_26f1395:
    { uint64_t a_ = LD64((R(7)+0x20ull)), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f13a4; }
    goto L_26f139b;
L_26f139b:
    R(3) = LD64((R(7)+0x8ull));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    goto L_26f13b8;
L_26f13a4:
    R(0) = LD64((R(7)+0x8ull));
    R(3) = LD64((R(7)+0x20ull));
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    goto L_26f13b0;
L_26f13b0:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f13b6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f13b0; }
    goto L_26f13b8;
L_26f13b8:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f13ca; }
    goto L_26f13bd;
L_26f13bd:
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x26f13c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(6) = R(0);
    goto L_26f13cd;
L_26f13ca:
    R(6) = R(12);
    goto L_26f13cd;
L_26f13cd:
    { uint64_t a_ = LD64((R(7)+0x20ull)), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f13e3; }
    goto L_26f13d3;
L_26f13d3:
    R(8) = LD64((R(7)+0x20ull));
    R(1) = R(6);
    R(2) = LD64((R(7)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x26f13e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    goto L_26f13e3;
L_26f13e3:
    R(2) = LD64((R(7)+0x10ull));
    R(1) = LDS64((R(4)+0xd0ull));
    R(4) -= 8; STS64(R(4), 0x26f13f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    ST64((R(7)+0x10ull), R(6));
    R(6) = LDS64((R(4)+0xd0ull));
    ST64((R(7)+0x20ull), R(3));
    goto L_26f1404;
L_26f1404:
    R(0) = LD64((R(7)+0x8ull));
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD64((R(7)+0x28ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f147f; }
    goto L_26f1411;
L_26f1411:
    { uint64_t a_ = LD64((R(7)+0x28ull)), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f1420; }
    goto L_26f1417;
L_26f1417:
    R(3) = LD64((R(7)+0x8ull));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    goto L_26f1438;
L_26f1420:
    R(0) = LD64((R(7)+0x8ull));
    R(3) = LD64((R(7)+0x28ull));
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    goto L_26f1430;
L_26f1430:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f1436ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f1430; }
    goto L_26f1438;
L_26f1438:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f1450; }
    goto L_26f143d;
L_26f143d:
    R(2) = (R(3)*4);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x26f144dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(12) = R(0);
    goto L_26f1450;
L_26f1450:
    { uint64_t a_ = LD64((R(7)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f146b; }
    goto L_26f1457;
L_26f1457:
    R(8) = LD64((R(7)+0x28ull));
    R(1) = R(12);
    R(2) = LD64((R(7)+0x18ull));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x26f146bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    goto L_26f146b;
L_26f146b:
    R(2) = LD64((R(7)+0x18ull));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x26f1477ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    ST64((R(7)+0x18ull), R(12));
    ST64((R(7)+0x28ull), R(3));
    goto L_26f147f;
L_26f147f:
    R(0) = LD64((R(7)+0x8ull));
    R(1) = LD64((R(7)+0x10ull));
    ST64((R(7)), 0x1ull);
    ST8((R(1)+R(0)), 0x0ull);
    R(1) = LD64((R(7)+0x8ull));
    R(0) = LD64((R(7)+0x18ull));
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(13));
    { uint64_t a_ = LD64((R(7)+0x8ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(7)+0x8ull), r_);
    }
    goto L_26f18a4;
L_26f14a7:
    STS64((R(4)+0x90ull), R(5));
    XSTS((R(4)+0x70ull), x6_, 16);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f15eb; }
    goto L_26f14bd;
L_26f14bd:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(14), (int64_t)0xb10ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x26f14c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(3) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = (uint32_t)(0x7ull);
    R(6) = R(14);
    R(15) = 0x7ff0000000000000ull;
    R(7) = (R(0)+0xb08ull);
    R(0) = R(13);
    rt_div_ip = 0x26f14eaull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_div64(c, R(14)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6]; 
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = R(0);
    goto L_26f1500;
L_26f1500:
    R(1) = (R(7)+0xfffffffffffff4f8ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0xb00ull);
    R(4) -= 8; STS64(R(4), 0x26f1514ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_27c7360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    ST64((R(7)+0xfffffffffffffff8ull), R(12));
    ST64((R(7)), R(15));
    R(7) = (R(7)+0xb10ull);
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f1526ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f1500; }
    goto L_26f1528;
L_26f1528:
    R(15) = LDS64((R(4)+0xf8ull));
    R(9) = R(12);
    R(6) = LDS64((R(4)+0xe0ull));
    R(10) = R(12);
    R(12) = LDS64((R(4)+0xd8ull));
    R(11) = R(3);
    goto L_26f1550;
L_26f1550:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = R(10);
    rt_div_ip = 0x26f1555ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_div64(c, R(14)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6]; 
    R(7) = R(0);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f1570; }
    goto L_26f1560;
L_26f1560:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(5) * (int64_t)(int32_t)0x41a7ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(5) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    rt_div_ip = 0x26f156aull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_div64(c, R(13)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6]; 
    { uint64_t a_ = R(7), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_26f1570;
L_26f1570:
    R(1) = (R(7)+R(15));
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f1582; }
    goto L_26f1579;
L_26f1579:
    R(7) = R(6);
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(7) = r_;
    }
    goto L_26f1582;
L_26f1582:
    { uint64_t a_ = LD64((R(3)+0xb00ull)), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)+0xb00ull), r_);
    }
    R(2) = (R(12)+R(7)*2);
    R(8) = R(15);
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f15b9; }
    goto L_26f1595;
L_26f1595:
    goto L_26f15a0;
L_26f15a0:
    R(0) = (uint32_t)(LD16((R(2))));
    R(2) = (R(2)+0x2ull);
    R(1) = (uint32_t)(LD32((R(3)+R(0)*4)));
    R(0) = (uint32_t)(LD16((R(2)+0xfffffffffffffffeull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+R(0)*4), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f15b7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f15a0; }
    goto L_26f15b9;
L_26f15b9:
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0xb10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f15c9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f1550; }
    goto L_26f15cb;
L_26f15cb:
    R(1) = LDS64((R(4)+0xd8ull));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = LDS64((R(4)+0xe0ull));
    R(3) = R(11);
    R(6) = LDS64((R(4)+0xd0ull));
    goto L_26f15f7;
L_26f15eb:
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_26f15f7;
L_26f15f7:
    R(9) = R(14);
    STS64((R(4)+0x20ull), R(11));
    R(2) = R(13);
    R(8) = R(15);
    R(4) -= 8; STS64(R(4), 0x26f160aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_26f0c90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(2) = R(13);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x26f1615ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(14), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(7) = (R(14)+0x7ull);
    R(5) = R(0);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f1645; }
    goto L_26f162c;
L_26f162c:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(14), (int64_t)0x1600ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x26f163bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    STS64((R(4)+0xe8ull), R(0));
    goto L_26f164d;
L_26f1645:
    STS64((R(4)+0xe8ull), R(12));
    goto L_26f164d;
L_26f164d:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f1669; }
    goto L_26f1652;
L_26f1652:
    R(2) = (R(14)*8);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x26f1662ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    STS64((R(4)+0x50ull), R(0));
    goto L_26f166e;
L_26f1669:
    STS64((R(4)+0x50ull), R(12));
    goto L_26f166e;
L_26f166e:
    R(0) = R(7);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f168e; }
    goto L_26f167a;
L_26f167a:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    R(1) = R(6);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x26f1689ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(7) = R(0);
    goto L_26f1691;
L_26f168e:
    R(7) = R(12);
    goto L_26f1691;
L_26f1691:
    STS64((R(4)+0x58ull), R(7));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f16ac; }
    goto L_26f169b;
L_26f169b:
    R(2) = (R(14)+R(14));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x26f16a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(6) = R(0);
    goto L_26f16af;
L_26f16ac:
    R(6) = R(12);
    goto L_26f16af;
L_26f16af:
    R(0) = LDS64((R(4)+0x108ull));
    R(1) = (uint32_t)(0x3ull);
    x6_ = XLDS((R(4)+0x100ull), 8);
    R(15) = (uint32_t)(0xaull);
    STS64((R(4)+0x60ull), R(6));
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = 0xbull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(15) = (uint32_t)R(15); }
    goto L_26f16e0;
L_26f16e0:
    R(0) = LDS64((R(4)+0x50ull));
    R(9) = R(14);
    R(1) = LDS64((R(4)+0xd8ull));
    x2_ = x6_;
    STS64((R(4)+0x40ull), R(5));
    R(2) = R(13);
    STS64((R(4)+0x38ull), R(7));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(4)+0xe8ull));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x26f171cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_26f0060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    STS64((R(4)+0x68ull), R(0));
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(12));
    R(9) = (uint32_t)(0x100ull);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f173d; }
    goto L_26f1730;
L_26f1730:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(9));
    R(7) = R(6);
    R(1) = R(14);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_stos(c, 2, 1); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6]; 
    goto L_26f173d;
L_26f173d:
    R(1) = R(5);
    R(2) = R(13);
    goto L_26f1743;
L_26f1743:
    R(0) = (uint32_t)(LD8((R(1))));
    { uint64_t a_ = LD16((R(6)+R(0)*2)), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f1759; }
    goto L_26f174d;
L_26f174d:
    R(0) = (uint32_t)(LD8((R(1))));
    ST16((R(6)+R(0)*2), (uint64_t)(uint16_t)R(8));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_26f1759;
L_26f1759:
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f1760ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f1743; }
    goto L_26f1762;
L_26f1762:
    R(2) = R(5);
    STS64((R(4)+0xf0ull), R(3));
    R(7) = R(13);
    goto L_26f1770;
L_26f1770:
    R(0) = (uint32_t)(LD8((R(2))));
    R(2) = (R(2)+0x1ull);
    R(1) = (uint32_t)(LD8((R(6)+R(0)*2)));
    ST8((R(2)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f1782ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f1770; }
    goto L_26f1784;
L_26f1784:
    R(14) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f17d9; }
    goto L_26f178d;
L_26f178d:
    R(7) = (R(3)+0xb08ull);
    R(13) = 0x7ff0000000000000ull;
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_26f17a1;
L_26f17a1:
    R(1) = (R(7)+0xfffffffffffff4f8ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0xb00ull);
    R(4) -= 8; STS64(R(4), 0x26f17b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_27c7360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    ST64((R(7)+0xfffffffffffffff8ull), R(12));
    ST64((R(7)), R(13));
    R(7) = (R(7)+0xb10ull);
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f17c7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f17a1; }
    goto L_26f17c9;
L_26f17c9:
    R(13) = LDS64((R(4)+0xe0ull));
    R(3) = LDS64((R(4)+0xf0ull));
    goto L_26f17d9;
L_26f17d9:
    R(6) = LDS64((R(4)+0xd8ull));
    R(7) = R(12);
    goto L_26f17e4;
L_26f17e4:
    R(0) = (uint32_t)(LD8((R(7)+R(5))));
    R(2) = (uint32_t)(LD16((R(6)+R(7)*2)));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xb10ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD32((R(1)+R(2)*4)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)+R(2)*4), r_);
    }
    { uint64_t a_ = LD64((R(1)+0xb00ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(1)+0xb00ull), r_);
    }
    { uint64_t a_ = R(7), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f1806ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f17e4; }
    goto L_26f1808;
L_26f1808:
    R(6) = LDS64((R(4)+0x60ull));
    R(7) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f1816ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f16e0; }
    goto L_26f181c;
L_26f181c:
    R(14) = LDS64((R(4)+0xd0ull));
    R(2) = LDS64((R(4)+0xe8ull));
    R(1) = R(14);
    x6_ = XLDS((R(4)+0x70ull), 16);
    R(4) -= 8; STS64(R(4), 0x26f1839ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(2) = LDS64((R(4)+0x50ull));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x26f1846ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(2) = R(7);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x26f1851ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x26f185cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(2) = R(3);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x26f1867ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(0) = LDS64((R(4)+0x110ull));
    R(8) = R(13);
    R(9) = LDS64((R(4)+0x68ull));
    R(1) = R(14);
    R(2) = LDS64((R(4)+0xd8ull));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(5));
    R(4) -= 8; STS64(R(4), 0x26f1891ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_26ee050(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(2) = R(5);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x26f189cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(5) = LDS64((R(4)+0x90ull));
    goto L_26f18a4;
L_26f18a4:
    R(3) = LDS64((R(4)+0x98ull));
    R(12) = LDS64((R(4)+0x88ull));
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
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; return;
}

void F_26f18d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x2_ = c->x[2], x6_ = c->x[6];
L_26f18d0:
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = LDS64((R(4)+0xf8ull));
    R(7) = R(2);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = R(8);
    rt_div_ip = 0x26f18feull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_div64(c, R(9)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6]; 
    R(13) = R(8);
    R(6) = R(1);
    R(14) = (R(0)+0x1ull);
    { uint64_t a_ = R(14), b_ = LDS64((R(4)+0xf0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(14) = LDS64((R(4)+0xf0ull));
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f1940; }
    goto L_26f1921;
L_26f1921:
    R(0) = LDS64((R(4)+0x110ull));
    ST64((R(0)), 0x1ull);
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
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; return;
L_26f1940:
    STS64((R(4)+0x98ull), R(3));
    STS64((R(4)+0x88ull), R(12));
    { uint64_t a_ = R(13), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f1a87; }
    goto L_26f195d;
L_26f195d:
    R(7) = LDS64((R(4)+0x110ull));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(7)+0x8ull));
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD64((R(7)+0x20ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f19e4; }
    goto L_26f1975;
L_26f1975:
    { uint64_t a_ = LD64((R(7)+0x20ull)), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f1984; }
    goto L_26f197b;
L_26f197b:
    R(3) = LD64((R(7)+0x8ull));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    goto L_26f1998;
L_26f1984:
    R(0) = LD64((R(7)+0x8ull));
    R(3) = LD64((R(7)+0x20ull));
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    goto L_26f1990;
L_26f1990:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f1996ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f1990; }
    goto L_26f1998;
L_26f1998:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f19aa; }
    goto L_26f199d;
L_26f199d:
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x26f19a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(6) = R(0);
    goto L_26f19ad;
L_26f19aa:
    R(6) = R(12);
    goto L_26f19ad;
L_26f19ad:
    { uint64_t a_ = LD64((R(7)+0x20ull)), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f19c3; }
    goto L_26f19b3;
L_26f19b3:
    R(8) = LD64((R(7)+0x20ull));
    R(1) = R(6);
    R(2) = LD64((R(7)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x26f19c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    goto L_26f19c3;
L_26f19c3:
    R(2) = LD64((R(7)+0x10ull));
    R(1) = LDS64((R(4)+0xd0ull));
    R(4) -= 8; STS64(R(4), 0x26f19d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    ST64((R(7)+0x10ull), R(6));
    R(6) = LDS64((R(4)+0xd0ull));
    ST64((R(7)+0x20ull), R(3));
    goto L_26f19e4;
L_26f19e4:
    R(0) = LD64((R(7)+0x8ull));
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD64((R(7)+0x28ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f1a5f; }
    goto L_26f19f1;
L_26f19f1:
    { uint64_t a_ = LD64((R(7)+0x28ull)), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f1a00; }
    goto L_26f19f7;
L_26f19f7:
    R(3) = LD64((R(7)+0x8ull));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    goto L_26f1a18;
L_26f1a00:
    R(0) = LD64((R(7)+0x8ull));
    R(3) = LD64((R(7)+0x28ull));
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    goto L_26f1a10;
L_26f1a10:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f1a16ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f1a10; }
    goto L_26f1a18;
L_26f1a18:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f1a30; }
    goto L_26f1a1d;
L_26f1a1d:
    R(2) = (R(3)*4);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x26f1a2dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(12) = R(0);
    goto L_26f1a30;
L_26f1a30:
    { uint64_t a_ = LD64((R(7)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f1a4b; }
    goto L_26f1a37;
L_26f1a37:
    R(8) = LD64((R(7)+0x28ull));
    R(1) = R(12);
    R(2) = LD64((R(7)+0x18ull));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x26f1a4bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    goto L_26f1a4b;
L_26f1a4b:
    R(2) = LD64((R(7)+0x18ull));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x26f1a57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    ST64((R(7)+0x18ull), R(12));
    ST64((R(7)+0x28ull), R(3));
    goto L_26f1a5f;
L_26f1a5f:
    R(0) = LD64((R(7)+0x8ull));
    R(1) = LD64((R(7)+0x10ull));
    ST64((R(7)), 0x1ull);
    ST8((R(1)+R(0)), 0x0ull);
    R(1) = LD64((R(7)+0x8ull));
    R(0) = LD64((R(7)+0x18ull));
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(13));
    { uint64_t a_ = LD64((R(7)+0x8ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(7)+0x8ull), r_);
    }
    goto L_26f1e84;
L_26f1a87:
    STS64((R(4)+0x90ull), R(5));
    XSTS((R(4)+0x70ull), x6_, 16);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f1bcb; }
    goto L_26f1a9d;
L_26f1a9d:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(14), (int64_t)0x890ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x26f1aa9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(3) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = (uint32_t)(0x7ull);
    R(6) = R(14);
    R(15) = 0x7ff0000000000000ull;
    R(7) = (R(0)+0x888ull);
    R(0) = R(13);
    rt_div_ip = 0x26f1acaull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_div64(c, R(14)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6]; 
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = R(0);
    goto L_26f1ae0;
L_26f1ae0:
    R(1) = (R(7)+0xfffffffffffff778ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0x880ull);
    R(4) -= 8; STS64(R(4), 0x26f1af4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_27c7360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    ST64((R(7)+0xfffffffffffffff8ull), R(12));
    ST64((R(7)), R(15));
    R(7) = (R(7)+0x890ull);
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f1b06ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f1ae0; }
    goto L_26f1b08;
L_26f1b08:
    R(15) = LDS64((R(4)+0xf8ull));
    R(9) = R(12);
    R(6) = LDS64((R(4)+0xe0ull));
    R(10) = R(12);
    R(12) = LDS64((R(4)+0xd8ull));
    R(11) = R(3);
    goto L_26f1b30;
L_26f1b30:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = R(10);
    rt_div_ip = 0x26f1b35ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_div64(c, R(14)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6]; 
    R(7) = R(0);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f1b50; }
    goto L_26f1b40;
L_26f1b40:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(5) * (int64_t)(int32_t)0x41a7ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(5) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    rt_div_ip = 0x26f1b4aull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_div64(c, R(13)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6]; 
    { uint64_t a_ = R(7), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_26f1b50;
L_26f1b50:
    R(1) = (R(7)+R(15));
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f1b62; }
    goto L_26f1b59;
L_26f1b59:
    R(7) = R(6);
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(7) = r_;
    }
    goto L_26f1b62;
L_26f1b62:
    { uint64_t a_ = LD64((R(3)+0x880ull)), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)+0x880ull), r_);
    }
    R(2) = (R(12)+R(7)*2);
    R(8) = R(15);
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f1b99; }
    goto L_26f1b75;
L_26f1b75:
    goto L_26f1b80;
L_26f1b80:
    R(0) = (uint32_t)(LD16((R(2))));
    R(2) = (R(2)+0x2ull);
    R(1) = (uint32_t)(LD32((R(3)+R(0)*4)));
    R(0) = (uint32_t)(LD16((R(2)+0xfffffffffffffffeull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+R(0)*4), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f1b97ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f1b80; }
    goto L_26f1b99;
L_26f1b99:
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x890ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f1ba9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f1b30; }
    goto L_26f1bab;
L_26f1bab:
    R(1) = LDS64((R(4)+0xd8ull));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = LDS64((R(4)+0xe0ull));
    R(3) = R(11);
    R(6) = LDS64((R(4)+0xd0ull));
    goto L_26f1bd7;
L_26f1bcb:
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_26f1bd7;
L_26f1bd7:
    R(9) = R(14);
    STS64((R(4)+0x20ull), R(11));
    R(2) = R(13);
    R(8) = R(15);
    R(4) -= 8; STS64(R(4), 0x26f1beaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_26f0eb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(2) = R(13);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x26f1bf5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(14), (int64_t)0x220ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(7) = (R(14)+0x7ull);
    R(5) = R(0);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f1c25; }
    goto L_26f1c0c;
L_26f1c0c:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(14), (int64_t)0x1100ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x26f1c1bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    STS64((R(4)+0xe8ull), R(0));
    goto L_26f1c2d;
L_26f1c25:
    STS64((R(4)+0xe8ull), R(12));
    goto L_26f1c2d;
L_26f1c2d:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f1c49; }
    goto L_26f1c32;
L_26f1c32:
    R(2) = (R(14)*8);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x26f1c42ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    STS64((R(4)+0x50ull), R(0));
    goto L_26f1c4e;
L_26f1c49:
    STS64((R(4)+0x50ull), R(12));
    goto L_26f1c4e;
L_26f1c4e:
    R(0) = R(7);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f1c6e; }
    goto L_26f1c5a;
L_26f1c5a:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    R(1) = R(6);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x26f1c69ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(7) = R(0);
    goto L_26f1c71;
L_26f1c6e:
    R(7) = R(12);
    goto L_26f1c71;
L_26f1c71:
    STS64((R(4)+0x58ull), R(7));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f1c8c; }
    goto L_26f1c7b;
L_26f1c7b:
    R(2) = (R(14)+R(14));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x26f1c87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(6) = R(0);
    goto L_26f1c8f;
L_26f1c8c:
    R(6) = R(12);
    goto L_26f1c8f;
L_26f1c8f:
    R(0) = LDS64((R(4)+0x108ull));
    R(1) = (uint32_t)(0x3ull);
    x6_ = XLDS((R(4)+0x100ull), 8);
    R(15) = (uint32_t)(0xaull);
    STS64((R(4)+0x60ull), R(6));
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = 0xbull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(15) = (uint32_t)R(15); }
    goto L_26f1cc0;
L_26f1cc0:
    R(0) = LDS64((R(4)+0x50ull));
    R(9) = R(14);
    R(1) = LDS64((R(4)+0xd8ull));
    x2_ = x6_;
    STS64((R(4)+0x40ull), R(5));
    R(2) = R(13);
    STS64((R(4)+0x38ull), R(7));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(4)+0xe8ull));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x26f1cfcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_26f0470(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    STS64((R(4)+0x68ull), R(0));
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(12));
    R(9) = (uint32_t)(0x100ull);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f1d1d; }
    goto L_26f1d10;
L_26f1d10:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(9));
    R(7) = R(6);
    R(1) = R(14);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_stos(c, 2, 1); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6]; 
    goto L_26f1d1d;
L_26f1d1d:
    R(1) = R(5);
    R(2) = R(13);
    goto L_26f1d23;
L_26f1d23:
    R(0) = (uint32_t)(LD8((R(1))));
    { uint64_t a_ = LD16((R(6)+R(0)*2)), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f1d39; }
    goto L_26f1d2d;
L_26f1d2d:
    R(0) = (uint32_t)(LD8((R(1))));
    ST16((R(6)+R(0)*2), (uint64_t)(uint16_t)R(8));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_26f1d39;
L_26f1d39:
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f1d40ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f1d23; }
    goto L_26f1d42;
L_26f1d42:
    R(2) = R(5);
    STS64((R(4)+0xf0ull), R(3));
    R(7) = R(13);
    goto L_26f1d50;
L_26f1d50:
    R(0) = (uint32_t)(LD8((R(2))));
    R(2) = (R(2)+0x1ull);
    R(1) = (uint32_t)(LD8((R(6)+R(0)*2)));
    ST8((R(2)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f1d62ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f1d50; }
    goto L_26f1d64;
L_26f1d64:
    R(14) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f1db9; }
    goto L_26f1d6d;
L_26f1d6d:
    R(7) = (R(3)+0x888ull);
    R(13) = 0x7ff0000000000000ull;
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_26f1d81;
L_26f1d81:
    R(1) = (R(7)+0xfffffffffffff778ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0x880ull);
    R(4) -= 8; STS64(R(4), 0x26f1d95ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_27c7360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    ST64((R(7)+0xfffffffffffffff8ull), R(12));
    ST64((R(7)), R(13));
    R(7) = (R(7)+0x890ull);
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f1da7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f1d81; }
    goto L_26f1da9;
L_26f1da9:
    R(13) = LDS64((R(4)+0xe0ull));
    R(3) = LDS64((R(4)+0xf0ull));
    goto L_26f1db9;
L_26f1db9:
    R(6) = LDS64((R(4)+0xd8ull));
    R(7) = R(12);
    goto L_26f1dc4;
L_26f1dc4:
    R(0) = (uint32_t)(LD8((R(7)+R(5))));
    R(2) = (uint32_t)(LD16((R(6)+R(7)*2)));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x890ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD32((R(1)+R(2)*4)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)+R(2)*4), r_);
    }
    { uint64_t a_ = LD64((R(1)+0x880ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(1)+0x880ull), r_);
    }
    { uint64_t a_ = R(7), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f1de6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f1dc4; }
    goto L_26f1de8;
L_26f1de8:
    R(6) = LDS64((R(4)+0x60ull));
    R(7) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f1df6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f1cc0; }
    goto L_26f1dfc;
L_26f1dfc:
    R(14) = LDS64((R(4)+0xd0ull));
    R(2) = LDS64((R(4)+0xe8ull));
    R(1) = R(14);
    x6_ = XLDS((R(4)+0x70ull), 16);
    R(4) -= 8; STS64(R(4), 0x26f1e19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(2) = LDS64((R(4)+0x50ull));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x26f1e26ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(2) = R(7);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x26f1e31ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x26f1e3cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(2) = R(3);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x26f1e47ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(0) = LDS64((R(4)+0x110ull));
    R(8) = R(13);
    R(9) = LDS64((R(4)+0x68ull));
    R(1) = R(14);
    R(2) = LDS64((R(4)+0xd8ull));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(5));
    R(4) -= 8; STS64(R(4), 0x26f1e71ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_26eeae0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(2) = R(5);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x26f1e7cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(5) = LDS64((R(4)+0x90ull));
    goto L_26f1e84;
L_26f1e84:
    R(3) = LDS64((R(4)+0x98ull));
    R(12) = LDS64((R(4)+0x88ull));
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
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; return;
}

void F_26f1eb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x2_ = c->x[2], x6_ = c->x[6];
L_26f1eb0:
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = LDS64((R(4)+0xf8ull));
    R(7) = R(2);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = R(8);
    rt_div_ip = 0x26f1edeull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_div64(c, R(9)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6]; 
    R(12) = R(8);
    R(6) = R(1);
    R(14) = (R(0)+0x1ull);
    { uint64_t a_ = R(14), b_ = LDS64((R(4)+0xf0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(14) = LDS64((R(4)+0xf0ull));
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f1f20; }
    goto L_26f1f01;
L_26f1f01:
    R(0) = LDS64((R(4)+0x110ull));
    ST64((R(0)), 0x1ull);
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
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; return;
L_26f1f20:
    STS64((R(4)+0x98ull), R(3));
    STS64((R(4)+0x88ull), R(13));
    { uint64_t a_ = R(12), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f2067; }
    goto L_26f1f3d;
L_26f1f3d:
    R(7) = LDS64((R(4)+0x110ull));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(7)+0x8ull));
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD64((R(7)+0x20ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f1fc4; }
    goto L_26f1f55;
L_26f1f55:
    { uint64_t a_ = LD64((R(7)+0x20ull)), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f1f64; }
    goto L_26f1f5b;
L_26f1f5b:
    R(3) = LD64((R(7)+0x8ull));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    goto L_26f1f78;
L_26f1f64:
    R(0) = LD64((R(7)+0x8ull));
    R(3) = LD64((R(7)+0x20ull));
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    goto L_26f1f70;
L_26f1f70:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f1f76ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f1f70; }
    goto L_26f1f78;
L_26f1f78:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f1f8a; }
    goto L_26f1f7d;
L_26f1f7d:
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x26f1f85ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(6) = R(0);
    goto L_26f1f8d;
L_26f1f8a:
    R(6) = R(13);
    goto L_26f1f8d;
L_26f1f8d:
    { uint64_t a_ = LD64((R(7)+0x20ull)), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f1fa3; }
    goto L_26f1f93;
L_26f1f93:
    R(8) = LD64((R(7)+0x20ull));
    R(1) = R(6);
    R(2) = LD64((R(7)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x26f1fa3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    goto L_26f1fa3;
L_26f1fa3:
    R(2) = LD64((R(7)+0x10ull));
    R(1) = LDS64((R(4)+0xd0ull));
    R(4) -= 8; STS64(R(4), 0x26f1fb4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    ST64((R(7)+0x10ull), R(6));
    R(6) = LDS64((R(4)+0xd0ull));
    ST64((R(7)+0x20ull), R(3));
    goto L_26f1fc4;
L_26f1fc4:
    R(0) = LD64((R(7)+0x8ull));
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD64((R(7)+0x28ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f203f; }
    goto L_26f1fd1;
L_26f1fd1:
    { uint64_t a_ = LD64((R(7)+0x28ull)), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f1fe0; }
    goto L_26f1fd7;
L_26f1fd7:
    R(3) = LD64((R(7)+0x8ull));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    goto L_26f1ff8;
L_26f1fe0:
    R(0) = LD64((R(7)+0x8ull));
    R(3) = LD64((R(7)+0x28ull));
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    goto L_26f1ff0;
L_26f1ff0:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f1ff6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f1ff0; }
    goto L_26f1ff8;
L_26f1ff8:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f2010; }
    goto L_26f1ffd;
L_26f1ffd:
    R(2) = (R(3)*4);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x26f200dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(13) = R(0);
    goto L_26f2010;
L_26f2010:
    { uint64_t a_ = LD64((R(7)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f202b; }
    goto L_26f2017;
L_26f2017:
    R(8) = LD64((R(7)+0x28ull));
    R(1) = R(13);
    R(2) = LD64((R(7)+0x18ull));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x26f202bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    goto L_26f202b;
L_26f202b:
    R(2) = LD64((R(7)+0x18ull));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x26f2037ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    ST64((R(7)+0x18ull), R(13));
    ST64((R(7)+0x28ull), R(3));
    goto L_26f203f;
L_26f203f:
    R(0) = LD64((R(7)+0x8ull));
    R(1) = LD64((R(7)+0x10ull));
    ST64((R(7)), 0x1ull);
    ST8((R(1)+R(0)), 0x0ull);
    R(1) = LD64((R(7)+0x8ull));
    R(0) = LD64((R(7)+0x18ull));
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = LD64((R(7)+0x8ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(7)+0x8ull), r_);
    }
    goto L_26f2475;
L_26f2067:
    STS64((R(4)+0x90ull), R(5));
    XSTS((R(4)+0x70ull), x6_, 16);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f21ab; }
    goto L_26f207d;
L_26f207d:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(14), (int64_t)0x410ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x26f2089ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(3) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = (uint32_t)(0x7ull);
    R(6) = R(14);
    R(15) = 0x7ff0000000000000ull;
    R(7) = (R(0)+0x408ull);
    R(0) = R(12);
    rt_div_ip = 0x26f20aaull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_div64(c, R(14)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6]; 
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = R(0);
    goto L_26f20c0;
L_26f20c0:
    R(1) = (R(7)+0xfffffffffffffbf8ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0x400ull);
    R(4) -= 8; STS64(R(4), 0x26f20d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_27c7360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    ST64((R(7)+0xfffffffffffffff8ull), R(13));
    ST64((R(7)), R(15));
    R(7) = (R(7)+0x410ull);
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f20e6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f20c0; }
    goto L_26f20e8;
L_26f20e8:
    R(15) = LDS64((R(4)+0xf8ull));
    R(9) = R(13);
    R(6) = LDS64((R(4)+0xe0ull));
    R(10) = R(13);
    R(13) = LDS64((R(4)+0xd8ull));
    R(11) = R(3);
    goto L_26f2110;
L_26f2110:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = R(10);
    rt_div_ip = 0x26f2115ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_div64(c, R(14)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6]; 
    R(7) = R(0);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f2130; }
    goto L_26f2120;
L_26f2120:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(5) * (int64_t)(int32_t)0x41a7ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(5) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    rt_div_ip = 0x26f212aull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_div64(c, R(12)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6]; 
    { uint64_t a_ = R(7), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_26f2130;
L_26f2130:
    R(1) = (R(7)+R(15));
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f2142; }
    goto L_26f2139;
L_26f2139:
    R(7) = R(6);
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(7) = r_;
    }
    goto L_26f2142;
L_26f2142:
    { uint64_t a_ = LD64((R(3)+0x400ull)), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)+0x400ull), r_);
    }
    R(2) = (R(7)+R(13));
    R(8) = R(15);
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f2179; }
    goto L_26f2155;
L_26f2155:
    goto L_26f2160;
L_26f2160:
    R(0) = (uint32_t)(LD8((R(2))));
    R(2) = (R(2)+0x1ull);
    R(1) = (uint32_t)(LD32((R(3)+R(0)*4)));
    R(0) = (uint32_t)(LD8((R(2)+0xffffffffffffffffull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+R(0)*4), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f2177ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f2160; }
    goto L_26f2179;
L_26f2179:
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x410ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f2189ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f2110; }
    goto L_26f218b;
L_26f218b:
    R(1) = LDS64((R(4)+0xd8ull));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = LDS64((R(4)+0xe0ull));
    R(5) = R(11);
    R(6) = LDS64((R(4)+0xd0ull));
    goto L_26f21b7;
L_26f21ab:
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_26f21b7;
L_26f21b7:
    R(9) = R(14);
    STS64((R(4)+0x20ull), R(11));
    R(2) = R(12);
    R(8) = R(15);
    R(4) -= 8; STS64(R(4), 0x26f21caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_26f10d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(2) = R(12);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x26f21d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(1) = R(14);
    R(7) = (R(14)+0x7ull);
    { unsigned n_ = (unsigned)(0x8ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(15) = R(0);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f2205; }
    goto L_26f21ec;
L_26f21ec:
    R(2) = R(14);
    R(1) = R(6);
    { unsigned n_ = (unsigned)(0xbull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x26f21fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    STS64((R(4)+0xf0ull), R(0));
    goto L_26f220d;
L_26f2205:
    STS64((R(4)+0xf0ull), R(13));
    goto L_26f220d;
L_26f220d:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f222c; }
    goto L_26f2212;
L_26f2212:
    R(2) = (R(14)*8);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x26f2222ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    STS64((R(4)+0xe8ull), R(0));
    goto L_26f2234;
L_26f222c:
    STS64((R(4)+0xe8ull), R(13));
    goto L_26f2234;
L_26f2234:
    R(0) = R(7);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(12), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f2254; }
    goto L_26f2240;
L_26f2240:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)R(12), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    R(1) = R(6);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x26f224full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(7) = R(0);
    goto L_26f2257;
L_26f2254:
    R(7) = R(13);
    goto L_26f2257;
L_26f2257:
    STS64((R(4)+0x50ull), R(7));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f2272; }
    goto L_26f2261;
L_26f2261:
    R(2) = (R(14)+R(14));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x26f226dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(6) = R(0);
    goto L_26f2275;
L_26f2272:
    R(6) = R(13);
    goto L_26f2275;
L_26f2275:
    R(0) = LDS64((R(4)+0x108ull));
    R(3) = (uint32_t)(0xaull);
    x6_ = XLDS((R(4)+0x100ull), 8);
    R(1) = (uint32_t)(0x3ull);
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = 0xbull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(3) = (uint32_t)R(3); }
    STS64((R(4)+0x58ull), R(3));
    goto L_26f22a0;
L_26f22a0:
    R(0) = LDS64((R(4)+0xe8ull));
    R(9) = R(14);
    R(1) = LDS64((R(4)+0xd8ull));
    x2_ = x6_;
    STS64((R(4)+0x40ull), R(15));
    R(2) = R(12);
    STS64((R(4)+0x38ull), R(7));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(4)+0xf0ull));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(5));
    R(4) -= 8; STS64(R(4), 0x26f22dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_26f0880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    STS64((R(4)+0x60ull), R(0));
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(13));
    R(9) = (uint32_t)(0x100ull);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f2300; }
    goto L_26f22f3;
L_26f22f3:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(9));
    R(7) = R(6);
    R(1) = R(14);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_stos(c, 2, 1); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6]; 
    goto L_26f2300;
L_26f2300:
    R(1) = R(15);
    R(2) = R(12);
    goto L_26f2306;
L_26f2306:
    R(0) = (uint32_t)(LD8((R(1))));
    { uint64_t a_ = LD16((R(6)+R(0)*2)), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f231c; }
    goto L_26f2310;
L_26f2310:
    R(0) = (uint32_t)(LD8((R(1))));
    ST16((R(6)+R(0)*2), (uint64_t)(uint16_t)R(8));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_26f231c;
L_26f231c:
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f2323ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f2306; }
    goto L_26f2325;
L_26f2325:
    R(2) = R(15);
    R(7) = R(12);
    goto L_26f2330;
L_26f2330:
    R(0) = (uint32_t)(LD8((R(2))));
    R(2) = (R(2)+0x1ull);
    R(1) = (uint32_t)(LD8((R(6)+R(0)*2)));
    ST8((R(2)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f2342ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f2330; }
    goto L_26f2344;
L_26f2344:
    R(14) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f2396; }
    goto L_26f234d;
L_26f234d:
    R(7) = (R(5)+0x408ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(12) = 0x7ff0000000000000ull;
    goto L_26f2361;
L_26f2361:
    R(1) = (R(7)+0xfffffffffffffbf8ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0x400ull);
    R(4) -= 8; STS64(R(4), 0x26f2375ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_27c7360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    ST64((R(7)+0xfffffffffffffff8ull), R(13));
    ST64((R(7)), R(12));
    R(7) = (R(7)+0x410ull);
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f2387ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f2361; }
    goto L_26f2389;
L_26f2389:
    R(12) = LDS64((R(4)+0xe0ull));
    R(3) = LDS64((R(4)+0x58ull));
    goto L_26f2396;
L_26f2396:
    R(8) = LDS64((R(4)+0xd8ull));
    R(7) = R(15);
    { uint64_t a_ = R(8), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(9) = R(12);
    goto L_26f23b0;
L_26f23b0:
    R(0) = (uint32_t)(LD8((R(7))));
    R(2) = (uint32_t)(LD8((R(8)+R(7))));
    R(7) = (R(7)+0x1ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x410ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD32((R(1)+R(2)*4)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)+R(2)*4), r_);
    }
    { uint64_t a_ = LD64((R(1)+0x400ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(1)+0x400ull), r_);
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f23d4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f23b0; }
    goto L_26f23d6;
L_26f23d6:
    R(7) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    STS64((R(4)+0x58ull), R(3));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x26f23e4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_26f22a0; }
    goto L_26f23ea;
L_26f23ea:
    R(14) = LDS64((R(4)+0xd0ull));
    R(2) = LDS64((R(4)+0xf0ull));
    R(1) = R(14);
    x6_ = XLDS((R(4)+0x70ull), 16);
    R(4) -= 8; STS64(R(4), 0x26f2407ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(2) = LDS64((R(4)+0xe8ull));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x26f2417ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(2) = R(7);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x26f2422ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x26f242dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(2) = R(5);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x26f2438ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(0) = LDS64((R(4)+0x110ull));
    R(8) = R(12);
    R(9) = LDS64((R(4)+0x60ull));
    R(1) = R(14);
    R(2) = LDS64((R(4)+0xd8ull));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(15));
    R(4) -= 8; STS64(R(4), 0x26f2462ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_26ef570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(2) = R(15);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x26f246dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; 
    R(5) = LDS64((R(4)+0x90ull));
    goto L_26f2475;
L_26f2475:
    R(3) = LDS64((R(4)+0x98ull));
    R(13) = LDS64((R(4)+0x88ull));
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
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; return;
}

void F_26f24a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_26f24a0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff8c8ull);
    { uint64_t a_ = R(4), b_ = 0x7f8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    x6_ = XLDS(0x5b55c10ull, 16);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(9)));
    R(13) = (uint32_t)(0x1ull);
    ST64((R(5)+0xf8ull), R(1));
    R(3) = (uint32_t)(0x18ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    XST((R(5)+0xa0ull), x6_, 16);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(13));
    ST64((R(5)+0x90ull), R(7));
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    ST64((R(5)+0xffffffffffffffc8ull), R(7));
    R(1) = (uint32_t)((R(15)+0x1ull));
    ST8((R(5)+0xffffffffffffff81ull), (uint64_t)(uint8_t)R(7));
    if (CC_B(&F)) {
    R(6) = R(2);
    }
    ST8((R(5)+0xffffffffffffff82ull), (uint64_t)(uint8_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST64((R(5)+0x200ull), R(7));
    R(14) = R(8);
    ST32((R(5)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(7));
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    }
    else { R(1) = (uint32_t)R(1); }
    ST64((R(5)+0xfffffffffffffff0ull), R(7));
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST64((R(5)+0x100ull), R(0));
    R(1) = (R(5)+0x28ull);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST64((R(5)+0xe8ull), R(0));
    ST32((R(5)+0xffffffffffffffd4ull), 0xbull);
    ST64((R(5)+0xffffffffffffffd8ull), 0x16ull);
    ST64((R(5)+0xffffffffffffffe0ull), R(7));
    ST64((R(5)+0xffffffffffffffe8ull), R(7));
    R(4) -= 8; STS64(R(4), 0x26f256full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_2760f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (uint32_t)(LD32((R(5)+0xfffffffffffffff4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(0xaull);
    ST64((R(5)+0x10ull), R(7));
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(1) = (uint32_t)R(1); }
    ST32((R(5)+0x18ull), 0x40ull);
    ST32((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(1));
    ST32((R(5)+0x1cull), 0x40ull);
    ST64((R(5)+0x20ull), 0x3fffffcull);
    ST32((R(5)+0xffffffffffffffd4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_26f25aa; }
    goto L_26f25a3;
L_26f25a3:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST32((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(0));
    goto L_26f25c2;
L_26f25aa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)(0x1eull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    ST32((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(1));
    goto L_26f25c2;
L_26f25c2:
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffdcull)));
    R(7) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f25e2; }
    goto L_26f25ce;
L_26f25ce:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_26f25ec; }
    goto L_26f25d4;
L_26f25d4:
    R(2) = (uint32_t)(0x12ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_26f25ec;
L_26f25e2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_26f25ec;
L_26f25ec:
    { uint64_t a_ = LD32((R(5)+0xffffffffffffffd0ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST32((R(5)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(0));
    if (CC_NE(&F)) { goto L_26f2600; }
    goto L_26f25f5;
L_26f25f5:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(8) = (uint32_t)(0xcull);
    goto L_26f2607;
L_26f2600:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_26f2607;
L_26f2607:
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x26f2610ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_2746b10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (uint32_t)(LD32((R(5)+0xffffffffffffffdcull)));
    R(0) = R(13);
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(5)+0xffffffffffffff98ull);
    ST64((R(5)+0x108ull), R(0));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x26f2631ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_2723960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD32((R(5)+0xfffffffffffffff4ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f264c; }
    goto L_26f2637;
L_26f2637:
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), b_ = 0x3full, r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(15) = (R(15) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST8((R(5)+0xffffffffffffff80ull), 0xeull);
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(15), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(15) = (R(15) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), b_ = 0x11ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(15) = (R(15) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_26f269e;
L_26f264c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f2665; }
    goto L_26f2652;
L_26f2652:
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST8((R(5)+0xffffffffffffff80ull), (uint64_t)(uint8_t)R(13));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(11));
    ST32((R(5)+0x740ull), (uint64_t)(uint32_t)R(0));
    goto L_26f26a8;
L_26f2665:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x11ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f267b; }
    goto L_26f266b;
L_26f266b:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(13));
    ST8((R(5)+0xffffffffffffff80ull), 0x7ull);
    ST32((R(5)+0x740ull), (uint64_t)(uint32_t)R(0));
    goto L_26f26a5;
L_26f267b:
    if (CC_LE(&F)) { goto L_26f268c; }
    goto L_26f267d;
L_26f267d:
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), b_ = 0x11ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(15) = (R(15) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST8((R(5)+0xffffffffffffff80ull), 0x4ull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(15) = (R(15) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_26f269a;
L_26f268c:
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(15) = (R(15) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST8((R(5)+0xffffffffffffff80ull), 0x7ull);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(15), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(15) = (R(15) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    goto L_26f269a;
L_26f269a:
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), b_ = (uint64_t)(uint16_t)R(13), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(15) = (R(15) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_26f269e;
L_26f269e:
    ST32((R(5)+0x740ull), (uint64_t)(uint32_t)R(15));
    goto L_26f26a5;
L_26f26a5:
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_26f26a8;
L_26f26a8:
    R(15) = 0x2390000ull;
    R(3) = (uint32_t)(LD32((R(5)+0xffffffffffffffd4ull)));
    R(0) = (uint32_t)(0xfull);
    { uint64_t a_ = LD64((R(5)+0x200ull)), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f2bb7; }
    goto L_26f26c4;
L_26f26c4:
    R(10) = (uint32_t)(LD32((R(5)+0xffffffffffffffd8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_26f26e0; }
    goto L_26f26cd;
L_26f26cd:
    R(9) = (uint32_t)(LD32((R(5))));
    R(1) = (uint32_t)(0xaull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    ST32((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(1));
    goto L_26f27b5;
L_26f26e0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f2700; }
    goto L_26f26e5;
L_26f26e5:
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffe8ull)), b_ = 0x100000ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f2705; }
    goto L_26f26ef;
L_26f26ef:
    R(9) = (uint32_t)(LD32((R(5))));
    R(2) = (uint32_t)(0x36ull);
    ST32((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(2));
    goto L_26f27b5;
L_26f2700:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_26f2713; }
    goto L_26f2705;
L_26f2705:
    R(9) = (uint32_t)(LD32((R(5))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(3));
    goto L_26f27b5;
L_26f2713:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_26f2744; }
    goto L_26f2719;
L_26f2719:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_26f272f; }
    goto L_26f271e;
L_26f271e:
    R(9) = (uint32_t)(LD32((R(5))));
    R(2) = (uint32_t)(0x28ull);
    ST32((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(2));
    goto L_26f27b5;
L_26f272f:
    R(9) = (uint32_t)(LD32((R(5))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_GE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x29ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(2));
    goto L_26f27b5;
L_26f2744:
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffe8ull)), b_ = 0x100000ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f277a; }
    goto L_26f274e;
L_26f274e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x13ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_26f277a; }
    goto L_26f2754;
L_26f2754:
    ST32((R(5)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0x6ull);
    ST32((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(2));
    R(9) = (uint32_t)((R(3)+0xffffffffffffffffull));
    ST32((R(5)), (uint64_t)(uint32_t)R(9));
    ST32((R(5)+0x4ull), 0x5ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_26f27a5; }
    goto L_26f2773;
L_26f2773:
    R(0) = (uint32_t)(0x4ull);
    goto L_26f27b2;
L_26f277a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = (uint32_t)((R(3)+0xffffffffffffffffull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    ST32((R(5)), (uint64_t)(uint32_t)R(9));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_GE(&F));
    R(2) = (uint32_t)(0x5ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xeull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(2));
    ST32((R(5)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_26f27a5; }
    goto L_26f279e;
L_26f279e:
    R(0) = (uint32_t)(0x4ull);
    goto L_26f27b2;
L_26f27a5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (uint32_t)(0xaull);
    if (CC_L(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_26f27b2;
L_26f27b2:
    ST32((R(5)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_26f27b5;
L_26f27b5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x18ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_26f27e1; }
    goto L_26f27bb;
L_26f27bb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f27c7; }
    goto L_26f27c0;
L_26f27c0:
    R(2) = (uint32_t)(0x23ull);
    goto L_26f27de;
L_26f27c7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x36ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f27d3; }
    goto L_26f27cc;
L_26f27cc:
    R(2) = (uint32_t)(0x37ull);
    goto L_26f27de;
L_26f27d3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x41ull);
    if (CC_E(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    goto L_26f27de;
L_26f27de:
    ST32((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(2));
    goto L_26f27e1;
L_26f27e1:
    R(0) = (uint32_t)((R(2)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_26f28c2; }
    goto L_26f27ed;
L_26f27ed:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(0) = (uint32_t)(LD8((R(15)+R(0)+0x363a4cull)));
    R(1) = (uint32_t)(LD32((R(15)+R(0)*4+0x363a24ull)));
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x26f2805ull: goto L_26f2805;
    case 0x26f280full: goto L_26f280f;
    case 0x26f2819ull: goto L_26f2819;
    case 0x26f2839ull: goto L_26f2839;
    case 0x26f2840ull: goto L_26f2840;
    case 0x26f2847ull: goto L_26f2847;
    case 0x26f284eull: goto L_26f284e;
    case 0x26f2855ull: goto L_26f2855;
    case 0x26f287cull: goto L_26f287c;
    case 0x26f28c2ull: goto L_26f28c2;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_26f2805:
    R(7) = (uint32_t)(0x40000ull);
    goto L_26f2899;
L_26f280f:
    R(7) = (uint32_t)(0x80000ull);
    goto L_26f2899;
L_26f2819:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(0) = R(13);
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)(LD32((R(5)+0xfffffffffffffffcull)));
    R(7) = (R(0)*4+0x2ull);
    R(0) = R(13);
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    goto L_26f2894;
L_26f2839:
    R(7) = (uint32_t)(0x140000ull);
    goto L_26f2899;
L_26f2840:
    R(7) = (uint32_t)(0x400000ull);
    goto L_26f2899;
L_26f2847:
    R(7) = (uint32_t)(0x4040000ull);
    goto L_26f2899;
L_26f284e:
    R(7) = (uint32_t)(0x4400000ull);
    goto L_26f2899;
L_26f2855:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(0) = R(13);
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)(LD32((R(5)+0xfffffffffffffffcull)));
    R(7) = (R(0)*4+0x2ull);
    R(0) = R(13);
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x4000000ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_26f2894;
L_26f287c:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = R(13);
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = R(6);
    }
    R(7) = (R(0)*8+0x80000ull);
    goto L_26f2894;
L_26f2894:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f28c2; }
    goto L_26f2899;
L_26f2899:
    R(2) = R(7);
    R(1) = (R(5)+0xffffffffffffff98ull);
    R(4) -= 8; STS64(R(4), 0x26f28a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = (uint32_t)(LD32((R(5))));
    R(8) = R(0);
    R(2) = (uint32_t)(LD32((R(5)+0xfffffffffffffff8ull)));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (uint32_t)(LD32((R(5)+0xffffffffffffffd8ull)));
    R(3) = (uint32_t)(LD32((R(5)+0xffffffffffffffd4ull)));
    ST64((R(5)+0x200ull), R(0));
    goto L_26f28cc;
L_26f28c2:
    R(8) = R(11);
    ST64((R(5)+0x200ull), R(11));
    goto L_26f28cc;
L_26f28cc:
    x0_ = XLD((R(5)+0xfffffffffffffff8ull), 16);
    R(0) = (uint32_t)(LD32((R(5)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfffffffeull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(5)+0x228ull), (uint64_t)(uint32_t)R(0));
    XST((R(5)+0x218ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_26f2bae; }
    goto L_26f28ec;
L_26f28ec:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(LD8((R(15)+R(0)+0x363ab0ull)));
    R(1) = (uint32_t)(LD32((R(15)+R(0)*4+0x363a8cull)));
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x26f2905ull: goto L_26f2905;
    case 0x26f2983ull: goto L_26f2983;
    case 0x26f2a2eull: goto L_26f2a2e;
    case 0x26f2a6eull: goto L_26f2a6e;
    case 0x26f2aa7ull: goto L_26f2aa7;
    case 0x26f2ac8ull: goto L_26f2ac8;
    case 0x26f2b25ull: goto L_26f2b25;
    case 0x26f2b7full: goto L_26f2b7f;
    case 0x26f2baeull: goto L_26f2bae;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_26f2905:
    R(0) = (R(5)+0x200ull);
    ST64((R(5)+0x258ull), R(8));
    ST64((R(5)+0x250ull), R(0));
    R(1) = x0_.q[0];
    R(2) = R(1);
    ST32((R(5)+0x248ull), (uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = (uint32_t)(0x20ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    ST32((R(5)+0x240ull), (uint64_t)(uint32_t)R(0));
    R(2) = R(13);
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = R(13);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    ST64((R(5)+0x230ull), R(2));
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST64((R(5)+0x238ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0x244ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(8)+R(2)*2);
    ST64((R(5)+0x260ull), R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x8ull)));
    ST32((R(5)+0x24cull), (uint64_t)(uint32_t)R(0));
    ST32((R(5)+0x22cull), (uint64_t)(uint32_t)R(11));
    goto L_26f2bc4;
L_26f2983:
    R(7) = x0_.q[0];
    ST32((R(5)+0x254ull), (uint64_t)(uint32_t)R(9));
    R(0) = (R(5)+0x200ull);
    x_PSRLDQ(&x0_, x0_, 8);
    ST64((R(5)+0x260ull), R(0));
    R(1) = R(7);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(0) = (uint32_t)(0x40ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    ST32((R(5)+0x240ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(0x8ull);
    R(0) = x0_.q[0];
    ST64((R(5)+0x268ull), R(8));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = R(13);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(5)+0x22cull), (uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(0) = 0xffffffffffffffffull;
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(7));
    ST64((R(5)+0x248ull), R(0));
    R(0) = R(13);
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST64((R(5)+0x238ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0x250ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x8ull)));
    ST32((R(5)+0x258ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(8)+R(2)*2);
    ST64((R(5)+0x270ull), R(0));
    ST64((R(5)+0x230ull), R(2));
    goto L_26f2bc4;
L_26f2a2e:
    R(0) = (R(5)+0x200ull);
    ST64((R(5)+0x240ull), R(8));
    ST64((R(5)+0x248ull), R(0));
    R(1) = (uint32_t)((R(3)+0xfffffffffffffffcull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    ST32((R(5)+0x240ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST32((R(5)+0x22cull), (uint64_t)(uint32_t)R(11));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_LE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST64((R(5)+0x238ull), R(0));
    goto L_26f2bc4;
L_26f2a6e:
    R(0) = (R(5)+0x200ull);
    ST64((R(5)+0x638ull), R(8));
    ST64((R(5)+0x640ull), R(0));
    R(1) = (uint32_t)((R(3)+0xfffffffffffffffcull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    ST32((R(5)+0x22cull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_LE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST64((R(5)+0x630ull), R(0));
    goto L_26f2bc4;
L_26f2aa7:
    R(0) = (R(5)+0x200ull);
    ST64((R(5)+0x238ull), R(8));
    ST64((R(5)+0x230ull), R(0));
    ST32((R(5)+0x22cull), (uint64_t)(uint32_t)R(11));
    goto L_26f2bc4;
L_26f2ac8:
    x0_ = XLD((R(5)+0x200ull), 16);
    R(0) = (R(5)+0x200ull);
    x1_ = XLD((R(5)+0x210ull), 16);
    ST64((R(5)+0x2a0ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    XST((R(5)+0x268ull), x0_, 16);
    ST64((R(5)+0x2b0ull), R(0));
    x0_ = XLD((R(5)+0x220ull), 16);
    XST((R(5)+0x288ull), x0_, 16);
    ST64((R(5)+0x298ull), R(8));
    XST((R(5)+0x278ull), x1_, 16);
    ST32((R(5)+0x2a8ull), (uint64_t)(uint32_t)R(13));
    ST32((R(5)+0x22cull), (uint64_t)(uint32_t)R(11));
    goto L_26f2bc4;
L_26f2b25:
    x0_ = XLD((R(5)+0x200ull), 16);
    R(0) = (R(5)+0x200ull);
    x1_ = XLD((R(5)+0x210ull), 16);
    ST64((R(5)+0x2d8ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    XST((R(5)+0x2a0ull), x0_, 16);
    x0_ = XLD((R(5)+0x220ull), 16);
    XST((R(5)+0x2c0ull), x0_, 16);
    ST64((R(5)+0x2e8ull), R(0));
    ST64((R(5)+0x2d0ull), R(8));
    XST((R(5)+0x2b0ull), x1_, 16);
    ST32((R(5)+0x2e0ull), (uint64_t)(uint32_t)R(13));
    ST32((R(5)+0x22cull), (uint64_t)(uint32_t)R(11));
    goto L_26f2bc4;
L_26f2b7f:
    R(0) = (R(8)+0x80000ull);
    ST64((R(5)+0x238ull), R(8));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    ST64((R(5)+0x248ull), R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((R(0)+0xffffffffffffffffull));
    ST64((R(5)+0x230ull), R(1));
    { uint64_t b_ = (uint64_t)(uint32_t)R(1), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(5)+0x240ull), (uint64_t)(uint32_t)R(1));
    goto L_26f2bae;
L_26f2bae:
    ST32((R(5)+0x22cull), (uint64_t)(uint32_t)R(11));
    goto L_26f2bc4;
L_26f2bb7:
    { uint64_t a_ = LD32((R(5)+0x22cull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f2e09; }
    goto L_26f2bc4;
L_26f2bc4:
    R(0) = (uint32_t)(LD32((R(5)+0x218ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffeull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_26f2df4; }
    goto L_26f2bd6;
L_26f2bd6:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(0) = (uint32_t)(LD8((R(15)+R(0)+0x363b28ull)));
    R(1) = (uint32_t)(LD32((R(15)+R(0)*4+0x363af0ull)));
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x26f2beeull: goto L_26f2bee;
    case 0x26f2c59ull: goto L_26f2c59;
    case 0x26f2c76ull: goto L_26f2c76;
    case 0x26f2c93ull: goto L_26f2c93;
    case 0x26f2d04ull: goto L_26f2d04;
    case 0x26f2d21ull: goto L_26f2d21;
    case 0x26f2d3eull: goto L_26f2d3e;
    case 0x26f2d5bull: goto L_26f2d5b;
    case 0x26f2d75ull: goto L_26f2d75;
    case 0x26f2d8full: goto L_26f2d8f;
    case 0x26f2da9ull: goto L_26f2da9;
    case 0x26f2dc3ull: goto L_26f2dc3;
    case 0x26f2dddull: goto L_26f2ddd;
    case 0x26f2df4ull: goto L_26f2df4;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_26f2bee:
    R(2) = LD64((R(5)+0x238ull));
    { uint64_t a_ = R(6), b_ = 0x800ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_26f2c3d; }
    goto L_26f2bfe;
L_26f2bfe:
    R(1) = R(11);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f2df4; }
    goto L_26f2c0a;
L_26f2c0a:
    R(7) = 0xbd1e35a7bd000000ull;
    goto L_26f2c20;
L_26f2c20:
    R(0) = LD64((R(1)+R(14)));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(7), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST32((R(2)+R(0)*4), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x26f2c36ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_26f2c20; }
    goto L_26f2c38;
L_26f2c38:
    goto L_26f2df1;
L_26f2c3d:
    R(1) = LD64((R(5)+0x238ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0x40000ull);
    R(4) -= 8; STS64(R(4), 0x26f2c51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_27c7360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_26f2df1;
L_26f2c59:
    R(9) = R(14);
    R(1) = (R(5)+0x230ull);
    R(8) = R(6);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x26f2c6eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_26f8d00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_26f2df1;
L_26f2c76:
    R(9) = R(14);
    R(1) = (R(5)+0x230ull);
    R(8) = R(6);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x26f2c8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_26f8e70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_26f2df1;
L_26f2c93:
    R(0) = LD64((R(5)+0x230ull));
    R(8) = LD64((R(5)+0x258ull));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_26f2ce4; }
    goto L_26f2caa;
L_26f2caa:
    R(7) = R(11);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f2df4; }
    goto L_26f2cb6;
L_26f2cb6:
    goto L_26f2cc0;
L_26f2cc0:
    { int64_t p_ = (int64_t)(int32_t)LD32((R(7)+R(14))) * (int64_t)(int32_t)0x1e35a7bdull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    R(1) = (uint32_t)(LD8((R(5)+0x240ull)));
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    ST16((R(8)+R(2)*2), (uint64_t)(uint16_t)R(11));
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x26f2cddull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_26f2cc0; }
    goto L_26f2cdf;
L_26f2cdf:
    goto L_26f2df1;
L_26f2ce4:
    R(8) = LD64((R(5)+0x230ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(5)+0x258ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x26f2cfcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_27c7360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_26f2df1;
L_26f2d04:
    R(9) = R(14);
    R(1) = (R(5)+0x230ull);
    R(8) = R(6);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x26f2d19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_26f9200(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_26f2df1;
L_26f2d21:
    R(9) = R(14);
    R(1) = (R(5)+0x230ull);
    R(8) = R(6);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x26f2d36ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_26f8f00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_26f2df1;
L_26f2d3e:
    R(9) = R(14);
    R(1) = (R(5)+0x230ull);
    R(8) = R(6);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x26f2d53ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_26f8f00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_26f2df1;
L_26f2d5b:
    R(9) = R(14);
    R(1) = (R(5)+0x230ull);
    R(8) = R(6);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x26f2d70ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_26f8fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_26f2df1;
L_26f2d75:
    R(9) = R(14);
    R(1) = (R(5)+0x230ull);
    R(8) = R(6);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x26f2d8aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_26f9080(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_26f2df1;
L_26f2d8f:
    R(9) = R(14);
    R(1) = (R(5)+0x230ull);
    R(8) = R(6);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x26f2da4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_26f8d80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_26f2df1;
L_26f2da9:
    R(9) = R(14);
    R(1) = (R(5)+0x230ull);
    R(8) = R(6);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x26f2dbeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_26f9110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_26f2df1;
L_26f2dc3:
    R(9) = R(14);
    R(1) = (R(5)+0x230ull);
    R(8) = R(6);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x26f2dd8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_26f9290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_26f2df1;
L_26f2ddd:
    R(0) = (uint32_t)(LD32((R(5)+0x240ull)));
    R(1) = (uint32_t)(0x20000ull);
    R(7) = LD64((R(5)+0x238ull));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_stos(c, 4, 1); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; 
    goto L_26f2df1;
L_26f2df1:
    R(3) = (uint32_t)(LD32((R(5)+0xffffffffffffffd4ull)));
    goto L_26f2df4;
L_26f2df4:
    ST64((R(5)+0x208ull), R(11));
    ST64((R(5)+0x210ull), R(11));
    ST32((R(5)+0x22cull), (uint64_t)(uint32_t)R(13));
    goto L_26f2e09;
L_26f2e09:
    R(0) = (uint32_t)(LD32((R(5)+0x218ull)));
    R(10) = 0x7fffffffffffffffull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffeull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_26f2f05; }
    goto L_26f2e25;
L_26f2e25:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(0) = (uint32_t)(LD8((R(15)+R(0)+0x363b7cull)));
    R(1) = (uint32_t)(LD32((R(15)+R(0)*4+0x363b68ull)));
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x26f2e3dull: goto L_26f2e3d;
    case 0x26f2e86ull: goto L_26f2e86;
    case 0x26f2ed6ull: goto L_26f2ed6;
    case 0x26f2f05ull: goto L_26f2f05;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_26f2e3d:
    { uint64_t a_ = R(6), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = R(10);
    if (CC_BE(&F)) {
    R(0) = R(6);
    }
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f2ecd; }
    goto L_26f2e51;
L_26f2e51:
    R(8) = (uint32_t)(LD32((R(5)+0x25cull)));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(2) = R(11);
    goto L_26f2e60;
L_26f2e60:
    R(1) = (uint32_t)(LD8((R(2)+R(14))));
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x26f2e75ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_26f2e60; }
    goto L_26f2e77;
L_26f2e77:
    ST32((R(5)+0x240ull), (uint64_t)(uint32_t)R(7));
    ST64((R(5)+0x250ull), R(11));
    goto L_26f2f05;
L_26f2e86:
    { uint64_t a_ = R(6), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = R(10);
    if (CC_BE(&F)) {
    R(0) = R(6);
    }
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f2ecd; }
    goto L_26f2e96;
L_26f2e96:
    R(8) = (uint32_t)(LD32((R(5)+0x25cull)));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(2) = R(11);
    goto L_26f2eb0;
L_26f2eb0:
    R(1) = (uint32_t)(LD8((R(2)+R(14))));
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x26f2ec5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_26f2eb0; }
    goto L_26f2ec7;
L_26f2ec7:
    ST32((R(5)+0x240ull), (uint64_t)(uint32_t)R(7));
    goto L_26f2ecd;
L_26f2ecd:
    ST64((R(5)+0x250ull), R(11));
    goto L_26f2f05;
L_26f2ed6:
    { uint64_t a_ = R(6), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = (R(5)+0x278ull);
    R(8) = R(10);
    R(9) = R(14);
    if (CC_BE(&F)) {
    R(8) = R(6);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x26f2ef1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_26f9440(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0x288ull), R(11));
    goto L_26f2efb;
L_26f2efb:
    R(10) = 0x7fffffffffffffffull;
    goto L_26f2f05;
L_26f2f05:
    R(0) = LD64((R(5)+0x748ull));
    R(15) = 0x5b88440ull;
    R(2) = 0xaaaaaaaaaaaaaaabull;
    { uint64_t a_ = R(12), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f39d7; }
    goto L_26f2f26;
L_26f2f26:
    { uint64_t a_ = R(12), b_ = LD64((R(5)+0x100ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(6) = R(11);
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    ST64((R(5)+0x68ull), R(11));
    ST64((R(5)+0xffffffffffffff90ull), R(11));
    R(7) = R(11);
    if (CC_B(&F)) {
    R(12) = R(0);
    }
    ST64((R(5)+0xffffffffffffffb8ull), R(11));
    R(1) = R(12);
    ST64((R(5)+0xf0ull), R(12));
    { uint64_t a_ = R(1), b_ = LD64((R(5)+0xffffffffffffffc8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(2);
    { uint64_t hi_, lo_ = MULU64(R(0), R(1), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    ST64((R(5)+0xffffffffffffffc0ull), R(11));
    R(13) = R(11);
    R(0) = R(2);
    ST64((R(5)+0x88ull), R(11));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0x98ull), R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xaull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST64((R(5)+0xe0ull), R(0));
    R(3) = LD64((R(5)+0xffffffffffffffc8ull));
    if (CC_L(&F)) { goto L_26f2fb9; }
    goto L_26f2f8a;
L_26f2f8a:
    x0_ = XLDS(0x5b55660ull, 8);
    R(9) = R(12);
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    XSTS((R(4)+0x20ull), x0_, 8);
    R(8) = R(10);
    R(2) = R(3);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x26f2facull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_2712ca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = LD64((R(5)+0xffffffffffffffb8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x3ull);
    if (CC_E(&F)) { goto L_26f2fbe; }
    goto L_26f2fb9;
L_26f2fb9:
    R(0) = (uint32_t)(0x2ull);
    goto L_26f2fbe;
L_26f2fbe:
    ST32((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0x80ull), R(3));
    { uint64_t a_ = R(3), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    ST64((R(5)+0xd8ull), R(0));
    R(15) = R(3);
    R(3) = R(6);
    if (CC_AE(&F)) { goto L_26f346a; }
    goto L_26f2fe4;
L_26f2fe4:
    goto L_26f2ff0;
L_26f2ff0:
    R(13) = LD64((R(5)+0x108ull));
    R(0) = R(12);
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(13) = R(0);
    }
    ST64((R(5)+0xd0ull), R(13));
    R(0) = (R(13)+0x1ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f302c; }
    goto L_26f3014;
L_26f3014:
    R(2) = (R(13)+0x1ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = (R(5)+0xffffffffffffff98ull);
    R(4) -= 8; STS64(R(4), 0x26f3025ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(12) = R(0);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_26f3031;
L_26f302c:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_26f3031;
L_26f3031:
    R(2) = (R(13)+0x1ull);
    ST64((R(5)+0xb8ull), R(12));
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x26f3044ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_276bc10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(13), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f32d4; }
    goto L_26f304e;
L_26f304e:
    { uint64_t a_ = R(15), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f32d4; }
    goto L_26f305b;
L_26f305b:
    R(7) = (R(15)+0xffffffffffffff81ull);
    R(0) = (R(7)+R(13));
    ST64((R(5)+0x78ull), R(7));
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = R(15);
    }
    ST64((R(5)+0xc8ull), R(0));
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f32d4; }
    goto L_26f307e;
L_26f307e:
    goto L_26f3082;
L_26f3080:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_26f3082;
L_26f3082:
    R(2) = LD64((R(5)+0x230ull));
    R(0) = R(15);
    R(8) = LD64((R(5)+0x750ull));
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(14) = LD64((R(5)+0x248ull));
    { uint64_t a_ = R(0), b_ = 0xfull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(13) = R(2);
    ST64((R(5)+0xb0ull), R(6));
    R(1) = (uint32_t)(0xfull);
    ST64((R(5)+0x70ull), R(6));
    if (CC_B(&F)) {
    R(0) = R(1);
    }
    R(10) = R(7);
    R(1) = R(2);
    { uint64_t a_ = R(13), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = 0x7fffffffffffffffull;
    ST64((R(5)+0x110ull), R(1));
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(0) = LD64((R(5)+0x238ull));
    R(3) = R(7);
    R(2) = (R(2)*2+0x1ull);
    ST64((R(5)+0xc0ull), R(10));
    R(15) = R(6);
    ST64((R(5)+0x60ull), R(2));
    { int64_t p_ = (int64_t)(int32_t)LD32((R(10)+R(8))) * (int64_t)(int32_t)0x1e35a7bdull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(9) = R(6);
    R(12) = (uint32_t)(0x40ull);
    { unsigned n_ = (unsigned)(0xfull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(11) = (uint32_t)(LD32((R(0)+R(1)*4)));
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(3), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_E(&F)) { goto L_26f328c; }
    goto L_26f3123;
L_26f3123:
    { uint64_t a_ = R(3), b_ = LD64((R(5)+0x110ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_26f328c; }
    goto L_26f3130;
L_26f3130:
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f328c; }
    goto L_26f3139;
L_26f3139:
    { uint64_t a_ = R(9), b_ = LD64((R(5)+0x70ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(6) = R(9);
    }
    R(9) = (uint32_t)(0x80ull);
    { uint64_t a_ = R(9), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(7) = R(9);
    { uint64_t a_ = R(10), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(6)+R(11));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f318b; }
    goto L_26f3165;
L_26f3165:
    R(8) = R(10);
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_26f3170;
L_26f3170:
    R(0) = LD64((R(8)+R(2)));
    { uint64_t a_ = LD64((R(2))), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f3232; }
    goto L_26f317d;
L_26f317d:
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x26f3189ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_26f3170; }
    goto L_26f318b;
L_26f318b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_26f31a7; }
    goto L_26f3191;
L_26f3191:
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_26f3194;
L_26f3194:
    R(0) = (uint32_t)(LD8((R(2)+R(1))));
    { uint64_t a_ = LD8((R(10)+R(1))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f31a7; }
    goto L_26f319e;
L_26f319e:
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x26f31a5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_26f3194; }
    goto L_26f31a7;
L_26f31a7:
    R(2) = R(1);
    goto L_26f31aa;
L_26f31aa:
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f31d6; }
    goto L_26f31b2;
L_26f31b2:
    { uint64_t a_ = R(2), b_ = LD64((0)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_26f31d6; }
    goto L_26f31bc;
L_26f31bc:
    ST64((0), R(2));
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST32((R(15)+0x4ull), (uint64_t)(uint32_t)R(0));
    ST32((R(15)), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(15), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    goto L_26f31d6;
L_26f31d6:
    { uint64_t a_ = R(2), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f3367; }
    goto L_26f31e3;
L_26f31e3:
    R(8) = LD64((R(5)+0x750ull));
    R(0) = (R(2)+R(11));
    R(10) = LD64((R(5)+0xc0ull));
    R(0) = (uint32_t)(LD8((R(0)+R(8))));
    R(1) = (R(2)+R(10));
    { uint64_t a_ = LD8((R(1)+R(8))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_26f324a; }
    goto L_26f3204;
L_26f3204:
    R(6) = LD64((R(5)+0x70ull));
    R(9) = R(2);
    ST32((R(14)+R(13)*4), (uint64_t)(uint32_t)R(11));
    R(0) = LD64((R(5)+0x230ull));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0xb0ull), R(2));
    R(2) = LD64((R(5)+0x60ull));
    R(13) = (R(0)*2+0x1ull);
    R(0) = (R(14)+R(13)*4);
    goto L_26f3276;
L_26f3232:
    R(0) = LD64((R(1)+R(10)));
    { uint64_t a_ = R(0), b_ = LD64((R(2))), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t v_ = R(0); uint64_t r_ = v_ ? CTZ64(v_) : 64; rt_setcfzf(&F, v_ == 0, r_ == 0);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x26f3245ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_26f31aa;
L_26f324a:
    R(1) = LD64((R(5)+0x60ull));
    R(6) = R(2);
    R(9) = LD64((R(5)+0xb0ull));
    ST64((R(5)+0x70ull), R(2));
    ST32((R(14)+R(1)*4), (uint64_t)(uint32_t)R(11));
    R(0) = LD64((R(5)+0x230ull));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (R(0)+R(0));
    ST64((R(5)+0x60ull), R(2));
    R(0) = (R(14)+R(2)*4);
    goto L_26f3276;
L_26f3276:
    R(7) = LD64((R(5)+0x78ull));
    { uint64_t a_ = R(12), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(12) = r_;
    }
    R(11) = (uint32_t)(LD32((R(0))));
    R(3) = R(7);
    { uint64_t a_ = R(3), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x26f3286ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_26f3123; }
    goto L_26f328c;
L_26f328c:
    R(0) = (uint32_t)(LD32((R(5)+0x240ull)));
    ST32((R(14)+R(13)*4), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x240ull)));
    ST32((R(14)+R(2)*4), (uint64_t)(uint32_t)R(0));
    goto L_26f32a0;
L_26f32a0:
    R(15) = LD64((R(5)+0x80ull));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    ST64((R(5)+0x78ull), R(7));
    { uint64_t a_ = R(7), b_ = LD64((R(5)+0xc8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x26f32b5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_26f3080; }
    goto L_26f32bb;
L_26f32bb:
    R(14) = LD64((R(5)+0x750ull));
    R(13) = LD64((R(5)+0xd0ull));
    R(12) = LD64((R(5)+0xb8ull));
    R(3) = LD64((R(5)+0xffffffffffffff90ull));
    goto L_26f32d4;
L_26f32d4:
    STS64((R(4)+0x48ull), R(12));
    R(0) = (R(5)+0x200ull);
    STS64((R(4)+0x40ull), R(0));
    R(1) = (R(5)+0xffffffffffffff98ull);
    R(0) = (R(5)+0xa0ull);
    R(9) = R(14);
    STS64((R(4)+0x38ull), R(0));
    R(8) = R(15);
    R(0) = (R(5)+0xffffffffffffffd0ull);
    R(2) = R(13);
    STS64((R(4)+0x30ull), R(0));
    R(0) = LD64((R(5)+0xd8ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = 0x7fffffffffffffffull;
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x26f3327ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_276bc70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = (R(3)+0x1ull);
    R(6) = R(0);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = LD64((R(5)+0xe0ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(7) = LD64((R(5)+0xe0ull));
    }
    { uint64_t a_ = LD64((R(5)+0x98ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f33d2; }
    goto L_26f334d;
L_26f334d:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f3399; }
    goto L_26f3352;
L_26f3352:
    R(2) = R(7);
    R(1) = (R(5)+0xffffffffffffff98ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x26f3362ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = R(0);
    goto L_26f339b;
L_26f3367:
    R(0) = LD64((R(5)+0x230ull));
    R(1) = LD64((R(5)+0x60ull));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(7) = LD64((R(5)+0x78ull));
    R(0) = (uint32_t)(LD32((R(14)+R(0)*8)));
    ST32((R(14)+R(13)*4), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(5)+0x230ull));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(0) = (uint32_t)(LD32((R(14)+R(0)*8+0x4ull)));
    ST32((R(14)+R(1)*4), (uint64_t)(uint32_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x26f3394ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_26f32a0;
L_26f3399:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_26f339b;
L_26f339b:
    ST64((R(5)+0x98ull), R(7));
    R(7) = LD64((R(5)+0x68ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f33ca; }
    goto L_26f33ab;
L_26f33ab:
    R(8) = LD64((R(5)+0xffffffffffffff90ull));
    R(2) = R(7);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x26f33beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(7);
    R(1) = (R(5)+0xffffffffffffff98ull);
    R(4) -= 8; STS64(R(4), 0x26f33caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_26f33ca;
L_26f33ca:
    ST64((R(5)+0x68ull), R(3));
    R(3) = LD64((R(5)+0xffffffffffffff90ull));
    goto L_26f33d2;
L_26f33d2:
    R(1) = LD64((R(5)+0x68ull));
    R(9) = (R(5)+0xa0ull);
    R(0) = R(3);
    R(8) = R(12);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = R(15);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x30ull), R(1));
    R(1) = R(13);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffffb8ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x26f3415ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_276ca10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD64((R(5)+0x88ull)), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0x88ull), r_);
    }
    R(1) = (R(5)+0xffffffffffffff98ull);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(2) = R(12);
    ST64((R(5)+0xffffffffffffff90ull), R(3));
    ST64((R(5)+0x80ull), R(15));
    R(4) -= 8; STS64(R(4), 0x26f3439ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64((R(5)+0xe8ull));
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffc0ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_26f345b; }
    goto L_26f3446;
L_26f3446:
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_26f345b; }
    goto L_26f344b;
L_26f344b:
    R(12) = LD64((R(5)+0xf0ull));
    { uint64_t a_ = R(15), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x26f3455ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_26f2ff0; }
    goto L_26f345b;
L_26f345b:
    R(7) = LD64((R(5)+0xffffffffffffffb8ull));
    R(6) = LD64((R(5)+0x68ull));
    R(13) = LD64((R(5)+0x88ull));
    goto L_26f346a;
L_26f346a:
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0x10ull);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f3544; }
    goto L_26f347c;
L_26f347c:
    R(2) = R(3);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST32((R(6)+R(2)*8), (uint64_t)(uint32_t)R(7));
    ST64((R(6)+R(2)*8+0x4ull), 0x8000000ull);
    ST16((R(6)+R(2)*8+0xeull), (uint64_t)(uint16_t)R(8));
    { uint64_t a_ = R(7), b_ = 0x6ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f34fa; }
    goto L_26f349a;
L_26f349a:
    { uint64_t a_ = R(7), b_ = 0x82ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f34bd; }
    goto L_26f34a3;
L_26f34a3:
    R(0) = (uint32_t)((R(7)+0xfffffffffffffffeull));
    { uint64_t a_ = R(7), b_ = 0xfffffffffffffffeull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); rt_setzf(&F, v_ == 0); if (v_) {
    R(1) = (uint32_t)(63 - CLZ64(v_));
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(7) = (R(7) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_26f34fa;
L_26f34bd:
    { uint64_t a_ = R(7), b_ = 0x842ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f34d2; }
    goto L_26f34c6;
L_26f34c6:
    R(0) = (uint32_t)((R(7)+0xffffffffffffffbeull));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); rt_setzf(&F, v_ == 0); if (v_) {
    R(7) = (uint32_t)(63 - CLZ64(v_));
    } }
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), b_ = 0xaull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(7) = (R(7) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_26f34fa;
L_26f34d2:
    { uint64_t a_ = R(7), b_ = 0x1842ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f34e2; }
    goto L_26f34db;
L_26f34db:
    R(7) = (uint32_t)(0x15ull);
    goto L_26f34fa;
L_26f34e2:
    { uint64_t a_ = R(7), b_ = 0x5842ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x17ull);
    R(1) = (uint32_t)(0x16ull);
    if (CC_B(&F)) {
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(1));
    }
    R(7) = (uint32_t)((uint64_t)(uint16_t)R(0));
    goto L_26f34fa;
L_26f34fa:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(7));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(7) = (R(7) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(7), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(7) = (R(7) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(9) = (uint32_t)(0xc0ull);
    ST64((R(5)+0xffffffffffffff90ull), R(3));
    R(1) = (uint32_t)((R(0)+R(0)*2));
    R(0) = (uint32_t)(0x520d40ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(7), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(6)+R(2)*8+0xcull), (uint64_t)(uint16_t)R(0));
    R(0) = LD64((R(5)+0xffffffffffffffb8ull));
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffc0ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffc0ull), r_);
    }
    goto L_26f3544;
L_26f3544:
    R(12) = LD64((R(5)+0xffffffffffffffc8ull));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(0) = (R(12)+R(13));
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x748ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (uint32_t)(LD8((R(5)+0xffffffffffffff80ull)));
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(CC_E(&F));
    ST64((R(5)+0xffffffffffffff88ull), R(0));
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f35bf; }
    goto L_26f3567;
L_26f3567:
    R(2) = R(8);
    R(1) = (R(5)+0xffffffffffffff98ull);
    R(4) -= 8; STS64(R(4), 0x26f3573ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = R(0);
    R(2) = (uint32_t)(0x3ull);
    R(0) = (uint32_t)(LD32((R(5)+0x740ull)));
    ST8((R(3)), (uint64_t)(uint8_t)R(0));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    ST8((R(3)+0x1ull), (uint64_t)(uint8_t)R(0));
    R(1) = LD64((R(5)+0xffffffffffffff88ull));
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = (uint32_t)(LD8((R(7)+R(3))));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(0xfffffff8ull);
    ST64((R(7)+R(3)), R(2));
    R(7) = LD64((R(5)+0xffffffffffffff88ull));
    { uint64_t a_ = R(7), b_ = 0x9ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(7) = r_;
    }
    ST64((R(5)+0xffffffffffffff88ull), R(7));
    goto L_26f3917;
L_26f35bf:
    R(0) = LD64((R(5)+0xffffffffffffffc0ull));
    R(9) = R(13);
    STS64((R(4)+0x28ull), R(3));
    R(8) = R(12);
    R(2) = 0x7fffffffffffffffull;
    STS64((R(4)+0x20ull), R(0));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x26f35e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_26f99c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f364d; }
    goto L_26f35e9;
L_26f35e9:
    R(0) = (R(13)+0x10ull);
    XST((R(5)+0xa0ull), x6_, 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f360c; }
    goto L_26f35fa;
L_26f35fa:
    R(2) = (R(13)+0x10ull);
    R(1) = (R(5)+0xffffffffffffff98ull);
    R(4) -= 8; STS64(R(4), 0x26f3607ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = R(0);
    goto L_26f360f;
L_26f360c:
    R(3) = R(15);
    goto L_26f360f;
L_26f360f:
    R(0) = (uint32_t)(LD32((R(5)+0x740ull)));
    R(9) = 0x7fffffffffffffffull;
    ST8((R(3)), (uint64_t)(uint8_t)R(0));
    R(8) = R(12);
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(2) = R(14);
    ST8((R(3)+0x1ull), (uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(0) = (R(5)+0xffffffffffffff88ull);
    STS64((R(4)+0x30ull), R(3));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(13));
    R(4) -= 8; STS64(R(4), 0x26f3648ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_275b430(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_26f3913;
L_26f364d:
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    R(1) = (R(5)+0x120ull);
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(5)+0x650ull), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    XST((R(5)+0x670ull), x0_, 16);
    x0_ = XLD((R(5)+0x10ull), 16);
    XST((R(5)+0x660ull), x1_, 16);
    x1_ = XLD((R(5)), 16);
    XST((R(5)+0x690ull), x0_, 16);
    x0_ = XLD((R(5)+0x30ull), 16);
    XST((R(5)+0x680ull), x1_, 16);
    x1_ = XLD((R(5)+0x20ull), 16);
    XST((R(5)+0x6b0ull), x0_, 16);
    x0_ = XLD((R(5)+0x50ull), 16);
    XST((R(5)+0x6a0ull), x1_, 16);
    x1_ = XLD((R(5)+0x40ull), 16);
    XST((R(5)+0x6d0ull), x0_, 16);
    XST((R(5)+0x6c0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x26f36bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_26edd20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0x150ull);
    R(4) -= 8; STS64(R(4), 0x26f36c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_26edd20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0x180ull);
    R(4) -= 8; STS64(R(4), 0x26f36d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_26edd20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (R(5)+0x120ull);
    ST64((R(5)+0x1b0ull), R(15));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (R(5)+0xffffffffffffff98ull);
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffb0ull)));
    R(9) = 0x7fffffffffffffffull;
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(8) = R(12);
    R(0) = (uint32_t)(LD8((R(5)+0xffffffffffffff82ull)));
    R(2) = R(14);
    STS64((R(4)+0x40ull), R(3));
    STS64((R(4)+0x38ull), R(6));
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(5)+0xffffffffffffff81ull)));
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0x650ull);
    STS64((R(4)+0x20ull), R(0));
    ST64((R(5)+0x1b8ull), R(15));
    ST64((R(5)+0x1c0ull), R(15));
    ST64((R(5)+0x1c8ull), R(15));
    ST64((R(5)+0x1d0ull), R(15));
    ST64((R(5)+0x1d8ull), R(15));
    ST64((R(5)+0x1e0ull), R(15));
    ST64((R(5)+0x1e8ull), R(15));
    ST64((R(5)+0x1f0ull), R(15));
    ST64((R(5)+0x1f8ull), R(15));
    R(4) -= 8; STS64(R(4), 0x26f376cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_2745620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (uint32_t)(LD32((R(5)+0x69cull)));
    R(2) = (R(5)+0x120ull);
    R(4) -= 8; STS64(R(4), 0x26f377eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_2746c30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (R(13)*2+0x1f7ull);
    R(1) = (R(5)+0xffffffffffffff98ull);
    R(4) -= 8; STS64(R(4), 0x26f378full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(15) = (uint32_t)(LD32((R(5)+0x740ull)));
    R(3) = R(0);
    STS64((R(4)+0x70ull), R(3));
    ST8((R(0)), (uint64_t)(uint8_t)R(15));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(15));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    ST8((R(3)+0x1ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0xffffffffffffff88ull);
    STS64((R(4)+0x68ull), R(0));
    R(0) = (R(5)+0x120ull);
    STS64((R(4)+0x60ull), R(0));
    R(0) = LD64((R(5)+0xffffffffffffff90ull));
    STS64((R(4)+0x58ull), R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffb0ull)));
    STS64((R(4)+0x50ull), R(6));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(5)+0x650ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LD8((R(5)+0xffffffffffffff82ull)));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(7));
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(5)+0xffffffffffffff81ull)));
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(0));
    R(0) = 0x7fffffffffffffffull;
    R(9) = R(13);
    STS64((R(4)+0x20ull), R(0));
    R(8) = R(12);
    R(1) = (R(5)+0xffffffffffffff98ull);
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x26f3817ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_275a000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(5)+0xffffffffffffff88ull));
    R(0) = (R(13)+0x4ull);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f386e; }
    goto L_26f3828;
L_26f3828:
    R(0) = (uint32_t)(LD8((R(5)+0xffffffffffffff80ull)));
    R(9) = 0x7fffffffffffffffull;
    XST((R(5)+0xa0ull), x6_, 16);
    R(8) = R(12);
    ST8((R(3)), (uint64_t)(uint8_t)R(15));
    R(2) = R(14);
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(15) = (R(15) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST8((R(3)+0x1ull), (uint64_t)(uint8_t)R(15));
    ST64((R(5)+0xffffffffffffff88ull), R(0));
    R(0) = (R(5)+0xffffffffffffff88ull);
    STS64((R(4)+0x30ull), R(3));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(13));
    R(4) -= 8; STS64(R(4), 0x26f386eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_275b430(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_26f386e;
L_26f386e:
    R(2) = (R(5)+0x120ull);
    R(1) = (R(5)+0xffffffffffffff98ull);
    R(4) -= 8; STS64(R(4), 0x26f387eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_26edce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (R(5)+0x150ull);
    R(1) = (R(5)+0xffffffffffffff98ull);
    R(4) -= 8; STS64(R(4), 0x26f388eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_26edce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (R(5)+0x180ull);
    R(1) = (R(5)+0xffffffffffffff98ull);
    R(4) -= 8; STS64(R(4), 0x26f389eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_26edce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = LD64((R(5)+0x1b0ull));
    R(1) = (R(5)+0xffffffffffffff98ull);
    R(4) -= 8; STS64(R(4), 0x26f38aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = LD64((R(5)+0x1c0ull));
    R(1) = (R(5)+0xffffffffffffff98ull);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0x1b0ull), R(7));
    R(4) -= 8; STS64(R(4), 0x26f38c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = LD64((R(5)+0x1d0ull));
    R(1) = (R(5)+0xffffffffffffff98ull);
    ST64((R(5)+0x1c0ull), R(7));
    R(4) -= 8; STS64(R(4), 0x26f38deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = LD64((R(5)+0x1e0ull));
    R(1) = (R(5)+0xffffffffffffff98ull);
    ST64((R(5)+0x1d0ull), R(7));
    R(4) -= 8; STS64(R(4), 0x26f38f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = LD64((R(5)+0x1f0ull));
    R(1) = (R(5)+0xffffffffffffff98ull);
    ST64((R(5)+0x1e0ull), R(7));
    R(4) -= 8; STS64(R(4), 0x26f390cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST64((R(5)+0x1f0ull), R(7));
    goto L_26f3913;
L_26f3913:
    R(7) = LD64((R(5)+0xffffffffffffff88ull));
    goto L_26f3917;
L_26f3917:
    { uint64_t a_ = R(12), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(0) = R(7);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(15) = (uint32_t)((uint64_t)(uint8_t)R(7));
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(r_);
    }
    ST64((R(5)+0xffffffffffffffc8ull), R(12));
    ST8((R(5)+0xffffffffffffff80ull), (uint64_t)(uint8_t)R(15));
    R(0) = (uint32_t)(LD8((R(0)+R(3))));
    ST32((R(5)+0x740ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(12), b_ = LD64((R(5)+0x748ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f3956; }
    goto L_26f3944;
L_26f3944:
    R(0) = (uint32_t)(LD8((R(12)+R(14)+0xffffffffffffffffull)));
    ST8((R(5)+0xffffffffffffff81ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(12)+R(14)+0xfffffffffffffffeull)));
    ST8((R(5)+0xffffffffffffff82ull), (uint64_t)(uint8_t)R(0));
    goto L_26f3956;
L_26f3956:
    R(0) = LD64((R(5)+0x90ull));
    R(2) = R(3);
    x6_ = XLD((R(5)+0xa0ull), 16);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0x90ull), R(0));
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0xf8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_26f39bd; }
    goto L_26f397e;
L_26f397e:
    R(15) = LD64((R(5)+0x760ull));
    R(8) = R(7);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x26f3990ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(3);
    R(1) = (R(5)+0xffffffffffffff98ull);
    R(4) -= 8; STS64(R(4), 0x26f399cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(6);
    R(1) = (R(5)+0xffffffffffffff98ull);
    R(4) -= 8; STS64(R(4), 0x26f39a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = (uint32_t)(LD32((R(5)+0xffffffffffffffd4ull)));
    { uint64_t a_ = R(15), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    ST64((R(5)+0x760ull), R(15));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x26f39b8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_26f2efb;
L_26f39bd:
    R(1) = (R(5)+0xffffffffffffff98ull);
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x26f39c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(6);
    R(1) = (R(5)+0xffffffffffffff98ull);
    R(4) -= 8; STS64(R(4), 0x26f39d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_26f39dd;
L_26f39d7:
    R(13) = (uint32_t)(0x1ull);
    goto L_26f39dd;
L_26f39dd:
    R(0) = LD64((R(5)+0x758ull));
    R(2) = LD64((R(5)+0x200ull));
    R(1) = LD64((R(5)+0x90ull));
    ST64((R(0)), R(1));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f3a03; }
    goto L_26f39fa;
L_26f39fa:
    R(1) = (R(5)+0xffffffffffffff98ull);
    R(4) -= 8; STS64(R(4), 0x26f3a03ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_26f3a03;
L_26f3a03:
    x6_ = XLDS((R(4)+0x7e0ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = R(4), b_ = 0x7f8ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; return;
}

void F_26f3bc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_26f3bc0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(9));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(13) = LDS64((R(4)+0x128ull));
    R(3) = (R(9)+0x6ull);
    R(0) = R(9);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0xeull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(12) = R(9);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = LD64((R(13)));
    R(6) = (uint32_t)(0x2ull);
    STS64((R(4)+0xc8ull), R(1));
    R(3) = (R(3)+R(0)*4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f3c1b; }
    goto L_26f3c17;
L_26f3c17:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_26f3c22;
L_26f3c1b:
    { uint64_t a_ = R(3), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(3) = R(0);
    }
    goto L_26f3c22;
L_26f3c22:
    STS64((R(4)+0x90ull), R(3));
    STS64((R(4)+0x100ull), R(15));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f4a63; }
    goto L_26f3c3b;
L_26f3c3b:
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f3c5d; }
    goto L_26f3c40;
L_26f3c40:
    R(1) = LDS64((R(4)+0x130ull));
    R(0) = (uint32_t)(0x1ull);
    ST64((R(13)), 0x1ull);
    ST8((R(1)), 0x6ull);
    goto L_26f4a65;
L_26f3c5d:
    R(15) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0xaull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f3cc7; }
    goto L_26f3c68;
L_26f3c68:
    R(5) = LDS64((R(4)+0x120ull));
    R(0) = (uint32_t)(0x10ull);
    R(14) = LDS64((R(4)+0x130ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)(0x1eull);
    STS64((R(4)+0x20ull), R(14));
    if (CC_L(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(7) = (uint32_t)R(7); }
    R(9) = R(13);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = R(5);
    if (CC_G(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(7) = (uint32_t)R(7); }
    R(2) = R(12);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x26f3ca1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_26f24a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f4988; }
    goto L_26f3ca9;
L_26f3ca9:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f494c; }
    goto L_26f3cb2;
L_26f3cb2:
    { uint64_t a_ = LD64((R(13))), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_26f494c; }
    goto L_26f3cbc;
L_26f3cbc:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(13)), R(0));
    goto L_26f4997;
L_26f3cc7:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x26f3cd3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_26f51f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f4a63; }
    goto L_26f3cdf;
L_26f3cdf:
    R(9) = LDS64((R(4)+0x128ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = R(12);
    R(11) = LDS64((R(4)+0x120ull));
    R(10) = LDS64((R(4)+0x130ull));
    STS64((R(4)+0x68ull), R(11));
    R(9) = LD64((R(9)));
    STS64((R(4)+0x60ull), R(9));
    STS64((R(4)+0x70ull), R(10));
    STS64((R(4)+0x80ull), R(0));
    { uint64_t a_ = LD32((R(3)+0x199cull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f3d2e; }
    goto L_26f3d1e;
L_26f3d1e:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    ST64((R(3)+0x18ull), R(0));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(5));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(7));
    ST32((R(3)), (uint64_t)(uint32_t)R(14));
    goto L_26f3d2e;
L_26f3d2e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x18ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_26f3d44; }
    goto L_26f3d33;
L_26f3d33:
    { uint64_t a_ = LD32((R(3)+0x199cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f40d2; }
    goto L_26f3d40;
L_26f3d40:
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(15));
    goto L_26f3d44;
L_26f3d44:
    { uint64_t a_ = LD32((R(3)+0x199cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f40d2; }
    goto L_26f3d51;
L_26f3d51:
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(3)+0x160ull), 0xfe000000ull);
    ST32((R(3)+0x1990ull), 0xffffffffull);
    R(0) = (uint32_t)(0xbull);
    R(1) = (uint32_t)(LD32((R(3)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_26f3d86; }
    goto L_26f3d82;
L_26f3d82:
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(14));
    goto L_26f3d86;
L_26f3d86:
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = 0xaull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)(0x18ull);
    if (CC_GE(&F)) { goto L_26f3d9b; }
    goto L_26f3d92;
L_26f3d92:
    ST32((R(3)+0x8ull), 0xaull);
    goto L_26f3db2;
L_26f3d9b:
    { uint64_t a_ = LD32((R(3)+0x24ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(2) = (uint32_t)(0x1eull);
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_26f3db2; }
    goto L_26f3daf;
L_26f3daf:
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_26f3db2;
L_26f3db2:
    R(2) = (uint32_t)(LD32((R(3)+0xcull)));
    R(7) = (uint32_t)(0x12ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_26f3df8; }
    goto L_26f3dbf;
L_26f3dbf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_26f3dcb; }
    goto L_26f3dc4;
L_26f3dc4:
    R(0) = (uint32_t)(0xeull);
    goto L_26f3dfb;
L_26f3dcb:
    R(0) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f3de8; }
    goto L_26f3dd4;
L_26f3dd4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_26f3dfb; }
    goto L_26f3dd9;
L_26f3dd9:
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_26f3dfb; }
    goto L_26f3dde;
L_26f3dde:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_26f3dfb;
L_26f3de8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_26f3dfb;
L_26f3df8:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    goto L_26f3dfb;
L_26f3dfb:
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = LD32((R(3)+0x4ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    if (CC_L(&F)) { goto L_26f3e40; }
    goto L_26f3e0a;
L_26f3e0a:
    { uint64_t a_ = LD32((R(3))), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f3e19; }
    goto L_26f3e0e;
L_26f3e0e:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(8) = (uint32_t)(0xcull);
    goto L_26f3e40;
L_26f3e19:
    R(1) = (uint32_t)(LD32((R(3)+0x40ull)));
    R(8) = (uint32_t)(LD32((R(3)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_26f3e3a; }
    goto L_26f3e25;
L_26f3e25:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x78ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_26f3e3a; }
    goto L_26f3e2b;
L_26f3e2b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f3e40; }
    goto L_26f3e3a;
L_26f3e3a:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_26f3e40;
L_26f3e40:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x26f3e4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_2746b10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD64((R(3)+0x10ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f3e8d; }
    goto L_26f3e50;
L_26f3e50:
    ST8((R(3)+0x163ull), (uint64_t)(uint8_t)R(6));
    ST32((R(3)+0x110ull), 0xfffffff0ull);
    ST32((R(3)+0x114ull), 0xfffffff0ull);
    ST32((R(3)+0x118ull), 0xfffffff0ull);
    ST32((R(3)+0x11cull), 0xfffffff0ull);
    x0_ = XLD((R(3)+0x110ull), 16);
    XST((R(3)+0x150ull), x0_, 16);
    goto L_26f3e8d;
L_26f3e8d:
    R(1) = (uint32_t)(LD32((R(3)+0xcull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    if (CC_G(&F)) {
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    ST32((R(3)+0xb4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    ST32((R(3)+0xb0ull), (uint64_t)(uint32_t)R(8));
    R(1) = (uint32_t)(LD32((R(3)+0xcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(3)+0xb8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0xbcull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    { uint64_t a_ = LD32((R(3)+0x4ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f3ed9; }
    goto L_26f3ed3;
L_26f3ed3:
    { uint64_t a_ = LD32((R(3)+0x4ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f3ee0; }
    goto L_26f3ed9;
L_26f3ed9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(7) = (uint32_t)R(7); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_26f3ee0;
L_26f3ee0:
    { uint64_t a_ = LD64((R(3)+0x10ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f3f71; }
    goto L_26f3eea;
L_26f3eea:
    { uint64_t a_ = LD32((R(3)+0x24ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f3f0c; }
    goto L_26f3ef0;
L_26f3ef0:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x3full, r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x11ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(3)+0x160ull), (uint64_t)(uint16_t)R(1));
    ST8((R(3)+0x162ull), 0xeull);
    goto L_26f3f88;
L_26f3f0c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f3f22; }
    goto L_26f3f11;
L_26f3f11:
    ST16((R(3)+0x160ull), (uint64_t)(uint16_t)R(14));
    ST8((R(3)+0x162ull), (uint64_t)(uint8_t)R(15));
    goto L_26f3f88;
L_26f3f22:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x11ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f3f38; }
    goto L_26f3f27;
L_26f3f27:
    ST16((R(3)+0x160ull), (uint64_t)(uint16_t)R(15));
    ST8((R(3)+0x162ull), 0x7ull);
    goto L_26f3f88;
L_26f3f38:
    if (CC_LE(&F)) { goto L_26f3f55; }
    goto L_26f3f3a;
L_26f3f3a:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x11ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(3)+0x160ull), (uint64_t)(uint16_t)R(1));
    ST8((R(3)+0x162ull), 0x4ull);
    goto L_26f3f88;
L_26f3f55:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(3)+0x160ull), (uint64_t)(uint16_t)R(1));
    ST8((R(3)+0x162ull), 0x7ull);
    goto L_26f3f88;
L_26f3f71:
    R(0) = R(15);
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (R(0)+0xfffffffffffffff0ull);
    { uint64_t a_ = LD64((R(3)+0x10ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(1) = LD64((R(3)+0x10ull));
    }
    ST64((R(3)+0x10ull), R(1));
    goto L_26f3f88;
L_26f3f88:
    { uint64_t a_ = LD32((R(3)+0x4ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f40b7; }
    goto L_26f3f92;
L_26f3f92:
    x0_ = XLDS(0x5b55720ull, 16);
    R(0) = (R(3)+0x1650ull);
    XST((R(3)+0x15d0ull), x0_, 16);
    R(1) = 0x5b557a0ull;
    R(2) = R(6);
    x1_ = XLDS(0x5b55730ull, 16);
    XST((R(3)+0x15e0ull), x1_, 16);
    x0_ = XLDS(0x5b55740ull, 16);
    XST((R(3)+0x15f0ull), x0_, 16);
    x1_ = XLDS(0x5b55750ull, 16);
    XST((R(3)+0x1600ull), x1_, 16);
    x0_ = XLDS(0x5b55760ull, 16);
    XST((R(3)+0x1610ull), x0_, 16);
    x1_ = XLDS(0x5b55770ull, 16);
    XST((R(3)+0x1620ull), x1_, 16);
    x0_ = XLDS(0x5b55780ull, 16);
    XST((R(3)+0x1630ull), x0_, 16);
    x1_ = XLDS(0x5b55790ull, 16);
    XST((R(3)+0x1640ull), x1_, 16);
    goto L_26f4013;
L_26f4013:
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
    { uint64_t a_ = R(2), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x26f4063ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_26f4013; }
    goto L_26f4065;
L_26f4065:
    x0_ = XLDS(0x5b558a0ull, 16);
    XST((R(3)+0x1750ull), x0_, 16);
    x1_ = XLDS(0x5b558b0ull, 16);
    XST((R(3)+0x1760ull), x1_, 16);
    x0_ = XLDS(0x5b558c0ull, 16);
    XST((R(3)+0x1770ull), x0_, 16);
    x0_ = XLDS(0x5b558d0ull, 8);
    XST((R(3)+0x1780ull), x0_, 8);
    R(0) = (uint32_t)(LDS8(0x5b558d8ull));
    ST8((R(3)+0x1788ull), (uint64_t)(uint8_t)R(0));
    ST64((R(3)+0x1950ull), 0x1c0ull);
    goto L_26f40b7;
L_26f40b7:
    R(9) = LDS64((R(4)+0x60ull));
    R(10) = LDS64((R(4)+0x130ull));
    R(11) = LDS64((R(4)+0x68ull));
    ST32((R(3)+0x199cull), (uint64_t)(uint32_t)R(15));
    goto L_26f40d5;
L_26f40d2:
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_26f40d5;
L_26f40d5:
    { uint64_t a_ = LD32((R(3)+0x1990ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f4904; }
    goto L_26f40e2;
L_26f40e2:
    { uint64_t a_ = LD32((R(3)+0x1994ull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f4904; }
    goto L_26f40ef;
L_26f40ef:
    { uint64_t a_ = LD32((R(3)+0x1994ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f4904; }
    goto L_26f40fc;
L_26f40fc:
    { uint64_t a_ = LD32((R(3)+0x1994ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f4904; }
    goto L_26f4109;
L_26f4109:
    { uint64_t a_ = LD32((R(3)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f4412; }
    goto L_26f4113;
L_26f4113:
    { uint64_t a_ = LD32((R(3)+0x4ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f4412; }
    goto L_26f411d;
L_26f411d:
    goto L_26f4120;
L_26f4120:
    R(1) = (uint32_t)(LD32((R(3)+0xcull)));
    R(2) = R(15);
    R(8) = LD64((R(3)+0xa8ull));
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x108ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = R(14);
    R(0) = R(2);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(1) = R(0);
    }
    { uint64_t a_ = LD8((R(3)+0x163ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_26f4163; }
    goto L_26f4150;
L_26f4150:
    R(0) = (uint32_t)(LD8((R(3)+0x163ull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_26f4163; }
    goto L_26f415c;
L_26f415c:
    R(1) = (uint32_t)(LD8((R(3)+0x163ull)));
    goto L_26f4163;
L_26f4163:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f41b8; }
    goto L_26f4168;
L_26f4168:
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f41b8; }
    goto L_26f416d;
L_26f416d:
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(7) = R(13);
    R(8) = R(11);
    if (CC_B(&F)) {
    R(7) = R(1);
    }
    R(1) = R(3);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x26f4185ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_26f5e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(11) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(13), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(9) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(11), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = LD8((R(3)+0x163ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(10) = LDS64((R(4)+0x70ull));
    STS64((R(4)+0x68ull), R(11));
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x26f41a6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_26f4120; }
    goto L_26f41ac;
L_26f41ac:
    { uint64_t a_ = LD8((R(3)+0x163ull)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    ST8((R(3)+0x163ull), r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x26f41b3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_26f4120;
L_26f41b8:
    { uint64_t a_ = LD32((R(3)+0x1994ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f424d; }
    goto L_26f41c5;
L_26f41c5:
    { uint64_t a_ = LD8((R(3)+0x162ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f424d; }
    goto L_26f41ce;
L_26f41ce:
    R(1) = (uint32_t)(LD8((R(3)+0x162ull)));
    R(2) = (uint32_t)(0x6ull);
    R(0) = (uint32_t)(LD16((R(3)+0x160ull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST16((R(3)+0x160ull), (uint64_t)(uint16_t)R(14));
    { uint64_t a_ = LD64((R(3)+0x1968ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(8) = (R(1)+0x6ull);
    ST8((R(3)+0x162ull), 0x0ull);
    if (CC_E(&F)) { goto L_26f4212; }
    goto L_26f4202;
L_26f4202:
    R(1) = LD64((R(3)+0x1970ull));
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x1968ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_26f4220;
L_26f4212:
    R(1) = (R(3)+0x1980ull);
    ST64((R(3)+0x1968ull), R(1));
    goto L_26f4220;
L_26f4220:
    ST8((R(1)), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_26f4230; }
    goto L_26f4228;
L_26f4228:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST8((R(1)+0x1ull), (uint64_t)(uint8_t)R(0));
    goto L_26f4230;
L_26f4230:
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_26f423c; }
    goto L_26f4236;
L_26f4236:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST8((R(1)+0x2ull), (uint64_t)(uint8_t)R(2));
    goto L_26f423c;
L_26f423c:
    R(0) = (R(8)+0x7ull);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = LD64((R(3)+0x1970ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)+0x1970ull), r_);
    }
    goto L_26f42c8;
L_26f424d:
    { uint64_t a_ = LD64((R(3)+0x1970ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f4322; }
    goto L_26f425b;
L_26f425b:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f4314; }
    goto L_26f4264;
L_26f4264:
    R(0) = LD64((R(3)+0x1970ull));
    R(7) = R(9);
    R(2) = LD64((R(3)+0x1968ull));
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = R(10);
    if (CC_B(&F)) {
    R(7) = R(0);
    }
    R(8) = R(7);
    R(4) -= 8; STS64(R(4), 0x26f4287ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(10) = LDS64((R(4)+0x70ull));
    R(9) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(10), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = LD64((R(3)+0x1978ull));
    { uint64_t a_ = R(9), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = LD64((R(3)+0x1968ull)), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)+0x1968ull), r_);
    }
    { uint64_t a_ = LD64((R(3)+0x1970ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    ST64((R(3)+0x1970ull), r_);
    }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x70ull), R(10));
    STS64((R(4)+0x80ull), R(0));
    ST64((R(3)+0x1978ull), R(0));
    STS64((R(4)+0x60ull), R(9));
    goto L_26f42c8;
L_26f42c8:
    { uint64_t a_ = LD8((R(3)+0x163ull)), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(11) = LDS64((R(4)+0x68ull));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x26f42d4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_26f4120; }
    goto L_26f42da;
L_26f42da:
    { uint64_t a_ = LD32((R(3)+0x1994ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f42fb; }
    goto L_26f42e3;
L_26f42e3:
    { uint64_t a_ = LD64((R(3)+0x1970ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f42fb; }
    goto L_26f42ed;
L_26f42ed:
    ST32((R(3)+0x1994ull), (uint64_t)(uint32_t)R(14));
    ST64((R(3)+0x1968ull), R(14));
    goto L_26f42fb;
L_26f42fb:
    { uint64_t a_ = LD32((R(3)+0x1994ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x26f4302ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_26f4120; }
    goto L_26f4308;
L_26f4308:
    ST8((R(3)+0x163ull), 0xfeull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x26f430full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_26f4120;
L_26f4314:
    { uint64_t a_ = LD64((R(3)+0x1970ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f43e9; }
    goto L_26f4322;
L_26f4322:
    { uint64_t a_ = LD32((R(3)+0x1994ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f43e9; }
    goto L_26f432f;
L_26f432f:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f433c; }
    goto L_26f4337;
L_26f4337:
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_26f4352;
L_26f433c:
    { uint64_t a_ = LD8((R(3)+0x163ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(14));
    if (CC_NE(&F)) { goto L_26f4352; }
    goto L_26f4348;
L_26f4348:
    ST8((R(3)+0x163ull), 0xffull);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_26f4352;
L_26f4352:
    { uint64_t a_ = LD64((R(3)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f4394; }
    goto L_26f4359;
L_26f4359:
    R(1) = LD64((R(3)+0xa8ull));
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x108ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x40000000ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f4389; }
    goto L_26f4370;
L_26f4370:
    { uint64_t a_ = R(13), b_ = 0x40000000ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f4389; }
    goto L_26f4379;
L_26f4379:
    R(0) = (R(1)+R(13));
    { uint64_t a_ = R(0), b_ = 0x40000000ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (R(1)+R(13));
    if (CC_B(&F)) { goto L_26f438e; }
    goto L_26f4389;
L_26f4389:
    R(0) = (uint32_t)(0x40000000ull);
    goto L_26f438e;
L_26f438e:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST64((R(3)+0x18ull), R(0));
    goto L_26f4394;
L_26f4394:
    R(0) = (R(3)+0x1968ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(9) = (R(3)+0x1970ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x26f43b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_26f6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f4904; }
    goto L_26f43bc;
L_26f43bc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f43c7; }
    goto L_26f43c0;
L_26f43c0:
    ST32((R(3)+0x1994ull), (uint64_t)(uint32_t)R(15));
    goto L_26f43c7;
L_26f43c7:
    R(9) = LDS64((R(4)+0x60ull));
    R(10) = LDS64((R(4)+0x70ull));
    R(11) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x26f43d8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_26f4120; }
    goto L_26f43de;
L_26f43de:
    ST32((R(3)+0x1994ull), (uint64_t)(uint32_t)R(6));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x26f43e4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_26f4120;
L_26f43e9:
    { uint64_t a_ = LD32((R(3)+0x1994ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f440a; }
    goto L_26f43f2;
L_26f43f2:
    { uint64_t a_ = LD64((R(3)+0x1970ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f440a; }
    goto L_26f43fc;
L_26f43fc:
    ST32((R(3)+0x1994ull), (uint64_t)(uint32_t)R(14));
    ST64((R(3)+0x1968ull), R(14));
    goto L_26f440a;
L_26f440a:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_26f4907;
L_26f4412:
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(2) = (uint32_t)(0x20000ull);
    R(14) = R(15);
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = R(12), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    STS64((R(4)+0xb8ull), R(14));
    R(7) = R(14);
    if (CC_B(&F)) {
    R(7) = R(12);
    }
    { uint64_t a_ = R(7), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(7) = R(2);
    }
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0xa8ull), R(1));
    STS64((R(4)+0xa0ull), R(1));
    STS64((R(4)+0xb0ull), R(1));
    STS64((R(4)+0x98ull), R(1));
    { uint64_t a_ = LD32((R(3)+0x4ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f4475; }
    goto L_26f4460;
L_26f4460:
    { uint64_t a_ = LD32((R(3)+0x4ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f447f; }
    goto L_26f4466;
L_26f4466:
    R(12) = LDS64((R(4)+0x118ull));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_26f4907;
L_26f4475:
    { uint64_t a_ = LD32((R(3)+0x4ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f453e; }
    goto L_26f447f;
L_26f447f:
    { uint64_t a_ = LD64((R(3)+0x1958ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f44bf; }
    goto L_26f4488;
L_26f4488:
    { uint64_t a_ = R(7), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f44bf; }
    goto L_26f448d;
L_26f448d:
    R(2) = (uint32_t)(0x80000ull);
    R(1) = (R(3)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x26f449eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (uint32_t)(0x20000ull);
    ST64((R(3)+0x1958ull), R(0));
    R(1) = (R(3)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x26f44b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST64((R(3)+0x1960ull), R(0));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_26f44bf;
L_26f44bf:
    { uint64_t a_ = LD64((R(3)+0x1958ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f44e1; }
    goto L_26f44c9;
L_26f44c9:
    R(0) = LD64((R(3)+0x1958ull));
    STS64((R(4)+0xa0ull), R(0));
    R(0) = LD64((R(3)+0x1960ull));
    goto L_26f4536;
L_26f44e1:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f4518; }
    goto L_26f44e6;
L_26f44e6:
    R(2) = (R(7)*4);
    R(1) = (R(3)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x26f44faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(7);
    STS64((R(4)+0xa8ull), R(0));
    R(1) = (R(3)+0x90ull);
    R(12) = R(0);
    R(4) -= 8; STS64(R(4), 0x26f4514ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_26f4526;
L_26f4518:
    R(12) = R(1);
    STS64((R(4)+0xa8ull), R(1));
    R(0) = R(1);
    goto L_26f4526;
L_26f4526:
    STS64((R(4)+0xb0ull), R(0));
    STS64((R(4)+0xa0ull), R(12));
    goto L_26f4536;
L_26f4536:
    STS64((R(4)+0x98ull), R(0));
    goto L_26f453e;
L_26f453e:
    R(10) = LDS64((R(4)+0x130ull));
    R(7) = (uint32_t)(0x8000ull);
    goto L_26f454b;
L_26f454b:
    R(9) = LDS64((R(4)+0x60ull));
    goto L_26f4550;
L_26f4550:
    R(8) = (R(3)+0x90ull);
    goto L_26f4560;
L_26f4560:
    { uint64_t a_ = LD32((R(3)+0x1994ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS64((R(4)+0xc0ull), R(13));
    if (CC_NE(&F)) { goto L_26f4586; }
    goto L_26f4571;
L_26f4571:
    { uint64_t a_ = LD8((R(3)+0x162ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f4586; }
    goto L_26f457a;
L_26f457a:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x26f4582ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_26f8b20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x26f4584ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_26f454b;
L_26f4586:
    { uint64_t a_ = LD64((R(3)+0x1970ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f4617; }
    goto L_26f4594;
L_26f4594:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f4609; }
    goto L_26f4599;
L_26f4599:
    R(0) = LD64((R(3)+0x1970ull));
    R(7) = R(9);
    R(2) = LD64((R(3)+0x1968ull));
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = R(10);
    if (CC_B(&F)) {
    R(7) = R(0);
    }
    R(8) = R(7);
    R(4) -= 8; STS64(R(4), 0x26f45bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(3)+0x1978ull));
    R(10) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(9) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(10), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = LD64((R(3)+0x1968ull)), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)+0x1968ull), r_);
    }
    { uint64_t a_ = R(9), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = LD64((R(3)+0x1970ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    ST64((R(3)+0x1970ull), r_);
    }
    R(7) = (uint32_t)(0x8000ull);
    STS64((R(4)+0x80ull), R(1));
    ST64((R(3)+0x1978ull), R(1));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x70ull), R(10));
    STS64((R(4)+0x60ull), R(9));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x26f4604ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_26f4550;
L_26f4609:
    { uint64_t a_ = LD64((R(3)+0x1970ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f48ad; }
    goto L_26f4617;
L_26f4617:
    { uint64_t a_ = LD32((R(3)+0x1994ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f48ad; }
    goto L_26f4624;
L_26f4624:
    R(0) = (uint32_t)(LD8((R(3)+0x162ull)));
    { uint64_t a_ = R(14), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = R(13);
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(15));
    if (CC_B(&F)) {
    R(5) = R(14);
    }
    STS64((R(4)+0x88ull), R(0));
    { uint64_t a_ = R(13), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(2) = (R(5)*2+0x1f7ull);
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_26f465e; }
    goto L_26f4659;
L_26f4659:
    R(15) = R(10);
    goto L_26f4674;
L_26f465e:
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x26f466aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_26f89b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(15) = R(0);
    R(8) = (R(3)+0x90ull);
    goto L_26f4674;
L_26f4674:
    R(1) = (uint32_t)(LD8((R(3)+0x160ull)));
    ST8((R(15)), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(3)+0x161ull)));
    ST8((R(15)+0x1ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(0x20000ull);
    R(2) = (uint32_t)(LD32((R(3)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(1) = R(7);
    }
    R(7) = (uint32_t)(0x100ull);
    goto L_26f46a0;
L_26f46a0:
    { uint64_t a_ = R(7), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f46ad; }
    goto L_26f46a5;
L_26f46a5:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x26f46abull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_26f46a0; }
    goto L_26f46ad;
L_26f46ad:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f46bd; }
    goto L_26f46b1;
L_26f46b1:
    { uint64_t a_ = R(7), b_ = 0xaaaaaull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f46bd; }
    goto L_26f46ba;
L_26f46ba:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_26f46bd;
L_26f46bd:
    { uint64_t a_ = R(7), b_ = 0x400ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_26f46cf; }
    goto L_26f46c6;
L_26f46c6:
    R(14) = (R(3)+0x5c0ull);
    goto L_26f4719;
L_26f46cf:
    { uint64_t a_ = R(7), b_ = LD64((R(3)+0x15c8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_26f4712; }
    goto L_26f46d8;
L_26f46d8:
    R(2) = LD64((R(3)+0x15c0ull));
    R(1) = R(8);
    ST64((R(3)+0x15c8ull), R(7));
    R(4) -= 8; STS64(R(4), 0x26f46eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(7)*4);
    R(1) = (R(3)+0x90ull);
    ST64((R(3)+0x15c0ull), R(0));
    R(4) -= 8; STS64(R(4), 0x26f470bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST64((R(3)+0x15c0ull), R(0));
    goto L_26f4712;
L_26f4712:
    R(14) = LD64((R(3)+0x15c0ull));
    goto L_26f4719;
L_26f4719:
    R(8) = (R(7)*4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x26f472bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_27c7360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD32((R(3)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f4799; }
    goto L_26f4731;
L_26f4731:
    STS64((R(4)+0x58ull), R(15));
    R(9) = (R(4)+0x88ull);
    STS64((R(4)+0x50ull), R(9));
    R(0) = (R(3)+0x1750ull);
    STS64((R(4)+0x48ull), R(0));
    R(1) = (R(3)+0x1950ull);
    STS64((R(4)+0x40ull), R(1));
    R(2) = (R(3)+0x1650ull);
    STS64((R(4)+0x38ull), R(2));
    R(8) = (R(3)+0x15d0ull);
    STS64((R(4)+0x30ull), R(8));
    R(1) = (R(3)+0x90ull);
    STS64((R(4)+0x28ull), R(7));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(7) = LDS64((R(4)+0x68ull));
    R(8) = R(5);
    R(2) = R(7);
    STS64((R(4)+0x20ull), R(14));
    R(4) -= 8; STS64(R(4), 0x26f4797ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_26e7aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_26f47e9;
L_26f4799:
    STS64((R(4)+0x48ull), R(15));
    R(0) = (R(4)+0x88ull);
    STS64((R(4)+0x40ull), R(0));
    R(1) = (R(3)+0x90ull);
    R(0) = LDS64((R(4)+0x98ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    STS64((R(4)+0x38ull), R(7));
    R(8) = R(5);
    R(7) = LDS64((R(4)+0x68ull));
    STS64((R(4)+0x30ull), R(14));
    R(2) = R(7);
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(4)+0xa0ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x26f47e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_2761040(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_26f47e9;
L_26f47e9:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f47f9; }
    goto L_26f47ee;
L_26f47ee:
    { uint64_t a_ = R(7), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    STS64((R(4)+0x68ull), R(7));
    { uint64_t a_ = R(13), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    goto L_26f47f9;
L_26f47f9:
    { uint64_t a_ = LDS32((R(4)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = LDS64((R(4)+0x88ull));
    R(10) = LDS64((R(4)+0x70ull));
    R(9) = LDS64((R(4)+0x60ull));
    if (CC_E(&F)) { goto L_26f4844; }
    goto L_26f4812;
L_26f4812:
    R(0) = LD64((R(3)+0x1978ull));
    R(1) = R(2);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x70ull), R(10));
    STS64((R(4)+0x80ull), R(0));
    ST64((R(3)+0x1978ull), R(0));
    STS64((R(4)+0x60ull), R(9));
    goto L_26f4859;
L_26f4844:
    R(0) = R(2);
    ST64((R(3)+0x1968ull), R(15));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST64((R(3)+0x1970ull), R(0));
    goto L_26f4859;
L_26f4859:
    R(14) = LDS64((R(4)+0xb8ull));
    R(8) = (R(3)+0x90ull);
    R(0) = R(2);
    R(1) = (uint32_t)(0x0ull);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    R(7) = (uint32_t)(0x8000ull);
    R(0) = (uint32_t)(LD8((R(0)+R(15))));
    R(15) = (uint32_t)(0x1ull);
    ST16((R(3)+0x160ull), (uint64_t)(uint16_t)R(0));
    ST8((R(3)+0x162ull), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = LDS64((R(4)+0xc0ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x26f489cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_26f4560; }
    goto L_26f48a2;
L_26f48a2:
    ST32((R(3)+0x1994ull), (uint64_t)(uint32_t)R(6));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x26f48a8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_26f4550;
L_26f48ad:
    R(2) = LDS64((R(4)+0xa8ull));
    R(1) = (R(3)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x26f48c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = LDS64((R(4)+0xb0ull));
    R(1) = (R(3)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x26f48d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD32((R(3)+0x1994ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f48f7; }
    goto L_26f48de;
L_26f48de:
    { uint64_t a_ = LD64((R(3)+0x1970ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f48f7; }
    goto L_26f48e8;
L_26f48e8:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(3)+0x1994ull), (uint64_t)(uint32_t)R(0));
    ST64((R(3)+0x1968ull), R(0));
    goto L_26f48f7;
L_26f48f7:
    R(12) = LDS64((R(4)+0x118ull));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_26f4907;
L_26f4904:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_26f4907;
L_26f4907:
    { uint64_t a_ = LD32((R(3)+0x1994ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f4954; }
    goto L_26f490f;
L_26f490f:
    { uint64_t a_ = LD64((R(3)+0x1970ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f4954; }
    goto L_26f4919;
L_26f4919:
    R(0) = LDS64((R(4)+0x80ull));
    R(1) = R(3);
    R(13) = LDS64((R(4)+0x128ull));
    ST64((R(13)), R(0));
    R(4) -= 8; STS64(R(4), 0x26f4935ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_26f53a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f4978; }
    goto L_26f4941;
L_26f4941:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f494c; }
    goto L_26f4946;
L_26f4946:
    { uint64_t a_ = LD64((R(13))), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_26f4978; }
    goto L_26f494c;
L_26f494c:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_26f4a65;
L_26f4954:
    R(0) = LDS64((R(4)+0x80ull));
    R(1) = R(3);
    R(13) = LDS64((R(4)+0x128ull));
    ST64((R(13)), R(0));
    R(4) -= 8; STS64(R(4), 0x26f4970ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_26f53a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = LDS64((R(4)+0x90ull));
    goto L_26f4978;
L_26f4978:
    R(14) = LDS64((R(4)+0x130ull));
    R(5) = LDS64((R(4)+0x120ull));
    goto L_26f4988;
L_26f4988:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(13)), R(0));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f4a63; }
    goto L_26f4997;
L_26f4997:
    { uint64_t a_ = LDS64((R(4)+0xc8ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f4a63; }
    goto L_26f49a5;
L_26f49a5:
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST16((R(14)), 0x321ull);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)(0x1000000ull);
    goto L_26f49c0;
L_26f49c0:
    { uint64_t a_ = R(12), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    if (CC_A(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x10000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_26f49df; }
    goto L_26f49d4;
L_26f49d4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x100000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_26f49df;
L_26f49df:
    R(0) = (uint32_t)((R(2)*4+0x13ull));
    R(1) = (uint32_t)((R(3)*4+0xfffffffffffffffcull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(0)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ | (1ull << n_));
    }
    ST8((R(6)+R(14)), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST8((R(6)+R(14)+0x1ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST8((R(6)+R(14)+0x2ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(6), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f4a1f; }
    goto L_26f4a15;
L_26f4a15:
    { unsigned n_ = (unsigned)(0x18ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    ST8((R(6)+R(14)), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    goto L_26f4a1f;
L_26f4a1f:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(7)+R(5));
    R(1) = (R(6)+R(14));
    R(4) -= 8; STS64(R(4), 0x26f4a2full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(12), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(0) = (uint32_t)(0x1000000ull);
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x26f4a43ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_26f49c0; }
    goto L_26f4a49;
L_26f4a49:
    R(13) = LDS64((R(4)+0x128ull));
    R(0) = (R(6)+0x1ull);
    ST8((R(6)+R(14)), 0x3ull);
    ST64((R(13)), R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_26f4a65;
L_26f4a63:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_26f4a65;
L_26f4a65:
    R(15) = LDS64((R(4)+0x100ull));
    R(11) = (R(4)+0xd0ull);
    R(3) = LD64((R(11)+0x38ull));
    R(5) = LD64((R(11)+0x40ull));
    R(4) = R(11);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_26f4a90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_26f4a90:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = R(9);
    R(14) = R(8);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x26f4abcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_26f83a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f4ad9; }
    goto L_26f4ac0;
L_26f4ac0:
    { uint64_t a_ = LD32((R(3)+0x1990ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f4afb; }
    goto L_26f4ac9;
L_26f4ac9:
    R(0) = (uint32_t)(LD32((R(3)+0x1990ull)));
    { uint64_t a_ = LD64((R(14))), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f4ad9; }
    goto L_26f4ad4;
L_26f4ad4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f4b00; }
    goto L_26f4ad9;
L_26f4ad9:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_26f4adb;
L_26f4adb:
    R(3) = LDS64((R(4)+0x70ull));
    R(5) = LDS64((R(4)+0x78ull));
    R(6) = LDS64((R(4)+0x80ull));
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
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_26f4afb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f4b56; }
    goto L_26f4b00;
L_26f4b00:
    { uint64_t a_ = LD64((R(3)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f4b24; }
    goto L_26f4b07;
L_26f4b07:
    R(1) = LD64((R(3)+0xa8ull));
    R(0) = (uint32_t)(0x40000000ull);
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x108ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    ST64((R(3)+0x18ull), R(0));
    goto L_26f4b24;
L_26f4b24:
    R(0) = LDS64((R(4)+0xa0ull));
    R(8) = R(15);
    R(9) = LDS64((R(4)+0x90ull));
    R(2) = R(14);
    STS64((R(4)+0x28ull), R(0));
    R(1) = R(3);
    R(0) = LDS64((R(4)+0x98ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x26f4b54ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_26f9600(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x26f4b54ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_26f4adb;
L_26f4b56:
    { uint64_t a_ = LD32((R(3)+0x1994ull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x26f4b5dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_26f4ad9; }
    goto L_26f4b63;
L_26f4b63:
    { uint64_t a_ = LD32((R(3)+0x1994ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x26f4b6aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_26f4ad9; }
    goto L_26f4b70;
L_26f4b70:
    { uint64_t a_ = LD32((R(3)+0x1994ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f4b83; }
    goto L_26f4b79;
L_26f4b79:
    { uint64_t a_ = LD64((R(14))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x26f4b7dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_26f4ad9; }
    goto L_26f4b83;
L_26f4b83:
    { uint64_t a_ = LD32((R(3)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f4d84; }
    goto L_26f4b8d;
L_26f4b8d:
    { uint64_t a_ = LD32((R(3)+0x4ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f4d84; }
    goto L_26f4b97;
L_26f4b97:
    R(12) = LDS64((R(4)+0xa0ull));
    R(13) = LDS64((R(4)+0x98ull));
    goto L_26f4bb0;
L_26f4bb0:
    R(1) = (uint32_t)(LD32((R(3)+0xcull)));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = LD64((R(3)+0xa8ull));
    R(2) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x108ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = R(2);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(7) = R(0);
    }
    { uint64_t a_ = LD8((R(3)+0x163ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_26f4bf4; }
    goto L_26f4be1;
L_26f4be1:
    R(0) = (uint32_t)(LD8((R(3)+0x163ull)));
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_26f4bf4; }
    goto L_26f4bed;
L_26f4bed:
    R(7) = (uint32_t)(LD8((R(3)+0x163ull)));
    goto L_26f4bf4;
L_26f4bf4:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f4c2f; }
    goto L_26f4bf9;
L_26f4bf9:
    { uint64_t a_ = LD64((R(14))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f4c2f; }
    goto L_26f4bff;
L_26f4bff:
    R(6) = LD64((R(14)));
    R(1) = R(3);
    R(8) = LD64((R(15)));
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(6) = R(7);
    }
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x26f4c17ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_26f5e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD64((R(15))), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(15)), r_);
    }
    { uint64_t a_ = LD64((R(14))), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    ST64((R(14)), r_);
    }
    { uint64_t a_ = LD8((R(3)+0x163ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x26f4c24ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_26f4bb0; }
    goto L_26f4c26;
L_26f4c26:
    { uint64_t a_ = LD8((R(3)+0x163ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    ST8((R(3)+0x163ull), r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x26f4c2dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_26f4bb0;
L_26f4c2f:
    R(2) = LDS64((R(4)+0x90ull));
    R(9) = R(12);
    R(8) = R(13);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x26f4c45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_26f8bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f4c97; }
    goto L_26f4c49;
L_26f4c49:
    { uint64_t a_ = LD8((R(3)+0x163ull)), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x26f4c50ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_26f4bb0; }
    goto L_26f4c56;
L_26f4c56:
    { uint64_t a_ = LD32((R(3)+0x1994ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f4c7e; }
    goto L_26f4c5f;
L_26f4c5f:
    { uint64_t a_ = LD64((R(3)+0x1970ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f4c7e; }
    goto L_26f4c69;
L_26f4c69:
    ST32((R(3)+0x1994ull), 0x0ull);
    ST64((R(3)+0x1968ull), 0x0ull);
    goto L_26f4c7e;
L_26f4c7e:
    { uint64_t a_ = LD32((R(3)+0x1994ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x26f4c85ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_26f4bb0; }
    goto L_26f4c8b;
L_26f4c8b:
    ST8((R(3)+0x163ull), 0xfeull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x26f4c92ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_26f4bb0;
L_26f4c97:
    { uint64_t a_ = LD64((R(3)+0x1970ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f4d52; }
    goto L_26f4ca5;
L_26f4ca5:
    { uint64_t a_ = LD32((R(3)+0x1994ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f4d52; }
    goto L_26f4cb2;
L_26f4cb2:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f4cbf; }
    goto L_26f4cb7;
L_26f4cb7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f4d52; }
    goto L_26f4cbf;
L_26f4cbf:
    { uint64_t a_ = LD64((R(14))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f4d42; }
    goto L_26f4cc5;
L_26f4cc5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f4d42; }
    goto L_26f4cca;
L_26f4cca:
    R(7) = (uint32_t)(0x1ull);
    goto L_26f4ccf;
L_26f4ccf:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f4cea; }
    goto L_26f4cd5;
L_26f4cd5:
    { uint64_t a_ = LD8((R(3)+0x163ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f4cea; }
    goto L_26f4cde;
L_26f4cde:
    ST8((R(3)+0x163ull), 0xffull);
    R(6) = (uint32_t)(0x1ull);
    goto L_26f4cea;
L_26f4cea:
    R(2) = LD64((R(14)));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x26f4cf5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_26fa2e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(3)+0x1968ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(3)+0x1970ull);
    R(1) = R(3);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x26f4d15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_26f6280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x26f4d17ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_26f4ad9; }
    goto L_26f4d1d;
L_26f4d1d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f4d2b; }
    goto L_26f4d21;
L_26f4d21:
    ST32((R(3)+0x1994ull), 0x1ull);
    goto L_26f4d2b;
L_26f4d2b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x26f4d2dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_26f4bb0; }
    goto L_26f4d33;
L_26f4d33:
    ST32((R(3)+0x1994ull), 0x2ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x26f4d3dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_26f4bb0;
L_26f4d42:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64((R(14))), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x26f4d47ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_26f4ccf; }
    goto L_26f4d49;
L_26f4d49:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x26f4d4cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_26f4ccf; }
    goto L_26f4d4e;
L_26f4d4e:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(5));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x26f4d50ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_26f4cd5;
L_26f4d52:
    { uint64_t a_ = LD32((R(3)+0x1994ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f4d7a; }
    goto L_26f4d5b;
L_26f4d5b:
    { uint64_t a_ = LD64((R(3)+0x1970ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f4d7a; }
    goto L_26f4d65;
L_26f4d65:
    ST32((R(3)+0x1994ull), 0x0ull);
    ST64((R(3)+0x1968ull), 0x0ull);
    goto L_26f4d7a;
L_26f4d7a:
    R(0) = (uint32_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x26f4d7full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_26f4adb;
L_26f4d84:
    R(0) = LDS64((R(4)+0xa0ull));
    R(9) = R(15);
    STS64((R(4)+0x30ull), R(0));
    R(8) = R(14);
    R(0) = LDS64((R(4)+0x98ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    STS64((R(4)+0x28ull), R(0));
    R(1) = R(3);
    R(0) = LDS64((R(4)+0x90ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x26f4dbbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_26f4dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x26f4dbbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_26f4adb;
}

void F_26f4dc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_26f4dc0:
    STS64((R(4)+0x20ull), R(9));
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(2));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(12) = (uint32_t)(0x1ull);
    R(1) = (uint32_t)(LD32((R(1)+0x8ull)));
    R(15) = R(8);
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(12), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(12) = r_;
    } }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD64((R(8))), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = (uint32_t)(0x20000ull);
    R(7) = R(12);
    STS64((R(4)+0x68ull), R(12));
    if (CC_B(&F)) {
    R(7) = LD64((R(8)));
    }
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(7) = R(1);
    }
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x70ull), R(13));
    STS64((R(4)+0x60ull), R(13));
    STS64((R(4)+0x78ull), R(13));
    STS64((R(4)+0xf0ull), R(13));
    { uint64_t a_ = LD32((R(3)+0x4ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f4e39; }
    goto L_26f4e2c;
L_26f4e2c:
    { uint64_t a_ = LD32((R(3)+0x4ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f4e43; }
    goto L_26f4e32;
L_26f4e32:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_26f51dc;
L_26f4e39:
    { uint64_t a_ = LD32((R(3)+0x4ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f4eee; }
    goto L_26f4e43;
L_26f4e43:
    { uint64_t a_ = LD64((R(3)+0x1958ull)), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f4e8a; }
    goto L_26f4e4c;
L_26f4e4c:
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f4e81; }
    goto L_26f4e51;
L_26f4e51:
    R(2) = (uint32_t)(0x80000ull);
    R(1) = (R(3)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x26f4e62ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = (uint32_t)(0x20000ull);
    ST64((R(3)+0x1958ull), R(0));
    R(1) = (R(3)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x26f4e7aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    ST64((R(3)+0x1960ull), R(0));
    goto L_26f4e81;
L_26f4e81:
    { uint64_t a_ = LD64((R(3)+0x1958ull)), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f4e9f; }
    goto L_26f4e8a;
L_26f4e8a:
    R(0) = LD64((R(3)+0x1958ull));
    STS64((R(4)+0x60ull), R(0));
    R(0) = LD64((R(3)+0x1960ull));
    goto L_26f4ee6;
L_26f4e9f:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f4ed1; }
    goto L_26f4ea4;
L_26f4ea4:
    R(2) = (R(7)*4);
    R(1) = (R(3)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x26f4eb8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = R(7);
    STS64((R(4)+0x70ull), R(0));
    R(1) = (R(3)+0x90ull);
    R(6) = R(0);
    R(4) -= 8; STS64(R(4), 0x26f4ecfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_26f4edc;
L_26f4ed1:
    R(6) = R(13);
    STS64((R(4)+0x70ull), R(13));
    R(0) = R(13);
    goto L_26f4edc;
L_26f4edc:
    STS64((R(4)+0x78ull), R(0));
    STS64((R(4)+0x60ull), R(6));
    goto L_26f4ee6;
L_26f4ee6:
    STS64((R(4)+0xf0ull), R(0));
    goto L_26f4eee;
L_26f4eee:
    R(13) = LDS64((R(4)+0x108ull));
    R(6) = LDS64((R(4)+0x100ull));
    goto L_26f4f00;
L_26f4f00:
    R(9) = LDS64((R(4)+0x110ull));
    R(8) = R(13);
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x26f4f16ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_26f8bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x26f4f18ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_26f4f00; }
    goto L_26f4f1a;
L_26f4f1a:
    { uint64_t a_ = LD64((R(3)+0x1970ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f5191; }
    goto L_26f4f28;
L_26f4f28:
    { uint64_t a_ = LD32((R(3)+0x1994ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f5191; }
    goto L_26f4f34;
L_26f4f34:
    { uint64_t a_ = LD64((R(15))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f4f43; }
    goto L_26f4f3a;
L_26f4f3a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f5191; }
    goto L_26f4f43;
L_26f4f43:
    R(7) = LD64((R(15)));
    { uint64_t a_ = R(12), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(7) = R(12);
    }
    { uint64_t a_ = LD64((R(15))), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f4f88; }
    goto L_26f4f52;
L_26f4f52:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f4f88; }
    goto L_26f4f58;
L_26f4f58:
    R(5) = (uint32_t)(0x1ull);
    goto L_26f4f5d;
L_26f4f5d:
    R(0) = (uint32_t)(LD8((R(3)+0x162ull)));
    R(2) = (R(7)*2+0x1f7ull);
    STS64((R(4)+0xe0ull), R(0));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = (uint32_t)(0x1ull);
    goto L_26f4f7d;
L_26f4f7d:
    { uint64_t a_ = R(2), b_ = LD64((R(6))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_26f4fcd; }
    goto L_26f4f82;
L_26f4f82:
    R(6) = LD64((R(13)));
    goto L_26f4fdb;
L_26f4f88:
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64((R(15))), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x26f4f8dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_26f4f5d; }
    goto L_26f4f8f;
L_26f4f8f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x26f4f93ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_26f4f5d; }
    goto L_26f4f95;
L_26f4f95:
    R(0) = (uint32_t)(LD8((R(3)+0x162ull)));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(14));
    STS64((R(4)+0xe0ull), R(0));
    R(2) = (R(7)*2+0x1f7ull);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x26f4fb2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_26f4f7d; }
    goto L_26f4fb4;
L_26f4fb4:
    R(12) = LDS64((R(4)+0x68ull));
    ST32((R(3)+0x1994ull), (uint64_t)(uint32_t)R(14));
    R(14) = (uint32_t)(LDS32((R(4)+0xe8ull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x26f4fc8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_26f4f00;
L_26f4fcd:
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x26f4fd8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_26f89b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(6) = R(0);
    goto L_26f4fdb;
L_26f4fdb:
    R(0) = (uint32_t)(LD8((R(3)+0x160ull)));
    R(9) = (R(4)+0x80ull);
    ST8((R(6)), (uint64_t)(uint8_t)R(0));
    R(8) = R(7);
    R(0) = (uint32_t)(LD8((R(3)+0x161ull)));
    R(1) = R(3);
    ST8((R(6)+0x1ull), (uint64_t)(uint8_t)R(0));
    R(2) = (uint32_t)(LD32((R(3)+0x4ull)));
    R(4) -= 8; STS64(R(4), 0x26f5004ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_26f8a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = LD32((R(3)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(10) = R(0);
    R(0) = LDS64((R(4)+0xf8ull));
    R(2) = LD64((R(0)));
    if (CC_NE(&F)) { goto L_26f5080; }
    goto L_26f5018;
L_26f5018:
    STS64((R(4)+0x58ull), R(6));
    R(9) = (R(3)+0x15d0ull);
    R(11) = (R(4)+0xe0ull);
    STS64((R(4)+0x50ull), R(11));
    R(0) = (R(3)+0x1750ull);
    STS64((R(4)+0x48ull), R(0));
    R(1) = (R(3)+0x1950ull);
    R(0) = LDS64((R(4)+0x80ull));
    R(8) = (R(3)+0x1650ull);
    STS64((R(4)+0x40ull), R(1));
    R(1) = (R(3)+0x90ull);
    STS64((R(4)+0x38ull), R(8));
    R(8) = R(7);
    STS64((R(4)+0x30ull), R(9));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(10));
    R(4) -= 8; STS64(R(4), 0x26f507eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_26e7aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_26f50cd;
L_26f5080:
    STS64((R(4)+0x48ull), R(6));
    R(0) = (R(4)+0xe0ull);
    STS64((R(4)+0x40ull), R(0));
    R(1) = (R(3)+0x90ull);
    R(0) = LDS64((R(4)+0x80ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    STS64((R(4)+0x38ull), R(0));
    R(8) = R(7);
    R(0) = LDS64((R(4)+0xf0ull));
    STS64((R(4)+0x30ull), R(10));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(4)+0x60ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x26f50cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2761040(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_26f50cd;
L_26f50cd:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f50e0; }
    goto L_26f50d2;
L_26f50d2:
    R(0) = LDS64((R(4)+0xf8ull));
    { uint64_t a_ = LD64((R(0))), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(0)), r_);
    }
    { uint64_t a_ = LD64((R(15))), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    ST64((R(15)), r_);
    }
    goto L_26f50e0;
L_26f50e0:
    R(2) = LDS64((R(4)+0xe0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f5126; }
    goto L_26f50ed;
L_26f50ed:
    R(0) = LDS64((R(4)+0x100ull));
    R(1) = R(2);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = LD64((R(13))), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(13)), r_);
    }
    { uint64_t a_ = LD64((R(0))), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    ST64((R(0)), r_);
    }
    R(8) = LD64((R(3)+0x1978ull));
    R(0) = LDS64((R(4)+0x110ull));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(3)+0x1978ull), R(8));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f513b; }
    goto L_26f5121;
L_26f5121:
    ST64((R(0)), R(8));
    goto L_26f513b;
L_26f5126:
    R(0) = R(2);
    ST64((R(3)+0x1968ull), R(6));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST64((R(3)+0x1970ull), R(0));
    goto L_26f513b;
L_26f513b:
    R(0) = R(2);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(0) = (uint32_t)(LD8((R(0)+R(6))));
    ST16((R(3)+0x160ull), (uint64_t)(uint16_t)R(0));
    ST8((R(3)+0x162ull), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f5165; }
    goto L_26f515b;
L_26f515b:
    ST32((R(3)+0x1994ull), 0x1ull);
    goto L_26f5165;
L_26f5165:
    R(6) = LDS64((R(4)+0x100ull));
    R(14) = (uint32_t)(LDS32((R(4)+0xe8ull)));
    R(12) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x26f517cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_26f4f00; }
    goto L_26f5182;
L_26f5182:
    ST32((R(3)+0x1994ull), 0x2ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x26f518cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_26f4f00;
L_26f5191:
    R(2) = LDS64((R(4)+0x70ull));
    R(1) = (R(3)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x26f51a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = LDS64((R(4)+0x78ull));
    R(1) = (R(3)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x26f51b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = LD32((R(3)+0x1994ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f51d7; }
    goto L_26f51bc;
L_26f51bc:
    { uint64_t a_ = LD64((R(3)+0x1970ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f51d7; }
    goto L_26f51c6;
L_26f51c6:
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(3)+0x1994ull), (uint64_t)(uint32_t)R(13));
    ST64((R(3)+0x1968ull), R(13));
    goto L_26f51d7;
L_26f51d7:
    R(0) = (uint32_t)(0x1ull);
    goto L_26f51dc;
L_26f51dc:
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ + b_) & ~0ull;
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

void F_26f51f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_26f51f0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = R(8);
    R(7) = R(2);
    R(6) = R(1);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f5227; }
    goto L_26f5212;
L_26f5212:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f5386; }
    goto L_26f521b;
L_26f521b:
    R(1) = (uint32_t)(0x19a0ull);
    R(4) -= 8; STS64(R(4), 0x26f5225ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_27a1430(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_26f523a;
L_26f5227:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f5386; }
    goto L_26f5230;
L_26f5230:
    R(2) = (uint32_t)(0x19a0ull);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x26f523aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    goto L_26f523a;
L_26f523a:
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f5386; }
    goto L_26f5246;
L_26f5246:
    R(1) = (R(0)+0x90ull);
    R(9) = R(5);
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x26f525bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_2723960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(3)+0x4ull), 0xbull);
    R(1) = (R(3)+0x58ull);
    ST32((R(3)), (uint64_t)(uint32_t)R(7));
    ST64((R(3)+0x20ull), R(7));
    ST64((R(3)+0x10ull), R(7));
    ST64((R(3)+0x18ull), R(7));
    ST64((R(3)+0x8ull), 0x16ull);
    R(4) -= 8; STS64(R(4), 0x26f5283ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_2760f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    ST64((R(3)+0x40ull), R(7));
    R(0) = R(3);
    ST32((R(3)+0x48ull), 0x40ull);
    ST32((R(3)+0x4cull), 0x40ull);
    ST64((R(3)+0x50ull), 0x3fffffcull);
    ST64((R(3)+0xc0ull), R(7));
    ST64((R(3)+0xc8ull), R(7));
    ST64((R(3)+0xd0ull), R(7));
    ST32((R(3)+0x110ull), 0x4ull);
    ST32((R(3)+0x114ull), 0xbull);
    ST32((R(3)+0x118ull), 0xfull);
    ST32((R(3)+0x11cull), 0x10ull);
    x0_ = XLD((R(3)+0x110ull), 16);
    ST64((R(3)+0xa8ull), R(7));
    ST64((R(3)+0xe8ull), R(7));
    XST((R(3)+0x150ull), x0_, 16);
    ST64((R(3)+0xf0ull), R(7));
    ST64((R(3)+0xf8ull), R(7));
    ST64((R(3)+0x100ull), R(7));
    ST64((R(3)+0x108ull), R(7));
    ST16((R(3)+0x164ull), (uint64_t)(uint16_t)R(7));
    ST64((R(3)+0x168ull), R(7));
    ST64((R(3)+0x170ull), R(7));
    ST64((R(3)+0x178ull), R(7));
    ST64((R(3)+0x15c0ull), R(7));
    ST64((R(3)+0x15c8ull), R(7));
    ST64((R(3)+0x1950ull), R(7));
    ST64((R(3)+0x1958ull), R(7));
    ST64((R(3)+0x1960ull), R(7));
    ST64((R(3)+0x1968ull), R(7));
    ST64((R(3)+0x1970ull), R(7));
    ST64((R(3)+0x1978ull), R(7));
    ST64((R(3)+0x1994ull), R(7));
    ST32((R(3)+0x199cull), (uint64_t)(uint32_t)R(7));
    ST64((R(3)+0xe0ull), R(7));
    ST64((R(3)+0xd8ull), R(7));
    goto L_26f5388;
L_26f5386:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_26f5388;
L_26f5388:
    R(3) = LDS64((R(4)+0x30ull));
    R(5) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
}

void F_26f53a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r14_ = c->r[14];
L_26f53a0:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f54a1; }
    goto L_26f53a9;
L_26f53a9:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = LD64((R(1)+0x170ull));
    R(3) = R(1);
    STS64((R(4)+0x30ull), R(5));
    R(5) = LD64((R(1)+0xa0ull));
    STS64((R(4)+0x38ull), R(6));
    R(6) = LD64((R(1)+0x98ull));
    STS64((R(4)+0x40ull), R(7));
    R(7) = (R(1)+0x90ull);
    R(1) = R(7);
    STS64((R(4)+0x48ull), R(14));
    R(4) -= 8; STS64(R(4), 0x26f53e9ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; F_2723950(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = LD64((R(3)+0xe0ull));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    ST64((R(3)+0x170ull), R(14));
    R(4) -= 8; STS64(R(4), 0x26f5402ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; F_2723950(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64((R(3)+0xe0ull), R(14));
    R(1) = R(7);
    R(2) = LD64((R(3)+0xc8ull));
    R(4) -= 8; STS64(R(4), 0x26f5418ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; F_2723950(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64((R(3)+0xc8ull), R(14));
    { uint64_t a_ = LD64((R(3)+0x178ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f543e; }
    goto L_26f5428;
L_26f5428:
    R(2) = LD64((R(3)+0x178ull));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x26f5437ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; F_2723950(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64((R(3)+0x178ull), R(14));
    goto L_26f543e;
L_26f543e:
    R(2) = LD64((R(3)+0x15c0ull));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x26f544dull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; F_2723950(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = LD64((R(3)+0x1958ull));
    R(1) = R(7);
    ST64((R(3)+0x15c0ull), R(14));
    R(4) -= 8; STS64(R(4), 0x26f5463ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; F_2723950(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = LD64((R(3)+0x1960ull));
    R(1) = R(7);
    ST64((R(3)+0x1958ull), R(14));
    R(4) -= 8; STS64(R(4), 0x26f5479ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; F_2723950(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = R(3);
    ST64((R(3)+0x1960ull), R(14));
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x26f5488ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(14) = LDS64((R(4)+0x48ull));
    R(7) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x38ull));
    R(5) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    goto L_26f54a1;
L_26f54a1:
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; return;
}

void F_26f54b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_26f54b0:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64((R(1)+0x1970ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_26f54c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_26f54c0:
    { uint64_t a_ = LD32((R(1)+0x199cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f5573; }
    goto L_26f54cd;
L_26f54cd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_26f5573; }
    goto L_26f54d6;
L_26f54d6:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(9) = 0x2390000ull;
    R(2) = (uint32_t)(LD32((R(9)+R(0)*4+0x365578ull)));
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    switch (R(2)) {
    case 0x26f54edull: goto L_26f54ed;
    case 0x26f54f6ull: goto L_26f54f6;
    case 0x26f5500ull: goto L_26f5500;
    case 0x26f550aull: goto L_26f550a;
    case 0x26f5514ull: goto L_26f5514;
    case 0x26f552bull: goto L_26f552b;
    case 0x26f5538ull: goto L_26f5538;
    case 0x26f5549ull: goto L_26f5549;
    case 0x26f5553ull: goto L_26f5553;
    case 0x26f555dull: goto L_26f555d;
    default: c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; TAIL rt_jump_fn(c, R(2))(c); return;
    }
L_26f54ed:
    ST32((R(1)), (uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(0x1ull);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; return;
L_26f54f6:
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(0x1ull);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; return;
L_26f5500:
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(0x1ull);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; return;
L_26f550a:
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(0x1ull);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; return;
L_26f5514:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_26f5573; }
    goto L_26f551a;
L_26f551a:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x1ull);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; return;
L_26f552b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    ST64((R(1)+0x18ull), R(0));
    R(0) = (uint32_t)(0x1ull);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; return;
L_26f5538:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x1ull);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; return;
L_26f5549:
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(0x1ull);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; return;
L_26f5553:
    ST32((R(1)+0x44ull), (uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(0x1ull);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; return;
L_26f555d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x40000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_26f5573; }
    goto L_26f5566;
L_26f5566:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    ST64((R(1)+0x10ull), R(0));
    R(0) = (uint32_t)(0x1ull);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; return;
L_26f5573:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; return;
}

void F_26f55a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_26f55a0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    ST32((R(0)+0x8ull), (uint64_t)(uint32_t)R(1));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    STS64((R(4)+0x30ull), R(5));
    R(6) = (R(4)+0x30ull);
    R(11) = (uint32_t)(LDS32((R(4)+0x34ull)));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LD32((R(2)+0x4ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(13) = R(9);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LD32((R(15)+0x10ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(12) = R(8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LD32((R(15)+0x1cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x40ull), x0_, 16);
    ST64((R(0)+0xffffffffffffff88ull), R(10));
    R(8) = (uint32_t)(LDS32((R(4)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(15)+0x8ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(15)+0x10ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(15)+0x20ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    R(0) = (uint32_t)(LD32((R(2))));
    R(2) = (uint32_t)(LDS32((R(4)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(15)+0x4ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(15)+0x1cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((R(0)+R(5)));
    R(1) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(15)+0x8ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(11));
    R(0) = (uint32_t)(LD32((R(15)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(15)+0x18ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(15)+0x18ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS32((R(4)+0x4cull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    STS32((R(4)+0x4cull), r_);
    }
    R(0) = (uint32_t)(LD32((R(15)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(15)+0x20ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS32((R(4)+0x54ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    STS32((R(4)+0x54ull), r_);
    }
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x28ull), R(5));
    R(1) = 0x5b89590ull;
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(5));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(11));
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(8));
    goto L_26f5693;
L_26f5693:
    R(3) = (uint32_t)(LD32((R(6))));
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f56ac; }
    goto L_26f56a5;
L_26f56a5:
    x0_ = XLD((R(1)+R(3)*8), 8);
    goto L_26f56df;
L_26f56ac:
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_26f56bb; }
    goto L_26f56b4;
L_26f56b4:
    x0_.g[0] = (double)((int64_t)(int64_t)R(3));
    goto L_26f56d3;
L_26f56bb:
    R(0) = R(3);
    R(1) = R(3);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_.g[0] = (double)((int64_t)(int64_t)R(1));
    x_ADDSD(&x0_, x0_);
    goto L_26f56d3;
L_26f56d3:
    R(4) -= 8; STS64(R(4), 0x26f56d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_27abcc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = 0x5b89590ull;
    goto L_26f56df;
L_26f56df:
    x_XORPS(&x1_, x1_);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_26f56ee; }
    goto L_26f56e7;
L_26f56e7:
    x1_.g[0] = (double)((int64_t)(int64_t)R(3));
    goto L_26f5703;
L_26f56ee:
    R(0) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_.g[0] = (double)((int64_t)(int64_t)R(0));
    x_ADDSD(&x1_, x1_);
    goto L_26f5703;
L_26f5703:
    x_MULSD(&x1_, x0_);
    R(0) = (R(4)+0x3cull);
    x_SUBSD(&x9_, x1_);
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f57a4; }
    goto L_26f571a;
L_26f571a:
    R(3) = (uint32_t)(LD32((R(6))));
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f5733; }
    goto L_26f572c;
L_26f572c:
    x0_ = XLD((R(1)+R(3)*8), 8);
    goto L_26f5766;
L_26f5733:
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_26f5742; }
    goto L_26f573b;
L_26f573b:
    x0_.g[0] = (double)((int64_t)(int64_t)R(3));
    goto L_26f575a;
L_26f5742:
    R(0) = R(3);
    R(1) = R(3);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_.g[0] = (double)((int64_t)(int64_t)R(1));
    x_ADDSD(&x0_, x0_);
    goto L_26f575a;
L_26f575a:
    R(4) -= 8; STS64(R(4), 0x26f575full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_27abcc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = 0x5b89590ull;
    goto L_26f5766;
L_26f5766:
    x_XORPS(&x1_, x1_);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_26f5781; }
    goto L_26f576e;
L_26f576e:
    x1_.g[0] = (double)((int64_t)(int64_t)R(3));
    x_MULSD(&x1_, x0_);
    x_SUBSD(&x9_, x1_);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x26f577cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_26f5693;
L_26f5781:
    R(0) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_.g[0] = (double)((int64_t)(int64_t)R(0));
    x_ADDSD(&x1_, x1_);
    x_MULSD(&x1_, x0_);
    x_SUBSD(&x9_, x1_);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x26f579full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_26f5693;
L_26f57a4:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f5819; }
    goto L_26f57a9;
L_26f57a9:
    { uint64_t a_ = R(7), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f57b9; }
    goto L_26f57b2;
L_26f57b2:
    x0_ = XLD((R(1)+R(7)*8), 8);
    goto L_26f57ec;
L_26f57b9:
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_26f57c8; }
    goto L_26f57c1;
L_26f57c1:
    x0_.g[0] = (double)((int64_t)(int64_t)R(7));
    goto L_26f57e0;
L_26f57c8:
    R(0) = R(7);
    R(1) = R(7);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_.g[0] = (double)((int64_t)(int64_t)R(1));
    x_ADDSD(&x0_, x0_);
    goto L_26f57e0;
L_26f57e0:
    R(4) -= 8; STS64(R(4), 0x26f57e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_27abcc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = 0x5b89590ull;
    goto L_26f57ec;
L_26f57ec:
    x_XORPS(&x1_, x1_);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_26f57fb; }
    goto L_26f57f4;
L_26f57f4:
    x1_.g[0] = (double)((int64_t)(int64_t)R(7));
    goto L_26f5810;
L_26f57fb:
    R(0) = R(7);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_.g[0] = (double)((int64_t)(int64_t)R(0));
    x_ADDSD(&x1_, x1_);
    goto L_26f5810;
L_26f5810:
    x_MULSD(&x1_, x0_);
    x_ADDSD(&x9_, x1_);
    goto L_26f5819;
L_26f5819:
    R(6) = (R(4)+0x40ull);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x6_, x6_);
    goto L_26f5823;
L_26f5823:
    R(3) = (uint32_t)(LD32((R(6))));
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f583c; }
    goto L_26f5835;
L_26f5835:
    x0_ = XLD((R(1)+R(3)*8), 8);
    goto L_26f586f;
L_26f583c:
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_26f584b; }
    goto L_26f5844;
L_26f5844:
    x0_.g[0] = (double)((int64_t)(int64_t)R(3));
    goto L_26f5863;
L_26f584b:
    R(0) = R(3);
    R(1) = R(3);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_.g[0] = (double)((int64_t)(int64_t)R(1));
    x_ADDSD(&x0_, x0_);
    goto L_26f5863;
L_26f5863:
    R(4) -= 8; STS64(R(4), 0x26f5868ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_27abcc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = 0x5b89590ull;
    goto L_26f586f;
L_26f586f:
    x_XORPS(&x1_, x1_);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_26f587e; }
    goto L_26f5877;
L_26f5877:
    x1_.g[0] = (double)((int64_t)(int64_t)R(3));
    goto L_26f5893;
L_26f587e:
    R(0) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_.g[0] = (double)((int64_t)(int64_t)R(0));
    x_ADDSD(&x1_, x1_);
    goto L_26f5893;
L_26f5893:
    x_MULSD(&x1_, x0_);
    R(0) = (R(4)+0x4cull);
    x_SUBSD(&x6_, x1_);
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f5931; }
    goto L_26f58a9;
L_26f58a9:
    R(3) = (uint32_t)(LD32((R(6))));
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f58c2; }
    goto L_26f58bb;
L_26f58bb:
    x0_ = XLD((R(1)+R(3)*8), 8);
    goto L_26f58f5;
L_26f58c2:
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_26f58d1; }
    goto L_26f58ca;
L_26f58ca:
    x0_.g[0] = (double)((int64_t)(int64_t)R(3));
    goto L_26f58e9;
L_26f58d1:
    R(0) = R(3);
    R(1) = R(3);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_.g[0] = (double)((int64_t)(int64_t)R(1));
    x_ADDSD(&x0_, x0_);
    goto L_26f58e9;
L_26f58e9:
    R(4) -= 8; STS64(R(4), 0x26f58eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_27abcc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = 0x5b89590ull;
    goto L_26f58f5;
L_26f58f5:
    x_XORPS(&x1_, x1_);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_26f590f; }
    goto L_26f58fd;
L_26f58fd:
    x1_.g[0] = (double)((int64_t)(int64_t)R(3));
    x_MULSD(&x1_, x0_);
    x_SUBSD(&x6_, x1_);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x26f590aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_26f5823;
L_26f590f:
    R(0) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_.g[0] = (double)((int64_t)(int64_t)R(0));
    x_ADDSD(&x1_, x1_);
    x_MULSD(&x1_, x0_);
    x_SUBSD(&x6_, x1_);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x26f592cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_26f5823;
L_26f5931:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f59a5; }
    goto L_26f5936;
L_26f5936:
    { uint64_t a_ = R(7), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f5946; }
    goto L_26f593f;
L_26f593f:
    x0_ = XLD((R(1)+R(7)*8), 8);
    goto L_26f5979;
L_26f5946:
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_26f5955; }
    goto L_26f594e;
L_26f594e:
    x0_.g[0] = (double)((int64_t)(int64_t)R(7));
    goto L_26f596d;
L_26f5955:
    R(0) = R(7);
    R(1) = R(7);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_.g[0] = (double)((int64_t)(int64_t)R(1));
    x_ADDSD(&x0_, x0_);
    goto L_26f596d;
L_26f596d:
    R(4) -= 8; STS64(R(4), 0x26f5972ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_27abcc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = 0x5b89590ull;
    goto L_26f5979;
L_26f5979:
    x_XORPS(&x1_, x1_);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_26f5988; }
    goto L_26f5981;
L_26f5981:
    x1_.g[0] = (double)((int64_t)(int64_t)R(7));
    goto L_26f599d;
L_26f5988:
    R(0) = R(7);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_.g[0] = (double)((int64_t)(int64_t)R(0));
    x_ADDSD(&x1_, x1_);
    goto L_26f599d;
L_26f599d:
    x_MULSD(&x1_, x0_);
    x_ADDSD(&x6_, x1_);
    goto L_26f59a5;
L_26f59a5:
    R(6) = (R(4)+0x4cull);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x8_, x8_);
    goto L_26f59b0;
L_26f59b0:
    R(3) = (uint32_t)(LD32((R(6))));
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f59c9; }
    goto L_26f59c2;
L_26f59c2:
    x0_ = XLD((R(1)+R(3)*8), 8);
    goto L_26f59fc;
L_26f59c9:
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_26f59d8; }
    goto L_26f59d1;
L_26f59d1:
    x0_.g[0] = (double)((int64_t)(int64_t)R(3));
    goto L_26f59f0;
L_26f59d8:
    R(0) = R(3);
    R(1) = R(3);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_.g[0] = (double)((int64_t)(int64_t)R(1));
    x_ADDSD(&x0_, x0_);
    goto L_26f59f0;
L_26f59f0:
    R(4) -= 8; STS64(R(4), 0x26f59f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_27abcc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = 0x5b89590ull;
    goto L_26f59fc;
L_26f59fc:
    x_XORPS(&x1_, x1_);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_26f5a0b; }
    goto L_26f5a04;
L_26f5a04:
    x1_.g[0] = (double)((int64_t)(int64_t)R(3));
    goto L_26f5a20;
L_26f5a0b:
    R(0) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_.g[0] = (double)((int64_t)(int64_t)R(0));
    x_ADDSD(&x1_, x1_);
    goto L_26f5a20;
L_26f5a20:
    x_MULSD(&x1_, x0_);
    R(0) = (R(4)+0x58ull);
    x_SUBSD(&x8_, x1_);
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f5ac1; }
    goto L_26f5a37;
L_26f5a37:
    R(3) = (uint32_t)(LD32((R(6))));
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f5a50; }
    goto L_26f5a49;
L_26f5a49:
    x0_ = XLD((R(1)+R(3)*8), 8);
    goto L_26f5a83;
L_26f5a50:
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_26f5a5f; }
    goto L_26f5a58;
L_26f5a58:
    x0_.g[0] = (double)((int64_t)(int64_t)R(3));
    goto L_26f5a77;
L_26f5a5f:
    R(0) = R(3);
    R(1) = R(3);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_.g[0] = (double)((int64_t)(int64_t)R(1));
    x_ADDSD(&x0_, x0_);
    goto L_26f5a77;
L_26f5a77:
    R(4) -= 8; STS64(R(4), 0x26f5a7cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_27abcc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = 0x5b89590ull;
    goto L_26f5a83;
L_26f5a83:
    x_XORPS(&x1_, x1_);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_26f5a9e; }
    goto L_26f5a8b;
L_26f5a8b:
    x1_.g[0] = (double)((int64_t)(int64_t)R(3));
    x_MULSD(&x1_, x0_);
    x_SUBSD(&x8_, x1_);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x26f5a99ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_26f59b0;
L_26f5a9e:
    R(0) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_.g[0] = (double)((int64_t)(int64_t)R(0));
    x_ADDSD(&x1_, x1_);
    x_MULSD(&x1_, x0_);
    x_SUBSD(&x8_, x1_);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x26f5abcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_26f59b0;
L_26f5ac1:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f5b36; }
    goto L_26f5ac6;
L_26f5ac6:
    { uint64_t a_ = R(7), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f5ad6; }
    goto L_26f5acf;
L_26f5acf:
    x0_ = XLD((R(1)+R(7)*8), 8);
    goto L_26f5b09;
L_26f5ad6:
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_26f5ae5; }
    goto L_26f5ade;
L_26f5ade:
    x0_.g[0] = (double)((int64_t)(int64_t)R(7));
    goto L_26f5afd;
L_26f5ae5:
    R(0) = R(7);
    R(1) = R(7);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_.g[0] = (double)((int64_t)(int64_t)R(1));
    x_ADDSD(&x0_, x0_);
    goto L_26f5afd;
L_26f5afd:
    R(4) -= 8; STS64(R(4), 0x26f5b02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_27abcc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = 0x5b89590ull;
    goto L_26f5b09;
L_26f5b09:
    x_XORPS(&x1_, x1_);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_26f5b18; }
    goto L_26f5b11;
L_26f5b11:
    x1_.g[0] = (double)((int64_t)(int64_t)R(7));
    goto L_26f5b2d;
L_26f5b18:
    R(0) = R(7);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_.g[0] = (double)((int64_t)(int64_t)R(0));
    x_ADDSD(&x1_, x1_);
    goto L_26f5b2d;
L_26f5b2d:
    x_MULSD(&x1_, x0_);
    x_ADDSD(&x8_, x1_);
    goto L_26f5b36;
L_26f5b36:
    x_ADDSD(&x8_, x6_);
    x_XORPS(&x7_, x7_);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_26f5b41;
L_26f5b41:
    { uint64_t a_ = R(14), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f5ce4; }
    goto L_26f5b4b;
L_26f5b4b:
    R(6) = R(15);
    R(5) = (R(15)+0xcull);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x6_, x6_);
    goto L_26f5b57;
L_26f5b57:
    R(3) = (uint32_t)(LD32((R(6))));
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f5b70; }
    goto L_26f5b69;
L_26f5b69:
    x0_ = XLD((R(1)+R(3)*8), 8);
    goto L_26f5ba3;
L_26f5b70:
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_26f5b7f; }
    goto L_26f5b78;
L_26f5b78:
    x0_.g[0] = (double)((int64_t)(int64_t)R(3));
    goto L_26f5b97;
L_26f5b7f:
    R(0) = R(3);
    R(1) = R(3);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_.g[0] = (double)((int64_t)(int64_t)R(1));
    x_ADDSD(&x0_, x0_);
    goto L_26f5b97;
L_26f5b97:
    R(4) -= 8; STS64(R(4), 0x26f5b9cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_27abcc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = 0x5b89590ull;
    goto L_26f5ba3;
L_26f5ba3:
    x_XORPS(&x1_, x1_);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_26f5bb2; }
    goto L_26f5bab;
L_26f5bab:
    x1_.g[0] = (double)((int64_t)(int64_t)R(3));
    goto L_26f5bc7;
L_26f5bb2:
    R(0) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_.g[0] = (double)((int64_t)(int64_t)R(0));
    x_ADDSD(&x1_, x1_);
    goto L_26f5bc7;
L_26f5bc7:
    x_MULSD(&x1_, x0_);
    x_SUBSD(&x6_, x1_);
    { uint64_t a_ = R(6), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f5c60; }
    goto L_26f5bd8;
L_26f5bd8:
    R(3) = (uint32_t)(LD32((R(6))));
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f5bf1; }
    goto L_26f5bea;
L_26f5bea:
    x0_ = XLD((R(1)+R(3)*8), 8);
    goto L_26f5c24;
L_26f5bf1:
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_26f5c00; }
    goto L_26f5bf9;
L_26f5bf9:
    x0_.g[0] = (double)((int64_t)(int64_t)R(3));
    goto L_26f5c18;
L_26f5c00:
    R(0) = R(3);
    R(1) = R(3);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_.g[0] = (double)((int64_t)(int64_t)R(1));
    x_ADDSD(&x0_, x0_);
    goto L_26f5c18;
L_26f5c18:
    R(4) -= 8; STS64(R(4), 0x26f5c1dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_27abcc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = 0x5b89590ull;
    goto L_26f5c24;
L_26f5c24:
    x_XORPS(&x1_, x1_);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_26f5c3e; }
    goto L_26f5c2c;
L_26f5c2c:
    x1_.g[0] = (double)((int64_t)(int64_t)R(3));
    x_MULSD(&x1_, x0_);
    x_SUBSD(&x6_, x1_);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x26f5c39ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_26f5b57;
L_26f5c3e:
    R(0) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_.g[0] = (double)((int64_t)(int64_t)R(0));
    x_ADDSD(&x1_, x1_);
    x_MULSD(&x1_, x0_);
    x_SUBSD(&x6_, x1_);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x26f5c5bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_26f5b57;
L_26f5c60:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f5cd4; }
    goto L_26f5c65;
L_26f5c65:
    { uint64_t a_ = R(7), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f5c75; }
    goto L_26f5c6e;
L_26f5c6e:
    x0_ = XLD((R(1)+R(7)*8), 8);
    goto L_26f5ca8;
L_26f5c75:
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_26f5c84; }
    goto L_26f5c7d;
L_26f5c7d:
    x0_.g[0] = (double)((int64_t)(int64_t)R(7));
    goto L_26f5c9c;
L_26f5c84:
    R(0) = R(7);
    R(1) = R(7);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_.g[0] = (double)((int64_t)(int64_t)R(1));
    x_ADDSD(&x0_, x0_);
    goto L_26f5c9c;
L_26f5c9c:
    R(4) -= 8; STS64(R(4), 0x26f5ca1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_27abcc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = 0x5b89590ull;
    goto L_26f5ca8;
L_26f5ca8:
    x_XORPS(&x1_, x1_);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_26f5cb7; }
    goto L_26f5cb0;
L_26f5cb0:
    x1_.g[0] = (double)((int64_t)(int64_t)R(7));
    goto L_26f5ccc;
L_26f5cb7:
    R(0) = R(7);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_.g[0] = (double)((int64_t)(int64_t)R(0));
    x_ADDSD(&x1_, x1_);
    goto L_26f5ccc;
L_26f5ccc:
    x_MULSD(&x1_, x0_);
    x_ADDSD(&x6_, x1_);
    goto L_26f5cd4;
L_26f5cd4:
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    x_ADDSD(&x7_, x6_);
    { uint64_t a_ = R(15), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x26f5cdfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_26f5b41;
L_26f5ce4:
    x1_ = XLDS(0x53d6bd8ull, 8);
    x_XORPS(&x0_, x0_);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0x24ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0x28ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS32((R(4)+0xd0ull)), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x0_.g[0] = (double)((int64_t)(int64_t)R(0));
    x_DIVSD(&x1_, x0_);
    x2_ = x1_;
    x_MULSD(&x7_, x1_);
    x3_ = x1_;
    x_MULSD(&x2_, x9_);
    x_MULSD(&x3_, x8_);
    if (CC_GE(&F)) { goto L_26f5d2d; }
    goto L_26f5d22;
L_26f5d22:
    x7_ = x2_;
    x_MULSD(&x7_, XLDS(0x53d7fc0ull, 8));
    goto L_26f5d2d;
L_26f5d2d:
    x1_ = XLDS(0x5b55bf0ull, 8);
    x0_ = x2_;
    x_SUBSD(&x0_, x3_);
    rt_ucomi(&F, x1_.g[0], (x0_).g[0]);
    if (CC_BE(&F)) { goto L_26f5d56; }
    goto L_26f5d42;
L_26f5d42:
    x_SUBSD(&x2_, x7_);
    rt_ucomi(&F, x1_.g[0], (x2_).g[0]);
    if (CC_BE(&F)) { goto L_26f5d56; }
    goto L_26f5d4c;
L_26f5d4c:
    ST64((R(12)), 0x1ull);
    goto L_26f5d8c;
L_26f5d56:
    x0_ = XLDS(0x53e3f90ull, 8);
    x_SUBSD(&x3_, x7_);
    rt_ucomi(&F, x0_.g[0], (x3_).g[0]);
    if (CC_BE(&F)) { goto L_26f5d79; }
    goto L_26f5d68;
L_26f5d68:
    ST64((R(12)), 0x2ull);
    R(0) = 0x5b559e0ull;
    goto L_26f5d88;
L_26f5d79:
    ST64((R(12)), 0x3ull);
    R(0) = 0x5b558e0ull;
    goto L_26f5d88;
L_26f5d88:
    ST64((R(13)), R(0));
    goto L_26f5d8c;
L_26f5d8c:
    R(11) = (R(4)+0xa0ull);
    R(3) = LD64((R(11)+0x38ull));
    R(5) = LD64((R(11)+0x40ull));
    R(6) = LD64((R(11)+0x48ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_26f5dd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_26f5dd0:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0x4ull)), b_ = 0xaull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = R(9);
    R(10) = R(8);
    R(11) = R(2);
    if (CC_L(&F)) { goto L_26f5e10; }
    goto L_26f5de3;
L_26f5de3:
    x0_ = XLDS(0x5b55660ull, 8);
    R(8) = R(0);
    R(9) = LDS64((R(4)+0x60ull));
    R(2) = R(10);
    R(1) = R(11);
    XSTS((R(4)+0x20ull), x0_, 8);
    R(4) -= 8; STS64(R(4), 0x26f5e04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; F_2712ca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
L_26f5e10:
    R(0) = (uint32_t)(0x2ull);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_26f5e20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8], r9_ = c->r[9];
L_26f5e20:
    R(9) = R(1);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(9)+0x4ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_26f5e71; }
    goto L_26f5e2f;
L_26f5e2f:
    { uint64_t a_ = LD32((R(9))), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f5e4a; }
    goto L_26f5e35;
L_26f5e35:
    R(1) = (uint32_t)(0x1ull);
    R(8) = (uint32_t)(0xcull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = R(9);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_2746b10(c); return;
L_26f5e4a:
    R(1) = (uint32_t)(LD32((R(9)+0x40ull)));
    R(8) = (uint32_t)(LD32((R(9)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_26f5e6c; }
    goto L_26f5e57;
L_26f5e57:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x78ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_26f5e6c; }
    goto L_26f5e5d;
L_26f5e5d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f5e71; }
    goto L_26f5e6c;
L_26f5e6c:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_26f5e71;
L_26f5e71:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = R(9);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_2746b10(c); return;
}

void F_26f5e80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14], r15_ = c->r[15];
L_26f5e80:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0xc4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = R(1);
    STS64((R(4)+0x40ull), R(5));
    R(5) = R(8);
    STS64((R(4)+0x48ull), R(6));
    STS64((R(4)+0x50ull), R(7));
    R(7) = R(2);
    STS64((R(4)+0x28ull), R(14));
    if (CC_NE(&F)) { goto L_26f5fd2; }
    goto L_26f5eb0;
L_26f5eb0:
    R(0) = (uint32_t)(LD32((R(1)+0xb8ull)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f5fd2; }
    goto L_26f5ebf;
L_26f5ebf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(1)+0xc4ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(2), b_ = 0x7ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x26f5ed8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = LD64((R(3)+0xc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(14) = R(0);
    if (CC_E(&F)) { goto L_26f5f16; }
    goto L_26f5ee5;
L_26f5ee5:
    R(8) = (uint32_t)(LD32((R(3)+0xc0ull)));
    R(1) = R(0);
    R(2) = LD64((R(3)+0xc8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x7ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x26f5f03ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = LD64((R(3)+0xc8ull));
    R(1) = (R(3)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x26f5f16ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_26f5f16;
L_26f5f16:
    ST32((R(3)+0xc0ull), (uint64_t)(uint32_t)R(7));
    R(0) = (R(14)+0x2ull);
    ST64((R(3)+0xd0ull), R(0));
    R(8) = R(7);
    ST64((R(3)+0xc8ull), R(14));
    R(2) = R(5);
    ST8((R(14)+0x1ull), 0x0ull);
    R(0) = LD64((R(3)+0xd0ull));
    ST8((R(0)+0xfffffffffffffffeull), 0x0ull);
    R(1) = (uint32_t)(LD32((R(3)+0xc0ull)));
    R(0) = LD64((R(3)+0xd0ull));
    ST8((R(1)+R(0)), 0x0ull);
    R(1) = (uint32_t)(LD32((R(3)+0xc0ull)));
    R(0) = LD64((R(3)+0xd0ull));
    ST8((R(1)+R(0)+0x1ull), 0x0ull);
    R(1) = (uint32_t)(LD32((R(3)+0xc0ull)));
    R(0) = LD64((R(3)+0xd0ull));
    ST8((R(1)+R(0)+0x2ull), 0x0ull);
    R(1) = (uint32_t)(LD32((R(3)+0xc0ull)));
    R(0) = LD64((R(3)+0xd0ull));
    ST8((R(1)+R(0)+0x3ull), 0x0ull);
    R(1) = (uint32_t)(LD32((R(3)+0xc0ull)));
    R(0) = LD64((R(3)+0xd0ull));
    ST8((R(1)+R(0)+0x4ull), 0x0ull);
    R(1) = (uint32_t)(LD32((R(3)+0xc0ull)));
    R(0) = LD64((R(3)+0xd0ull));
    ST8((R(1)+R(0)+0x5ull), 0x0ull);
    R(1) = (uint32_t)(LD32((R(3)+0xc0ull)));
    R(0) = LD64((R(3)+0xd0ull));
    ST8((R(1)+R(0)+0x6ull), 0x0ull);
    R(1) = LD64((R(3)+0xd0ull));
    R(4) -= 8; STS64(R(4), 0x26f5fcdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_26f6234;
L_26f5fd2:
    R(0) = (uint32_t)(LD32((R(1)+0xbcull)));
    { uint64_t a_ = LD32((R(1)+0xc0ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f6120; }
    goto L_26f5fe4;
L_26f5fe4:
    R(2) = (uint32_t)((R(0)+0x2ull));
    STS64((R(4)+0x20ull), R(15));
    { uint64_t a_ = R(2), b_ = 0x7ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x26f5fffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = LD64((R(3)+0xc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(14) = R(0);
    if (CC_E(&F)) { goto L_26f603d; }
    goto L_26f600c;
L_26f600c:
    R(8) = (uint32_t)(LD32((R(3)+0xc0ull)));
    R(1) = R(0);
    R(2) = LD64((R(3)+0xc8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x7ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x26f602aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = LD64((R(3)+0xc8ull));
    R(1) = (R(3)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x26f603dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_26f603d;
L_26f603d:
    ST32((R(3)+0xc0ull), (uint64_t)(uint32_t)R(15));
    R(0) = (R(14)+0x2ull);
    R(15) = LDS64((R(4)+0x20ull));
    ST64((R(3)+0xd0ull), R(0));
    ST64((R(3)+0xc8ull), R(14));
    ST8((R(14)+0x1ull), 0x0ull);
    R(0) = LD64((R(3)+0xd0ull));
    ST8((R(0)+0xfffffffffffffffeull), 0x0ull);
    R(1) = (uint32_t)(LD32((R(3)+0xc0ull)));
    R(0) = LD64((R(3)+0xd0ull));
    ST8((R(1)+R(0)), 0x0ull);
    R(1) = (uint32_t)(LD32((R(3)+0xc0ull)));
    R(0) = LD64((R(3)+0xd0ull));
    ST8((R(1)+R(0)+0x1ull), 0x0ull);
    R(1) = (uint32_t)(LD32((R(3)+0xc0ull)));
    R(0) = LD64((R(3)+0xd0ull));
    ST8((R(1)+R(0)+0x2ull), 0x0ull);
    R(1) = (uint32_t)(LD32((R(3)+0xc0ull)));
    R(0) = LD64((R(3)+0xd0ull));
    ST8((R(1)+R(0)+0x3ull), 0x0ull);
    R(1) = (uint32_t)(LD32((R(3)+0xc0ull)));
    R(0) = LD64((R(3)+0xd0ull));
    ST8((R(1)+R(0)+0x4ull), 0x0ull);
    R(1) = (uint32_t)(LD32((R(3)+0xc0ull)));
    R(0) = LD64((R(3)+0xd0ull));
    ST8((R(1)+R(0)+0x5ull), 0x0ull);
    R(1) = (uint32_t)(LD32((R(3)+0xc0ull)));
    R(0) = LD64((R(3)+0xd0ull));
    ST8((R(1)+R(0)+0x6ull), 0x0ull);
    R(1) = (uint32_t)(LD32((R(3)+0xb0ull)));
    R(0) = LD64((R(3)+0xd0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST8((R(1)+R(0)), 0x0ull);
    R(1) = (uint32_t)(LD32((R(3)+0xb0ull)));
    R(0) = LD64((R(3)+0xd0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST8((R(1)+R(0)), 0x0ull);
    R(1) = (uint32_t)(LD32((R(3)+0xb0ull)));
    R(0) = LD64((R(3)+0xd0ull));
    ST8((R(1)+R(0)), 0xf1ull);
    goto L_26f6120;
L_26f6120:
    R(0) = (uint32_t)(LD32((R(3)+0xb4ull)));
    R(6) = (uint32_t)(LD32((R(3)+0xc4ull)));
    R(2) = (uint32_t)(LD32((R(3)+0xc4ull)));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = (uint32_t)(LD32((R(3)+0xb4ull)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(3)+0xb8ull)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f6175; }
    goto L_26f6149;
L_26f6149:
    R(8) = (uint32_t)(LD32((R(3)+0xb8ull)));
    R(0) = (uint32_t)(LD32((R(3)+0xb0ull)));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = LD64((R(3)+0xd0ull));
    { uint64_t a_ = R(7), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(8) = R(7);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x26f6175ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_26f6175;
L_26f6175:
    R(1) = LD64((R(3)+0xd0ull));
    R(2) = (R(6)+R(7));
    R(0) = (uint32_t)(LD32((R(3)+0xb0ull)));
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(2) = R(5);
    if (CC_A(&F)) { goto L_26f6196; }
    goto L_26f6191;
L_26f6191:
    R(8) = R(7);
    goto L_26f61ce;
L_26f6196:
    R(8) = (uint32_t)(LD32((R(3)+0xbcull)));
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(8) = R(7);
    }
    R(4) -= 8; STS64(R(4), 0x26f61acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(3)+0xb0ull)));
    R(8) = R(6);
    R(2) = (uint32_t)(LD32((R(3)+0xb0ull)));
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = LD64((R(3)+0xd0ull));
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_26f61ce;
L_26f61ce:
    R(4) -= 8; STS64(R(4), 0x26f61d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = (uint32_t)(LD32((R(3)+0xb0ull)));
    R(0) = LD64((R(3)+0xd0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(LD32((R(3)+0xc4ull)));
    R(1) = R(0);
    R(0) = (uint32_t)(LD8((R(2)+R(0))));
    ST8((R(1)+0xfffffffffffffffeull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(3)+0xd0ull));
    R(2) = (uint32_t)(LD32((R(3)+0xb0ull)));
    R(1) = R(0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(2)+R(0))));
    ST8((R(1)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (uint32_t)(LD32((R(3)+0xc4ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(2); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(2) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(3)+0xc4ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_26f6234; }
    goto L_26f622a;
L_26f622a:
    { uint64_t v_ = (uint64_t)(uint32_t)R(2); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(2) = (uint32_t)(v_ | (1ull << n_));
    }
    ST32((R(3)+0xc4ull), (uint64_t)(uint32_t)R(2));
    goto L_26f6234;
L_26f6234:
    { uint64_t a_ = LD64((R(3)+0xa8ull)), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)+0xa8ull), r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0xb4ull)));
    R(14) = LDS64((R(4)+0x28ull));
    R(7) = LDS64((R(4)+0x50ull));
    R(6) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = LD32((R(3)+0xc4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_26f6275; }
    goto L_26f625d;
L_26f625d:
    R(0) = (uint32_t)(LD32((R(3)+0xc4ull)));
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0xd0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    ST16((R(0)+0x4ull), (uint64_t)(uint16_t)R(1));
    ST8((R(0)+0x6ull), (uint64_t)(uint8_t)R(1));
    goto L_26f6275;
L_26f6275:
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_26f6280(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_26f6280:
    STS64((R(4)+0x20ull), R(9));
    STS32((R(4)+0x18ull), (uint64_t)(uint32_t)R(8));
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x118ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = LD64((R(1)+0x108ull));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(6) = LD64((R(1)+0xa8ull));
    R(0) = R(15);
    { uint64_t a_ = R(6), b_ = LD64((R(1)+0x108ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(5) = R(1);
    { unsigned n_ = (unsigned)(0x1eull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(4)+0x98ull), R(6));
    STS32((R(4)+0xb0ull), (uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x90ull), R(15));
    { uint64_t a_ = R(0), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_26f62fa; }
    goto L_26f62de;
L_26f62de:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x3fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1eull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    STS64((R(4)+0x90ull), R(15));
    goto L_26f62fa;
L_26f62fa:
    { uint64_t a_ = LD32((R(1)+0x1998ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(12) = (R(1)+0x90ull);
    R(0) = (uint32_t)(LD32((R(1)+0xb4ull)));
    R(14) = LD64((R(1)+0xd0ull));
    STS32((R(4)+0x150ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0xb4ull), (uint64_t)(uint32_t)R(15));
    if (CC_NE(&F)) { goto L_26f81ce; }
    goto L_26f632a;
L_26f632a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f6339; }
    goto L_26f632f;
L_26f632f:
    ST32((R(1)+0x1998ull), 0x1ull);
    goto L_26f6339;
L_26f6339:
    R(1) = (uint32_t)(LD32((R(1)+0xcull)));
    R(0) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_26f81ce; }
    goto L_26f634d;
L_26f634d:
    { uint64_t a_ = LD32((R(5)+0x4ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS64((R(4)+0x108ull), R(7));
    R(7) = (uint32_t)(0x80000ull);
    if (CC_NE(&F)) { goto L_26f638f; }
    goto L_26f6360;
L_26f6360:
    { uint64_t a_ = LD64((R(5)+0x1958ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f638f; }
    goto L_26f636a;
L_26f636a:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x26f6374ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (uint32_t)(0x20000ull);
    ST64((R(5)+0x1958ull), R(0));
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x26f6388ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST64((R(5)+0x1960ull), R(0));
    goto L_26f638f;
L_26f638f:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x110ull), R(3));
    { uint64_t a_ = LD32((R(5)+0x4ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f803f; }
    goto L_26f63a4;
L_26f63a4:
    { uint64_t a_ = LD32((R(5)+0x4ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f803f; }
    goto L_26f63ae;
L_26f63ae:
    R(2) = LD64((R(5)+0xe8ull));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(5)+0xd8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_26f642e; }
    goto L_26f63c9;
L_26f63c9:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x10ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(5)+0xd8ull), R(2));
    if (CC_E(&F)) { goto L_26f63ee; }
    goto L_26f63dd;
L_26f63dd:
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x26f63e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = R(0);
    goto L_26f63f1;
L_26f63ee:
    R(3) = R(10);
    goto L_26f63f1;
L_26f63f1:
    { uint64_t a_ = LD64((R(5)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f6424; }
    goto L_26f63fb;
L_26f63fb:
    R(8) = LD64((R(5)+0xe8ull));
    R(1) = R(3);
    R(2) = LD64((R(5)+0xe0ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x26f6415ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = LD64((R(5)+0xe0ull));
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x26f6424ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_2723950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_26f6424;
L_26f6424:
    ST64((R(5)+0xe0ull), R(3));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_26f642e;
L_26f642e:
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(3) = (R(5)+0x178ull);
    R(15) = (uint32_t)(LDS32((R(4)+0x150ull)));
    STS64((R(4)+0xe0ull), R(15));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(4)+0xf8ull), R(12));
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f6462; }
    goto L_26f6457;
L_26f6457:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(13) = (uint32_t)(0x1ull);
    if (CC_NE(&F)) { goto L_26f6465; }
    goto L_26f6462;
L_26f6462:
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(10));
    goto L_26f6465;
L_26f6465:
    { uint64_t a_ = LD64((R(3))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(9) = 0x2390000ull;
    R(1) = (uint32_t)(0x4ull);
    R(8) = (uint32_t)(0x10ull);
    if (CC_NE(&F)) { goto L_26f6856; }
    goto L_26f6481;
L_26f6481:
    { uint64_t a_ = LD32((R(5)+0x4ull)), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_26f6493; }
    goto L_26f6487;
L_26f6487:
    ST32((R(5)+0x28ull), 0xaull);
    goto L_26f6549;
L_26f6493:
    { uint64_t a_ = LD32((R(5)+0x4ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f64ae; }
    goto L_26f6498;
L_26f6498:
    { uint64_t a_ = LD64((R(5)+0x18ull)), b_ = 0x100000ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f64ae; }
    goto L_26f64a2;
L_26f64a2:
    ST32((R(5)+0x28ull), 0x36ull);
    goto L_26f6549;
L_26f64ae:
    { uint64_t a_ = LD32((R(5)+0x4ull)), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_26f64bf; }
    goto L_26f64b4;
L_26f64b4:
    R(0) = (uint32_t)(LD32((R(5)+0x4ull)));
    ST32((R(5)+0x28ull), (uint64_t)(uint32_t)R(0));
    goto L_26f6549;
L_26f64bf:
    { uint64_t a_ = LD32((R(5)+0x8ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_26f64e3; }
    goto L_26f64c5;
L_26f64c5:
    { uint64_t a_ = LD32((R(5)+0x4ull)), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_26f64d5; }
    goto L_26f64cb;
L_26f64cb:
    R(0) = (uint32_t)(0x28ull);
    ST32((R(5)+0x28ull), (uint64_t)(uint32_t)R(0));
    goto L_26f6549;
L_26f64d5:
    { uint64_t a_ = LD32((R(5)+0x4ull)), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2aull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0x28ull), (uint64_t)(uint32_t)R(0));
    goto L_26f6549;
L_26f64e3:
    { uint64_t a_ = LD64((R(5)+0x18ull)), b_ = 0x100000ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f6512; }
    goto L_26f64ed;
L_26f64ed:
    { uint64_t a_ = LD32((R(5)+0x8ull)), b_ = 0x13ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_26f6512; }
    goto L_26f64f3;
L_26f64f3:
    ST32((R(5)+0x28ull), 0x6ull);
    R(0) = (uint32_t)(LD32((R(5)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0x2cull), 0xfull);
    ST32((R(5)+0x30ull), (uint64_t)(uint32_t)R(0));
    ST32((R(5)+0x34ull), 0x5ull);
    goto L_26f6531;
L_26f6512:
    ST32((R(5)+0x28ull), 0x5ull);
    R(0) = (uint32_t)(LD32((R(5)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = LD32((R(5)+0x4ull)), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_GE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xeull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0x2cull), (uint64_t)(uint32_t)R(0));
    goto L_26f6531;
L_26f6531:
    { uint64_t a_ = LD32((R(5)+0x4ull)), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_26f6546; }
    goto L_26f6537;
L_26f6537:
    { uint64_t a_ = LD32((R(5)+0x4ull)), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(0xaull);
    if (CC_B(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    goto L_26f6546;
L_26f6546:
    ST32((R(5)+0x38ull), (uint64_t)(uint32_t)R(1));
    goto L_26f6549;
L_26f6549:
    { uint64_t a_ = LD32((R(5)+0x8ull)), b_ = 0x18ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_26f657a; }
    goto L_26f654f;
L_26f654f:
    { uint64_t a_ = LD32((R(5)+0x28ull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f655e; }
    goto L_26f6555;
L_26f6555:
    ST32((R(5)+0x28ull), 0x23ull);
    goto L_26f657a;
L_26f655e:
    { uint64_t a_ = LD32((R(5)+0x28ull)), b_ = 0x36ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f656d; }
    goto L_26f6564;
L_26f6564:
    ST32((R(5)+0x28ull), 0x37ull);
    goto L_26f657a;
L_26f656d:
    { uint64_t a_ = LD32((R(5)+0x28ull)), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f657a; }
    goto L_26f6573;
L_26f6573:
    ST32((R(5)+0x28ull), 0x41ull);
    goto L_26f657a;
L_26f657a:
    R(0) = (uint32_t)(LD32((R(5)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffeull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_26f6658; }
    goto L_26f6589;
L_26f6589:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(0) = (uint32_t)(LD8((R(9)+R(0)+0x36820cull)));
    R(1) = (uint32_t)(LD32((R(9)+R(0)*4+0x3681e4ull)));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x26f65a1ull: goto L_26f65a1;
    case 0x26f65abull: goto L_26f65ab;
    case 0x26f65cfull: goto L_26f65cf;
    case 0x26f65d6ull: goto L_26f65d6;
    case 0x26f65ddull: goto L_26f65dd;
    case 0x26f65e4ull: goto L_26f65e4;
    case 0x26f65ebull: goto L_26f65eb;
    case 0x26f6616ull: goto L_26f6616;
    case 0x26f663aull: goto L_26f663a;
    case 0x26f6658ull: goto L_26f6658;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_26f65a1:
    R(7) = (uint32_t)(0x40000ull);
    goto L_26f663a;
L_26f65ab:
    R(1) = (uint32_t)(LD32((R(5)+0x30ull)));
    R(0) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)(LD32((R(5)+0x2cull)));
    R(7) = (R(0)*4+0x2ull);
    R(0) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    goto L_26f6635;
L_26f65cf:
    R(7) = (uint32_t)(0x140000ull);
    goto L_26f663a;
L_26f65d6:
    R(7) = (uint32_t)(0x400000ull);
    goto L_26f663a;
L_26f65dd:
    R(7) = (uint32_t)(0x4040000ull);
    goto L_26f663a;
L_26f65e4:
    R(7) = (uint32_t)(0x4400000ull);
    goto L_26f663a;
L_26f65eb:
    R(1) = (uint32_t)(LD32((R(5)+0x30ull)));
    R(0) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)(LD32((R(5)+0x2cull)));
    R(7) = (R(0)*4+0x2ull);
    R(0) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x4000000ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_26f6635;
L_26f6616:
    R(1) = (uint32_t)(LD32((R(5)+0x8ull)));
    R(7) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f662d; }
    goto L_26f6626;
L_26f6626:
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(7) = R(6);
    }
    goto L_26f662d;
L_26f662d:
    R(7) = (R(7)*8+0x80000ull);
    goto L_26f6635;
L_26f6635:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f6658; }
    goto L_26f663a;
L_26f663a:
    R(2) = R(7);
    R(1) = (R(5)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x26f6649ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_2723920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(0);
    R(9) = 0x2390000ull;
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_26f665b;
L_26f6658:
    R(2) = R(10);
    goto L_26f665b;
L_26f665b:
    ST64((R(3)), R(2));
    x0_ = XLD((R(5)+0x28ull), 16);
    XST((R(3)+0x18ull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(5)+0x38ull)));
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffeull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_26f6852; }
    goto L_26f667b;
L_26f667b:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(0) = (uint32_t)(LD8((R(9)+R(0)+0x368270ull)));
    R(1) = (uint32_t)(LD32((R(9)+R(0)*4+0x36824cull)));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x26f6693ull: goto L_26f6693;
    case 0x26f66a0ull: goto L_26f66a0;
    case 0x26f66f2ull: goto L_26f66f2;
    case 0x26f675dull: goto L_26f675d;
    case 0x26f6783ull: goto L_26f6783;
    case 0x26f67b2ull: goto L_26f67b2;
    case 0x26f67edull: goto L_26f67ed;
    case 0x26f682eull: goto L_26f682e;
    case 0x26f6852ull: goto L_26f6852;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_26f6693:
    ST64((R(3)+0x30ull), R(3));
    ST64((R(3)+0x38ull), R(2));
    goto L_26f6852;
L_26f66a0:
    ST64((R(3)+0x50ull), R(3));
    R(0) = (uint32_t)(0x20ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x1cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0x1ull);
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x1ull);
    R(1) = (uint32_t)(LD32((R(3)+0x1cull)));
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    ST64((R(3)+0x30ull), R(2));
    R(1) = (uint32_t)(LD32((R(3)+0x20ull)));
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST64((R(3)+0x38ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)));
    ST64((R(3)+0x58ull), R(0));
    R(0) = (R(0)+R(2)*2);
    ST64((R(3)+0x60ull), R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x20ull)));
    ST32((R(3)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    ST32((R(3)+0x4cull), (uint64_t)(uint32_t)R(0));
    goto L_26f6852;
L_26f66f2:
    ST64((R(3)+0x60ull), R(3));
    R(0) = (uint32_t)(0x40ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x1cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(0x8ull);
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(3)+0x24ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = 0xffffffffffffffffull;
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST64((R(3)+0x48ull), R(0));
    R(1) = (uint32_t)(LD32((R(3)+0x1cull)));
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    ST64((R(3)+0x30ull), R(2));
    R(0) = (uint32_t)(LD32((R(3)+0x20ull)));
    ST32((R(3)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x1ull);
    R(1) = (uint32_t)(LD32((R(3)+0x20ull)));
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST64((R(3)+0x38ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    ST32((R(3)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)));
    ST64((R(3)+0x68ull), R(0));
    R(0) = (R(0)+R(2)*2);
    ST64((R(3)+0x70ull), R(0));
    goto L_26f6852;
L_26f675d:
    ST64((R(3)+0x48ull), R(3));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    ST64((R(3)+0x40ull), R(2));
    { uint64_t a_ = LD32((R(5)+0x4ull)), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)(LD32((R(5)+0x4ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_LE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST64((R(3)+0x38ull), R(0));
    goto L_26f6852;
L_26f6783:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    ST64((R(3)+0x440ull), R(3));
    ST64((R(3)+0x438ull), R(2));
    { uint64_t a_ = LD32((R(5)+0x4ull)), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)(LD32((R(5)+0x4ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_LE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST64((R(3)+0x430ull), R(0));
    goto L_26f6852;
L_26f67b2:
    ST64((R(3)+0xa0ull), R(3));
    ST64((R(3)+0x98ull), R(2));
    x0_ = XLD((R(3)), 16);
    XST((R(3)+0x68ull), x0_, 16);
    x1_ = XLD((R(3)+0x10ull), 16);
    XST((R(3)+0x78ull), x1_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(3)+0x88ull), x0_, 16);
    ST32((R(3)+0xa8ull), 0x1ull);
    ST64((R(3)+0xb0ull), R(5));
    goto L_26f6852;
L_26f67ed:
    ST64((R(3)+0xd8ull), R(3));
    ST64((R(3)+0xd0ull), R(2));
    x0_ = XLD((R(3)), 16);
    XST((R(3)+0xa0ull), x0_, 16);
    x1_ = XLD((R(3)+0x10ull), 16);
    XST((R(3)+0xb0ull), x1_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    ST32((R(3)+0xe0ull), 0x1ull);
    ST64((R(3)+0xe8ull), R(5));
    XST((R(3)+0xc0ull), x0_, 16);
    goto L_26f6852;
L_26f682e:
    R(0) = (R(2)+0x80000ull);
    ST64((R(3)+0x38ull), R(2));
    ST64((R(3)+0x48ull), R(0));
    R(0) = (uint32_t)(0x1ull);
    R(1) = (uint32_t)(LD32((R(5)+0x8ull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(3)+0x30ull), R(0));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_26f6852;
L_26f6852:
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(10));
    goto L_26f6856;
L_26f6856:
    { uint64_t a_ = LD32((R(3)+0x2cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = 0xbd1e35a7bd000000ull;
    if (CC_NE(&F)) { goto L_26f6ae7; }
    goto L_26f686a;
L_26f686a:
    R(0) = (uint32_t)(LD32((R(3)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffeull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_26f6ac8; }
    goto L_26f6879;
L_26f6879:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(0) = (uint32_t)(LD8((R(9)+R(0)+0x3682e8ull)));
    R(1) = (uint32_t)(LD32((R(9)+R(0)*4+0x3682b0ull)));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x26f6891ull: goto L_26f6891;
    case 0x26f68ecull: goto L_26f68ec;
    case 0x26f6910ull: goto L_26f6910;
    case 0x26f6934ull: goto L_26f6934;
    case 0x26f69a6ull: goto L_26f69a6;
    case 0x26f69caull: goto L_26f69ca;
    case 0x26f69eeull: goto L_26f69ee;
    case 0x26f6a12ull: goto L_26f6a12;
    case 0x26f6a36ull: goto L_26f6a36;
    case 0x26f6a57ull: goto L_26f6a57;
    case 0x26f6a78ull: goto L_26f6a78;
    case 0x26f6a99ull: goto L_26f6a99;
    case 0x26f6abaull: goto L_26f6aba;
    case 0x26f6ac8ull: goto L_26f6ac8;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_26f6891:
    R(7) = LD64((R(3)+0x38ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f68cd; }
    goto L_26f689a;
L_26f689a:
    { uint64_t a_ = R(6), b_ = 0x800ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_26f68cd; }
    goto L_26f68a3;
L_26f68a3:
    R(1) = R(10);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f6ac8; }
    goto L_26f68af;
L_26f68af:
    goto L_26f68b0;
L_26f68b0:
    R(0) = LD64((R(1)+R(14)));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST32((R(7)+R(0)*4), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x26f68c6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_26f68b0; }
    goto L_26f68c8;
L_26f68c8:
    goto L_26f6ac8;
L_26f68cd:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0x40000ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x26f68ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_27c7360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = 0xbd1e35a7bd000000ull;
    goto L_26f6ac8;
L_26f68ec:
    R(1) = (R(5)+0x1a8ull);
    R(9) = R(14);
    R(8) = R(6);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x26f6901ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_26f8d00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = 0xbd1e35a7bd000000ull;
    goto L_26f6ac8;
L_26f6910:
    R(1) = (R(5)+0x1a8ull);
    R(9) = R(14);
    R(8) = R(6);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x26f6925ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_26f8e70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = 0xbd1e35a7bd000000ull;
    goto L_26f6ac8;
L_26f6934:
    R(9) = LD64((R(5)+0x1d0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f6983; }
    goto L_26f6940;
L_26f6940:
    R(0) = LD64((R(5)+0x1a8ull));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_26f6983; }
    goto L_26f6950;
L_26f6950:
    R(7) = R(10);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f6ac8; }
    goto L_26f695c;
L_26f695c:
    goto L_26f6960;
L_26f6960:
    { int64_t p_ = (int64_t)(int32_t)LD32((R(7)+R(14))) * (int64_t)(int32_t)0x1e35a7bdull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    R(1) = (uint32_t)(LD32((R(5)+0x1b8ull)));
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    ST16((R(9)+R(2)*2), (uint64_t)(uint16_t)R(10));
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x26f697cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_26f6960; }
    goto L_26f697e;
L_26f697e:
    goto L_26f6ac8;
L_26f6983:
    R(8) = LD64((R(5)+0x1a8ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = R(9);
    R(4) -= 8; STS64(R(4), 0x26f6997ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_27c7360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = 0xbd1e35a7bd000000ull;
    goto L_26f6ac8;
L_26f69a6:
    R(1) = (R(5)+0x1a8ull);
    R(9) = R(14);
    R(8) = R(6);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x26f69bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_26f9200(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = 0xbd1e35a7bd000000ull;
    goto L_26f6ac8;
L_26f69ca:
    R(1) = (R(5)+0x1a8ull);
    R(9) = R(14);
    R(8) = R(6);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x26f69dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_26f8f00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = 0xbd1e35a7bd000000ull;
    goto L_26f6ac8;
L_26f69ee:
    R(1) = (R(5)+0x1a8ull);
    R(9) = R(14);
    R(8) = R(6);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x26f6a03ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_26f8f00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = 0xbd1e35a7bd000000ull;
    goto L_26f6ac8;
L_26f6a12:
    R(1) = (R(5)+0x1a8ull);
    R(9) = R(14);
    R(8) = R(6);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x26f6a27ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_26f8fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = 0xbd1e35a7bd000000ull;
    goto L_26f6ac8;
L_26f6a36:
    R(1) = (R(5)+0x1a8ull);
    R(9) = R(14);
    R(8) = R(6);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x26f6a4bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_26f9080(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = 0xbd1e35a7bd000000ull;
    goto L_26f6ac8;
L_26f6a57:
    R(1) = (R(5)+0x1a8ull);
    R(9) = R(14);
    R(8) = R(6);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x26f6a6cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_26f8d80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = 0xbd1e35a7bd000000ull;
    goto L_26f6ac8;
L_26f6a78:
    R(1) = (R(5)+0x1a8ull);
    R(9) = R(14);
    R(8) = R(6);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x26f6a8dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_26f9110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = 0xbd1e35a7bd000000ull;
    goto L_26f6ac8;
L_26f6a99:
    R(1) = (R(5)+0x1a8ull);
    R(9) = R(14);
    R(8) = R(6);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x26f6aaeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_26f9290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = 0xbd1e35a7bd000000ull;
    goto L_26f6ac8;
L_26f6aba:
    R(0) = (uint32_t)(LD32((R(3)+0x40ull)));
    R(1) = (uint32_t)(0x20000ull);
    R(7) = LD64((R(3)+0x38ull));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_stos(c, 4, 1); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_26f6ac8;
L_26f6ac8:
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f6add; }
    goto L_26f6acd;
L_26f6acd:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0x180ull), R(0));
    ST64((R(5)+0x188ull), R(0));
    goto L_26f6add;
L_26f6add:
    ST32((R(5)+0x1a4ull), 0x1ull);
    goto L_26f6ae7;
L_26f6ae7:
    R(0) = (uint32_t)(LD32((R(5)+0x190ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffeull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_26f7b32; }
    goto L_26f6af9;
L_26f6af9:
    R(2) = 0x2390000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(0) = (uint32_t)(LD8((R(2)+R(0)+0x368360ull)));
    R(1) = (uint32_t)(LD32((R(2)+R(0)*4+0x368328ull)));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x26f6b16ull: goto L_26f6b16;
    case 0x26f6b97ull: goto L_26f6b97;
    case 0x26f6c2eull: goto L_26f6c2e;
    case 0x26f6cceull: goto L_26f6cce;
    case 0x26f6e06ull: goto L_26f6e06;
    case 0x26f6f0aull: goto L_26f6f0a;
    case 0x26f70a1ull: goto L_26f70a1;
    case 0x26f71b5ull: goto L_26f71b5;
    case 0x26f73b9ull: goto L_26f73b9;
    case 0x26f7463ull: goto L_26f7463;
    case 0x26f7589ull: goto L_26f7589;
    case 0x26f76c9ull: goto L_26f76c9;
    case 0x26f780bull: goto L_26f780b;
    case 0x26f7b32ull: goto L_26f7b32;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_26f6b16:
    { uint64_t a_ = R(6), b_ = 0x7ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f7b32; }
    goto L_26f6b20;
L_26f6b20:
    R(13) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = R(12), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f7b3a; }
    goto L_26f6b32;
L_26f6b32:
    R(2) = (R(12)+0xfffffffffffffffdull);
    R(0) = R(15);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = LD64((R(0)+R(14)));
    R(0) = LD64((R(5)+0x1b0ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(2));
    R(2) = (R(12)+0xfffffffffffffffeull);
    R(0) = R(15);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = LD64((R(0)+R(14)));
    R(0) = LD64((R(5)+0x1b0ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(2));
    R(2) = (R(12)+0xffffffffffffffffull);
    R(0) = LD64((R(5)+0x1b0ull));
    { uint64_t a_ = R(15), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(1) = LD64((R(15)+R(14)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(2));
    goto L_26f7b3a;
L_26f6b97:
    { uint64_t a_ = R(6), b_ = 0x7ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f7b32; }
    goto L_26f6ba1;
L_26f6ba1:
    { uint64_t a_ = R(12), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f7b32; }
    goto L_26f6bab;
L_26f6bab:
    R(2) = (R(12)+0xfffffffffffffffdull);
    R(0) = R(15);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = LD64((R(0)+R(14)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(5)+0x1b0ull));
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(1));
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(2));
    R(2) = (R(12)+0xfffffffffffffffeull);
    R(0) = R(15);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = LD64((R(0)+R(14)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(5)+0x1b0ull));
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(1));
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(2));
    R(2) = (R(12)+0xffffffffffffffffull);
    { uint64_t a_ = R(15), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = LD64((R(15)+R(14)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(5)+0x1b0ull));
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(1));
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(2));
    goto L_26f7b32;
L_26f6c2e:
    { uint64_t a_ = R(6), b_ = 0x7ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f7b32; }
    goto L_26f6c38;
L_26f6c38:
    { uint64_t a_ = R(12), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f7b32; }
    goto L_26f6c42;
L_26f6c42:
    R(2) = (R(12)+0xfffffffffffffffdull);
    R(0) = R(15);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = LD64((R(0)+R(14)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x18ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2full) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(5)+0x1b0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(2));
    R(2) = (R(12)+0xfffffffffffffffeull);
    R(0) = R(15);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = LD64((R(0)+R(14)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x18ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2full) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(5)+0x1b0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(2));
    R(2) = (R(12)+0xffffffffffffffffull);
    { uint64_t a_ = R(15), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x18ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = LD64((R(15)+R(14)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x2full) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(5)+0x1b0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(2));
    goto L_26f7b32;
L_26f6cce:
    { uint64_t a_ = R(6), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f7b32; }
    goto L_26f6cd8;
L_26f6cd8:
    { uint64_t a_ = R(12), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f7b32; }
    goto L_26f6ce2;
L_26f6ce2:
    R(1) = (uint32_t)(LD32((R(5)+0x1b8ull)));
    R(9) = (R(12)+0xfffffffffffffffdull);
    R(0) = R(15);
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { int64_t p_ = (int64_t)(int32_t)LD32((R(0)+R(14))) * (int64_t)(int32_t)0x1e35a7bdull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = LD64((R(5)+0x1d0ull));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)(LD32((R(5)+0x1c0ull)));
    R(8) = (R(2)+R(2));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(7) = (uint32_t)(LD16((R(0)+R(8))));
    R(0) = (uint32_t)(LD32((R(5)+0x1bcull)));
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = LD64((R(5)+0x1d8ull));
    ST32((R(0)+R(7)*4), (uint64_t)(uint32_t)R(9));
    R(9) = (R(12)+0xfffffffffffffffeull);
    R(0) = LD64((R(5)+0x1d0ull));
    R(1) = (uint32_t)(LD16((R(0)+R(8))));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(8)+R(0)), (uint64_t)(uint16_t)R(1));
    R(0) = R(15);
    R(1) = (uint32_t)(LD32((R(5)+0x1b8ull)));
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { int64_t p_ = (int64_t)(int32_t)LD32((R(0)+R(14))) * (int64_t)(int32_t)0x1e35a7bdull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = LD64((R(5)+0x1d0ull));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)(LD32((R(5)+0x1c0ull)));
    R(8) = (R(2)+R(2));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(7) = (uint32_t)(LD16((R(0)+R(8))));
    R(0) = (uint32_t)(LD32((R(5)+0x1bcull)));
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = LD64((R(5)+0x1d8ull));
    ST32((R(0)+R(7)*4), (uint64_t)(uint32_t)R(9));
    R(9) = (R(12)+0xffffffffffffffffull);
    R(0) = LD64((R(5)+0x1d0ull));
    { uint64_t a_ = R(15), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(1) = (uint32_t)(LD16((R(0)+R(8))));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(8)+R(0)), (uint64_t)(uint16_t)R(1));
    { int64_t p_ = (int64_t)(int32_t)LD32((R(15)+R(14))) * (int64_t)(int32_t)0x1e35a7bdull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(5)+0x1b8ull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)(LD32((R(5)+0x1c0ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(8) = (R(0)+R(0));
    R(0) = LD64((R(5)+0x1d0ull));
    R(7) = (uint32_t)(LD16((R(0)+R(8))));
    R(0) = (uint32_t)(LD32((R(5)+0x1bcull)));
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = LD64((R(5)+0x1d8ull));
    ST32((R(0)+R(7)*4), (uint64_t)(uint32_t)R(9));
    R(0) = LD64((R(5)+0x1d0ull));
    R(1) = (uint32_t)(LD16((R(0)+R(8))));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(8)+R(0)), (uint64_t)(uint16_t)R(1));
    goto L_26f7b32;
L_26f6e06:
    { uint64_t a_ = R(6), b_ = 0x7ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f7b32; }
    goto L_26f6e10;
L_26f6e10:
    { uint64_t a_ = R(12), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f7b32; }
    goto L_26f6e1a;
L_26f6e1a:
    R(1) = (uint32_t)(LD32((R(3)+0x40ull)));
    R(11) = (R(12)+0xfffffffffffffffdull);
    R(9) = LD64((R(3)+0x68ull));
    R(13) = 0x1fe35a7bd3579bd3ull;
    R(10) = LD64((R(3)+0x70ull));
    R(0) = R(15);
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(0) = LD64((R(0)+R(14)));
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x48ull)), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)(LD32((R(3)+0x54ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (R(0)+R(0));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(7) = (uint32_t)(LD16((R(9)+R(8))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x50ull)));
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(7) = (R(7) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(9)+R(8)), (uint64_t)(uint16_t)R(7));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(15);
    ST32((R(10)+R(2)*4), (uint64_t)(uint32_t)R(11));
    R(11) = (R(12)+0xfffffffffffffffeull);
    R(1) = (uint32_t)(LD32((R(3)+0x40ull)));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(9) = LD64((R(3)+0x68ull));
    R(10) = LD64((R(3)+0x70ull));
    R(0) = LD64((R(0)+R(14)));
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x48ull)), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)(LD32((R(3)+0x54ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (R(0)+R(0));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(7) = (uint32_t)(LD16((R(9)+R(8))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x50ull)));
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(7) = (R(7) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(9)+R(8)), (uint64_t)(uint16_t)R(7));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST32((R(10)+R(2)*4), (uint64_t)(uint32_t)R(11));
    R(11) = (R(12)+0xffffffffffffffffull);
    R(1) = (uint32_t)(LD32((R(3)+0x40ull)));
    { uint64_t a_ = R(15), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(9) = LD64((R(3)+0x68ull));
    R(10) = LD64((R(3)+0x70ull));
    R(0) = LD64((R(15)+R(14)));
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x48ull)), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)(LD32((R(3)+0x54ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (R(0)+R(0));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(7) = (uint32_t)(LD16((R(9)+R(8))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x50ull)));
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(7) = (R(7) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(9)+R(8)), (uint64_t)(uint16_t)R(7));
    ST32((R(10)+R(2)*4), (uint64_t)(uint32_t)R(11));
    goto L_26f7b32;
L_26f6f0a:
    { uint64_t a_ = R(6), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f7b32; }
    goto L_26f6f14;
L_26f6f14:
    { uint64_t a_ = R(12), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f7b32; }
    goto L_26f6f1e;
L_26f6f1e:
    R(10) = LD64((R(5)+0x1b8ull));
    R(3) = (R(12)+0xfffffffffffffffdull);
    R(7) = (uint32_t)(LD16((R(5)+0x1a8ull)));
    R(13) = (uint32_t)(0xffffull);
    R(1) = R(10);
    R(2) = R(3);
    R(0) = R(15);
    R(11) = R(10);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(9) = R(10);
    { int64_t p_ = (int64_t)(int32_t)LD32((R(0)+R(14))) * (int64_t)(int32_t)0x1e35a7bdull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD16((R(5)+0x1a8ull)), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    ST16((R(5)+0x1a8ull), r_);
    }
    { unsigned n_ = (unsigned)(0x11ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(0) = (uint32_t)(LD32((R(10)+R(8)*4)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(3));
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(2) = R(13);
    }
    ST8((R(0)+R(1)+0x30000ull), (uint64_t)(uint8_t)R(8));
    R(1) = (R(7)*4);
    ST16((R(10)+R(1)+0x40000ull), (uint64_t)(uint16_t)R(2));
    R(0) = (uint32_t)(LD16((R(10)+R(8)*2+0x20000ull)));
    ST16((R(10)+R(1)+0x40002ull), (uint64_t)(uint16_t)R(0));
    R(0) = R(15);
    ST32((R(10)+R(8)*4), (uint64_t)(uint32_t)R(3));
    R(3) = (R(12)+0xfffffffffffffffeull);
    ST16((R(10)+R(8)*2+0x20000ull), (uint64_t)(uint16_t)R(7));
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(10) = LD64((R(5)+0x1b8ull));
    R(2) = R(3);
    R(7) = (uint32_t)(LD16((R(5)+0x1a8ull)));
    R(1) = R(10);
    R(11) = R(10);
    R(9) = R(10);
    { int64_t p_ = (int64_t)(int32_t)LD32((R(0)+R(14))) * (int64_t)(int32_t)0x1e35a7bdull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD16((R(5)+0x1a8ull)), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    ST16((R(5)+0x1a8ull), r_);
    }
    { unsigned n_ = (unsigned)(0x11ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(0) = (uint32_t)(LD32((R(10)+R(8)*4)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(3));
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(2) = R(13);
    }
    ST8((R(0)+R(1)+0x30000ull), (uint64_t)(uint8_t)R(8));
    R(1) = (R(7)*4);
    ST16((R(10)+R(1)+0x40000ull), (uint64_t)(uint16_t)R(2));
    R(0) = (uint32_t)(LD16((R(10)+R(8)*2+0x20000ull)));
    ST16((R(10)+R(1)+0x40002ull), (uint64_t)(uint16_t)R(0));
    goto L_26f7019;
L_26f7019:
    ST32((R(10)+R(8)*4), (uint64_t)(uint32_t)R(3));
    R(3) = (R(12)+0xffffffffffffffffull);
    ST16((R(11)+R(8)*2+0x20000ull), (uint64_t)(uint16_t)R(7));
    { uint64_t a_ = R(15), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(10) = LD64((R(5)+0x1b8ull));
    R(1) = R(3);
    R(7) = (uint32_t)(LD16((R(5)+0x1a8ull)));
    R(11) = R(10);
    R(2) = R(10);
    R(9) = R(10);
    { int64_t p_ = (int64_t)(int32_t)LD32((R(15)+R(14))) * (int64_t)(int32_t)0x1e35a7bdull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD16((R(5)+0x1a8ull)), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    ST16((R(5)+0x1a8ull), r_);
    }
    { unsigned n_ = (unsigned)(0x11ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(0) = (uint32_t)(LD32((R(10)+R(8)*4)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(3));
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(1) = R(13);
    }
    ST8((R(0)+R(2)+0x30000ull), (uint64_t)(uint8_t)R(8));
    ST16((R(10)+R(7)*4+0x40000ull), (uint64_t)(uint16_t)R(1));
    R(0) = (uint32_t)(LD16((R(10)+R(8)*2+0x20000ull)));
    ST16((R(10)+R(7)*4+0x40002ull), (uint64_t)(uint16_t)R(0));
    ST32((R(10)+R(8)*4), (uint64_t)(uint32_t)R(3));
    ST16((R(10)+R(8)*2+0x20000ull), (uint64_t)(uint16_t)R(7));
    goto L_26f7b32;
L_26f70a1:
    { uint64_t a_ = R(6), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f7b32; }
    goto L_26f70ab;
L_26f70ab:
    { uint64_t a_ = R(12), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f7b32; }
    goto L_26f70b5;
L_26f70b5:
    R(10) = LD64((R(5)+0x1b8ull));
    R(3) = (R(12)+0xfffffffffffffffdull);
    R(7) = (uint32_t)(LD16((R(5)+0x1a8ull)));
    R(13) = (uint32_t)(0xffffull);
    R(1) = R(10);
    R(2) = R(3);
    R(0) = R(15);
    R(11) = R(10);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(9) = R(10);
    { int64_t p_ = (int64_t)(int32_t)LD32((R(0)+R(14))) * (int64_t)(int32_t)0x1e35a7bdull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD16((R(5)+0x1a8ull)), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    ST16((R(5)+0x1a8ull), r_);
    }
    { unsigned n_ = (unsigned)(0x11ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(0) = (uint32_t)(LD32((R(10)+R(8)*4)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(3));
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(2) = R(13);
    }
    ST8((R(0)+R(1)+0x30000ull), (uint64_t)(uint8_t)R(8));
    R(1) = (R(7)*4);
    ST16((R(10)+R(1)+0x40000ull), (uint64_t)(uint16_t)R(2));
    R(0) = (uint32_t)(LD16((R(10)+R(8)*2+0x20000ull)));
    ST16((R(10)+R(1)+0x40002ull), (uint64_t)(uint16_t)R(0));
    R(0) = R(15);
    ST32((R(10)+R(8)*4), (uint64_t)(uint32_t)R(3));
    R(3) = (R(12)+0xfffffffffffffffeull);
    ST16((R(10)+R(8)*2+0x20000ull), (uint64_t)(uint16_t)R(7));
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(10) = LD64((R(5)+0x1b8ull));
    R(2) = R(3);
    R(7) = (uint32_t)(LD16((R(5)+0x1a8ull)));
    R(1) = R(10);
    R(11) = R(10);
    R(9) = R(10);
    { int64_t p_ = (int64_t)(int32_t)LD32((R(0)+R(14))) * (int64_t)(int32_t)0x1e35a7bdull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD16((R(5)+0x1a8ull)), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    ST16((R(5)+0x1a8ull), r_);
    }
    { unsigned n_ = (unsigned)(0x11ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(0) = (uint32_t)(LD32((R(10)+R(8)*4)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(3));
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(2) = R(13);
    }
    ST8((R(0)+R(1)+0x30000ull), (uint64_t)(uint8_t)R(8));
    R(1) = (R(7)*4);
    ST16((R(1)+R(10)+0x40000ull), (uint64_t)(uint16_t)R(2));
    R(0) = (uint32_t)(LD16((R(10)+R(8)*2+0x20000ull)));
    ST16((R(1)+R(10)+0x40002ull), (uint64_t)(uint16_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x26f71b0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_26f7019;
L_26f71b5:
    { uint64_t a_ = R(6), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f7b32; }
    goto L_26f71bf;
L_26f71bf:
    { uint64_t a_ = R(12), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f7b32; }
    goto L_26f71c9;
L_26f71c9:
    R(11) = LD64((R(5)+0x5b0ull));
    R(6) = (R(12)+0xfffffffffffffffdull);
    R(3) = R(11);
    R(13) = (uint32_t)(0xffffull);
    R(1) = R(6);
    R(0) = R(15);
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(7) = R(11);
    R(10) = R(11);
    { int64_t p_ = (int64_t)(int32_t)LD32((R(0)+R(14))) * (int64_t)(int32_t)0x1e35a7bdull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x11ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(8) = R(9);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(5)+R(8)*2+0x1a8ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(5)+R(8)*2+0x1a8ull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(11)+R(9)*4)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(6));
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(1) = R(13);
    }
    { unsigned n_ = (unsigned)(0x9ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    ST8((R(0)+R(11)+0x30000ull), (uint64_t)(uint8_t)R(9));
    R(0) = (R(8)+R(2));
    ST16((R(11)+R(0)*4+0x40000ull), (uint64_t)(uint16_t)R(1));
    R(1) = (R(8)+R(2));
    R(0) = (uint32_t)(LD16((R(3)+R(9)*2+0x20000ull)));
    ST16((R(11)+R(1)*4+0x40002ull), (uint64_t)(uint16_t)R(0));
    R(0) = R(15);
    ST32((R(11)+R(9)*4), (uint64_t)(uint32_t)R(6));
    R(6) = (R(12)+0xfffffffffffffffeull);
    ST16((R(3)+R(9)*2+0x20000ull), (uint64_t)(uint16_t)R(2));
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(11) = LD64((R(5)+0x5b0ull));
    R(1) = R(6);
    R(3) = R(11);
    R(7) = R(11);
    R(10) = R(11);
    { int64_t p_ = (int64_t)(int32_t)LD32((R(0)+R(14))) * (int64_t)(int32_t)0x1e35a7bdull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x11ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(8) = R(9);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(5)+R(8)*2+0x1a8ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(5)+R(8)*2+0x1a8ull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(11)+R(9)*4)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(6));
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(1) = R(13);
    }
    { unsigned n_ = (unsigned)(0x9ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    ST8((R(0)+R(11)+0x30000ull), (uint64_t)(uint8_t)R(9));
    R(0) = (R(8)+R(2));
    ST16((R(11)+R(0)*4+0x40000ull), (uint64_t)(uint16_t)R(1));
    R(1) = (R(8)+R(2));
    R(0) = (uint32_t)(LD16((R(3)+R(9)*2+0x20000ull)));
    ST16((R(11)+R(1)*4+0x40002ull), (uint64_t)(uint16_t)R(0));
    ST32((R(11)+R(9)*4), (uint64_t)(uint32_t)R(6));
    R(6) = (R(12)+0xffffffffffffffffull);
    ST16((R(3)+R(9)*2+0x20000ull), (uint64_t)(uint16_t)R(2));
    { uint64_t a_ = R(15), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(11) = LD64((R(5)+0x5b0ull));
    R(3) = R(11);
    R(2) = R(11);
    R(10) = R(11);
    { int64_t p_ = (int64_t)(int32_t)LD32((R(15)+R(14))) * (int64_t)(int32_t)0x1e35a7bdull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x11ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(8) = R(9);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(5)+R(8)*2+0x1a8ull)));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(5)+R(8)*2+0x1a8ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(11)+R(9)*4)));
    R(1) = R(6);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(6));
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(1) = R(13);
    }
    ST8((R(0)+R(2)+0x30000ull), (uint64_t)(uint8_t)R(9));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x9ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x9ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST16((R(11)+R(0)*4+0x40000ull), (uint64_t)(uint16_t)R(1));
    R(0) = (uint32_t)(LD16((R(3)+R(9)*2+0x20000ull)));
    ST16((R(11)+R(8)*4+0x40002ull), (uint64_t)(uint16_t)R(0));
    ST32((R(11)+R(9)*4), (uint64_t)(uint32_t)R(6));
    ST16((R(3)+R(9)*2+0x20000ull), (uint64_t)(uint16_t)R(7));
    goto L_26f7b32;
L_26f73b9:
    { uint64_t a_ = R(6), b_ = 0x7ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f7b32; }
    goto L_26f73c3;
L_26f73c3:
    { uint64_t a_ = R(12), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f7b32; }
    goto L_26f73cd;
L_26f73cd:
    R(2) = (R(12)+0xfffffffffffffffdull);
    R(7) = 0x35a7bd1e35a7bd00ull;
    R(0) = R(15);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = LD64((R(0)+R(14)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(7), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x18ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2cull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(5)+0x1b0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(2));
    R(2) = (R(12)+0xfffffffffffffffeull);
    R(0) = R(15);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = LD64((R(0)+R(14)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(7), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x18ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2cull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(5)+0x1b0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(2));
    R(2) = (R(12)+0xffffffffffffffffull);
    { uint64_t a_ = R(15), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x18ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = LD64((R(15)+R(14)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(7), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x2cull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(5)+0x1b0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(2));
    goto L_26f7b32;
L_26f7463:
    { uint64_t a_ = R(6), b_ = 0x7ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f74f8; }
    goto L_26f746d;
L_26f746d:
    { uint64_t a_ = R(12), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f74f8; }
    goto L_26f7477;
L_26f7477:
    R(2) = (R(12)+0xfffffffffffffffdull);
    R(0) = R(15);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = LD64((R(0)+R(14)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(5)+0x1b0ull));
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(1));
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(2));
    R(2) = (R(12)+0xfffffffffffffffeull);
    R(0) = R(15);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = LD64((R(0)+R(14)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(5)+0x1b0ull));
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(1));
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(2));
    R(2) = (R(12)+0xffffffffffffffffull);
    R(0) = R(15);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = LD64((R(0)+R(14)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(5)+0x1b0ull));
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(1));
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(2));
    goto L_26f74f8;
L_26f74f8:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f7521; }
    goto L_26f74fe;
L_26f74fe:
    R(0) = R(12);
    R(1) = R(6);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0x4ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(6);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(12), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) {
    R(6) = R(1);
    }
    goto L_26f7521;
L_26f7521:
    R(0) = R(15);
    R(1) = R(15);
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) {
    R(1) = R(6);
    }
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f757d; }
    goto L_26f753a;
L_26f753a:
    R(8) = (uint32_t)(LD32((R(5)+0x1d4ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(15), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(15) = r_;
    }
    ST32((R(5)+0x1b8ull), 0x0ull);
    R(7) = (uint32_t)(LD32((R(5)+0x1b8ull)));
    { uint64_t a_ = R(15), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    goto L_26f7560;
L_26f7560:
    R(1) = (uint32_t)(LD8((R(2)+R(15))));
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    ST32((R(5)+0x1b8ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(2), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x26f757bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_26f7560; }
    goto L_26f757d;
L_26f757d:
    ST64((R(5)+0x1c8ull), R(12));
    goto L_26f7b32;
L_26f7589:
    { uint64_t a_ = R(6), b_ = 0x7ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f7631; }
    goto L_26f7593;
L_26f7593:
    { uint64_t a_ = R(12), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f7631; }
    goto L_26f759d;
L_26f759d:
    R(2) = (R(12)+0xfffffffffffffffdull);
    R(7) = 0x35a7bd1e35a7bd00ull;
    R(0) = R(15);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = LD64((R(0)+R(14)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(7), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x18ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2cull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(5)+0x1b0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(2));
    R(2) = (R(12)+0xfffffffffffffffeull);
    R(0) = R(15);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = LD64((R(0)+R(14)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(7), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x18ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2cull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(5)+0x1b0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(2));
    R(2) = (R(12)+0xffffffffffffffffull);
    R(0) = R(15);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = LD64((R(0)+R(14)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(7), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x18ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2cull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(5)+0x1b0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(2));
    goto L_26f7631;
L_26f7631:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f765a; }
    goto L_26f7637;
L_26f7637:
    R(0) = R(12);
    R(1) = R(6);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0x4ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(6);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(12), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) {
    R(6) = R(1);
    }
    goto L_26f765a;
L_26f765a:
    R(0) = R(15);
    R(1) = R(15);
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) {
    R(1) = R(6);
    }
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x26f7671ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_26f757d; }
    goto L_26f7677;
L_26f7677:
    R(8) = (uint32_t)(LD32((R(5)+0x1d4ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(15), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(15) = r_;
    }
    ST32((R(5)+0x1b8ull), 0x0ull);
    R(7) = (uint32_t)(LD32((R(5)+0x1b8ull)));
    { uint64_t a_ = R(15), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    goto L_26f76a0;
L_26f76a0:
    R(1) = (uint32_t)(LD8((R(2)+R(15))));
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    ST32((R(5)+0x1b8ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(2), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x26f76bbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_26f76a0; }
    goto L_26f76bd;
L_26f76bd:
    ST64((R(5)+0x1c8ull), R(12));
    goto L_26f7b32;
L_26f76c9:
    { uint64_t a_ = R(6), b_ = 0x7ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f77cb; }
    goto L_26f76d3;
L_26f76d3:
    { uint64_t a_ = R(12), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f77cb; }
    goto L_26f76dd;
L_26f76dd:
    R(1) = (uint32_t)(LD32((R(3)+0x40ull)));
    R(11) = (R(12)+0xfffffffffffffffdull);
    R(9) = LD64((R(3)+0x68ull));
    R(13) = 0x1fe35a7bd3579bd3ull;
    R(10) = LD64((R(3)+0x70ull));
    R(0) = R(15);
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(0) = LD64((R(0)+R(14)));
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x48ull)), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)(LD32((R(3)+0x54ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (R(0)+R(0));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(7) = (uint32_t)(LD16((R(8)+R(9))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x50ull)));
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(7) = (R(7) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST16((R(8)+R(9)), (uint64_t)(uint16_t)R(7));
    R(0) = R(15);
    ST32((R(10)+R(2)*4), (uint64_t)(uint32_t)R(11));
    R(11) = (R(12)+0xfffffffffffffffeull);
    R(1) = (uint32_t)(LD32((R(3)+0x40ull)));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(9) = LD64((R(3)+0x68ull));
    R(10) = LD64((R(3)+0x70ull));
    R(0) = LD64((R(0)+R(14)));
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x48ull)), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)(LD32((R(3)+0x54ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (R(0)+R(0));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(7) = (uint32_t)(LD16((R(8)+R(9))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x50ull)));
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(7) = (R(7) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST16((R(8)+R(9)), (uint64_t)(uint16_t)R(7));
    R(0) = R(15);
    ST32((R(10)+R(2)*4), (uint64_t)(uint32_t)R(11));
    R(11) = (R(12)+0xffffffffffffffffull);
    R(1) = (uint32_t)(LD32((R(3)+0x40ull)));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(9) = LD64((R(3)+0x68ull));
    R(10) = LD64((R(3)+0x70ull));
    R(0) = LD64((R(0)+R(14)));
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x48ull)), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)(LD32((R(3)+0x54ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (R(0)+R(0));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(7) = (uint32_t)(LD16((R(8)+R(9))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x50ull)));
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(7) = (R(7) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(8)+R(9)), (uint64_t)(uint16_t)R(7));
    ST32((R(10)+R(2)*4), (uint64_t)(uint32_t)R(11));
    goto L_26f77cb;
L_26f77cb:
    R(0) = (uint32_t)(LDS32((R(4)+0x150ull)));
    R(8) = R(15);
    R(13) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = R(15), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (R(3)+0x78ull);
    { uint64_t a_ = R(6), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(9) = (R(14)+R(15));
    if (CC_BE(&F)) {
    R(8) = R(6);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x26f77ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_26f9440(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST64((R(3)+0x88ull), R(12));
    goto L_26f7b3a;
L_26f780b:
    { uint64_t a_ = R(6), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f7b32; }
    goto L_26f7815;
L_26f7815:
    { uint64_t a_ = R(12), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f7b32; }
    goto L_26f7822;
L_26f7822:
    R(10) = (R(12)+0xffffffffffffff81ull);
    R(0) = (R(10)+R(6));
    STS64((R(4)+0xa0ull), R(10));
    { uint64_t a_ = R(12), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = R(12);
    }
    STS64((R(4)+0xf0ull), R(0));
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f7b32; }
    goto L_26f784b;
L_26f784b:
    goto L_26f7850;
L_26f7850:
    R(2) = LD64((R(5)+0x1b0ull));
    R(0) = R(12);
    R(7) = LD64((R(5)+0x1c0ull));
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0xfull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    STS64((R(4)+0xc0ull), R(7));
    R(1) = (uint32_t)(0xfull);
    R(8) = R(10);
    if (CC_B(&F)) {
    R(0) = R(1);
    }
    { uint64_t a_ = R(8), b_ = LD64((R(5)+0x1a8ull)), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = LD64((R(5)+0x1a8ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0xa8ull), R(8));
    STS64((R(4)+0xe8ull), R(1));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0xd0ull), R(11));
    R(0) = R(10);
    STS64((R(4)+0xb8ull), R(6));
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0xc8ull), R(0));
    R(15) = R(10);
    { int64_t p_ = (int64_t)(int32_t)LD32((R(0)+R(14))) * (int64_t)(int32_t)0x1e35a7bdull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = R(10);
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x1a8ull)), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0xfull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(3) = (R(0)*2+0x1ull);
    R(0) = (uint32_t)(0x40ull);
    STS64((R(4)+0xd8ull), R(0));
    R(9) = (uint32_t)(LD32((R(2)+R(1)*4)));
    ST32((R(2)+R(1)*4), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(15), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_E(&F)) { goto L_26f7af6; }
    goto L_26f7905;
L_26f7905:
    R(13) = R(9);
    { uint64_t a_ = R(13), b_ = LDS64((R(4)+0xe0ull)), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(15), b_ = LDS64((R(4)+0xe8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_26f7aee; }
    goto L_26f791e;
L_26f791e:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f7aee; }
    goto L_26f7927;
L_26f7927:
    { uint64_t a_ = R(11), b_ = LDS64((R(4)+0xb8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(7) = (uint32_t)(0x80ull);
    if (CC_B(&F)) {
    R(6) = R(11);
    }
    R(11) = LDS64((R(4)+0xc8ull));
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(8) = R(7);
    { uint64_t a_ = R(11), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = (R(6)+R(13));
    { uint64_t a_ = R(2), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f798b; }
    goto L_26f795e;
L_26f795e:
    R(10) = R(11);
    { uint64_t a_ = R(10), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_26f7970;
L_26f7970:
    R(1) = LD64((R(10)+R(2)));
    { uint64_t a_ = LD64((R(2))), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f7a41; }
    goto L_26f797d;
L_26f797d:
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x26f7989ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_26f7970; }
    goto L_26f798b;
L_26f798b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_26f79a6; }
    goto L_26f7990;
L_26f7990:
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_26f7993;
L_26f7993:
    R(1) = (uint32_t)(LD8((R(2)+R(0))));
    { uint64_t a_ = LD8((R(11)+R(0))), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f79a6; }
    goto L_26f799d;
L_26f799d:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x26f79a4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_26f7993; }
    goto L_26f79a6;
L_26f79a6:
    R(2) = R(0);
    goto L_26f79a9;
L_26f79a9:
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f79d7; }
    goto L_26f79b1;
L_26f79b1:
    { uint64_t a_ = R(2), b_ = LD64((0)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_26f79d7; }
    goto L_26f79bb;
L_26f79bb:
    ST64((0), R(2));
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST32((R(12)+0x4ull), (uint64_t)(uint32_t)R(0));
    ST32((R(12)), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(12), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    goto L_26f79d7;
L_26f79d7:
    { uint64_t a_ = R(2), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f7ab5; }
    goto L_26f79e4;
L_26f79e4:
    R(1) = LDS64((R(4)+0xc8ull));
    R(0) = (R(2)+R(13));
    R(0) = (uint32_t)(LD8((R(0)+R(14))));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(7) = LDS64((R(4)+0xc0ull));
    { uint64_t a_ = LD8((R(1)+R(14))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_26f7a59; }
    goto L_26f7a06;
L_26f7a06:
    R(6) = LDS64((R(4)+0xb8ull));
    R(11) = R(2);
    STS64((R(4)+0xd0ull), R(2));
    R(2) = LDS64((R(4)+0xa8ull));
    ST32((R(7)+R(2)*4), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(9), b_ = LD64((R(5)+0x1a8ull)), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(8) = (R(9)*2+0x1ull);
    STS64((R(4)+0xa8ull), R(8));
    R(0) = R(8);
    goto L_26f7a88;
L_26f7a41:
    R(1) = LD64((R(0)+R(11)));
    { uint64_t a_ = R(1), b_ = LD64((R(2))), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t v_ = R(1); uint64_t r_ = v_ ? CTZ64(v_) : 64; rt_setcfzf(&F, v_ == 0, r_ == 0);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x26f7a54ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_26f79a9;
L_26f7a59:
    R(8) = LDS64((R(4)+0xa8ull));
    R(6) = R(2);
    R(11) = LDS64((R(4)+0xd0ull));
    ST32((R(7)+R(3)*4), (uint64_t)(uint32_t)R(9));
    R(3) = R(9);
    { uint64_t a_ = R(3), b_ = LD64((R(5)+0x1a8ull)), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    STS64((R(4)+0xb8ull), R(2));
    R(0) = R(3);
    goto L_26f7a88;
L_26f7a88:
    R(9) = (uint32_t)(LD32((R(7)+R(0)*4)));
    R(0) = LDS64((R(4)+0xd8ull));
    R(10) = LDS64((R(4)+0xa0ull));
    { uint64_t a_ = R(0), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(15) = R(10);
    STS64((R(4)+0xd8ull), R(0));
    { uint64_t a_ = R(15), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x26f7aadull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_26f7905; }
    goto L_26f7ab3;
L_26f7ab3:
    goto L_26f7af6;
L_26f7ab5:
    R(1) = LDS64((R(4)+0xc0ull));
    R(0) = R(9);
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x1a8ull)), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = LDS64((R(4)+0xa8ull));
    R(10) = LDS64((R(4)+0xa0ull));
    R(0) = (uint32_t)(LD32((R(1)+R(0)*8)));
    ST32((R(1)+R(2)*4), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = LD64((R(5)+0x1a8ull)), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+R(9)*8+0x4ull)));
    ST32((R(1)+R(3)*4), (uint64_t)(uint32_t)R(0));
    goto L_26f7b09;
L_26f7aee:
    R(8) = LDS64((R(4)+0xa8ull));
    goto L_26f7af6;
L_26f7af6:
    R(0) = (uint32_t)(LD32((R(5)+0x1b8ull)));
    ST32((R(7)+R(8)*4), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x1b8ull)));
    ST32((R(7)+R(3)*4), (uint64_t)(uint32_t)R(0));
    goto L_26f7b09;
L_26f7b09:
    R(15) = LDS64((R(4)+0xe0ull));
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    R(12) = LDS64((R(4)+0xf8ull));
    STS64((R(4)+0xa0ull), R(10));
    { uint64_t a_ = R(10), b_ = LDS64((R(4)+0xf0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x26f7b2cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_26f7850; }
    goto L_26f7b32;
L_26f7b32:
    R(13) = LDS64((R(4)+0x90ull));
    goto L_26f7b3a;
L_26f7b3a:
    R(2) = LD64((R(5)+0xa8ull));
    R(15) = (uint32_t)(LDS32((R(4)+0x150ull)));
    R(1) = LD64((R(5)+0x100ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(2), b_ = LD64((R(5)+0x100ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x26f7b5full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_26fa320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    STS64((R(4)+0x20ull), R(2));
    R(1) = R(5);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x26f7b72ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_26f5dd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(0) = 0x5b88440ull;
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = LD64((R(5)+0xe8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f7bc4; }
    goto L_26f7b91;
L_26f7b91:
    { uint64_t a_ = LD64((R(5)+0xf8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f7bc4; }
    goto L_26f7b9b;
L_26f7b9b:
    R(8) = (R(4)+0xb4ull);
    R(1) = R(5);
    R(2) = (R(4)+0xb0ull);
    R(4) -= 8; STS64(R(4), 0x26f7bb3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_26f8710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    R(13) = (uint32_t)(LDS32((R(4)+0xb4ull)));
    goto L_26f7bcc;
L_26f7bc4:
    R(1) = LDS64((R(4)+0x98ull));
    goto L_26f7bcc;
L_26f7bcc:
    R(0) = LD64((R(5)+0xe8ull));
    R(9) = (R(5)+0xf0ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(10) = (R(5)+0xe8ull);
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0xe0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(11) = (R(5)+0xf8ull);
    { uint64_t a_ = LD32((R(5)+0x4ull)), b_ = 0xaull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = (R(5)+0x110ull);
    R(6) = (R(5)+0x178ull);
    if (CC_NE(&F)) { goto L_26f7c50; }
    goto L_26f7c07;
L_26f7c07:
    STS64((R(4)+0x60ull), R(9));
    R(9) = R(14);
    STS64((R(4)+0x58ull), R(10));
    STS64((R(4)+0x50ull), R(0));
    STS64((R(4)+0x48ull), R(11));
    STS64((R(4)+0x40ull), R(3));
    STS64((R(4)+0x38ull), R(6));
    R(6) = (R(5)+0x90ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    STS64((R(4)+0x30ull), R(5));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    STS64((R(4)+0x28ull), R(7));
    STS64((R(4)+0x20ull), R(15));
    R(4) -= 8; STS64(R(4), 0x26f7c4bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_276bab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_26f7cdb;
L_26f7c50:
    { uint64_t a_ = LD32((R(5)+0x4ull)), b_ = 0xbull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f7c9c; }
    goto L_26f7c56;
L_26f7c56:
    STS64((R(4)+0x60ull), R(9));
    R(9) = R(14);
    STS64((R(4)+0x58ull), R(10));
    STS64((R(4)+0x50ull), R(0));
    STS64((R(4)+0x48ull), R(11));
    STS64((R(4)+0x40ull), R(3));
    STS64((R(4)+0x38ull), R(6));
    R(6) = (R(5)+0x90ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    STS64((R(4)+0x30ull), R(5));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    STS64((R(4)+0x28ull), R(7));
    STS64((R(4)+0x20ull), R(15));
    R(4) -= 8; STS64(R(4), 0x26f7c9aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_276aa20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_26f7cdb;
L_26f7c9c:
    STS64((R(4)+0x58ull), R(9));
    R(8) = R(14);
    STS64((R(4)+0x50ull), R(10));
    R(9) = R(15);
    STS64((R(4)+0x48ull), R(0));
    STS64((R(4)+0x40ull), R(11));
    STS64((R(4)+0x38ull), R(3));
    STS64((R(4)+0x30ull), R(6));
    STS64((R(4)+0x28ull), R(5));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x26f7cd4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_2712fc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = (R(5)+0x90ull);
    goto L_26f7cdb;
L_26f7cdb:
    R(1) = (uint32_t)(LD32((R(5)+0xcull)));
    R(8) = (uint32_t)(0x1ull);
    { uint64_t a_ = LD32((R(5)+0x8ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)(0x1ull);
    if (CC_G(&F)) {
    R(1) = (uint32_t)(LD32((R(5)+0x8ull)));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)((R(1)+0x1ull));
    R(1) = (uint32_t)(0x18ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(1) = (uint32_t)(LD32((R(5)+0xcull)));
    R(7) = R(8);
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(5)+0x100ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(5)+0xa8ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = LD32((R(5)+0x4ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_26f7d44; }
    goto L_26f7d24;
L_26f7d24:
    R(0) = LD64((R(5)+0xf0ull));
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0xe8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x2fffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f7d44; }
    goto L_26f7d3a;
L_26f7d3a:
    R(0) = (uint32_t)(0x1ull);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_26f7d4a;
L_26f7d44:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    goto L_26f7d4a;
L_26f7d4a:
    R(15) = (uint32_t)(LDS32((R(4)+0x158ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f7d98; }
    goto L_26f7d57;
L_26f7d57:
    { uint64_t a_ = LDS32((R(4)+0x160ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f7d98; }
    goto L_26f7d61;
L_26f7d61:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f7d98; }
    goto L_26f7d65;
L_26f7d65:
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_26f7d98; }
    goto L_26f7d6a;
L_26f7d6a:
    { uint64_t a_ = LD64((R(5)+0xf0ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f7d98; }
    goto L_26f7d73;
L_26f7d73:
    { uint64_t a_ = LD64((R(5)+0xe8ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f7d98; }
    goto L_26f7d7c;
L_26f7d7c:
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x26f7d84ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_26fa270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f8058; }
    goto L_26f7d8c;
L_26f7d8c:
    ST32((R(5)+0x1a4ull), (uint64_t)(uint32_t)R(10));
    goto L_26f8058;
L_26f7d98:
    { uint64_t a_ = LD64((R(5)+0xf8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_26f7e8b; }
    goto L_26f7da6;
L_26f7da6:
    R(7) = LD64((R(5)+0xe8ull));
    { uint64_t a_ = LD64((R(5)+0xe8ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(5)+0xe8ull), r_);
    }
    R(2) = LD64((R(5)+0xf8ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = LD64((R(5)+0xe0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    ST32((R(7)), (uint64_t)(uint32_t)R(2));
    ST64((R(7)+0x4ull), 0x8000000ull);
    ST16((R(7)+0xeull), 0x10ull);
    { uint64_t a_ = R(2), b_ = 0x6ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_26f7e3c; }
    goto L_26f7ddc;
L_26f7ddc:
    { uint64_t a_ = R(2), b_ = 0x82ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f7dff; }
    goto L_26f7de5;
L_26f7de5:
    R(0) = (uint32_t)((R(2)+0xfffffffffffffffeull));
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffffeull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); rt_setzf(&F, v_ == 0); if (v_) {
    R(1) = (uint32_t)(63 - CLZ64(v_));
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_26f7e3c;
L_26f7dff:
    { uint64_t a_ = R(2), b_ = 0x842ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f7e14; }
    goto L_26f7e08;
L_26f7e08:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffbeull));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); rt_setzf(&F, v_ == 0); if (v_) {
    R(2) = (uint32_t)(63 - CLZ64(v_));
    } }
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0xaull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_26f7e3c;
L_26f7e14:
    { uint64_t a_ = R(2), b_ = 0x1842ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_26f7e24; }
    goto L_26f7e1d;
L_26f7e1d:
    R(2) = (uint32_t)(0x15ull);
    goto L_26f7e3c;
L_26f7e24:
    { uint64_t a_ = R(2), b_ = 0x5842ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = (uint32_t)(0x16ull);
    R(0) = (uint32_t)(0x17ull);
    if (CC_B(&F)) {
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(1));
    }
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(0));
    goto L_26f7e3c;
L_26f7e3c:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(8) = (uint32_t)(0xc0ull);
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(1) = (uint32_t)((R(0)+R(0)*2));
    R(0) = (uint32_t)(0x520d40ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(7)+0xcull), (uint64_t)(uint16_t)R(0));
    R(0) = LD64((R(5)+0xf8ull));
    { uint64_t a_ = LD64((R(5)+0xf0ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xf0ull), r_);
    }
    ST64((R(5)+0xf8ull), R(10));
    goto L_26f7e8b;
L_26f7e8b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f7ea4; }
    goto L_26f7e90;
L_26f7e90:
    R(0) = LD64((R(5)+0x100ull));
    { uint64_t a_ = LD64((R(5)+0xa8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f8058; }
    goto L_26f7ea4;
L_26f7ea4:
    R(0) = (uint32_t)(LD32((R(5)+0xa8ull)));
    R(1) = R(5);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(5)+0x100ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((R(0)*2+0x1f7ull));
    R(4) -= 8; STS64(R(4), 0x26f7ec1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_26f89b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (uint32_t)(LD8((R(5)+0x162ull)));
    R(2) = (R(5)+0x150ull);
    R(13) = (uint32_t)(LDS32((R(4)+0x150ull)));
    R(3) = R(0);
    STS64((R(4)+0x80ull), R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    STS64((R(4)+0x98ull), R(1));
    R(1) = (uint32_t)(LD8((R(5)+0x160ull)));
    ST8((R(0)), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(5)+0x161ull)));
    ST8((R(0)+0x1ull), (uint64_t)(uint8_t)R(1));
    R(0) = (R(4)+0x98ull);
    R(9) = LD64((R(5)+0x100ull));
    R(1) = (R(5)+0x110ull);
    STS64((R(4)+0x78ull), R(0));
    R(0) = LD64((R(5)+0xe0ull));
    STS64((R(4)+0x70ull), R(1));
    R(1) = R(6);
    STS64((R(4)+0x68ull), R(2));
    R(2) = R(14);
    STS64((R(4)+0x60ull), R(0));
    R(0) = LD64((R(5)+0xe8ull));
    STS64((R(4)+0x58ull), R(0));
    R(0) = LD64((R(5)+0xf0ull));
    STS64((R(4)+0x50ull), R(0));
    R(0) = (uint32_t)(LD8((R(5)+0x165ull)));
    STS8((R(4)+0x48ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(5)+0x164ull)));
    STS8((R(4)+0x40ull), (uint64_t)(uint8_t)R(0));
    STS64((R(4)+0x38ull), R(5));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(12));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x26f7f7eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_26fa350(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = LDS64((R(4)+0x98ull));
    R(1) = R(5);
    R(0) = R(7);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(0) = (uint32_t)(LD8((R(0)+R(3))));
    ST16((R(5)+0x160ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(7));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(5)+0x162ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(5)+0xa8ull));
    ST64((R(5)+0x100ull), R(0));
    R(4) -= 8; STS64(R(4), 0x26f7fbaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_26fa270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_26f7fc6; }
    goto L_26f7fc0;
L_26f7fc0:
    ST32((R(5)+0x1a4ull), (uint64_t)(uint32_t)R(2));
    goto L_26f7fc6;
L_26f7fc6:
    { uint64_t a_ = LD64((R(5)+0x100ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_26f7fe6; }
    goto L_26f7fd0;
L_26f7fd0:
    R(1) = (uint32_t)(LD32((R(5)+0x100ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD8((R(1)+R(14))));
    ST8((R(5)+0x164ull), (uint64_t)(uint8_t)R(0));
    goto L_26f7fe6;
L_26f7fe6:
    { uint64_t a_ = LD64((R(5)+0x100ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_26f8007; }
    goto L_26f7ff0;
L_26f7ff0:
    R(1) = (uint32_t)(LD32((R(5)+0x100ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(1) = (uint32_t)(LD8((R(1)+R(14))));
    ST8((R(5)+0x165ull), (uint64_t)(uint8_t)R(1));
    goto L_26f8007;
L_26f8007:
    x0_ = XLD((R(5)+0x110ull), 16);
    R(1) = LDS64((R(4)+0x170ull));
    ST64((R(5)+0xe8ull), R(2));
    XST((R(5)+0x150ull), x0_, 16);
    ST64((R(5)+0xf0ull), R(2));
    ST64((R(1)), R(3));
    R(1) = LDS64((R(4)+0x168ull));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    ST64((R(1)), R(7));
    goto L_26f8063;
L_26f803f:
    R(0) = (uint32_t)(LD8((R(5)+0x162ull)));
    STS64((R(4)+0xa0ull), R(0));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f808a; }
    goto L_26f8053;
L_26f8053:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f808a; }
    goto L_26f8058;
L_26f8058:
    R(1) = LDS64((R(4)+0x168ull));
    ST64((R(1)), R(10));
    goto L_26f8063;
L_26f8063:
    R(3) = LDS64((R(4)+0x110ull));
    R(0) = (uint32_t)(0x1ull);
    R(7) = LDS64((R(4)+0x108ull));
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
L_26f808a:
    R(2) = (uint32_t)((R(6)*2+0x1f7ull));
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x26f8099ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_26f89b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (uint32_t)(LD8((R(5)+0x160ull)));
    R(9) = (R(4)+0x98ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(3) = R(0);
    ST8((R(0)), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(5)+0x161ull)));
    ST8((R(0)+0x1ull), (uint64_t)(uint8_t)R(1));
    R(1) = R(5);
    R(2) = (uint32_t)(LD32((R(5)+0x4ull)));
    R(4) -= 8; STS64(R(4), 0x26f80c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_26f8a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (uint32_t)(LDS32((R(4)+0x150ull)));
    R(11) = R(0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(0) = (R(4)+0xa0ull);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(2), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD32((R(5)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_26f8142; }
    goto L_26f80e9;
L_26f80e9:
    STS64((R(4)+0x58ull), R(3));
    R(9) = (R(5)+0x1650ull);
    STS64((R(4)+0x50ull), R(0));
    R(1) = (R(5)+0x1750ull);
    R(0) = LDS64((R(4)+0x98ull));
    R(10) = (R(5)+0x15d0ull);
    STS64((R(4)+0x48ull), R(1));
    R(7) = (R(5)+0x1950ull);
    STS64((R(4)+0x40ull), R(7));
    R(1) = R(12);
    STS64((R(4)+0x38ull), R(9));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    STS64((R(4)+0x30ull), R(10));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(11));
    R(4) -= 8; STS64(R(4), 0x26f8140ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_26e7aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_26f8181;
L_26f8142:
    STS64((R(4)+0x48ull), R(3));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    STS64((R(4)+0x40ull), R(0));
    R(1) = R(12);
    R(0) = LDS64((R(4)+0x98ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = LD64((R(5)+0x1960ull));
    STS64((R(4)+0x30ull), R(11));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(5)+0x1958ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x26f8181ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_2761040(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_26f8181;
L_26f8181:
    R(7) = LDS64((R(4)+0xa0ull));
    R(1) = R(5);
    R(0) = R(7);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(0) = (uint32_t)(LD8((R(0)+R(3))));
    ST16((R(5)+0x160ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(7));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(5)+0x162ull), (uint64_t)(uint8_t)R(0));
    R(4) -= 8; STS64(R(4), 0x26f81afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_26fa270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LDS64((R(4)+0x170ull));
    R(1) = LDS64((R(4)+0x168ull));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    ST64((R(0)), R(3));
    ST64((R(1)), R(7));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x26f81c9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_26f8063;
L_26f81ce:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}
