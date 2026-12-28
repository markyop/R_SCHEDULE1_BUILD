#define LIFTED 1
#include "rt.h"
void F_100b6a0(CPU* __restrict);
void F_100f820(CPU* __restrict);
void F_100f8c0(CPU* __restrict);
void F_1010280(CPU* __restrict);
void F_1010540(CPU* __restrict);
void F_1010800(CPU* __restrict);
void F_1010a80(CPU* __restrict);
void F_1010d00(CPU* __restrict);
void F_1010dd0(CPU* __restrict);
void F_1011090(CPU* __restrict);
void F_10111d0(CPU* __restrict);
void F_1011450(CPU* __restrict);
void F_1011510(CPU* __restrict);
void F_1011740(CPU* __restrict);
void F_1011820(CPU* __restrict);
void F_1011a80(CPU* __restrict);
void F_1011e90(CPU* __restrict);
void F_10120b0(CPU* __restrict);
void F_10122d0(CPU* __restrict);
void F_1012420(CPU* __restrict);
void F_10124b0(CPU* __restrict);
void F_1012760(CPU* __restrict);
void F_1012990(CPU* __restrict);
void F_1012d60(CPU* __restrict);
void F_1012eb0(CPU* __restrict);
void F_1013100(CPU* __restrict);
void F_1013170(CPU* __restrict);
void F_1013240(CPU* __restrict);
void F_1013290(CPU* __restrict);
void F_10133f0(CPU* __restrict);
void F_1013450(CPU* __restrict);
void F_10135b0(CPU* __restrict);
void F_10136b0(CPU* __restrict);
void F_1013850(CPU* __restrict);
void F_1013970(CPU* __restrict);
void F_1013c70(CPU* __restrict);
void F_1013fd0(CPU* __restrict);
void F_1014e00(CPU* __restrict);
void F_1015020(CPU* __restrict);
void F_1015870(CPU* __restrict);
void F_1015ce0(CPU* __restrict);
void F_10165e0(CPU* __restrict);
void F_1016780(CPU* __restrict);
void F_1016b10(CPU* __restrict);
void F_1016d30(CPU* __restrict);
void F_1017250(CPU* __restrict);
void F_1017460(CPU* __restrict);
void F_10178d0(CPU* __restrict);
void F_1017920(CPU* __restrict);
void F_1017a20(CPU* __restrict);
void F_1017c20(CPU* __restrict);
void F_1017de0(CPU* __restrict);
void F_1026a50(CPU* __restrict);
void F_102a070(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_7e8e20(CPU* __restrict);
void F_7eb240(CPU* __restrict);
void F_7eb2c0(CPU* __restrict);
void F_7edc60(CPU* __restrict);
void F_ca6dc0(CPU* __restrict);
void F_ca7c80(CPU* __restrict);
void F_ca7d20(CPU* __restrict);
void F_f880d0(CPU* __restrict);
void F_fd33d0(CPU* __restrict);
void F_fd3570(CPU* __restrict);
void F_fd3730(CPU* __restrict);
void F_fd3840(CPU* __restrict);

void F_1010280(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1010280:
    R(11) = R(4);
    ST32((R(11)+0x18ull), (uint64_t)(uint32_t)R(8));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)+0x8ull));
    R(9) = (R(11)+0x18ull);
    R(7) = R(1);
    R(8) = 0x1e286b4ull;
    R(14) = R(2);
    R(2) = 0x1e286b4ull;
    R(1) = (uint32_t)(LD32((R(0))));
    ST32((R(11)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x10102b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7d20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1010529; }
    goto L_10102c0;
L_10102c0:
    R(2) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    R(1) = R(14);
    STS64((R(4)+0x70ull), R(6));
    STS64((R(4)+0x60ull), R(15));
    R(4) -= 8; STS64(R(4), 0x10102d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_100f8c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = LD64((R(14)));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(14)+0x8ull));
    R(1) = (uint32_t)(LD32((R(0))));
    R(6) = (R(1)+R(1)*2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = LD64((R(2))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = LDS32((R(4)+0xa0ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10104ec; }
    goto L_1010301;
L_1010301:
    STS64((R(4)+0x90ull), R(3));
    R(8) = 0x1ed3734ull;
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x68ull), R(12));
    R(2) = 0x1d9335cull;
    STS8((R(4)+0x20ull), 0x1ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x101032cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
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
    if (CC_NE(&F)) { goto L_1010466; }
    goto L_101035a;
L_101035a:
    R(1) = LD64((R(14)));
    R(3) = LD64((R(7)+0xc0ull));
    STS64((R(4)+0xa8ull), R(5));
    R(5) = LD64((R(1)));
    R(3) = LD64((R(3)+0x20ull));
    { uint64_t a_ = R(5), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1010446; }
    goto L_101037f;
L_101037f:
    goto L_1010380;
L_1010380:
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
    if (CC_AE(&F)) { goto L_10103ff; }
    goto L_10103d4;
L_10103d4:
    R(1) = (uint32_t)(LD8((R(2)+0x2ull)));
    R(0) = (uint32_t)(LD8((R(2)+0x22ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_10103ff; }
    goto L_10103e2;
L_10103e2:
    R(0) = LD64((R(8)));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(10)+0x1ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(4)+0x30ull);
    STS64((R(4)+0x38ull), R(9));
    goto L_1010412;
L_10103ff:
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x58ull), R(15));
    XSTS((R(4)+0x48ull), x0_, 16);
    R(0) = (R(4)+0x48ull);
    goto L_1010412;
L_1010412:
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
    R(4) -= 8; STS64(R(4), 0x1010439ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1010dd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(5), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1010440ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1010380; }
    goto L_1010446;
L_1010446:
    R(0) = LD64((R(7)+0xc0ull));
    R(1) = R(7);
    ST64((R(0)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x1010459ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(5) = LDS64((R(4)+0xa8ull));
    goto L_10104df;
L_1010466:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x101046eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(14)));
    R(3) = LD64((R(1)));
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10104df; }
    goto L_101047c;
L_101047c:
    goto L_1010480;
L_1010480:
    R(9) = (R(4)+0x98ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1ed3734ull;
    R(1) = R(7);
    R(2) = 0x1d9335cull;
    R(4) -= 8; STS64(R(4), 0x10104a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10104d6; }
    goto L_10104a7;
L_10104a7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_10104b9; }
    goto L_10104ac;
L_10104ac:
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x10104b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1010dd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_10104ce;
L_10104b9:
    R(0) = LDS64((R(4)+0x98ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10104ce; }
    goto L_10104c6;
L_10104c6:
    R(2) = R(7);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x10104ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_10104ce;
L_10104ce:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x10104d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_10104d6;
L_10104d6:
    { uint64_t a_ = R(3), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x10104ddull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1010480; }
    goto L_10104df;
L_10104df:
    R(3) = LDS64((R(4)+0x90ull));
    R(12) = LDS64((R(4)+0x68ull));
    goto L_10104ec;
L_10104ec:
    { uint64_t a_ = LD64((R(7)+0x100ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    ST64((R(7)+0x100ull), r_);
    }
    R(6) = LDS64((R(4)+0x70ull));
    if (CC_E(&F)) { goto L_1010515; }
    goto L_10104fb;
L_10104fb:
    R(0) = LD64((R(7)+0x100ull));
    R(15) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0xf0ull));
    R(15) = (R(15)+0xfffffffffffffffdull);
    R(15) = (R(0)+R(15)*8);
    goto L_1010515;
L_1010515:
    R(1) = R(7);
    ST64((R(7)+0xc8ull), R(15));
    R(4) -= 8; STS64(R(4), 0x1010524ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(15) = LDS64((R(4)+0x60ull));
    goto L_1010529;
L_1010529:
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

void F_1010540(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1010540:
    R(11) = R(4);
    ST32((R(11)+0x18ull), (uint64_t)(uint32_t)R(8));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)+0x8ull));
    R(9) = (R(11)+0x18ull);
    R(7) = R(1);
    R(8) = 0x1e286b4ull;
    R(14) = R(2);
    R(2) = 0x1e286b4ull;
    R(1) = (uint32_t)(LD32((R(0))));
    ST32((R(11)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1010578ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7d20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10107e9; }
    goto L_1010580;
L_1010580:
    R(2) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    R(1) = R(14);
    STS64((R(4)+0x70ull), R(6));
    STS64((R(4)+0x60ull), R(15));
    R(4) -= 8; STS64(R(4), 0x1010599ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_100f820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = LD64((R(14)));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(14)+0x8ull));
    R(1) = (uint32_t)(LD32((R(0))));
    R(6) = (R(1)+R(1)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = LD64((R(2))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = LDS32((R(4)+0xa0ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10107ac; }
    goto L_10105c1;
L_10105c1:
    STS64((R(4)+0x90ull), R(3));
    R(8) = 0x1ed374cull;
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x68ull), R(12));
    R(2) = 0x1d9335cull;
    STS8((R(4)+0x20ull), 0x1ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x10105ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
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
    if (CC_NE(&F)) { goto L_1010726; }
    goto L_101061a;
L_101061a:
    R(1) = LD64((R(14)));
    R(3) = LD64((R(7)+0xc0ull));
    STS64((R(4)+0xa8ull), R(5));
    R(5) = LD64((R(1)));
    R(3) = LD64((R(3)+0x20ull));
    { uint64_t a_ = R(5), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1010706; }
    goto L_101063f;
L_101063f:
    goto L_1010640;
L_1010640:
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
    if (CC_AE(&F)) { goto L_10106bf; }
    goto L_1010694;
L_1010694:
    R(1) = (uint32_t)(LD8((R(2)+0x2ull)));
    R(0) = (uint32_t)(LD8((R(2)+0x22ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_10106bf; }
    goto L_10106a2;
L_10106a2:
    R(0) = LD64((R(8)));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(10)+0x1ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(4)+0x30ull);
    STS64((R(4)+0x38ull), R(9));
    goto L_10106d2;
L_10106bf:
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x58ull), R(15));
    XSTS((R(4)+0x48ull), x0_, 16);
    R(0) = (R(4)+0x48ull);
    goto L_10106d2;
L_10106d2:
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
    R(4) -= 8; STS64(R(4), 0x10106f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_100b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(5), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1010700ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1010640; }
    goto L_1010706;
L_1010706:
    R(0) = LD64((R(7)+0xc0ull));
    R(1) = R(7);
    ST64((R(0)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x1010719ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(5) = LDS64((R(4)+0xa8ull));
    goto L_101079f;
L_1010726:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x101072eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(14)));
    R(3) = LD64((R(1)));
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101079f; }
    goto L_101073c;
L_101073c:
    goto L_1010740;
L_1010740:
    R(9) = (R(4)+0x98ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1ed374cull;
    R(1) = R(7);
    R(2) = 0x1d9335cull;
    R(4) -= 8; STS64(R(4), 0x1010763ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1010796; }
    goto L_1010767;
L_1010767:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1010779; }
    goto L_101076c;
L_101076c:
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1010777ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_100b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_101078e;
L_1010779:
    R(0) = LDS64((R(4)+0x98ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101078e; }
    goto L_1010786;
L_1010786:
    R(2) = R(7);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x101078eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_101078e;
L_101078e:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1010796ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1010796;
L_1010796:
    { uint64_t a_ = R(3), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x101079dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1010740; }
    goto L_101079f;
L_101079f:
    R(3) = LDS64((R(4)+0x90ull));
    R(12) = LDS64((R(4)+0x68ull));
    goto L_10107ac;
L_10107ac:
    { uint64_t a_ = LD64((R(7)+0x100ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    ST64((R(7)+0x100ull), r_);
    }
    R(6) = LDS64((R(4)+0x70ull));
    if (CC_E(&F)) { goto L_10107d5; }
    goto L_10107bb;
L_10107bb:
    R(0) = LD64((R(7)+0x100ull));
    R(15) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0xf0ull));
    R(15) = (R(15)+0xfffffffffffffffdull);
    R(15) = (R(0)+R(15)*8);
    goto L_10107d5;
L_10107d5:
    R(1) = R(7);
    ST64((R(7)+0xc8ull), R(15));
    R(4) -= 8; STS64(R(4), 0x10107e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(15) = LDS64((R(4)+0x60ull));
    goto L_10107e9;
L_10107e9:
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

void F_1010800(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1010800:
    R(11) = R(4);
    ST32((R(11)+0x18ull), (uint64_t)(uint32_t)R(8));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2))));
    R(9) = (R(11)+0x18ull);
    R(6) = R(2);
    ST32((R(11)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(2) = 0x1e286b4ull;
    R(7) = R(1);
    R(8) = 0x1e286b4ull;
    R(4) -= 8; STS64(R(4), 0x1010830ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7d20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1010a79; }
    goto L_1010838;
L_1010838:
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0xa0ull)));
    R(0) = (uint32_t)(0x19ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    STS64((R(4)+0x70ull), R(5));
    R(1) = R(2);
    STS64((R(4)+0x68ull), R(14));
    if (CC_A(&F)) {
    R(1) = R(0);
    }
    R(0) = LD64((R(6)+0x8ull));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(6)), R(1));
    R(5) = (R(0)+R(1)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1010a3c; }
    goto L_101086f;
L_101086f:
    STS64((R(4)+0x90ull), R(3));
    R(8) = 0x1e3223eull;
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x60ull), R(15));
    R(2) = 0x1d9335cull;
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(14));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x101089aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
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
    if (CC_NE(&F)) { goto L_10109bb; }
    goto L_10108c8;
L_10108c8:
    R(3) = LD64((R(7)+0xc0ull));
    R(6) = LD64((R(6)+0x8ull));
    R(3) = LD64((R(3)+0x20ull));
    { uint64_t a_ = R(6), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10109a6; }
    goto L_10108e0;
L_10108e0:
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
    if (CC_AE(&F)) { goto L_101095f; }
    goto L_1010934;
L_1010934:
    R(1) = (uint32_t)(LD8((R(2)+0x2ull)));
    R(0) = (uint32_t)(LD8((R(2)+0x22ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101095f; }
    goto L_1010942;
L_1010942:
    R(0) = LD64((R(8)));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(10)+0x1ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(4)+0x30ull);
    STS64((R(4)+0x38ull), R(9));
    goto L_1010972;
L_101095f:
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x58ull), R(14));
    XSTS((R(4)+0x48ull), x0_, 16);
    R(0) = (R(4)+0x48ull);
    goto L_1010972;
L_1010972:
    x0_ = XLD((R(0)), 16);
    R(2) = R(6);
    R(1) = R(7);
    x1_ = XLD((R(0)+0x10ull), 8);
    XST((R(8)+0x40ull), x0_, 16);
    XST((R(8)+0x50ull), x1_, 8);
    R(0) = LD64((R(7)+0xc8ull));
    { uint64_t a_ = LD32((R(0))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)), r_);
    }
    R(4) -= 8; STS64(R(4), 0x1010999ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_7eb240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x10109a0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_10108e0; }
    goto L_10109a6;
L_10109a6:
    R(0) = LD64((R(7)+0xc0ull));
    R(1) = R(7);
    ST64((R(0)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x10109b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1010a2f;
L_10109bb:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x10109c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = LD64((R(6)+0x8ull));
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1010a2f; }
    goto L_10109cc;
L_10109cc:
    goto L_10109d0;
L_10109d0:
    R(9) = (R(4)+0x98ull);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(14));
    R(8) = 0x1e3223eull;
    R(1) = R(7);
    R(2) = 0x1d9335cull;
    R(4) -= 8; STS64(R(4), 0x10109f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1010a26; }
    goto L_10109f7;
L_10109f7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1010a09; }
    goto L_10109fc;
L_10109fc:
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1010a07ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_7eb240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1010a1e;
L_1010a09:
    R(0) = LDS64((R(4)+0x98ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1010a1e; }
    goto L_1010a16;
L_1010a16:
    R(2) = R(7);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1010a1eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_1010a1e;
L_1010a1e:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1010a26ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1010a26;
L_1010a26:
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1010a2dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_10109d0; }
    goto L_1010a2f;
L_1010a2f:
    R(3) = LDS64((R(4)+0x90ull));
    R(15) = LDS64((R(4)+0x60ull));
    goto L_1010a3c;
L_1010a3c:
    { uint64_t a_ = LD64((R(7)+0x100ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    ST64((R(7)+0x100ull), r_);
    }
    R(5) = LDS64((R(4)+0x70ull));
    if (CC_E(&F)) { goto L_1010a65; }
    goto L_1010a4b;
L_1010a4b:
    R(0) = LD64((R(7)+0x100ull));
    R(14) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0xf0ull));
    R(14) = (R(14)+0xfffffffffffffffdull);
    R(14) = (R(0)+R(14)*8);
    goto L_1010a65;
L_1010a65:
    R(1) = R(7);
    ST64((R(7)+0xc8ull), R(14));
    R(4) -= 8; STS64(R(4), 0x1010a74ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(14) = LDS64((R(4)+0x68ull));
    goto L_1010a79;
L_1010a79:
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

void F_1010a80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1010a80:
    R(11) = R(4);
    ST32((R(11)+0x18ull), (uint64_t)(uint32_t)R(8));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2))));
    R(9) = (R(11)+0x18ull);
    R(6) = R(2);
    ST32((R(11)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(2) = 0x1e286b4ull;
    R(7) = R(1);
    R(8) = 0x1e286b4ull;
    R(4) -= 8; STS64(R(4), 0x1010ab0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7d20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1010cf9; }
    goto L_1010ab8;
L_1010ab8:
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0xa0ull)));
    R(0) = (uint32_t)(0x19ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    STS64((R(4)+0x70ull), R(5));
    R(1) = R(2);
    STS64((R(4)+0x68ull), R(14));
    if (CC_A(&F)) {
    R(1) = R(0);
    }
    R(0) = LD64((R(6)+0x8ull));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(6)), R(1));
    R(5) = (R(0)+R(1)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1010cbc; }
    goto L_1010aef;
L_1010aef:
    STS64((R(4)+0x90ull), R(3));
    R(8) = 0x1e32201ull;
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x60ull), R(15));
    R(2) = 0x1d9335cull;
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(14));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1010b1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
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
    if (CC_NE(&F)) { goto L_1010c3b; }
    goto L_1010b48;
L_1010b48:
    R(3) = LD64((R(7)+0xc0ull));
    R(6) = LD64((R(6)+0x8ull));
    R(3) = LD64((R(3)+0x20ull));
    { uint64_t a_ = R(6), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1010c26; }
    goto L_1010b60;
L_1010b60:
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
    if (CC_AE(&F)) { goto L_1010bdf; }
    goto L_1010bb4;
L_1010bb4:
    R(1) = (uint32_t)(LD8((R(2)+0x2ull)));
    R(0) = (uint32_t)(LD8((R(2)+0x22ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1010bdf; }
    goto L_1010bc2;
L_1010bc2:
    R(0) = LD64((R(8)));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(10)+0x1ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(4)+0x30ull);
    STS64((R(4)+0x38ull), R(9));
    goto L_1010bf2;
L_1010bdf:
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x58ull), R(14));
    XSTS((R(4)+0x48ull), x0_, 16);
    R(0) = (R(4)+0x48ull);
    goto L_1010bf2;
L_1010bf2:
    x0_ = XLD((R(0)), 16);
    R(2) = R(6);
    R(1) = R(7);
    x1_ = XLD((R(0)+0x10ull), 8);
    XST((R(8)+0x40ull), x0_, 16);
    XST((R(8)+0x50ull), x1_, 8);
    R(0) = LD64((R(7)+0xc8ull));
    { uint64_t a_ = LD32((R(0))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)), r_);
    }
    R(4) -= 8; STS64(R(4), 0x1010c19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_7eb2c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1010c20ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1010b60; }
    goto L_1010c26;
L_1010c26:
    R(0) = LD64((R(7)+0xc0ull));
    R(1) = R(7);
    ST64((R(0)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x1010c39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1010caf;
L_1010c3b:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1010c43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = LD64((R(6)+0x8ull));
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1010caf; }
    goto L_1010c4c;
L_1010c4c:
    goto L_1010c50;
L_1010c50:
    R(9) = (R(4)+0x98ull);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(14));
    R(8) = 0x1e32201ull;
    R(1) = R(7);
    R(2) = 0x1d9335cull;
    R(4) -= 8; STS64(R(4), 0x1010c73ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1010ca6; }
    goto L_1010c77;
L_1010c77:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1010c89; }
    goto L_1010c7c;
L_1010c7c:
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1010c87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_7eb2c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1010c9e;
L_1010c89:
    R(0) = LDS64((R(4)+0x98ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1010c9e; }
    goto L_1010c96;
L_1010c96:
    R(2) = R(7);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1010c9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_1010c9e;
L_1010c9e:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1010ca6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1010ca6;
L_1010ca6:
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1010cadull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1010c50; }
    goto L_1010caf;
L_1010caf:
    R(3) = LDS64((R(4)+0x90ull));
    R(15) = LDS64((R(4)+0x60ull));
    goto L_1010cbc;
L_1010cbc:
    { uint64_t a_ = LD64((R(7)+0x100ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    ST64((R(7)+0x100ull), r_);
    }
    R(5) = LDS64((R(4)+0x70ull));
    if (CC_E(&F)) { goto L_1010ce5; }
    goto L_1010ccb;
L_1010ccb:
    R(0) = LD64((R(7)+0x100ull));
    R(14) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0xf0ull));
    R(14) = (R(14)+0xfffffffffffffffdull);
    R(14) = (R(0)+R(14)*8);
    goto L_1010ce5;
L_1010ce5:
    R(1) = R(7);
    ST64((R(7)+0xc8ull), R(14));
    R(4) -= 8; STS64(R(4), 0x1010cf4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(14) = LDS64((R(4)+0x68ull));
    goto L_1010cf9;
L_1010cf9:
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

void F_1010d00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1010d00:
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
    R(8) = 0x1e3223eull;
    R(2) = 0x1ed3990ull;
    R(4) -= 8; STS64(R(4), 0x1010d30ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1010d60; }
    goto L_1010d34;
L_1010d34:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1010d46; }
    goto L_1010d39;
L_1010d39:
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1010d44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_7eb240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1010d58;
L_1010d46:
    R(0) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1010d58; }
    goto L_1010d50;
L_1010d50:
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1010d58ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1010d58;
L_1010d58:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1010d60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1010d60;
L_1010d60:
    R(9) = (R(4)+0x40ull);
    STS8((R(4)+0x20ull), 0x0ull);
    R(8) = 0x1e3223eull;
    R(1) = R(3);
    R(2) = 0x1ed3968ull;
    R(4) -= 8; STS64(R(4), 0x1010d80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1010dc2; }
    goto L_1010d84;
L_1010d84:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1010da7; }
    goto L_1010d89;
L_1010d89:
    R(2) = (R(7)+0x4ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1010d95ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_7eb240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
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
L_1010da7:
    R(0) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1010dba; }
    goto L_1010db1;
L_1010db1:
    R(2) = R(3);
    R(1) = (R(7)+0x4ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1010dbaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1010dba;
L_1010dba:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1010dc2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1010dc2;
L_1010dc2:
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

void F_1010dd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1010dd0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    STS8((R(4)+0x20ull), 0x1ull);
    R(6) = R(1);
    R(9) = (R(4)+0x40ull);
    R(1) = R(3);
    R(8) = 0x1e60700ull;
    R(2) = 0x1ed3974ull;
    R(4) -= 8; STS64(R(4), 0x1010e05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1010e35; }
    goto L_1010e09;
L_1010e09:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1010e1b; }
    goto L_1010e0e;
L_1010e0e:
    R(2) = R(3);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1010e19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_7e8e20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1010e2d;
L_1010e1b:
    R(0) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1010e2d; }
    goto L_1010e25;
L_1010e25:
    R(2) = R(3);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1010e2dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1010e2d;
L_1010e2d:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1010e35ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1010e35;
L_1010e35:
    R(9) = (R(4)+0x40ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1e60700ull;
    R(1) = R(3);
    R(2) = 0x1ed3958ull;
    R(4) -= 8; STS64(R(4), 0x1010e55ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1010e87; }
    goto L_1010e59;
L_1010e59:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1010e6c; }
    goto L_1010e5e;
L_1010e5e:
    R(2) = R(3);
    R(1) = (R(6)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x1010e6aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_7e8e20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1010e7f;
L_1010e6c:
    R(0) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1010e7f; }
    goto L_1010e76;
L_1010e76:
    R(2) = R(3);
    R(1) = (R(6)+0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1010e7full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1010e7f;
L_1010e7f:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1010e87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1010e87;
L_1010e87:
    R(9) = (R(4)+0x40ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1ed3744ull;
    R(1) = R(3);
    R(2) = 0x1ed3960ull;
    R(4) -= 8; STS64(R(4), 0x1010ea7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1010ed9; }
    goto L_1010eab;
L_1010eab:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1010ebe; }
    goto L_1010eb0;
L_1010eb0:
    R(2) = R(3);
    R(1) = (R(6)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1010ebcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_7edc60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1010ed1;
L_1010ebe:
    R(0) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1010ed1; }
    goto L_1010ec8;
L_1010ec8:
    R(2) = R(3);
    R(1) = (R(6)+0x20ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1010ed1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1010ed1;
L_1010ed1:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1010ed9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1010ed9;
L_1010ed9:
    R(9) = (R(4)+0x40ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1ed373cull;
    R(1) = R(3);
    R(2) = 0x1ed1788ull;
    R(4) -= 8; STS64(R(4), 0x1010ef9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1010fd3; }
    goto L_1010f01;
L_1010f01:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1010fb8; }
    goto L_1010f0a;
L_1010f0a:
    R(9) = (R(4)+0x40ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1ed3744ull;
    R(1) = R(3);
    R(2) = 0x1ed1798ull;
    R(4) -= 8; STS64(R(4), 0x1010f2aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1010f5c; }
    goto L_1010f2e;
L_1010f2e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1010f41; }
    goto L_1010f33;
L_1010f33:
    R(2) = R(3);
    R(1) = (R(6)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1010f3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_7edc60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1010f54;
L_1010f41:
    R(0) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1010f54; }
    goto L_1010f4b;
L_1010f4b:
    R(2) = R(3);
    R(1) = (R(6)+0x30ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1010f54ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1010f54;
L_1010f54:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1010f5cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1010f5c;
L_1010f5c:
    R(9) = (R(4)+0x40ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1ed3744ull;
    R(1) = R(3);
    R(2) = 0x1ed1790ull;
    R(4) -= 8; STS64(R(4), 0x1010f7cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1010fcb; }
    goto L_1010f80;
L_1010f80:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1010f9b; }
    goto L_1010f85;
L_1010f85:
    R(2) = R(3);
    R(1) = (R(6)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1010f91ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_7edc60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1010f99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1010fcb;
L_1010f9b:
    R(0) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1010fae; }
    goto L_1010fa5;
L_1010fa5:
    R(2) = R(3);
    R(1) = (R(6)+0x40ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1010faeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1010fae;
L_1010fae:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1010fb6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1010fcb;
L_1010fb8:
    R(0) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1010fcb; }
    goto L_1010fc2;
L_1010fc2:
    R(2) = R(3);
    R(1) = (R(6)+0x30ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1010fcbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1010fcb;
L_1010fcb:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1010fd3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1010fd3;
L_1010fd3:
    R(9) = (R(4)+0x40ull);
    STS8((R(4)+0x20ull), 0x0ull);
    R(8) = 0x1e32201ull;
    R(1) = R(3);
    R(2) = 0x1ed1750ull;
    R(4) -= 8; STS64(R(4), 0x1010ff3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1011025; }
    goto L_1010ff7;
L_1010ff7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_101100a; }
    goto L_1010ffc;
L_1010ffc:
    R(2) = (R(6)+0x50ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1011008ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_7eb2c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_101101d;
L_101100a:
    R(0) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101101d; }
    goto L_1011014;
L_1011014:
    R(2) = R(3);
    R(1) = (R(6)+0x50ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x101101dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_101101d;
L_101101d:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1011025ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1011025;
L_1011025:
    R(9) = (R(4)+0x40ull);
    STS8((R(4)+0x20ull), 0x0ull);
    R(8) = 0x1e32506ull;
    R(1) = R(3);
    R(2) = 0x1e2cbd0ull;
    R(4) -= 8; STS64(R(4), 0x1011045ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1011077; }
    goto L_1011049;
L_1011049:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_101105c; }
    goto L_101104e;
L_101104e:
    R(2) = (R(6)+0x54ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x101105aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_7eb240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_101106f;
L_101105c:
    R(0) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101106f; }
    goto L_1011066;
L_1011066:
    R(2) = R(3);
    R(1) = (R(6)+0x54ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x101106full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_101106f;
L_101106f:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1011077ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1011077;
L_1011077:
    R(3) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1011090(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_1011090:
    { uint64_t a_ = LD8((R(1)+0x40ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = R(1);
    if (CC_E(&F)) { goto L_101109e; }
    goto L_1011099;
L_1011099:
    ST8((R(1)+0x40ull), 0x0ull);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_101109e:
    R(2) = LD64((R(1)+0x38ull));
    R(2) = (~R(2)) & ~0ull;
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = LD64((R(1)+0x38ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(2);
    R(1) = (~R(1)) & ~0ull;
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(2) = (R(1)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(2);
    R(1) = (~R(1)) & ~0ull;
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(2) = (R(1)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(2);
    R(1) = (~R(1)) & ~0ull;
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(2) = (R(1)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(2);
    R(1) = (~R(1)) & ~0ull;
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(1);
    R(2) = (~R(2)) & ~0ull;
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(2);
    R(1) = (~R(1)) & ~0ull;
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(2) = (R(1)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(2);
    R(1) = (~R(1)) & ~0ull;
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(2);
    R(1) = (~R(1)) & ~0ull;
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(2);
    R(1) = (~R(1)) & ~0ull;
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(1);
    R(2) = (~R(2)) & ~0ull;
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(8)+0x38ull), R(0));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_10111d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_10111d0:
    R(11) = R(4);
    ST32((R(11)+0x18ull), (uint64_t)(uint32_t)R(8));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2))));
    R(9) = (R(11)+0x18ull);
    R(6) = R(2);
    ST32((R(11)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(2) = 0x1e286b4ull;
    R(7) = R(1);
    R(8) = 0x1e286b4ull;
    R(4) -= 8; STS64(R(4), 0x1011200ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7d20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1011449; }
    goto L_1011208;
L_1011208:
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0xa0ull)));
    R(0) = (uint32_t)(0xfull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    STS64((R(4)+0x70ull), R(5));
    R(1) = R(2);
    STS64((R(4)+0x68ull), R(14));
    if (CC_A(&F)) {
    R(1) = R(0);
    }
    R(0) = LD64((R(6)+0x8ull));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(6)), R(1));
    R(5) = (R(0)+R(1)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101140c; }
    goto L_101123f;
L_101123f:
    STS64((R(4)+0x90ull), R(3));
    R(8) = 0x1e3223eull;
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x60ull), R(15));
    R(2) = 0x1d9335cull;
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(14));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x101126aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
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
    if (CC_NE(&F)) { goto L_101138b; }
    goto L_1011298;
L_1011298:
    R(3) = LD64((R(7)+0xc0ull));
    R(6) = LD64((R(6)+0x8ull));
    R(3) = LD64((R(3)+0x20ull));
    { uint64_t a_ = R(6), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1011376; }
    goto L_10112b0;
L_10112b0:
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
    if (CC_AE(&F)) { goto L_101132f; }
    goto L_1011304;
L_1011304:
    R(1) = (uint32_t)(LD8((R(2)+0x2ull)));
    R(0) = (uint32_t)(LD8((R(2)+0x22ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101132f; }
    goto L_1011312;
L_1011312:
    R(0) = LD64((R(8)));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(10)+0x1ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(4)+0x30ull);
    STS64((R(4)+0x38ull), R(9));
    goto L_1011342;
L_101132f:
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x58ull), R(14));
    XSTS((R(4)+0x48ull), x0_, 16);
    R(0) = (R(4)+0x48ull);
    goto L_1011342;
L_1011342:
    x0_ = XLD((R(0)), 16);
    R(2) = R(6);
    R(1) = R(7);
    x1_ = XLD((R(0)+0x10ull), 8);
    XST((R(8)+0x40ull), x0_, 16);
    XST((R(8)+0x50ull), x1_, 8);
    R(0) = LD64((R(7)+0xc8ull));
    { uint64_t a_ = LD32((R(0))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)), r_);
    }
    R(4) -= 8; STS64(R(4), 0x1011369ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_7eb240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1011370ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_10112b0; }
    goto L_1011376;
L_1011376:
    R(0) = LD64((R(7)+0xc0ull));
    R(1) = R(7);
    ST64((R(0)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x1011389ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_10113ff;
L_101138b:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1011393ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = LD64((R(6)+0x8ull));
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10113ff; }
    goto L_101139c;
L_101139c:
    goto L_10113a0;
L_10113a0:
    R(9) = (R(4)+0x98ull);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(14));
    R(8) = 0x1e3223eull;
    R(1) = R(7);
    R(2) = 0x1d9335cull;
    R(4) -= 8; STS64(R(4), 0x10113c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10113f6; }
    goto L_10113c7;
L_10113c7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_10113d9; }
    goto L_10113cc;
L_10113cc:
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x10113d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_7eb240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_10113ee;
L_10113d9:
    R(0) = LDS64((R(4)+0x98ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10113ee; }
    goto L_10113e6;
L_10113e6:
    R(2) = R(7);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x10113eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_10113ee;
L_10113ee:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x10113f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_10113f6;
L_10113f6:
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x10113fdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_10113a0; }
    goto L_10113ff;
L_10113ff:
    R(3) = LDS64((R(4)+0x90ull));
    R(15) = LDS64((R(4)+0x60ull));
    goto L_101140c;
L_101140c:
    { uint64_t a_ = LD64((R(7)+0x100ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    ST64((R(7)+0x100ull), r_);
    }
    R(5) = LDS64((R(4)+0x70ull));
    if (CC_E(&F)) { goto L_1011435; }
    goto L_101141b;
L_101141b:
    R(0) = LD64((R(7)+0x100ull));
    R(14) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0xf0ull));
    R(14) = (R(14)+0xfffffffffffffffdull);
    R(14) = (R(0)+R(14)*8);
    goto L_1011435;
L_1011435:
    R(1) = R(7);
    ST64((R(7)+0xc8ull), R(14));
    R(4) -= 8; STS64(R(4), 0x1011444ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(14) = LDS64((R(4)+0x68ull));
    goto L_1011449;
L_1011449:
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

void F_1011450(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_1011450:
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
    R(0) = LD64((R(8)));
    R(15) = R(8);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    R(2) = (uint32_t)(0x10ull);
    R(1) = R(15);
    R(8) = (uint32_t)((R(2)+0xfffffffffffffff8ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1011487ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(3)+0x8ull);
    ST64((R(0)+0x8ull), R(12));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(14) = R(0);
    R(6) = (R(0)+0x8ull);
    ST32((R(0)), (uint64_t)(uint32_t)R(7));
    R(2) = LD64((R(3)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(5) = R(1);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10114db; }
    goto L_10114b0;
L_10114b0:
    R(0) = LD64((R(15)));
    R(3) = (R(7)+R(7)*2);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(8) = (uint32_t)((R(12)+0x4ull));
    R(2) = R(3);
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x10114c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(8) = R(3);
    R(2) = R(5);
    R(1) = R(0);
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x10114d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_10114de;
L_10114db:
    R(7) = R(12);
    goto L_10114de;
L_10114de:
    R(3) = LDS64((R(4)+0x40ull));
    R(0) = R(7);
    R(5) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(7) = LDS64((R(4)+0x58ull));
    if (CC_E(&F)) {
    R(0) = R(12);
    }
    ST64((R(6)), R(0));
    R(0) = R(14);
    R(6) = LDS64((R(4)+0x50ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1011510(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_1011510:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)));
    R(14) = R(2);
    R(2) = (uint32_t)(0x50ull);
    R(6) = R(1);
    R(1) = R(14);
    R(8) = (uint32_t)((R(2)+0xffffffffffffffb8ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1011543ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST32((R(0)), (uint64_t)(uint32_t)R(7));
    R(15) = (R(0)+0x8ull);
    ST64((R(15)), R(7));
    R(12) = (R(0)+0x18ull);
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(7));
    R(13) = (R(0)+0x28ull);
    ST64((R(12)), R(7));
    R(9) = (R(0)+0x38ull);
    ST32((R(0)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(10) = (R(0)+0x48ull);
    ST64((R(13)), R(7));
    ST32((R(0)+0x30ull), (uint64_t)(uint32_t)R(7));
    ST64((R(9)), R(7));
    ST32((R(0)+0x40ull), (uint64_t)(uint32_t)R(7));
    ST64((R(10)), R(7));
    { uint64_t a_ = LD32((R(6))), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_10115da; }
    goto L_1011582;
L_1011582:
    goto L_1011590;
L_1011590:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(6)+0x8ull));
    R(2) = (R(0)+R(1)*4);
    R(1) = (uint32_t)(LD32((R(2)+R(6)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_10115cf; }
    goto L_10115a8;
L_10115a8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_10115ca; }
    goto L_10115ad;
L_10115ad:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_10115c6; }
    goto L_10115b2;
L_10115b2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_10115c1; }
    goto L_10115b7;
L_10115b7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_10115d2; }
    goto L_10115bc;
L_10115bc:
    { uint64_t a_ = LD32((R(3)+0x20ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x20ull), r_);
    }
    goto L_10115d2;
L_10115c1:
    { uint64_t a_ = LD32((R(3)+0x10ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x10ull), r_);
    }
    goto L_10115d2;
L_10115c6:
    { uint64_t a_ = LD32((R(3))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)), r_);
    }
    goto L_10115d2;
L_10115ca:
    { uint64_t a_ = LD32((R(3)+0x40ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x40ull), r_);
    }
    goto L_10115d2;
L_10115cf:
    { uint64_t a_ = LD32((R(3)+0x30ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x30ull), r_);
    }
    goto L_10115d2;
L_10115d2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(6))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x10115d8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1011590; }
    goto L_10115da;
L_10115da:
    R(5) = (uint32_t)(LD32((R(3)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(3)+0x30ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(3)+0x20ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(3)+0x10ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(3))), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1011614; }
    goto L_10115ea;
L_10115ea:
    R(0) = LD64((R(14)));
    R(8) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x10115faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(0);
    R(6) = R(0);
    R(4) -= 8; STS64(R(4), 0x101160aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(9) = (R(3)+0x38ull);
    R(10) = (R(3)+0x48ull);
    goto L_1011617;
L_1011614:
    R(6) = R(7);
    goto L_1011617;
L_1011617:
    R(0) = R(6);
    R(1) = R(7);
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(7);
    }
    ST64((R(15)), R(0));
    R(0) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = R(6);
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(7);
    }
    ST64((R(12)), R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = R(6);
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(7);
    }
    ST64((R(13)), R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x20ull)));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = R(6);
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(7);
    }
    ST64((R(9)), R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x30ull)));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = R(6);
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(7);
    }
    ST64((R(10)), R(0));
    R(2) = LD64((R(15)));
    R(8) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(2)+R(15));
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x101169bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = LD64((R(12)));
    R(1) = R(7);
    R(8) = (uint32_t)(LD32((R(3)+0x10ull)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(2)+R(12));
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x10116b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = LD64((R(13)));
    R(1) = R(7);
    R(8) = (uint32_t)(LD32((R(3)+0x20ull)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(2)+R(13));
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x10116d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = LD64((R(3)+0x38ull));
    R(0) = (R(3)+0x38ull);
    R(8) = (uint32_t)(LD32((R(3)+0x30ull)));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = R(7);
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x10116f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = LD64((R(3)+0x48ull));
    R(0) = (R(3)+0x48ull);
    R(8) = (uint32_t)(LD32((R(3)+0x40ull)));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(7) = R(0);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1011715ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(5) = LDS64((R(4)+0x58ull));
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x50ull));
    R(6) = LDS64((R(4)+0x60ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1011740(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x1_ = c->x[1];
L_1011740:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    XSTS((R(4)+0x10ull), x1_, 4);
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = LD64((R(1)+0x8ull));
    R(0) = (R(1)+0x8ull);
    R(8) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(3) = (uint32_t)(LDS32((R(4)+0x38ull)));
    R(7) = R(1);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x1011780ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x1_ = c->x[1]; 
    R(2) = LD64((R(7)+0x18ull));
    R(0) = (R(7)+0x18ull);
    R(8) = (uint32_t)(LD32((R(7)+0x10ull)));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x10117a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x1_ = c->x[1]; 
    R(2) = LD64((R(7)+0x28ull));
    R(0) = (R(7)+0x28ull);
    R(8) = (uint32_t)(LD32((R(7)+0x20ull)));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x10117c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x1_ = c->x[1]; 
    R(2) = LD64((R(7)+0x48ull));
    R(0) = (R(7)+0x48ull);
    R(8) = (uint32_t)(LD32((R(7)+0x40ull)));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x10117e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x1_ = c->x[1]; 
    R(9) = LD64((R(7)+0x38ull));
    R(0) = (R(7)+0x38ull);
    R(8) = (uint32_t)(LD32((R(7)+0x30ull)));
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(6) = R(0);
    }
    R(1) = R(6);
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_1cb91d0(c); return;
}

void F_1011820(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_1011820:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)));
    R(14) = R(2);
    R(2) = (uint32_t)(0x50ull);
    R(3) = R(1);
    R(1) = R(14);
    R(8) = (uint32_t)((R(2)+0xffffffffffffffb8ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1011853ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = R(0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    ST32((R(0)), (uint64_t)(uint32_t)R(6));
    R(15) = (R(0)+0x8ull);
    ST64((R(15)), R(6));
    R(5) = (R(0)+0x18ull);
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(6));
    R(12) = (R(0)+0x28ull);
    ST64((R(5)), R(6));
    R(9) = (R(0)+0x38ull);
    ST32((R(0)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(13) = (R(0)+0x48ull);
    ST64((R(12)), R(6));
    ST32((R(0)+0x30ull), (uint64_t)(uint32_t)R(6));
    ST64((R(9)), R(6));
    ST32((R(0)+0x40ull), (uint64_t)(uint32_t)R(6));
    ST64((R(13)), R(6));
    { uint64_t a_ = LD32((R(3))), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_10118ea; }
    goto L_1011893;
L_1011893:
    goto L_10118a0;
L_10118a0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(3)+0x8ull));
    R(2) = (R(0)+R(1)*4);
    R(1) = (uint32_t)(LD32((R(2)+R(3)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_10118df; }
    goto L_10118b8;
L_10118b8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_10118da; }
    goto L_10118bd;
L_10118bd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_10118d6; }
    goto L_10118c2;
L_10118c2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_10118d1; }
    goto L_10118c7;
L_10118c7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_10118e2; }
    goto L_10118cc;
L_10118cc:
    { uint64_t a_ = LD32((R(7)+0x20ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x20ull), r_);
    }
    goto L_10118e2;
L_10118d1:
    { uint64_t a_ = LD32((R(7)+0x10ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x10ull), r_);
    }
    goto L_10118e2;
L_10118d6:
    { uint64_t a_ = LD32((R(7))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)), r_);
    }
    goto L_10118e2;
L_10118da:
    { uint64_t a_ = LD32((R(7)+0x30ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x30ull), r_);
    }
    goto L_10118e2;
L_10118df:
    { uint64_t a_ = LD32((R(7)+0x40ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x40ull), r_);
    }
    goto L_10118e2;
L_10118e2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(3))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x10118e8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_10118a0; }
    goto L_10118ea;
L_10118ea:
    R(3) = (uint32_t)(LD32((R(7)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(7)+0x30ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(7)+0x20ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(7)+0x10ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(7))), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1011933; }
    goto L_10118fa;
L_10118fa:
    R(0) = LD64((R(14)));
    R(3) = (R(3)*4);
    R(8) = (uint32_t)(0x4ull);
    R(2) = R(3);
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1011913ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(8) = R(0);
    R(1) = R(0);
    R(2) = (R(3)+R(0));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101192d; }
    goto L_1011922;
L_1011922:
    ST32((R(1)), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x101192bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1011922; }
    goto L_101192d;
L_101192d:
    R(9) = (R(7)+0x38ull);
    goto L_1011936;
L_1011933:
    R(8) = R(6);
    goto L_1011936;
L_1011936:
    R(0) = R(8);
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    XSTS((R(4)+0x50ull), x0_, 4);
    R(3) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(6);
    }
    ST64((R(15)), R(0));
    R(0) = (uint32_t)(LD32((R(7))));
    R(1) = (R(8)+R(0)*4);
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(6);
    }
    ST64((R(5)), R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x10ull)));
    R(2) = (R(1)+R(0)*4);
    R(0) = R(2);
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(6);
    }
    ST64((R(12)), R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x20ull)));
    R(1) = (R(2)+R(0)*4);
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(6);
    }
    ST64((R(13)), R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x40ull)));
    R(1) = (R(1)+R(0)*4);
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = R(6);
    if (CC_E(&F)) {
    R(0) = R(6);
    }
    ST64((R(9)), R(0));
    R(2) = LD64((R(15)));
    R(8) = (uint32_t)(LD32((R(7))));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(2)+R(15));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x10119d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(2) = LD64((R(5)));
    R(1) = R(6);
    R(8) = (uint32_t)(LD32((R(7)+0x10ull)));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(2)+R(5));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x10119f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(2) = LD64((R(12)));
    R(1) = R(6);
    R(8) = (uint32_t)(LD32((R(7)+0x20ull)));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(2)+R(12));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x1011a12ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(2) = LD64((R(13)));
    R(1) = R(6);
    R(8) = (uint32_t)(LD32((R(7)+0x40ull)));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(2)+R(13));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x1011a33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(9) = LD64((R(7)+0x38ull));
    R(0) = (R(7)+0x38ull);
    R(8) = (uint32_t)(LD32((R(7)+0x30ull)));
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(6) = R(0);
    }
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1011a57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(3) = LDS64((R(4)+0x58ull));
    R(0) = R(7);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_1011a80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x6_ = c->x[6];
L_1011a80:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint32_t)(LD32((R(1))));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x40ull), x6_, 16);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(9));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1011b17; }
    goto L_1011ac5;
L_1011ac5:
    R(2) = (R(1)+0xcull);
    { uint64_t a_ = R(2), b_ = LD64((R(1)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(11) = 0x4b0000ull;
    goto L_1011ad4;
L_1011ad4:
    R(0) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1011b05; }
    goto L_1011add;
L_1011add:
    R(1) = (uint32_t)(LD32((R(11)+R(0)*4+0xb61e64ull)));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x1011aeaull: goto L_1011aea;
    case 0x1011aeeull: goto L_1011aee;
    case 0x1011af3ull: goto L_1011af3;
    case 0x1011af8ull: goto L_1011af8;
    case 0x1011afdull: goto L_1011afd;
    case 0x1011b02ull: goto L_1011b02;
    case 0x1011b05ull: goto L_1011b05;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_1011aea:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    goto L_1011b05;
L_1011aee:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    goto L_1011b05;
L_1011af3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    goto L_1011b05;
L_1011af8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    goto L_1011b05;
L_1011afd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    goto L_1011b05;
L_1011b02:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1011b05;
L_1011b05:
    { uint64_t a_ = R(2), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; rt_loop_tick(c, 0x1011b0dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x6_ = c->x[6];  } goto L_1011ad4; }
    goto L_1011b0f;
L_1011b0f:
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(9));
    goto L_1011b17;
L_1011b17:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = (uint32_t)(0x60ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1011b2a; }
    goto L_1011b22;
L_1011b22:
    R(1) = (R(5)+0x6ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    goto L_1011b2a;
L_1011b2a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1011b39; }
    goto L_1011b32;
L_1011b32:
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1011b39;
L_1011b39:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1011b48; }
    goto L_1011b41;
L_1011b41:
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1011b48;
L_1011b48:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1011b51; }
    goto L_1011b4d;
L_1011b4d:
    R(1) = (R(1)+R(12)*4);
    goto L_1011b51;
L_1011b51:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1011b5a; }
    goto L_1011b56;
L_1011b56:
    R(1) = (R(1)+R(13)*4);
    goto L_1011b5a;
L_1011b5a:
    R(0) = LD64((R(10)));
    R(8) = (uint32_t)(0x40ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(3) = R(1);
    }
    R(1) = R(10);
    R(2) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1011b78ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(2) = (uint32_t)(0x60ull);
    STS64((R(4)+0x38ull), R(3));
    R(1) = 0x1ecfd60ull;
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(1));
    R(1) = (R(4)+0x20ull);
    STS64((R(4)+0x30ull), R(0));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffa8ull));
    R(4) -= 8; STS64(R(4), 0x1011ba6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; F_f880d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = R(0);
    ST64((R(0)+0x8ull), R(1));
    x_XORPS(&x6_, x6_);
    ST64((R(0)+0x18ull), R(1));
    R(3) = (R(0)+0x8ull);
    ST64((R(0)+0x28ull), R(1));
    ST64((R(0)+0x38ull), R(1));
    ST64((R(0)+0x48ull), R(1));
    ST64((R(0)+0x58ull), R(1));
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(14));
    R(14) = 0xf880d0ull;
    ST32((R(0)), (uint64_t)(uint32_t)R(5));
    ST32((R(0)+0x20ull), (uint64_t)(uint32_t)R(15));
    ST32((R(0)+0x30ull), (uint64_t)(uint32_t)R(12));
    ST32((R(0)+0x40ull), (uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)(LDS32((R(4)+0x80ull)));
    ST32((R(6)+0x50ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1011c30; }
    goto L_1011bf1;
L_1011bf1:
    R(0) = LDS64((R(4)+0x20ull));
    R(8) = (uint32_t)((R(1)+0x10ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    R(1) = (R(4)+0x20ull);
    R(2) = R(7);
    R(9) = LD64((R(0)));
    { uint64_t a_ = R(9), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1011c15; }
    goto L_1011c0e;
L_1011c0e:
    R(4) -= 8; STS64(R(4), 0x1011c13ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; F_f880d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_1011c18;
L_1011c15:
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x1011c18ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_1011c18;
L_1011c18:
    R(2) = (R(7)+R(0));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1011c30; }
    goto L_1011c24;
L_1011c24:
    XST((R(0)), x6_, 16);
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; rt_loop_tick(c, 0x1011c2eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x6_ = c->x[6];  } goto L_1011c24; }
    goto L_1011c30;
L_1011c30:
    x6_ = XLDS(0x1f6f840ull, 16);
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(5);
    }
    ST64((R(3)), R(0));
    R(3) = (uint32_t)(LD32((R(6)+0x10ull)));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1011c92; }
    goto L_1011c51;
L_1011c51:
    R(0) = LDS64((R(4)+0x20ull));
    R(8) = (uint32_t)((R(5)+0x10ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(1) = (R(4)+0x20ull);
    R(2) = R(3);
    R(9) = LD64((R(0)));
    { uint64_t a_ = R(9), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1011c75; }
    goto L_1011c6e;
L_1011c6e:
    R(4) -= 8; STS64(R(4), 0x1011c73ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; F_f880d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_1011c78;
L_1011c75:
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x1011c78ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_1011c78;
L_1011c78:
    R(2) = (R(3)+R(0));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1011c95; }
    goto L_1011c84;
L_1011c84:
    XST((R(0)), x6_, 16);
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; rt_loop_tick(c, 0x1011c8eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x6_ = c->x[6];  } goto L_1011c84; }
    goto L_1011c90;
L_1011c90:
    goto L_1011c95;
L_1011c92:
    R(1) = R(5);
    goto L_1011c95;
L_1011c95:
    x6_ = XLDS(0x1f6f970ull, 16);
    R(2) = (R(6)+0x18ull);
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(5);
    }
    ST64((R(2)), R(0));
    R(3) = (uint32_t)(LD32((R(6)+0x20ull)));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1011cfe; }
    goto L_1011cb8;
L_1011cb8:
    R(0) = LDS64((R(4)+0x20ull));
    R(1) = (R(4)+0x20ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(8) = (uint32_t)(0x10ull);
    R(2) = R(3);
    R(9) = LD64((R(0)));
    { uint64_t a_ = R(9), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1011cde; }
    goto L_1011cd7;
L_1011cd7:
    R(4) -= 8; STS64(R(4), 0x1011cdcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; F_f880d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_1011ce1;
L_1011cde:
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x1011ce1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_1011ce1;
L_1011ce1:
    R(2) = (R(3)+R(0));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1011d01; }
    goto L_1011ced;
L_1011ced:
    goto L_1011cf0;
L_1011cf0:
    XST((R(0)), x6_, 16);
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; rt_loop_tick(c, 0x1011cfaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x6_ = c->x[6];  } goto L_1011cf0; }
    goto L_1011cfc;
L_1011cfc:
    goto L_1011d01;
L_1011cfe:
    R(1) = R(5);
    goto L_1011d01;
L_1011d01:
    R(2) = (R(6)+0x28ull);
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(5);
    }
    ST64((R(2)), R(0));
    R(3) = (uint32_t)(LD32((R(6)+0x30ull)));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1011d6d; }
    goto L_1011d1d;
L_1011d1d:
    R(0) = LDS64((R(4)+0x20ull));
    R(3) = (R(3)*4);
    R(8) = (uint32_t)(0x4ull);
    R(1) = (R(4)+0x20ull);
    R(2) = R(3);
    R(9) = LD64((R(0)));
    { uint64_t a_ = R(9), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1011d47; }
    goto L_1011d40;
L_1011d40:
    R(4) -= 8; STS64(R(4), 0x1011d45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; F_f880d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_1011d4a;
L_1011d47:
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x1011d4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_1011d4a;
L_1011d4a:
    R(2) = (R(3)+R(0));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1011d70; }
    goto L_1011d56;
L_1011d56:
    goto L_1011d60;
L_1011d60:
    ST32((R(0)), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; rt_loop_tick(c, 0x1011d69ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x6_ = c->x[6];  } goto L_1011d60; }
    goto L_1011d6b;
L_1011d6b:
    goto L_1011d70;
L_1011d6d:
    R(1) = R(5);
    goto L_1011d70;
L_1011d70:
    R(2) = (R(6)+0x38ull);
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(5);
    }
    ST64((R(2)), R(0));
    R(3) = (uint32_t)(LD32((R(6)+0x40ull)));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1011dd2; }
    goto L_1011d8c;
L_1011d8c:
    R(0) = LDS64((R(4)+0x20ull));
    R(3) = (R(3)*4);
    R(8) = (uint32_t)(0x4ull);
    R(1) = (R(4)+0x20ull);
    R(2) = R(3);
    R(9) = LD64((R(0)));
    { uint64_t a_ = R(9), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1011db6; }
    goto L_1011daf;
L_1011daf:
    R(4) -= 8; STS64(R(4), 0x1011db4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; F_f880d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_1011db9;
L_1011db6:
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x1011db9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_1011db9;
L_1011db9:
    R(2) = (R(3)+R(0));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1011dd5; }
    goto L_1011dc5;
L_1011dc5:
    ST32((R(0)), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; rt_loop_tick(c, 0x1011dceull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x6_ = c->x[6];  } goto L_1011dc5; }
    goto L_1011dd0;
L_1011dd0:
    goto L_1011dd5;
L_1011dd2:
    R(1) = R(5);
    goto L_1011dd5;
L_1011dd5:
    R(2) = (R(6)+0x48ull);
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(5);
    }
    ST64((R(2)), R(0));
    R(7) = (uint32_t)(LD32((R(6)+0x50ull)));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1011e27; }
    goto L_1011df1;
L_1011df1:
    R(0) = LDS64((R(4)+0x20ull));
    R(1) = (R(4)+0x20ull);
    R(8) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(9) = LD64((R(0)));
    { uint64_t a_ = R(9), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1011e12; }
    goto L_1011e0b;
L_1011e0b:
    R(4) -= 8; STS64(R(4), 0x1011e10ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; F_f880d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_1011e15;
L_1011e12:
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x1011e15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_1011e15;
L_1011e15:
    R(8) = R(7);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(0);
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x1011e25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_1011e2a;
L_1011e27:
    R(3) = R(5);
    goto L_1011e2a;
L_1011e2a:
    x6_ = XLDS((R(4)+0x40ull), 16);
    R(1) = (R(6)+0x58ull);
    R(11) = (R(4)+0x50ull);
    R(0) = R(3);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(3) = LD64((R(11)+0x38ull));
    if (CC_E(&F)) {
    R(0) = R(5);
    }
    R(5) = LD64((R(11)+0x40ull));
    ST64((R(1)), R(0));
    R(0) = R(6);
    R(6) = LD64((R(11)+0x48ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; return;
}

void F_1011e90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_1011e90:
    STS64((R(4)+0x20ull), R(5));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(8))));
    R(15) = R(9);
    R(5) = R(8);
    R(13) = R(2);
    R(12) = R(1);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1012072; }
    goto L_1011eb4;
L_1011eb4:
    STS64((R(4)+0x38ull), R(14));
    R(1) = 0x4b0000ull;
    R(14) = LDS64((R(4)+0x48ull));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x28ull), R(3));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(10));
    STS64((R(4)+0x30ull), R(6));
    goto L_1011ee0;
L_1011ee0:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+R(10)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1012053; }
    goto L_1011eed;
L_1011eed:
    R(9) = LD64((R(12)+0x8ull));
    R(8) = (R(0)+R(0)*2);
    R(2) = LD64((R(5)+0x8ull));
    R(3) = (R(12)+R(8)*4);
    R(6) = (R(11)+R(5));
    R(0) = (uint32_t)(LD32((R(3)+R(9)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+R(2)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1012053; }
    goto L_1011f11;
L_1011f11:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1012053; }
    goto L_1011f1c;
L_1011f1c:
    R(1) = (uint32_t)(LD32((R(1)+R(0)*4+0xb62080ull)));
    R(0) = 0x4b0000ull;
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x1011f2full: goto L_1011f2f;
    case 0x1011f62ull: goto L_1011f62;
    case 0x1011f95ull: goto L_1011f95;
    case 0x1011fc8ull: goto L_1011fc8;
    case 0x1011ff3ull: goto L_1011ff3;
    case 0x1012022ull: goto L_1012022;
    case 0x101204cull: goto L_101204c;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_1011f2f:
    R(9) = (uint32_t)(LD32((R(3)+R(9)+0x10ull)));
    R(0) = (R(13)+0x8ull);
    R(2) = (uint32_t)(LD32((R(6)+R(2)+0x10ull)));
    R(8) = (R(15)+0x8ull);
    R(1) = LD64((R(0)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = LD64((R(8)));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(9)+R(1)), 16);
    XST((R(2)+R(0)), x0_, 16);
    goto L_101204c;
L_1011f62:
    R(9) = (uint32_t)(LD32((R(3)+R(9)+0x10ull)));
    R(0) = (R(13)+0x18ull);
    R(2) = (uint32_t)(LD32((R(6)+R(2)+0x10ull)));
    R(8) = (R(15)+0x18ull);
    R(1) = LD64((R(0)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = LD64((R(8)));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(9)+R(1)), 16);
    XST((R(2)+R(0)), x0_, 16);
    goto L_101204c;
L_1011f95:
    R(9) = (uint32_t)(LD32((R(3)+R(9)+0x10ull)));
    R(0) = (R(13)+0x28ull);
    R(2) = (uint32_t)(LD32((R(6)+R(2)+0x10ull)));
    R(8) = (R(15)+0x28ull);
    R(1) = LD64((R(0)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = LD64((R(8)));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(9)+R(1)), 16);
    XST((R(2)+R(0)), x0_, 16);
    goto L_101204c;
L_1011fc8:
    R(0) = (uint32_t)(LD32((R(3)+R(9)+0x10ull)));
    R(8) = LD64((R(13)+0x38ull));
    R(1) = LD64((R(15)+0x38ull));
    R(9) = (R(0)*4);
    R(0) = (uint32_t)(LD32((R(6)+R(2)+0x10ull)));
    { uint64_t a_ = R(9), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(2) = (R(15)+R(0)*4);
    R(0) = (uint32_t)(LD32((R(9)+R(8)+0x38ull)));
    ST32((R(2)+R(1)+0x38ull), (uint64_t)(uint32_t)R(0));
    goto L_101204c;
L_1011ff3:
    R(0) = (R(12)+R(8)*4);
    R(8) = LD64((R(13)+0x48ull));
    R(1) = (uint32_t)(LD32((R(0)+R(9)+0x10ull)));
    R(0) = (uint32_t)(LD32((R(6)+R(2)+0x10ull)));
    R(9) = (R(1)*4);
    R(1) = LD64((R(15)+0x48ull));
    R(2) = (R(15)+R(0)*4);
    { uint64_t a_ = R(9), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (uint32_t)(LD32((R(9)+R(8)+0x48ull)));
    ST32((R(2)+R(1)+0x48ull), (uint64_t)(uint32_t)R(0));
    goto L_101204c;
L_1012022:
    R(8) = LD64((R(13)+0x58ull));
    R(0) = (R(13)+0x58ull);
    R(9) = (uint32_t)(LD32((R(3)+R(9)+0x10ull)));
    R(1) = (R(15)+0x58ull);
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (R(11)+R(5));
    R(2) = (uint32_t)(LD32((R(0)+R(2)+0x10ull)));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(1)));
    R(0) = (uint32_t)(LD8((R(9)+R(8))));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    goto L_101204c;
L_101204c:
    R(1) = 0x4b0000ull;
    goto L_1012053;
L_1012053:
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x101205dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1011ee0; }
    goto L_1012063;
L_1012063:
    R(14) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x30ull));
    R(3) = LDS64((R(4)+0x28ull));
    goto L_1012072;
L_1012072:
    R(5) = LDS64((R(4)+0x40ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_10120b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_10120b0:
    STS64((R(4)+0x18ull), R(8));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(1))));
    R(15) = R(9);
    R(13) = R(2);
    R(5) = R(1);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_101229f; }
    goto L_10120d4;
L_10120d4:
    STS64((R(4)), R(14));
    R(1) = 0x4b0000ull;
    R(14) = LDS64((R(4)+0x50ull));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x30ull), R(6));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(10));
    STS64((R(4)+0x38ull), R(7));
    STS64((R(4)+0x48ull), R(12));
    goto L_1012100;
L_1012100:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+R(10)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101227c; }
    goto L_101210d;
L_101210d:
    R(9) = LD64((R(5)+0x8ull));
    R(12) = (R(0)+R(0)*2);
    R(2) = LD64((R(8)+0x8ull));
    R(7) = (R(11)+R(5));
    R(6) = (R(8)+R(12)*4);
    R(0) = (uint32_t)(LD32((R(7)+R(9)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+R(2)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101227c; }
    goto L_1012130;
L_1012130:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_101227c; }
    goto L_101213b;
L_101213b:
    R(1) = (uint32_t)(LD32((R(1)+R(0)*4+0xb622acull)));
    R(0) = 0x4b0000ull;
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x101214eull: goto L_101214e;
    case 0x1012181ull: goto L_1012181;
    case 0x10121b4ull: goto L_10121b4;
    case 0x10121e7ull: goto L_10121e7;
    case 0x1012212ull: goto L_1012212;
    case 0x1012241ull: goto L_1012241;
    case 0x1012275ull: goto L_1012275;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_101214e:
    R(9) = (uint32_t)(LD32((R(7)+R(9)+0x10ull)));
    R(0) = (R(13)+0x8ull);
    R(2) = (uint32_t)(LD32((R(6)+R(2)+0x10ull)));
    R(8) = (R(15)+0x8ull);
    R(1) = LD64((R(0)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = LD64((R(8)));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(9)+R(1)), 16);
    XST((R(2)+R(0)), x0_, 16);
    goto L_1012270;
L_1012181:
    R(9) = (uint32_t)(LD32((R(7)+R(9)+0x10ull)));
    R(0) = (R(13)+0x18ull);
    R(2) = (uint32_t)(LD32((R(6)+R(2)+0x10ull)));
    R(8) = (R(15)+0x18ull);
    R(1) = LD64((R(0)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = LD64((R(8)));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(9)+R(1)), 16);
    XST((R(2)+R(0)), x0_, 16);
    goto L_1012270;
L_10121b4:
    R(9) = (uint32_t)(LD32((R(7)+R(9)+0x10ull)));
    R(0) = (R(13)+0x28ull);
    R(2) = (uint32_t)(LD32((R(6)+R(2)+0x10ull)));
    R(8) = (R(15)+0x28ull);
    R(1) = LD64((R(0)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = LD64((R(8)));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(9)+R(1)), 16);
    XST((R(2)+R(0)), x0_, 16);
    goto L_1012270;
L_10121e7:
    R(0) = (uint32_t)(LD32((R(7)+R(9)+0x10ull)));
    R(8) = LD64((R(13)+0x38ull));
    R(1) = LD64((R(15)+0x38ull));
    R(9) = (R(0)*4);
    R(0) = (uint32_t)(LD32((R(6)+R(2)+0x10ull)));
    { uint64_t a_ = R(9), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(2) = (R(15)+R(0)*4);
    R(0) = (uint32_t)(LD32((R(9)+R(8)+0x38ull)));
    ST32((R(2)+R(1)+0x38ull), (uint64_t)(uint32_t)R(0));
    goto L_1012270;
L_1012212:
    R(8) = LD64((R(13)+0x48ull));
    R(0) = (R(11)+R(5));
    R(1) = (uint32_t)(LD32((R(0)+R(9)+0x10ull)));
    R(0) = (uint32_t)(LD32((R(6)+R(2)+0x10ull)));
    R(9) = (R(1)*4);
    R(1) = LD64((R(15)+0x48ull));
    R(2) = (R(15)+R(0)*4);
    { uint64_t a_ = R(9), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (uint32_t)(LD32((R(9)+R(8)+0x48ull)));
    ST32((R(2)+R(1)+0x48ull), (uint64_t)(uint32_t)R(0));
    goto L_1012270;
L_1012241:
    R(8) = LD64((R(13)+0x58ull));
    R(0) = (R(13)+0x58ull);
    R(9) = (uint32_t)(LD32((R(7)+R(9)+0x10ull)));
    R(1) = (R(15)+0x58ull);
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = LDS64((R(4)+0x40ull));
    R(0) = (R(0)+R(12)*4);
    R(2) = (uint32_t)(LD32((R(0)+R(2)+0x10ull)));
    R(0) = (uint32_t)(LD8((R(9)+R(8))));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(1)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    goto L_1012270;
L_1012270:
    R(8) = LDS64((R(4)+0x40ull));
    goto L_1012275;
L_1012275:
    R(1) = 0x4b0000ull;
    goto L_101227c;
L_101227c:
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1012286ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1012100; }
    goto L_101228c;
L_101228c:
    R(14) = LDS64((R(4)));
    R(12) = LDS64((R(4)+0x48ull));
    R(7) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x30ull));
    goto L_101229f;
L_101229f:
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_10122d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_10122d0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint32_t)(LD32((R(1))));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = R(2);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1012315; }
    goto L_10122f3;
L_10122f3:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = R(1), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1012300;
L_1012300:
    { uint64_t a_ = LD32((R(1))), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(3)+0x1ull));
    R(1) = (R(1)+0xcull);
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    }
    else { R(0) = (uint32_t)R(0); }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x1012313ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1012300; }
    goto L_1012315;
L_1012315:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(7) = (uint32_t)(0x60ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1012328; }
    goto L_1012320;
L_1012320:
    R(7) = (R(0)*4+0x60ull);
    goto L_1012328;
L_1012328:
    R(0) = LD64((R(2)));
    R(8) = (uint32_t)(0x40ull);
    R(2) = R(7);
    R(1) = R(9);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1012339ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(2) = (uint32_t)(0x60ull);
    STS64((R(4)+0x38ull), R(7));
    R(1) = 0x1ecfd60ull;
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(1));
    R(1) = (R(4)+0x20ull);
    STS64((R(4)+0x30ull), R(0));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffa8ull));
    R(4) -= 8; STS64(R(4), 0x1012367ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_f880d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(0)+0x38ull), R(5));
    R(7) = R(0);
    ST64((R(0)+0x48ull), R(5));
    R(6) = (R(0)+0x38ull);
    ST64((R(0)+0x58ull), R(5));
    ST32((R(0)+0x30ull), (uint64_t)(uint32_t)R(3));
    ST32((R(0)), (uint64_t)(uint32_t)R(5));
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(5));
    ST32((R(0)+0x20ull), (uint64_t)(uint32_t)R(5));
    ST32((R(0)+0x40ull), (uint64_t)(uint32_t)R(5));
    ST32((R(0)+0x50ull), (uint64_t)(uint32_t)R(5));
    ST64((R(0)+0x8ull), R(5));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x28ull), R(5));
    R(3) = (uint32_t)(LD32((R(0)+0x30ull)));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10123ed; }
    goto L_101239f;
L_101239f:
    R(0) = LDS64((R(4)+0x20ull));
    R(3) = (R(3)*4);
    R(8) = (uint32_t)(0x4ull);
    R(1) = (R(4)+0x20ull);
    R(2) = R(3);
    R(9) = LD64((R(0)));
    R(0) = 0xf880d0ull;
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_10123d0; }
    goto L_10123c9;
L_10123c9:
    R(4) -= 8; STS64(R(4), 0x10123ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_f880d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_10123d3;
L_10123d0:
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x10123d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_10123d3;
L_10123d3:
    R(2) = (R(3)+R(0));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10123f0; }
    goto L_10123df;
L_10123df:
    goto L_10123e0;
L_10123e0:
    ST32((R(0)), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x10123e9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_10123e0; }
    goto L_10123eb;
L_10123eb:
    goto L_10123f0;
L_10123ed:
    R(1) = R(5);
    goto L_10123f0;
L_10123f0:
    R(3) = LDS64((R(4)+0x50ull));
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(5);
    }
    ST64((R(6)), R(0));
    R(0) = R(7);
    R(6) = LDS64((R(4)+0x60ull));
    ST64((R(7)+0x48ull), R(5));
    ST64((R(7)+0x58ull), R(5));
    R(5) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1012420(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_1012420:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(7));
    R(7) = LDS64((R(4)+0x28ull));
    R(3) = R(9);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1012457; }
    goto L_101243a;
L_101243a:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(10) = (R(1)+R(9));
    R(9) = LD64((R(9)+0x8ull));
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(10)+R(9)+0x8ull), 16);
    XST((R(1)+R(7)+0x8ull), x0_, 16);
    goto L_1012457;
L_1012457:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1012479; }
    goto L_101245c;
L_101245c:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(8) = (R(1)+R(3));
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(8)+R(2)+0x18ull), 16);
    XST((R(1)+R(7)+0x18ull), x0_, 16);
    goto L_1012479;
L_1012479:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101249d; }
    goto L_101247f;
L_101247f:
    R(2) = LD64((R(3)+0x28ull));
    R(1) = R(11);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(8) = (R(1)+R(3));
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0x28ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(8)+R(2)+0x28ull), 16);
    XST((R(1)+R(7)+0x28ull), x0_, 16);
    goto L_101249d;
L_101249d:
    R(3) = LDS64((R(4)+0x8ull));
    R(7) = LDS64((R(4)+0x10ull));
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_10124b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_10124b0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    x4_ = XLDS((R(4)+0x58ull), 4);
    R(15) = R(9);
    R(11) = LDS64((R(4)+0x50ull));
    R(10) = LDS64((R(4)+0x48ull));
    R(7) = LDS64((R(4)+0x40ull));
    R(3) = LDS64((R(4)+0x38ull));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10125ac; }
    goto L_10124f6;
L_10124f6:
    R(0) = LD64((R(3)+0x8ull));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    R(8) = (R(9)+R(3));
    { uint64_t a_ = LD8((R(8)+R(0)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10125ac; }
    goto L_101250d;
L_101250d:
    R(0) = LD64((R(10)+0x8ull));
    R(1) = (R(10)+R(9));
    { uint64_t a_ = LD8((R(1)+R(0)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1012550; }
    goto L_101251c;
L_101251c:
    R(0) = LD64((R(11)+0x8ull));
    R(1) = (R(11)+R(9)*4);
    x_XORPS(&x0_, x0_);
    ST32((R(1)+R(0)+0x8ull), 0x0ull);
    R(0) = (R(7)+0x8ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(0)));
    XST((R(1)+R(0)), x0_, 16);
    R(1) = (R(10)+R(9));
    R(0) = LD64((R(10)+0x8ull));
    ST8((R(1)+R(0)+0x8ull), 0x1ull);
    goto L_1012550;
L_1012550:
    R(0) = LD64((R(11)+0x8ull));
    R(1) = (R(11)+R(9)*4);
    x3_ = XLDS(0x1f70450ull, 16);
    x0_ = x4_;
    x1_ = x4_;
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDSS(&x0_, XLD((R(1)+R(0)+0x8ull), 4));
    XST((R(1)+R(0)+0x8ull), x0_, 4);
    x0_ = x3_;
    R(2) = LD64((R(7)+0x8ull));
    R(0) = R(6);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(8) = (R(7)+R(0)*8);
    x_ANDPS(&x3_, XLD((R(8)+R(2)+0x8ull), 16));
    R(1) = (R(15)+R(0)*8);
    R(0) = LD64((R(15)+0x8ull));
    x_MULPS(&x1_, XLD((R(1)+R(0)+0x8ull), 16));
    x_ADDPS(&x1_, XLD((R(8)+R(2)+0x8ull), 16));
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x0_, x3_);
    XST((R(8)+R(2)+0x8ull), x0_, 16);
    goto L_10125ac;
L_10125ac:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1012682; }
    goto L_10125b6;
L_10125b6:
    R(0) = LD64((R(3)+0x18ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (R(2)+R(3));
    { uint64_t a_ = LD8((R(1)+R(0)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1012682; }
    goto L_10125cc;
L_10125cc:
    R(0) = LD64((R(10)+0x18ull));
    R(1) = (R(10)+R(2));
    { uint64_t a_ = LD8((R(1)+R(0)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1012610; }
    goto L_10125db;
L_10125db:
    R(0) = LD64((R(11)+0x18ull));
    R(1) = (R(11)+R(2)*4);
    x_XORPS(&x0_, x0_);
    ST32((R(1)+R(0)+0x18ull), 0x0ull);
    R(0) = (R(7)+0x18ull);
    R(1) = R(14);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(0)));
    XST((R(1)+R(0)), x0_, 16);
    R(1) = (R(10)+R(2));
    R(0) = LD64((R(10)+0x18ull));
    ST8((R(1)+R(0)+0x18ull), 0x1ull);
    goto L_1012610;
L_1012610:
    R(0) = LD64((R(11)+0x18ull));
    R(1) = (R(11)+R(2)*4);
    x0_ = x4_;
    R(8) = R(14);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x_ADDSS(&x0_, XLD((R(1)+R(0)+0x18ull), 4));
    XST((R(1)+R(0)+0x18ull), x0_, 4);
    R(0) = (R(7)+R(8)*8);
    R(2) = LD64((R(7)+0x18ull));
    R(1) = (R(15)+R(8)*8);
    x3_ = XLD((R(0)+R(2)+0x18ull), 16);
    R(0) = LD64((R(15)+0x18ull));
    x1_ = XLD((R(1)+R(0)+0x18ull), 16);
    x_MULPS(&x1_, x3_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, XLD((R(1)+R(0)+0x18ull), 16));
    R(0) = (R(7)+R(8)*8);
    x_PXOR(&x1_, x0_);
    x_ADDPS(&x1_, x3_);
    XST((R(0)+R(2)+0x18ull), x1_, 16);
    goto L_1012682;
L_1012682:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1012743; }
    goto L_101268b;
L_101268b:
    R(0) = LD64((R(3)+0x28ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    R(1) = (R(2)+R(3));
    { uint64_t a_ = LD8((R(1)+R(0)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1012743; }
    goto L_10126a1;
L_10126a1:
    R(0) = LD64((R(10)+0x28ull));
    R(1) = (R(10)+R(2));
    { uint64_t a_ = LD8((R(1)+R(0)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_10126e5; }
    goto L_10126b0;
L_10126b0:
    R(0) = LD64((R(11)+0x28ull));
    R(1) = (R(11)+R(2)*4);
    x_XORPS(&x0_, x0_);
    ST32((R(1)+R(0)+0x28ull), 0x0ull);
    R(0) = (R(7)+0x28ull);
    R(1) = R(5);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(0)));
    XST((R(1)+R(0)), x0_, 16);
    R(1) = (R(10)+R(2));
    R(0) = LD64((R(10)+0x28ull));
    ST8((R(1)+R(0)+0x28ull), 0x1ull);
    goto L_10126e5;
L_10126e5:
    R(0) = LD64((R(11)+0x28ull));
    R(1) = (R(11)+R(2)*4);
    x3_ = XLDS(0x1f70450ull, 16);
    x0_ = x4_;
    R(8) = R(5);
    x1_ = x4_;
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDSS(&x0_, XLD((R(1)+R(0)+0x28ull), 4));
    XST((R(1)+R(0)+0x28ull), x0_, 4);
    R(0) = (R(7)+R(8)*8);
    R(2) = LD64((R(7)+0x28ull));
    R(1) = (R(15)+R(8)*8);
    x0_ = x3_;
    x2_ = XLD((R(0)+R(2)+0x28ull), 16);
    R(0) = LD64((R(15)+0x28ull));
    x_ANDPS(&x3_, x2_);
    x_MULPS(&x1_, XLD((R(1)+R(0)+0x28ull), 16));
    R(0) = (R(7)+R(8)*8);
    x_ADDPS(&x1_, x2_);
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x0_, x3_);
    XST((R(0)+R(2)+0x28ull), x0_, 16);
    goto L_1012743;
L_1012743:
    R(3) = LDS64((R(4)+0x18ull));
    R(5) = LDS64((R(4)+0x20ull));
    R(6) = LDS64((R(4)+0x28ull));
    R(7) = LDS64((R(4)+0x30ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_1012760(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1012760:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0x50ull));
    R(11) = LDS64((R(4)+0x48ull));
    R(10) = LDS64((R(4)+0x40ull));
    x4_ = XLDS(0x1f6db88ull, 4);
    STS64((R(4)+0x20ull), R(6));
    STS64((R(4)+0x28ull), R(7));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101280f; }
    goto L_1012797;
L_1012797:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101280f; }
    goto L_101279c;
L_101279c:
    R(0) = LD64((R(10)+0x8ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    R(2) = (R(1)+R(10));
    { uint64_t a_ = LD8((R(2)+R(0)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101280f; }
    goto L_10127ae;
L_10127ae:
    R(0) = LD64((R(11)+0x8ull));
    R(1) = (R(11)+R(1)*4);
    x1_ = XLD((R(1)+R(0)+0x8ull), 4);
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_101280f; }
    goto L_10127c1;
L_10127c1:
    R(2) = LD64((R(3)+0x8ull));
    x0_ = x4_;
    x3_ = XLDS(0x1f70450ull, 16);
    x_SUBSS(&x0_, x1_);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x1_ = x0_;
    x0_ = x3_;
    R(0) = (R(3)+R(8)*8);
    x_SHUFPS(&x1_, x1_, 0);
    x2_ = XLD((R(0)+R(2)+0x8ull), 16);
    R(1) = (R(9)+R(8)*8);
    R(0) = LD64((R(9)+0x8ull));
    x_ANDPS(&x3_, x2_);
    x_MULPS(&x1_, XLD((R(1)+R(0)+0x8ull), 16));
    R(0) = (R(3)+R(8)*8);
    x_ADDPS(&x1_, x2_);
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x0_, x3_);
    XST((R(0)+R(2)+0x8ull), x0_, 16);
    goto L_101280f;
L_101280f:
    R(6) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10128fc; }
    goto L_101281d;
L_101281d:
    R(0) = LD64((R(10)+0x18ull));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(8)+R(10));
    { uint64_t a_ = LD8((R(1)+R(0)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10128fc; }
    goto L_1012833;
L_1012833:
    R(2) = R(7);
    R(7) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (R(3)+R(2)*8);
    x5_ = XLD((R(0)+R(7)+0x18ull), 16);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10128a9; }
    goto L_101284b;
L_101284b:
    R(0) = LD64((R(11)+0x18ull));
    R(1) = (R(11)+R(8)*4);
    XSTS((R(4)), x6_, 16);
    x6_ = XLD((R(1)+R(0)+0x18ull), 4);
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_10128a5; }
    goto L_1012862;
L_1012862:
    R(0) = LD64((R(9)+0x18ull));
    R(1) = (R(9)+R(2)*8);
    x2_ = XLDS(0x1f70010ull, 16);
    x1_ = XLD((R(1)+R(0)+0x18ull), 16);
    x_MULPS(&x1_, x5_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x4_;
    x_SUBSS(&x1_, x6_);
    x_PAND(&x2_, x0_);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, XLD((R(1)+R(0)+0x18ull), 16));
    x_PXOR(&x2_, x1_);
    x_ADDPS(&x5_, x2_);
    goto L_10128a5;
L_10128a5:
    x6_ = XLDS((R(4)), 16);
    goto L_10128a9;
L_10128a9:
    x2_ = XLDS(0x1f6f820ull, 16);
    R(0) = (R(3)+R(2)*8);
    x1_ = x5_;
    x_MULPS(&x1_, x5_);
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
    x_MULPS(&x5_, x1_);
    XST((R(0)+R(7)+0x18ull), x5_, 16);
    goto L_10128fc;
L_10128fc:
    R(7) = LDS64((R(4)+0x28ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1012979; }
    goto L_1012906;
L_1012906:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1012979; }
    goto L_101290b;
L_101290b:
    R(0) = LD64((R(10)+0x28ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    R(1) = (R(2)+R(10));
    { uint64_t a_ = LD8((R(1)+R(0)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1012979; }
    goto L_101291d;
L_101291d:
    R(0) = LD64((R(11)+0x28ull));
    R(1) = (R(11)+R(2)*4);
    x0_ = XLD((R(1)+R(0)+0x28ull), 4);
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1012979; }
    goto L_1012930;
L_1012930:
    R(2) = LD64((R(3)+0x28ull));
    x_SUBSS(&x4_, x0_);
    x3_ = XLDS(0x1f70450ull, 16);
    R(0) = R(5);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = x3_;
    x1_ = x4_;
    R(8) = (R(3)+R(0)*8);
    x_SHUFPS(&x1_, x1_, 0);
    x_ANDPS(&x3_, XLD((R(8)+R(2)+0x28ull), 16));
    R(1) = (R(9)+R(0)*8);
    R(0) = LD64((R(9)+0x28ull));
    x_MULPS(&x1_, XLD((R(1)+R(0)+0x28ull), 16));
    x_ADDPS(&x1_, XLD((R(8)+R(2)+0x28ull), 16));
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x0_, x3_);
    XST((R(8)+R(2)+0x28ull), x0_, 16);
    goto L_1012979;
L_1012979:
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1012990(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1012990:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LDS64((R(4)+0x88ull));
    R(11) = LDS64((R(4)+0x80ull));
    R(3) = LDS64((R(4)+0x68ull));
    R(7) = LDS64((R(4)+0x60ull));
    XSTS((R(4)+0x20ull), x6_, 16);
    x6_ = XLDS((R(4)+0x70ull), 4);
    XSTS((R(4)+0x10ull), x7_, 16);
    x7_ = XLDS(0x1f6db88ull, 4);
    STS64((R(4)+0x40ull), R(6));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1012a95; }
    goto L_10129e4;
L_10129e4:
    R(0) = LD64((R(3)+0x8ull));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (R(8)+R(3));
    { uint64_t a_ = LD8((R(2)+R(0)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1012a95; }
    goto L_10129fa;
L_10129fa:
    R(0) = LD64((R(7)+0x8ull));
    x1_ = x6_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_SHUFPS(&x1_, x1_, 0);
    { uint64_t a_ = LDS8((R(4)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = (R(7)+R(2)*8);
    x0_ = XLD((R(1)+R(0)+0x8ull), 16);
    if (CC_E(&F)) { goto L_1012a47; }
    goto L_1012a1a;
L_1012a1a:
    R(0) = LD64((R(10)+0x8ull));
    R(1) = (R(10)+R(8));
    { uint64_t a_ = LD8((R(1)+R(0)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1012a38; }
    goto L_1012a29;
L_1012a29:
    R(0) = LD64((R(11)+0x8ull));
    R(1) = (R(11)+R(2)*8);
    x2_ = XLD((R(1)+R(0)+0x8ull), 16);
    goto L_1012a75;
L_1012a38:
    R(0) = LD64((R(9)+0x8ull));
    R(1) = (R(9)+R(2)*8);
    x2_ = XLD((R(1)+R(0)+0x8ull), 16);
    goto L_1012a75;
L_1012a47:
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_1012a7b; }
    goto L_1012a4c;
L_1012a4c:
    R(0) = LD64((R(10)+0x8ull));
    R(1) = (R(10)+R(8));
    { uint64_t a_ = LD8((R(1)+R(0)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1012a65; }
    goto L_1012a5b;
L_1012a5b:
    R(0) = LD64((R(11)+0x8ull));
    R(1) = (R(11)+R(2)*8);
    goto L_1012a6d;
L_1012a65:
    R(0) = LD64((R(9)+0x8ull));
    R(1) = (R(9)+R(2)*8);
    goto L_1012a6d;
L_1012a6d:
    x2_ = XLD((R(1)+R(0)+0x8ull), 16);
    x_SUBPS(&x0_, x2_);
    goto L_1012a75;
L_1012a75:
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x0_, x2_);
    goto L_1012a7b;
L_1012a7b:
    R(0) = LD64((R(11)+0x8ull));
    R(1) = (R(11)+R(2)*8);
    XST((R(1)+R(0)+0x8ull), x0_, 16);
    R(1) = (R(10)+R(8));
    R(0) = LD64((R(10)+0x8ull));
    ST8((R(1)+R(0)+0x8ull), 0x1ull);
    goto L_1012a95;
L_1012a95:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1012c89; }
    goto L_1012a9e;
L_1012a9e:
    R(0) = LD64((R(3)+0x18ull));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (R(8)+R(3));
    { uint64_t a_ = LD8((R(1)+R(0)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1012c89; }
    goto L_1012ab4;
L_1012ab4:
    R(0) = LD64((R(7)+0x18ull));
    R(2) = R(6);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x3_ = x6_;
    { uint64_t a_ = LDS8((R(4)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_SHUFPS(&x3_, x3_, 0);
    R(1) = (R(7)+R(2)*8);
    x5_ = XLD((R(1)+R(0)+0x18ull), 16);
    if (CC_E(&F)) { goto L_1012bc4; }
    goto L_1012ad9;
L_1012ad9:
    R(0) = LD64((R(10)+0x18ull));
    R(1) = (R(10)+R(8));
    XSTS((R(4)), x8_, 16);
    { uint64_t a_ = LD8((R(1)+R(0)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1012af7; }
    goto L_1012aed;
L_1012aed:
    R(0) = LD64((R(11)+0x18ull));
    R(1) = (R(11)+R(2)*8);
    goto L_1012aff;
L_1012af7:
    R(0) = LD64((R(9)+0x18ull));
    R(1) = (R(9)+R(2)*8);
    goto L_1012aff;
L_1012aff:
    x8_ = XLD((R(1)+R(0)+0x18ull), 16);
    x4_ = x5_;
    x2_ = XLDS(0x1f6f820ull, 16);
    x0_ = x5_;
    x_MULPS(&x0_, x3_);
    x_MULSS(&x4_, x3_);
    x_UNPCKLPS(&x4_, x0_);
    x_UNPCKHPS(&x0_, x5_);
    x5_ = XLDS(0x1f6e920ull, 16);
    x_SHUFPS(&x4_, x0_, 204);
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
    x_MULPS(&x0_, x2_);
    x_MULPS(&x3_, x2_);
    x_MULPS(&x3_, x2_);
    x_SUBPS(&x1_, x3_);
    x3_ = x8_;
    x3_.q[1] = x8_.q[0];
    x_MULPS(&x1_, x0_);
    x_MULPS(&x4_, x1_);
    x_PSHUFD(&x1_, x8_, 175);
    x_PSHUFD(&x0_, x4_, 245);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x4_, 136);
    x_MULPS(&x0_, x8_);
    x_PSHUFD(&x2_, x4_, 210);
    x_MULPS(&x2_, x8_);
    x8_ = XLDS((R(4)), 16);
    x_PSHUFD(&x0_, x0_, 30);
    x_MULPS(&x1_, x4_);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x1_, 141);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x2_, 210);
    x_PXOR(&x5_, x0_);
    goto L_1012c6f;
L_1012bc4:
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_1012c6f; }
    goto L_1012bcd;
L_1012bcd:
    R(0) = LD64((R(10)+0x18ull));
    R(1) = (R(10)+R(8));
    { uint64_t a_ = LD8((R(1)+R(0)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1012be6; }
    goto L_1012bdc;
L_1012bdc:
    R(0) = LD64((R(11)+0x18ull));
    R(1) = (R(11)+R(2)*8);
    goto L_1012bee;
L_1012be6:
    R(0) = LD64((R(9)+0x18ull));
    R(1) = (R(9)+R(2)*8);
    goto L_1012bee;
L_1012bee:
    x4_ = XLD((R(1)+R(0)+0x18ull), 16);
    x2_ = x4_;
    x_MULPS(&x2_, x5_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS(0x1f70010ull, 16);
    x_PSHUFD(&x1_, x2_, 78);
    x_ADDPS(&x1_, x2_);
    x_PAND(&x0_, x1_);
    x_PXOR(&x5_, x0_);
    x_SUBPS(&x5_, x4_);
    x_MULPS(&x3_, x5_);
    x5_ = XLDS(0x1f6fb80ull, 16);
    x_ADDPS(&x3_, x4_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS(0x1f6f820ull, 16);
    x_RSQRTPS(&x0_, x2_);
    x_MULPS(&x1_, x0_);
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x5_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x5_, x0_);
    x_MULPS(&x5_, x3_);
    goto L_1012c6f;
L_1012c6f:
    R(0) = LD64((R(11)+0x18ull));
    R(1) = (R(11)+R(2)*8);
    XST((R(1)+R(0)+0x18ull), x5_, 16);
    R(1) = (R(10)+R(8));
    R(0) = LD64((R(10)+0x18ull));
    ST8((R(1)+R(0)+0x18ull), 0x1ull);
    goto L_1012c89;
L_1012c89:
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1012d43; }
    goto L_1012c97;
L_1012c97:
    R(1) = LD64((R(3)+0x28ull));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(3)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1012d43; }
    goto L_1012cac;
L_1012cac:
    R(1) = LD64((R(7)+0x28ull));
    R(2) = R(5);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    x1_ = x6_;
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_SHUFPS(&x1_, x1_, 0);
    { uint64_t a_ = LDS8((R(4)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x0_ = XLD((R(1)+R(7)+0x28ull), 16);
    if (CC_E(&F)) { goto L_1012cf8; }
    goto L_1012ccd;
L_1012ccd:
    R(0) = LD64((R(10)+0x28ull));
    R(1) = (R(10)+R(8));
    { uint64_t a_ = LD8((R(1)+R(0)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1012cea; }
    goto L_1012cdc;
L_1012cdc:
    R(1) = LD64((R(11)+0x28ull));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x2_ = XLD((R(1)+R(2)+0x28ull), 16);
    goto L_1012d24;
L_1012cea:
    R(1) = LD64((R(9)+0x28ull));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x2_ = XLD((R(1)+R(2)+0x28ull), 16);
    goto L_1012d24;
L_1012cf8:
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_1012d2a; }
    goto L_1012cfd;
L_1012cfd:
    R(0) = LD64((R(10)+0x28ull));
    R(1) = (R(10)+R(8));
    { uint64_t a_ = LD8((R(1)+R(0)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1012d15; }
    goto L_1012d0c;
L_1012d0c:
    R(1) = LD64((R(11)+0x28ull));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1012d1c;
L_1012d15:
    R(1) = LD64((R(9)+0x28ull));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1012d1c;
L_1012d1c:
    x2_ = XLD((R(1)+R(2)+0x28ull), 16);
    x_SUBPS(&x0_, x2_);
    goto L_1012d24;
L_1012d24:
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x0_, x2_);
    goto L_1012d2a;
L_1012d2a:
    R(1) = LD64((R(11)+0x28ull));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)+R(2)+0x28ull), x0_, 16);
    R(1) = (R(10)+R(8));
    R(0) = LD64((R(10)+0x28ull));
    ST8((R(1)+R(0)+0x28ull), 0x1ull);
    goto L_1012d43;
L_1012d43:
    R(3) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x50ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    x7_ = XLDS((R(4)+0x10ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1012d60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_1012d60:
    R(11) = LDS64((R(4)+0x28ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1012d9f; }
    goto L_1012d6a;
L_1012d6a:
    x3_ = XLDS(0x1f70450ull, 16);
    R(0) = (R(11)+0x8ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x1_ = x3_;
    R(1) = LD64((R(0)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    x0_ = XLD((R(10)+R(1)), 16);
    x_SUBPS(&x0_, XLD((R(9)), 16));
    x_ANDPS(&x3_, XLD((R(10)+R(1)), 16));
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x3_);
    XST((R(10)+R(1)), x1_, 16);
    goto L_1012d9f;
L_1012d9f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1012e68; }
    goto L_1012da8;
L_1012da8:
    R(1) = LD64((R(11)+0x18ull));
    R(0) = (R(11)+0x18ull);
    x3_ = XLDS(0x1f6e920ull, 16);
    x_PXOR(&x3_, XLD((R(9)+0x10ull), 16));
    x4_ = x3_;
    x_PSHUFD(&x1_, x3_, 175);
    x4_.q[1] = x3_.q[0];
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x2_ = XLD((R(2)+R(1)), 16);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x0_, x2_, 245);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x2_, 136);
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x2_, x2_, 210);
    x_MULPS(&x2_, x3_);
    x_PSHUFD(&x0_, x0_, 30);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x1_, 141);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x4_ = XLDS(0x1f6e920ull, 16);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x2_, 210);
    x2_ = XLDS(0x1f6f820ull, 16);
    x_PXOR(&x4_, x0_);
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
    XST((R(2)+R(1)), x4_, 16);
    goto L_1012e68;
L_1012e68:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1012ea2; }
    goto L_1012e6e;
L_1012e6e:
    R(1) = LD64((R(11)+0x28ull));
    R(0) = (R(11)+0x28ull);
    x3_ = XLDS(0x1f70450ull, 16);
    x1_ = x3_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(2)+R(1)), 16);
    x_SUBPS(&x0_, XLD((R(9)+0x20ull), 16));
    x_ANDPS(&x3_, XLD((R(2)+R(1)), 16));
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x3_);
    XST((R(2)+R(1)), x1_, 16);
    goto L_1012ea2;
L_1012ea2:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_1012eb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_1012eb0:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LDS64((R(4)+0x78ull));
    R(11) = LDS64((R(4)+0x70ull));
    XSTS((R(4)), x10_, 16);
    x10_ = XLDS((R(4)+0x80ull), 4);
    x_SHUFPS(&x10_, x10_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1012f10; }
    goto L_1012ed7;
L_1012ed7:
    x1_ = XLD((R(9)), 16);
    x_SUBPS(&x1_, XLD((R(11)), 16));
    x3_ = XLDS(0x1f70450ull, 16);
    x0_ = x3_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(10)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULPS(&x1_, x10_);
    x_ANDPS(&x3_, XLD((R(0)+R(10)+0x8ull), 16));
    x_ADDPS(&x1_, XLD((R(0)+R(10)+0x8ull), 16));
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x0_, x3_);
    XST((R(0)+R(10)+0x8ull), x0_, 16);
    goto L_1012f10;
L_1012f10:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10130b2; }
    goto L_1012f19;
L_1012f19:
    x1_ = XLD((R(9)+0x10ull), 16);
    R(0) = (R(10)+0x18ull);
    x4_ = XLDS(0x1f6e920ull, 16);
    x_PXOR(&x4_, XLD((R(11)+0x10ull), 16));
    R(1) = LD64((R(0)));
    x5_ = x4_;
    x_PSHUFD(&x0_, x1_, 245);
    x_PSHUFD(&x3_, x1_, 210);
    x_MULPS(&x3_, x4_);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x5_.q[1] = x4_.q[0];
    x_MULPS(&x5_, x0_);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    x_PSHUFD(&x0_, x1_, 136);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x2_, x4_, 175);
    x_MULPS(&x2_, x1_);
    x1_ = XLDS(0x1f6e920ull, 16);
    x_PSHUFD(&x0_, x0_, 30);
    x_SUBPS(&x3_, x0_);
    XSTS((R(4)+0x30ull), x7_, 16);
    x7_ = XLDS(0x1f6f6c0ull, 16);
    x_PSHUFD(&x0_, x2_, 141);
    XSTS((R(4)+0x20ull), x8_, 16);
    x8_ = XLDS(0x1f6fb80ull, 16);
    x_SUBPS(&x3_, x0_);
    XSTS((R(4)+0x10ull), x9_, 16);
    x9_ = XLD((R(2)+R(1)), 16);
    x_PSHUFD(&x0_, x5_, 99);
    x_SUBPS(&x3_, x0_);
    x_PSHUFD(&x0_, x3_, 210);
    x_PXOR(&x1_, x0_);
    x4_ = x1_;
    x0_ = x1_;
    x_MULPS(&x0_, x10_);
    x_MULSS(&x4_, x10_);
    x_UNPCKLPS(&x4_, x0_);
    x_UNPCKHPS(&x0_, x1_);
    x_SHUFPS(&x4_, x0_, 204);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = x8_;
    x_RSQRTPS(&x3_, x2_);
    x_MULPS(&x3_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x3_, XLDS(0x1f6ff80ull, 16));
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x3_, x7_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x3_);
    x3_ = x9_;
    x3_.q[1] = x9_.q[0];
    x_MULPS(&x4_, x1_);
    x_PSHUFD(&x0_, x4_, 245);
    x1_ = x4_;
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x9_, 175);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x4_, 136);
    x_MULPS(&x0_, x9_);
    x_PSHUFD(&x2_, x4_, 210);
    x_MULPS(&x2_, x9_);
    x_PSHUFD(&x0_, x0_, 30);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x1_, 141);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x3_ = XLDS(0x1f6e920ull, 16);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x2_, 210);
    x_PXOR(&x3_, x0_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x9_ = XLDS((R(4)+0x10ull), 16);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x0_, x2_);
    x_MULPS(&x0_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x0_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x7_, x0_);
    x_MULPS(&x2_, x0_);
    x_MULPS(&x2_, x0_);
    x_SUBPS(&x8_, x2_);
    x_MULPS(&x8_, x7_);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x_MULPS(&x8_, x3_);
    XST((R(2)+R(1)), x8_, 16);
    x8_ = XLDS((R(4)+0x20ull), 16);
    goto L_10130b2;
L_10130b2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10130f4; }
    goto L_10130b8;
L_10130b8:
    x1_ = XLD((R(9)+0x20ull), 16);
    x_SUBPS(&x1_, XLD((R(11)+0x20ull), 16));
    x3_ = XLDS(0x1f70450ull, 16);
    x0_ = x3_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(10)+0x28ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULPS(&x1_, x10_);
    x_ANDPS(&x3_, XLD((R(0)+R(10)+0x28ull), 16));
    x_ADDPS(&x1_, XLD((R(0)+R(10)+0x28ull), 16));
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x0_, x3_);
    XST((R(0)+R(10)+0x28ull), x0_, 16);
    goto L_10130f4;
L_10130f4:
    x10_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_1013100(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_1013100:
    STS64((R(4)+0x8ull), R(3));
    R(3) = LDS64((R(4)+0x28ull));
    R(11) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101312a; }
    goto L_1013112;
L_1013112:
    R(10) = LD64((R(9)+0x8ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(10), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD8((R(10)+R(9)+0x8ull)));
    ST8((R(1)+R(3)+0x8ull), (uint64_t)(uint8_t)R(0));
    goto L_101312a;
L_101312a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1013148; }
    goto L_101312f;
L_101312f:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(2) = LD64((R(9)+0x18ull));
    R(8) = (R(1)+R(9));
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD8((R(8)+R(2)+0x18ull)));
    ST8((R(1)+R(3)+0x18ull), (uint64_t)(uint8_t)R(0));
    goto L_1013148;
L_1013148:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1013168; }
    goto L_101314e;
L_101314e:
    R(2) = LD64((R(9)+0x28ull));
    R(8) = (R(11)+R(3));
    R(1) = LD64((R(3)+0x28ull));
    { uint64_t a_ = R(2), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD8((R(2)+R(9)+0x28ull)));
    ST8((R(8)+R(1)+0x28ull), (uint64_t)(uint8_t)R(0));
    goto L_1013168;
L_1013168:
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_1013170(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1013170:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint32_t)(LD32((R(1))));
    R(0) = (R(1)+0x8ull);
    R(6) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(7) = R(1);
    R(2) = LD64((R(1)+0x8ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x10131a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = LD64((R(7)+0x18ull));
    R(0) = (R(7)+0x18ull);
    R(8) = (uint32_t)(LD32((R(7)+0x10ull)));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x10131c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = LD64((R(7)+0x28ull));
    R(0) = (R(7)+0x28ull);
    R(8) = (uint32_t)(LD32((R(7)+0x20ull)));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x10131e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = LD64((R(7)+0x38ull));
    R(0) = (R(7)+0x38ull);
    R(8) = (uint32_t)(LD32((R(7)+0x30ull)));
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x1013202ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = LD64((R(7)+0x48ull));
    R(0) = (R(7)+0x48ull);
    R(8) = (uint32_t)(LD32((R(7)+0x40ull)));
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    if (CC_NE(&F)) {
    R(3) = R(0);
    }
    R(1) = R(3);
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_1cb91d0(c); return;
}

void F_1013240(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_1013240:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(2) = (uint32_t)(0x60ull);
    R(8) = (uint32_t)((R(2)+0xffffffffffffffa8ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1013252ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    ST64((R(0)+0x8ull), R(1));
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(1));
    ST64((R(0)+0x18ull), R(1));
    ST32((R(0)+0x20ull), (uint64_t)(uint32_t)R(1));
    ST64((R(0)+0x28ull), R(1));
    ST32((R(0)+0x30ull), (uint64_t)(uint32_t)R(1));
    ST64((R(0)+0x38ull), R(1));
    ST32((R(0)+0x40ull), (uint64_t)(uint32_t)R(1));
    ST64((R(0)+0x48ull), R(1));
    ST32((R(0)+0x50ull), (uint64_t)(uint32_t)R(1));
    ST64((R(0)+0x58ull), R(1));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_1013290(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_1013290:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(7));
    R(0) = (uint32_t)(LD32((R(2))));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(2);
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10132e0; }
    goto L_10132a9;
L_10132a9:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(10) = (R(2)+0x8ull);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_10132b3;
L_10132b3:
    R(2) = LD64((R(10)));
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD8((R(2)+R(8))), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_10132d1; }
    goto L_10132bf;
L_10132bf:
    R(1) = LD64((R(7)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(8)+0x8ull)), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_10132d1; }
    goto L_10132cd;
L_10132cd:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_10132d3;
L_10132d1:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_10132d3;
L_10132d3:
    ST8((R(2)+R(8)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x10132deull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_10132b3; }
    goto L_10132e0;
L_10132e0:
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1013325; }
    goto L_10132e7;
L_10132e7:
    R(2) = R(9);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_10132f0;
L_10132f0:
    R(8) = LD64((R(3)+0x18ull));
    R(0) = (R(8)+R(3));
    { uint64_t a_ = LD8((R(0)+R(2)+0x18ull)), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1013312; }
    goto L_10132ff;
L_10132ff:
    R(0) = LD64((R(7)+0x18ull));
    R(1) = (R(7)+R(2));
    { uint64_t a_ = LD8((R(1)+R(0)+0x18ull)), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1013312; }
    goto L_101330e;
L_101330e:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1013314;
L_1013312:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1013314;
L_1013314:
    R(0) = (R(8)+R(3));
    ST8((R(0)+R(2)+0x18ull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x1013323ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_10132f0; }
    goto L_1013325;
L_1013325:
    R(0) = (uint32_t)(LD32((R(3)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1013362; }
    goto L_101332c;
L_101332c:
    R(2) = R(9);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1013332;
L_1013332:
    R(8) = LD64((R(3)+0x28ull));
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(8)+R(2)+0x28ull)), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1013352; }
    goto L_1013340;
L_1013340:
    R(1) = LD64((R(7)+0x28ull));
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(2)+0x28ull)), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1013352; }
    goto L_101334e;
L_101334e:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1013354;
L_1013352:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1013354;
L_1013354:
    ST8((R(8)+R(2)+0x28ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x1013360ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1013332; }
    goto L_1013362;
L_1013362:
    R(0) = (uint32_t)(LD32((R(3)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10133a0; }
    goto L_1013369;
L_1013369:
    R(2) = R(9);
    R(10) = (R(3)+0x38ull);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1013373;
L_1013373:
    R(8) = LD64((R(10)));
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(8)+R(2))), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1013391; }
    goto L_101337f;
L_101337f:
    R(1) = LD64((R(7)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(2)+0x38ull)), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1013391; }
    goto L_101338d;
L_101338d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1013393;
L_1013391:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1013393;
L_1013393:
    ST8((R(8)+R(2)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x101339eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1013373; }
    goto L_10133a0;
L_10133a0:
    { uint64_t a_ = LD32((R(3)+0x40ull)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_10133e2; }
    goto L_10133a6;
L_10133a6:
    goto L_10133b0;
L_10133b0:
    R(2) = LD64((R(3)+0x48ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD8((R(2)+R(3)+0x48ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_10133d3; }
    goto L_10133c1;
L_10133c1:
    R(0) = LD64((R(7)+0x48ull));
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(0)+0x48ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_10133d3; }
    goto L_10133cf;
L_10133cf:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_10133d5;
L_10133d3:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_10133d5;
L_10133d5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    ST8((R(2)+R(3)+0x48ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(3)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x10133e0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_10133b0; }
    goto L_10133e2;
L_10133e2:
    R(3) = LDS64((R(4)+0x8ull));
    R(7) = LDS64((R(4)+0x10ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_10133f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_10133f0:
    STS64((R(4)+0x8ull), R(3));
    R(0) = (uint32_t)(LD32((R(2)+0x30ull)));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1013442; }
    goto L_10133ff;
L_10133ff:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1013410;
L_1013410:
    R(9) = (R(2)+0x38ull);
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = LD64((R(2)+0x38ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = LD8((R(9))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1013434; }
    goto L_1013421;
L_1013421:
    R(0) = LD64((R(3)+0x38ull));
    R(1) = (R(3)+R(8));
    { uint64_t a_ = LD8((R(1)+R(0)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1013434; }
    goto L_1013430;
L_1013430:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1013436;
L_1013434:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1013436;
L_1013436:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    ST8((R(9)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x1013440ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_1013410; }
    goto L_1013442;
L_1013442:
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1013450(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_1013450:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(7));
    R(0) = (uint32_t)(LD32((R(2))));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = R(2);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10134a0; }
    goto L_1013469;
L_1013469:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(9) = (R(2)+0x8ull);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1013473;
L_1013473:
    R(2) = LD64((R(9)));
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD8((R(2)+R(8))), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1013491; }
    goto L_101347f;
L_101347f:
    R(1) = LD64((R(3)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(8)+0x8ull)), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1013491; }
    goto L_101348d;
L_101348d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1013493;
L_1013491:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1013493;
L_1013493:
    ST8((R(2)+R(8)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x101349eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1013473; }
    goto L_10134a0;
L_10134a0:
    R(0) = (uint32_t)(LD32((R(7)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10134e5; }
    goto L_10134a7;
L_10134a7:
    R(2) = R(10);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_10134b0;
L_10134b0:
    R(8) = LD64((R(7)+0x18ull));
    R(0) = (R(8)+R(7));
    { uint64_t a_ = LD8((R(0)+R(2)+0x18ull)), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10134d2; }
    goto L_10134bf;
L_10134bf:
    R(0) = LD64((R(3)+0x18ull));
    R(1) = (R(3)+R(2));
    { uint64_t a_ = LD8((R(1)+R(0)+0x18ull)), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10134d2; }
    goto L_10134ce;
L_10134ce:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_10134d4;
L_10134d2:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_10134d4;
L_10134d4:
    R(0) = (R(8)+R(7));
    ST8((R(0)+R(2)+0x18ull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x10134e3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_10134b0; }
    goto L_10134e5;
L_10134e5:
    R(0) = (uint32_t)(LD32((R(7)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1013522; }
    goto L_10134ec;
L_10134ec:
    R(2) = R(10);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_10134f2;
L_10134f2:
    R(8) = LD64((R(7)+0x28ull));
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(8)+R(2)+0x28ull)), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1013512; }
    goto L_1013500;
L_1013500:
    R(1) = LD64((R(3)+0x28ull));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(2)+0x28ull)), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1013512; }
    goto L_101350e;
L_101350e:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1013514;
L_1013512:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1013514;
L_1013514:
    ST8((R(8)+R(2)+0x28ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x1013520ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_10134f2; }
    goto L_1013522;
L_1013522:
    R(0) = (uint32_t)(LD32((R(7)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1013560; }
    goto L_1013529;
L_1013529:
    R(2) = R(10);
    R(9) = (R(7)+0x38ull);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1013533;
L_1013533:
    R(8) = LD64((R(9)));
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(8)+R(2))), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1013551; }
    goto L_101353f;
L_101353f:
    R(1) = LD64((R(3)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(2)+0x38ull)), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1013551; }
    goto L_101354d;
L_101354d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1013553;
L_1013551:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1013553;
L_1013553:
    ST8((R(8)+R(2)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x101355eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1013533; }
    goto L_1013560;
L_1013560:
    R(0) = (uint32_t)(LD32((R(7)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101359f; }
    goto L_1013567;
L_1013567:
    R(8) = (R(7)+0x48ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1013570;
L_1013570:
    R(2) = LD64((R(8)));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD8((R(2)+R(10))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1013590; }
    goto L_101357d;
L_101357d:
    R(1) = LD64((R(3)+0x48ull));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(10)+0x48ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1013590; }
    goto L_101358c;
L_101358c:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1013592;
L_1013590:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1013592;
L_1013592:
    ST8((R(2)+R(10)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x101359dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1013570; }
    goto L_101359f;
L_101359f:
    R(3) = LDS64((R(4)+0x8ull));
    R(7) = LDS64((R(4)+0x10ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_10135b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_10135b0:
    R(0) = (uint32_t)(LD32((R(1))));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10135ed; }
    goto L_10135bb;
L_10135bb:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(10) = (R(1)+0x8ull);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_10135d0;
L_10135d0:
    R(1) = LD64((R(10)));
    R(9) = (R(9)+0x1ull);
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(9)+0xffffffffffffffffull)), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    ST8((R(1)+R(9)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x10135ebull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_10135d0; }
    goto L_10135ed;
L_10135ed:
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101361d; }
    goto L_10135f5;
L_10135f5:
    R(9) = R(2);
    R(10) = (R(8)+0x18ull);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1013600;
L_1013600:
    R(1) = LD64((R(10)));
    R(9) = (R(9)+0x1ull);
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(9)+0xffffffffffffffffull)), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    ST8((R(1)+R(9)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x101361bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1013600; }
    goto L_101361d;
L_101361d:
    R(0) = (uint32_t)(LD32((R(8)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101364d; }
    goto L_1013625;
L_1013625:
    R(9) = R(2);
    R(10) = (R(8)+0x28ull);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1013630;
L_1013630:
    R(1) = LD64((R(10)));
    R(9) = (R(9)+0x1ull);
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(9)+0xffffffffffffffffull)), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    ST8((R(1)+R(9)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x101364bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1013630; }
    goto L_101364d;
L_101364d:
    R(0) = (uint32_t)(LD32((R(8)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101367d; }
    goto L_1013655;
L_1013655:
    R(9) = R(2);
    R(10) = (R(8)+0x38ull);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1013660;
L_1013660:
    R(1) = LD64((R(10)));
    R(9) = (R(9)+0x1ull);
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(9)+0xffffffffffffffffull)), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    ST8((R(1)+R(9)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x101367bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1013660; }
    goto L_101367d;
L_101367d:
    R(0) = (uint32_t)(LD32((R(8)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10136ac; }
    goto L_1013685;
L_1013685:
    { uint64_t a_ = R(8), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1013690;
L_1013690:
    R(1) = LD64((R(8)));
    R(2) = (R(2)+0x1ull);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(2)+0xffffffffffffffffull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    ST8((R(1)+R(2)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x10136aaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1013690; }
    goto L_10136ac;
L_10136ac:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_10136b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_10136b0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint32_t)(LD32((R(2))));
    R(0) = (R(1)+0x8ull);
    { uint64_t a_ = LD32((R(1))), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = R(2);
    R(9) = LD64((R(1)+0x8ull));
    R(7) = R(1);
    if (CC_B(&F)) {
    R(8) = (uint32_t)(LD32((R(1))));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(10) = LD64((R(2)+0x8ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    if (CC_NE(&F)) {
    R(2) = R(0);
    }
    R(0) = (R(3)+0x8ull);
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x1013702ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (uint32_t)(LD32((R(3)+0x10ull)));
    R(0) = (R(7)+0x18ull);
    { uint64_t a_ = LD32((R(7)+0x10ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(9) = LD64((R(7)+0x18ull));
    if (CC_B(&F)) {
    R(1) = (uint32_t)(LD32((R(7)+0x10ull)));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(10) = LD64((R(3)+0x18ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(2) = R(0);
    }
    R(0) = (R(3)+0x18ull);
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x1013740ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (uint32_t)(LD32((R(3)+0x20ull)));
    R(0) = (R(7)+0x28ull);
    { uint64_t a_ = LD32((R(7)+0x20ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(9) = LD64((R(7)+0x28ull));
    if (CC_B(&F)) {
    R(1) = (uint32_t)(LD32((R(7)+0x20ull)));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(10) = LD64((R(3)+0x28ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(2) = R(0);
    }
    R(0) = (R(3)+0x28ull);
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x101377eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (uint32_t)(LD32((R(3)+0x30ull)));
    R(0) = (R(7)+0x38ull);
    { uint64_t a_ = LD32((R(7)+0x30ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(9) = LD64((R(7)+0x38ull));
    if (CC_B(&F)) {
    R(1) = (uint32_t)(LD32((R(7)+0x30ull)));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(10) = LD64((R(3)+0x38ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(2) = R(0);
    }
    R(0) = (R(3)+0x38ull);
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x10137bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (uint32_t)(LD32((R(3)+0x40ull)));
    { uint64_t a_ = LD32((R(7)+0x40ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(10) = LD64((R(3)+0x48ull));
    if (CC_B(&F)) {
    R(1) = (uint32_t)(LD32((R(7)+0x40ull)));
    }
    else { R(1) = (uint32_t)R(1); }
    R(9) = LD64((R(7)+0x48ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(0) = (R(7)+0x48ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(2) = R(0);
    }
    R(0) = (R(3)+0x48ull);
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x10137faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = (uint32_t)(LD32((R(3)+0x50ull)));
    R(0) = (R(7)+0x58ull);
    { uint64_t a_ = LD32((R(7)+0x50ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = LD64((R(7)+0x58ull));
    if (CC_B(&F)) {
    R(2) = (uint32_t)(LD32((R(7)+0x50ull)));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(10) = LD64((R(3)+0x58ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    if (CC_NE(&F)) {
    R(2) = R(0);
    }
    R(0) = (R(3)+0x58ull);
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(6) = R(0);
    }
    R(1) = R(6);
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; TAIL F_1cb9390(c); return;
}

void F_1013850(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14];
L_1013850:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    STS64((R(4)+0x20ull), R(14));
    R(9) = LD64((R(8)+0x38ull));
    R(0) = (R(8)+0x38ull);
    R(3) = (uint32_t)(LD32((R(2)+0x30ull)));
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = R(2);
    R(2) = LD64((R(2)+0x38ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(11) = R(1);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(1)+0x38ull));
    if (CC_NE(&F)) {
    R(14) = R(0);
    }
    R(0) = (R(10)+0x38ull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(6) = R(0);
    }
    R(0) = (R(11)+0x38ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(10) = R(0);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1013929; }
    goto L_10138b2;
L_10138b2:
    R(0) = (uint32_t)((R(3)+0xfffffffffffffffcull));
    R(8) = R(10);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (R(14)+0x2ull);
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (R(6)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(7) = (uint32_t)((R(0)*4));
    R(11) = (R(0)*4);
    goto L_10138e0;
L_10138e0:
    { uint64_t a_ = LD8((R(2)+0xfffffffffffffffeull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10138ee; }
    goto L_10138e6;
L_10138e6:
    R(0) = (uint32_t)(LD32((R(8)+R(1)+0xfffffffffffffffcull)));
    ST32((R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    goto L_10138ee;
L_10138ee:
    { uint64_t a_ = LD8((R(2)+0xffffffffffffffffull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10138fa; }
    goto L_10138f4;
L_10138f4:
    R(0) = (uint32_t)(LD32((R(8)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    goto L_10138fa;
L_10138fa:
    { uint64_t a_ = LD8((R(2))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1013907; }
    goto L_10138ff;
L_10138ff:
    R(0) = (uint32_t)(LD32((R(8)+R(1)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_1013907;
L_1013907:
    { uint64_t a_ = LD8((R(2)+0x1ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1013915; }
    goto L_101390d;
L_101390d:
    R(0) = (uint32_t)(LD32((R(8)+R(1)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_1013915;
L_1013915:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_loop_tick(c, 0x1013921ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14];  } goto L_10138e0; }
    goto L_1013923;
L_1013923:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1013930; }
    goto L_1013927;
L_1013927:
    goto L_1013958;
L_1013929:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1013958; }
    goto L_101392d;
L_101392d:
    R(11) = R(7);
    goto L_1013930;
L_1013930:
    { uint64_t a_ = R(10), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(2) = (R(14)+R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(1) = (R(6)+R(11)*4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1013940;
L_1013940:
    { uint64_t a_ = LD8((R(2))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101394b; }
    goto L_1013945;
L_1013945:
    R(0) = (uint32_t)(LD32((R(1)+R(10))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    goto L_101394b;
L_101394b:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_loop_tick(c, 0x1013956ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14];  } goto L_1013940; }
    goto L_1013958;
L_1013958:
    R(3) = LDS64((R(4)+0x8ull));
    R(6) = LDS64((R(4)+0x10ull));
    R(7) = LDS64((R(4)+0x18ull));
    R(14) = LDS64((R(4)+0x20ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; return;
}

void F_1013970(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_1013970:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = LD64((R(8)+0x8ull));
    R(0) = (R(8)+0x8ull);
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x30ull), R(3));
    R(3) = (uint32_t)(LD32((R(2))));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x38ull), R(5));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    STS64((R(4)+0x20ull), R(7));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(11));
    if (CC_NE(&F)) {
    R(10) = R(0);
    }
    STS64((R(4)+0x18ull), R(12));
    STS64((R(4)+0x10ull), R(13));
    R(0) = (R(2)+0x8ull);
    R(13) = R(8);
    STS64((R(4)+0x8ull), R(14));
    R(8) = LD64((R(2)+0x8ull));
    R(12) = R(1);
    R(1) = LD64((R(1)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    STS64((R(4)), R(15));
    R(15) = R(2);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    if (CC_NE(&F)) {
    R(2) = R(0);
    }
    R(0) = (R(12)+0x8ull);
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
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1013a0a; }
    goto L_10139e8;
L_10139e8:
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_10139f0;
L_10139f0:
    { uint64_t a_ = LD8((R(10))), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10139fd; }
    goto L_10139f5;
L_10139f5:
    x0_ = XLD((R(8)+R(2)), 16);
    XST((R(2)), x0_, 16);
    goto L_10139fd;
L_10139fd:
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1013a08ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_10139f0; }
    goto L_1013a0a;
L_1013a0a:
    R(1) = LD64((R(13)+0x18ull));
    R(0) = (R(13)+0x18ull);
    R(10) = (uint32_t)(LD32((R(15)+0x10ull)));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(8) = R(11);
    R(1) = LD64((R(15)+0x18ull));
    R(2) = R(11);
    if (CC_NE(&F)) {
    R(8) = R(0);
    }
    R(9) = R(11);
    R(0) = (R(15)+0x18ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = LD64((R(12)+0x18ull));
    if (CC_NE(&F)) {
    R(2) = R(0);
    }
    R(0) = (R(12)+0x18ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(9) = R(0);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1013a7a; }
    goto L_1013a54;
L_1013a54:
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    goto L_1013a60;
L_1013a60:
    { uint64_t a_ = LD8((R(8))), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1013a6d; }
    goto L_1013a65;
L_1013a65:
    x0_ = XLD((R(9)+R(2)), 16);
    XST((R(2)), x0_, 16);
    goto L_1013a6d;
L_1013a6d:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1013a78ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1013a60; }
    goto L_1013a7a;
L_1013a7a:
    R(1) = LD64((R(13)+0x28ull));
    R(0) = (R(13)+0x28ull);
    R(10) = (uint32_t)(LD32((R(15)+0x20ull)));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(8) = R(11);
    R(1) = LD64((R(15)+0x28ull));
    R(2) = R(11);
    if (CC_NE(&F)) {
    R(8) = R(0);
    }
    R(9) = R(11);
    R(0) = (R(15)+0x28ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = LD64((R(12)+0x28ull));
    if (CC_NE(&F)) {
    R(2) = R(0);
    }
    R(0) = (R(12)+0x28ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(9) = R(0);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1013aea; }
    goto L_1013ac4;
L_1013ac4:
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    goto L_1013ad0;
L_1013ad0:
    { uint64_t a_ = LD8((R(8))), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1013add; }
    goto L_1013ad5;
L_1013ad5:
    x0_ = XLD((R(9)+R(2)), 16);
    XST((R(2)), x0_, 16);
    goto L_1013add;
L_1013add:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1013ae8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1013ad0; }
    goto L_1013aea;
L_1013aea:
    R(1) = LD64((R(13)+0x38ull));
    R(0) = (R(13)+0x38ull);
    R(3) = (uint32_t)(LD32((R(15)+0x30ull)));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    STS64((R(4)+0x40ull), R(6));
    R(1) = LD64((R(15)+0x38ull));
    R(14) = R(11);
    if (CC_NE(&F)) {
    R(14) = R(0);
    }
    R(7) = R(11);
    R(0) = (R(15)+0x38ull);
    R(10) = R(11);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = LD64((R(12)+0x38ull));
    if (CC_NE(&F)) {
    R(7) = R(0);
    }
    R(0) = (R(12)+0x38ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(10) = R(0);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1013bad; }
    goto L_1013b3c;
L_1013b3c:
    R(0) = (uint32_t)((R(3)+0xfffffffffffffffcull));
    R(8) = R(10);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (R(14)+0x2ull);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (R(7)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(6) = (R(0)*4);
    R(5) = (uint32_t)((R(0)*4));
    goto L_1013b64;
L_1013b64:
    { uint64_t a_ = LD8((R(2)+0xfffffffffffffffeull)), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1013b72; }
    goto L_1013b6a;
L_1013b6a:
    R(0) = (uint32_t)(LD32((R(8)+R(1)+0xfffffffffffffffcull)));
    ST32((R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    goto L_1013b72;
L_1013b72:
    { uint64_t a_ = LD8((R(2)+0xffffffffffffffffull)), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1013b7e; }
    goto L_1013b78;
L_1013b78:
    R(0) = (uint32_t)(LD32((R(8)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    goto L_1013b7e;
L_1013b7e:
    { uint64_t a_ = LD8((R(2))), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1013b8b; }
    goto L_1013b83;
L_1013b83:
    R(0) = (uint32_t)(LD32((R(8)+R(1)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_1013b8b;
L_1013b8b:
    { uint64_t a_ = LD8((R(2)+0x1ull)), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1013b99; }
    goto L_1013b91;
L_1013b91:
    R(0) = (uint32_t)(LD32((R(8)+R(1)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_1013b99;
L_1013b99:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1013ba5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1013b64; }
    goto L_1013ba7;
L_1013ba7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1013bb4; }
    goto L_1013bab;
L_1013bab:
    goto L_1013bdc;
L_1013bad:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1013bdc; }
    goto L_1013bb1;
L_1013bb1:
    R(6) = R(11);
    goto L_1013bb4;
L_1013bb4:
    { uint64_t a_ = R(10), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(2) = (R(14)+R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(1) = (R(7)+R(6)*4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1013bc4;
L_1013bc4:
    { uint64_t a_ = LD8((R(2))), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1013bcf; }
    goto L_1013bc9;
L_1013bc9:
    R(0) = (uint32_t)(LD32((R(1)+R(10))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    goto L_1013bcf;
L_1013bcf:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1013bdaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1013bc4; }
    goto L_1013bdc;
L_1013bdc:
    R(1) = LD64((R(13)+0x48ull));
    R(0) = (R(13)+0x48ull);
    R(9) = (uint32_t)(LD32((R(15)+0x40ull)));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(14) = LDS64((R(4)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = LD64((R(15)+0x48ull));
    R(8) = R(11);
    R(13) = LDS64((R(4)+0x10ull));
    if (CC_NE(&F)) {
    R(8) = R(0);
    }
    R(7) = LDS64((R(4)+0x20ull));
    R(0) = (R(15)+0x48ull);
    R(15) = LDS64((R(4)));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = LD64((R(12)+0x48ull));
    R(2) = R(11);
    R(5) = LDS64((R(4)+0x38ull));
    if (CC_NE(&F)) {
    R(2) = R(0);
    }
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = (R(12)+0x48ull);
    R(12) = LDS64((R(4)+0x18ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(11) = R(0);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1013c69; }
    goto L_1013c4a;
L_1013c4a:
    { uint64_t a_ = R(11), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_1013c50;
L_1013c50:
    { uint64_t a_ = LD8((R(8))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1013c5c; }
    goto L_1013c56;
L_1013c56:
    R(0) = (uint32_t)(LD32((R(11)+R(2))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    goto L_1013c5c;
L_1013c5c:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1013c67ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1013c50; }
    goto L_1013c69;
L_1013c69:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_1013c70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1013c70:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(14) = (uint32_t)(LD32((R(8)+0x30ull)));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLDS((R(4)+0x48ull), 4);
    R(3) = R(8);
    R(7) = LDS64((R(4)+0x40ull));
    R(11) = R(2);
    R(5) = R(1);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1013efe; }
    goto L_1013cb2;
L_1013cb2:
    R(0) = (uint32_t)((R(14)+0xfffffffffffffffcull));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(15) = (uint32_t)((R(0)*4));
    goto L_1013cd0;
L_1013cd0:
    R(0) = LD64((R(11)+0x38ull));
    R(1) = (R(10)+R(11));
    { uint64_t a_ = LD8((R(1)+R(0)+0x38ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1013d5a; }
    goto L_1013cdf;
L_1013cdf:
    R(0) = LD64((R(9)+0x38ull));
    R(1) = (R(10)+R(9));
    { uint64_t a_ = LD8((R(1)+R(0)+0x38ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1013d15; }
    goto L_1013cee;
L_1013cee:
    R(0) = LD64((R(7)+0x48ull));
    R(1) = (R(7)+R(10)*4);
    ST32((R(1)+R(0)+0x48ull), (uint64_t)(uint32_t)R(12));
    R(1) = (R(3)+R(10)*4);
    R(0) = LD64((R(3)+0x38ull));
    ST32((R(1)+R(0)+0x38ull), (uint64_t)(uint32_t)R(12));
    R(1) = (R(10)+R(9));
    R(0) = LD64((R(9)+0x38ull));
    ST8((R(1)+R(0)+0x38ull), 0x1ull);
    goto L_1013d15;
L_1013d15:
    R(0) = LD64((R(7)+0x48ull));
    R(1) = (R(7)+R(10)*4);
    x0_ = x1_;
    R(8) = (R(3)+R(10)*4);
    x_ADDSS(&x0_, XLD((R(1)+R(0)+0x48ull), 4));
    XST((R(1)+R(0)+0x48ull), x0_, 4);
    R(1) = (R(10)*4);
    R(0) = LD64((R(5)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = LD64((R(3)+0x38ull));
    x0_ = x1_;
    x_MULSS(&x0_, XLD((R(1)+R(0)+0x38ull), 4));
    x_ADDSS(&x0_, XLD((R(8)+R(2)+0x38ull), 4));
    XST((R(8)+R(2)+0x38ull), x0_, 4);
    goto L_1013d5a;
L_1013d5a:
    R(0) = LD64((R(11)+0x38ull));
    R(1) = (R(10)+R(11));
    { uint64_t a_ = LD8((R(1)+R(0)+0x39ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1013de4; }
    goto L_1013d69;
L_1013d69:
    R(0) = LD64((R(9)+0x38ull));
    R(1) = (R(10)+R(9));
    { uint64_t a_ = LD8((R(1)+R(0)+0x39ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1013d9f; }
    goto L_1013d78;
L_1013d78:
    R(0) = LD64((R(7)+0x48ull));
    R(1) = (R(7)+R(10)*4);
    ST32((R(1)+R(0)+0x4cull), (uint64_t)(uint32_t)R(12));
    R(1) = (R(3)+R(10)*4);
    R(0) = LD64((R(3)+0x38ull));
    ST32((R(1)+R(0)+0x3cull), (uint64_t)(uint32_t)R(12));
    R(1) = (R(10)+R(9));
    R(0) = LD64((R(9)+0x38ull));
    ST8((R(1)+R(0)+0x39ull), 0x1ull);
    goto L_1013d9f;
L_1013d9f:
    R(0) = LD64((R(7)+0x48ull));
    R(1) = (R(7)+R(10)*4);
    x0_ = x1_;
    R(8) = (R(3)+R(10)*4);
    x_ADDSS(&x0_, XLD((R(1)+R(0)+0x4cull), 4));
    XST((R(1)+R(0)+0x4cull), x0_, 4);
    R(1) = (R(10)*4);
    R(0) = LD64((R(5)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = LD64((R(3)+0x38ull));
    x0_ = x1_;
    x_MULSS(&x0_, XLD((R(1)+R(0)+0x3cull), 4));
    x_ADDSS(&x0_, XLD((R(8)+R(2)+0x3cull), 4));
    XST((R(8)+R(2)+0x3cull), x0_, 4);
    goto L_1013de4;
L_1013de4:
    R(0) = LD64((R(11)+0x38ull));
    R(1) = (R(10)+R(11));
    { uint64_t a_ = LD8((R(1)+R(0)+0x3aull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1013e65; }
    goto L_1013df3;
L_1013df3:
    R(0) = LD64((R(9)+0x38ull));
    R(1) = (R(10)+R(9));
    { uint64_t a_ = LD8((R(1)+R(0)+0x3aull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1013e28; }
    goto L_1013e02;
L_1013e02:
    R(0) = LD64((R(7)+0x48ull));
    R(1) = (R(7)+R(10)*4);
    ST32((R(1)+R(0)+0x50ull), (uint64_t)(uint32_t)R(12));
    R(1) = LD64((R(3)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(1)+R(10)*4+0x40ull), (uint64_t)(uint32_t)R(12));
    R(1) = (R(10)+R(9));
    R(0) = LD64((R(9)+0x38ull));
    ST8((R(1)+R(0)+0x3aull), 0x1ull);
    goto L_1013e28;
L_1013e28:
    R(0) = LD64((R(7)+0x48ull));
    R(1) = (R(7)+R(10)*4);
    x0_ = x1_;
    x_ADDSS(&x0_, XLD((R(1)+R(0)+0x50ull), 4));
    XST((R(1)+R(0)+0x50ull), x0_, 4);
    x0_ = x1_;
    R(2) = LD64((R(3)+0x38ull));
    R(1) = LD64((R(5)+0x38ull));
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULSS(&x0_, XLD((R(1)+R(10)*4+0x40ull), 4));
    x_ADDSS(&x0_, XLD((R(2)+R(10)*4+0x40ull), 4));
    XST((R(2)+R(10)*4+0x40ull), x0_, 4);
    goto L_1013e65;
L_1013e65:
    R(0) = LD64((R(11)+0x38ull));
    R(1) = (R(10)+R(11));
    { uint64_t a_ = LD8((R(1)+R(0)+0x3bull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1013ee6; }
    goto L_1013e74;
L_1013e74:
    R(0) = LD64((R(9)+0x38ull));
    R(1) = (R(10)+R(9));
    { uint64_t a_ = LD8((R(1)+R(0)+0x3bull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1013ea9; }
    goto L_1013e83;
L_1013e83:
    R(0) = LD64((R(7)+0x48ull));
    R(1) = (R(7)+R(10)*4);
    ST32((R(1)+R(0)+0x54ull), (uint64_t)(uint32_t)R(12));
    R(1) = LD64((R(3)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(1)+R(10)*4+0x44ull), (uint64_t)(uint32_t)R(12));
    R(1) = (R(10)+R(9));
    R(0) = LD64((R(9)+0x38ull));
    ST8((R(1)+R(0)+0x3bull), 0x1ull);
    goto L_1013ea9;
L_1013ea9:
    R(0) = LD64((R(7)+0x48ull));
    R(1) = (R(7)+R(10)*4);
    x0_ = x1_;
    x_ADDSS(&x0_, XLD((R(1)+R(0)+0x54ull), 4));
    XST((R(1)+R(0)+0x54ull), x0_, 4);
    x0_ = x1_;
    R(2) = LD64((R(3)+0x38ull));
    R(1) = LD64((R(5)+0x38ull));
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULSS(&x0_, XLD((R(1)+R(10)*4+0x44ull), 4));
    x_ADDSS(&x0_, XLD((R(2)+R(10)*4+0x44ull), 4));
    XST((R(2)+R(10)*4+0x44ull), x0_, 4);
    goto L_1013ee6;
L_1013ee6:
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1013eeeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1013cd0; }
    goto L_1013ef4;
L_1013ef4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1013f0a; }
    goto L_1013ef9;
L_1013ef9:
    goto L_1013fa7;
L_1013efe:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1013fa7; }
    goto L_1013f07;
L_1013f07:
    R(10) = R(12);
    goto L_1013f0a;
L_1013f0a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1013f10;
L_1013f10:
    R(0) = LD64((R(11)+0x38ull));
    R(1) = (R(10)+R(11));
    { uint64_t a_ = LD8((R(1)+R(0)+0x38ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1013f9a; }
    goto L_1013f1f;
L_1013f1f:
    R(0) = LD64((R(9)+0x38ull));
    R(1) = (R(10)+R(9));
    { uint64_t a_ = LD8((R(1)+R(0)+0x38ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1013f55; }
    goto L_1013f2e;
L_1013f2e:
    R(0) = LD64((R(7)+0x48ull));
    R(1) = (R(7)+R(10)*4);
    ST32((R(1)+R(0)+0x48ull), (uint64_t)(uint32_t)R(12));
    R(1) = (R(3)+R(10)*4);
    R(0) = LD64((R(3)+0x38ull));
    ST32((R(1)+R(0)+0x38ull), (uint64_t)(uint32_t)R(12));
    R(1) = (R(10)+R(9));
    R(0) = LD64((R(9)+0x38ull));
    ST8((R(1)+R(0)+0x38ull), 0x1ull);
    goto L_1013f55;
L_1013f55:
    R(0) = LD64((R(7)+0x48ull));
    R(1) = (R(7)+R(10)*4);
    x0_ = x1_;
    R(8) = (R(3)+R(10)*4);
    x_ADDSS(&x0_, XLD((R(1)+R(0)+0x48ull), 4));
    XST((R(1)+R(0)+0x48ull), x0_, 4);
    R(1) = (R(10)*4);
    R(0) = LD64((R(5)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = LD64((R(3)+0x38ull));
    x0_ = x1_;
    x_MULSS(&x0_, XLD((R(1)+R(0)+0x38ull), 4));
    x_ADDSS(&x0_, XLD((R(8)+R(2)+0x38ull), 4));
    XST((R(8)+R(2)+0x38ull), x0_, 4);
    goto L_1013f9a;
L_1013f9a:
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1013fa1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1013f10; }
    goto L_1013fa7;
L_1013fa7:
    R(3) = LDS64((R(4)+0x20ull));
    R(5) = LDS64((R(4)+0x28ull));
    R(6) = LDS64((R(4)+0x30ull));
    R(7) = LDS64((R(4)+0x38ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1013fd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3], x4_ = c->x[4];
L_1013fd0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(13) = (uint32_t)(LD32((R(8))));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x4_ = XLDS((R(4)+0x50ull), 4);
    R(11) = R(8);
    R(10) = LDS64((R(4)+0x48ull));
    R(7) = R(2);
    R(6) = R(1);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(15) = (uint32_t)((R(3)+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1014770; }
    goto L_1014016;
L_1014016:
    R(12) = (uint32_t)((R(13)+0xfffffffffffffffdull));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(14) = (uint32_t)((R(12)+0xffffffffffffffffull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    goto L_1014030;
L_1014030:
    R(1) = LD64((R(7)+0x8ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(7)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10140d5; }
    goto L_1014045;
L_1014045:
    R(0) = LD64((R(9)+0x8ull));
    R(1) = (R(9)+R(2));
    { uint64_t a_ = LD8((R(1)+R(0)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1014081; }
    goto L_1014054;
L_1014054:
    R(0) = LD64((R(10)+0x8ull));
    R(1) = (R(10)+R(2)*4);
    x_XORPS(&x0_, x0_);
    ST32((R(1)+R(0)+0x8ull), 0x0ull);
    R(1) = LD64((R(11)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)+R(11)+0x8ull), x0_, 16);
    R(1) = (R(9)+R(2));
    R(0) = LD64((R(9)+0x8ull));
    ST8((R(1)+R(0)+0x8ull), 0x1ull);
    goto L_1014081;
L_1014081:
    R(0) = LD64((R(10)+0x8ull));
    R(1) = (R(10)+R(2)*4);
    x3_ = XLDS(0x1f70450ull, 16);
    x0_ = x4_;
    x1_ = x4_;
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDSS(&x0_, XLD((R(1)+R(0)+0x8ull), 4));
    XST((R(1)+R(0)+0x8ull), x0_, 4);
    x0_ = x3_;
    R(1) = LD64((R(11)+0x8ull));
    R(0) = LD64((R(6)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ANDPS(&x3_, XLD((R(1)+R(11)+0x8ull), 16));
    x_MULPS(&x1_, XLD((R(0)+R(6)+0x8ull), 16));
    x_ADDPS(&x1_, XLD((R(1)+R(11)+0x8ull), 16));
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x0_, x3_);
    XST((R(1)+R(11)+0x8ull), x0_, 16);
    goto L_10140d5;
L_10140d5:
    R(1) = LD64((R(7)+0x8ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(2), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(7)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101417d; }
    goto L_10140ed;
L_10140ed:
    R(0) = LD64((R(9)+0x8ull));
    R(1) = (R(2)+R(9));
    { uint64_t a_ = LD8((R(1)+R(0)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1014129; }
    goto L_10140fc;
L_10140fc:
    R(0) = LD64((R(10)+0x8ull));
    R(1) = (R(10)+R(2)*4);
    x_XORPS(&x0_, x0_);
    ST32((R(1)+R(0)+0x8ull), 0x0ull);
    R(1) = LD64((R(11)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)+R(11)+0x18ull), x0_, 16);
    R(1) = (R(2)+R(9));
    R(0) = LD64((R(9)+0x8ull));
    ST8((R(1)+R(0)+0x8ull), 0x1ull);
    goto L_1014129;
L_1014129:
    R(0) = LD64((R(10)+0x8ull));
    R(1) = (R(10)+R(2)*4);
    x3_ = XLDS(0x1f70450ull, 16);
    x0_ = x4_;
    x1_ = x4_;
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDSS(&x0_, XLD((R(1)+R(0)+0x8ull), 4));
    XST((R(1)+R(0)+0x8ull), x0_, 4);
    x0_ = x3_;
    R(1) = LD64((R(11)+0x8ull));
    R(0) = LD64((R(6)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ANDPS(&x3_, XLD((R(1)+R(11)+0x18ull), 16));
    x_MULPS(&x1_, XLD((R(0)+R(6)+0x18ull), 16));
    x_ADDPS(&x1_, XLD((R(1)+R(11)+0x18ull), 16));
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x0_, x3_);
    XST((R(1)+R(11)+0x18ull), x0_, 16);
    goto L_101417d;
L_101417d:
    R(1) = LD64((R(7)+0x8ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(7)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1014226; }
    goto L_1014192;
L_1014192:
    R(0) = LD64((R(9)+0x8ull));
    R(1) = (R(2)+R(9));
    { uint64_t a_ = LD8((R(1)+R(0)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_10141ce; }
    goto L_10141a1;
L_10141a1:
    R(0) = LD64((R(10)+0x8ull));
    R(1) = (R(10)+R(2)*4);
    x_XORPS(&x0_, x0_);
    ST32((R(1)+R(0)+0x8ull), 0x0ull);
    R(1) = LD64((R(11)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)+R(11)+0x28ull), x0_, 16);
    R(1) = (R(2)+R(9));
    R(0) = LD64((R(9)+0x8ull));
    ST8((R(1)+R(0)+0x8ull), 0x1ull);
    goto L_10141ce;
L_10141ce:
    R(0) = LD64((R(10)+0x8ull));
    R(1) = (R(10)+R(2)*4);
    x3_ = XLDS(0x1f70450ull, 16);
    x0_ = x4_;
    x1_ = x4_;
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDSS(&x0_, XLD((R(1)+R(0)+0x8ull), 4));
    XST((R(1)+R(0)+0x8ull), x0_, 4);
    R(1) = (R(3)+0x20ull);
    R(2) = LD64((R(11)+0x8ull));
    x0_ = x3_;
    R(0) = LD64((R(6)+0x8ull));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ANDPS(&x3_, XLD((R(2)+R(11)+0x8ull), 16));
    x_MULPS(&x1_, XLD((R(0)+R(6)+0x8ull), 16));
    x_ADDPS(&x1_, XLD((R(2)+R(11)+0x8ull), 16));
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x0_, x3_);
    XST((R(2)+R(11)+0x8ull), x0_, 16);
    goto L_1014226;
L_1014226:
    R(1) = LD64((R(7)+0x8ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(7)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10142d2; }
    goto L_101423e;
L_101423e:
    R(0) = LD64((R(9)+0x8ull));
    R(1) = (R(2)+R(9));
    { uint64_t a_ = LD8((R(1)+R(0)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101427a; }
    goto L_101424d;
L_101424d:
    R(0) = LD64((R(10)+0x8ull));
    R(1) = (R(10)+R(2)*4);
    x_XORPS(&x0_, x0_);
    ST32((R(1)+R(0)+0x8ull), 0x0ull);
    R(1) = LD64((R(11)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)+R(11)+0x38ull), x0_, 16);
    R(1) = (R(2)+R(9));
    R(0) = LD64((R(9)+0x8ull));
    ST8((R(1)+R(0)+0x8ull), 0x1ull);
    goto L_101427a;
L_101427a:
    R(0) = LD64((R(10)+0x8ull));
    R(1) = (R(10)+R(2)*4);
    x3_ = XLDS(0x1f70450ull, 16);
    x0_ = x4_;
    x1_ = x4_;
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDSS(&x0_, XLD((R(1)+R(0)+0x8ull), 4));
    XST((R(1)+R(0)+0x8ull), x0_, 4);
    R(1) = (R(3)+0x30ull);
    R(2) = LD64((R(11)+0x8ull));
    x0_ = x3_;
    R(0) = LD64((R(6)+0x8ull));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ANDPS(&x3_, XLD((R(2)+R(11)+0x8ull), 16));
    x_MULPS(&x1_, XLD((R(0)+R(6)+0x8ull), 16));
    x_ADDPS(&x1_, XLD((R(2)+R(11)+0x8ull), 16));
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x0_, x3_);
    XST((R(2)+R(11)+0x8ull), x0_, 16);
    goto L_10142d2;
L_10142d2:
    { uint64_t a_ = R(3), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x10142e0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1014030; }
    goto L_10142e6;
L_10142e6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_10143a6; }
    goto L_10142ef;
L_10142ef:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_10142f1;
L_10142f1:
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    goto L_10142f5;
L_10142f5:
    R(1) = LD64((R(7)+0x8ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(7)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1014396; }
    goto L_101430a;
L_101430a:
    R(0) = LD64((R(9)+0x8ull));
    R(1) = (R(9)+R(2));
    { uint64_t a_ = LD8((R(1)+R(0)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1014342; }
    goto L_1014319;
L_1014319:
    R(0) = LD64((R(10)+0x8ull));
    R(1) = (R(10)+R(2)*4);
    x_XORPS(&x0_, x0_);
    ST32((R(1)+R(0)+0x8ull), (uint64_t)(uint32_t)R(3));
    R(1) = LD64((R(11)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)+R(11)+0x8ull), x0_, 16);
    R(1) = (R(9)+R(2));
    R(0) = LD64((R(9)+0x8ull));
    ST8((R(1)+R(0)+0x8ull), 0x1ull);
    goto L_1014342;
L_1014342:
    R(0) = LD64((R(10)+0x8ull));
    R(1) = (R(10)+R(2)*4);
    x3_ = XLDS(0x1f70450ull, 16);
    x0_ = x4_;
    x1_ = x4_;
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDSS(&x0_, XLD((R(1)+R(0)+0x8ull), 4));
    XST((R(1)+R(0)+0x8ull), x0_, 4);
    x0_ = x3_;
    R(2) = LD64((R(11)+0x8ull));
    R(1) = LD64((R(6)+0x8ull));
    { uint64_t a_ = R(2), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ANDPS(&x3_, XLD((R(2)+R(11)+0x8ull), 16));
    x_MULPS(&x1_, XLD((R(1)+R(6)+0x8ull), 16));
    x_ADDPS(&x1_, XLD((R(2)+R(11)+0x8ull), 16));
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x0_, x3_);
    XST((R(2)+R(11)+0x8ull), x0_, 16);
    goto L_1014396;
L_1014396:
    { uint64_t a_ = R(14), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x10143a0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_10142f5; }
    goto L_10143a6;
L_10143a6:
    R(5) = (uint32_t)(LD32((R(11)+0x10ull)));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1014487; }
    goto L_10143b8;
L_10143b8:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_10143c0;
L_10143c0:
    R(1) = LD64((R(7)+0x18ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(7)+0x18ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1014477; }
    goto L_10143d5;
L_10143d5:
    R(1) = LD64((R(9)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(2)+0x18ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101440c; }
    goto L_10143e3;
L_10143e3:
    R(0) = LD64((R(10)+0x18ull));
    x_XORPS(&x0_, x0_);
    R(1) = (R(0)+R(2)*4);
    ST32((R(1)+R(10)+0x18ull), (uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(11)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)+R(11)+0x18ull), x0_, 16);
    R(1) = LD64((R(9)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST8((R(1)+R(2)+0x18ull), 0x1ull);
    goto L_101440c;
L_101440c:
    R(0) = LD64((R(10)+0x18ull));
    x0_ = x4_;
    R(1) = (R(0)+R(2)*4);
    x_ADDSS(&x0_, XLD((R(1)+R(10)+0x18ull), 4));
    XST((R(1)+R(10)+0x18ull), x0_, 4);
    R(1) = (R(3)+R(6));
    R(0) = LD64((R(6)+0x18ull));
    R(2) = LD64((R(11)+0x18ull));
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(1)+R(0)+0x18ull), 16);
    x_MULPS(&x0_, XLD((R(2)+R(11)+0x18ull), 16));
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, XLD((R(1)+R(0)+0x18ull), 16));
    x_PXOR(&x0_, x1_);
    x_ADDPS(&x0_, XLD((R(2)+R(11)+0x18ull), 16));
    XST((R(2)+R(11)+0x18ull), x0_, 16);
    goto L_1014477;
L_1014477:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1014481ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_10143c0; }
    goto L_1014487;
L_1014487:
    R(13) = (uint32_t)(LD32((R(11)+0x20ull)));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1014781; }
    goto L_1014497;
L_1014497:
    R(12) = (uint32_t)((R(13)+0xfffffffffffffffdull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = (uint32_t)((R(12)+0xffffffffffffffffull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    goto L_10144b0;
L_10144b0:
    R(0) = LD64((R(7)+0x28ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    R(1) = (R(2)+R(7));
    { uint64_t a_ = LD8((R(1)+R(0)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1014559; }
    goto L_10144c6;
L_10144c6:
    R(1) = LD64((R(9)+0x28ull));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(2)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1014501; }
    goto L_10144d4;
L_10144d4:
    R(0) = LD64((R(10)+0x28ull));
    x_XORPS(&x0_, x0_);
    R(1) = (R(0)+R(2)*4);
    ST32((R(1)+R(10)+0x28ull), 0x0ull);
    R(1) = (R(3)+R(11));
    R(0) = LD64((R(11)+0x28ull));
    XST((R(1)+R(0)+0x28ull), x0_, 16);
    R(1) = LD64((R(9)+0x28ull));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST8((R(1)+R(2)+0x28ull), 0x1ull);
    goto L_1014501;
L_1014501:
    R(0) = LD64((R(10)+0x28ull));
    R(8) = (R(3)+R(11));
    x3_ = XLDS(0x1f70450ull, 16);
    x0_ = x4_;
    x1_ = x4_;
    x_SHUFPS(&x1_, x1_, 0);
    R(1) = (R(0)+R(2)*4);
    x_ADDSS(&x0_, XLD((R(1)+R(10)+0x28ull), 4));
    XST((R(1)+R(10)+0x28ull), x0_, 4);
    x0_ = x3_;
    R(2) = LD64((R(11)+0x28ull));
    R(1) = (R(3)+R(6));
    R(0) = LD64((R(6)+0x28ull));
    x_ANDPS(&x3_, XLD((R(8)+R(2)+0x28ull), 16));
    x_MULPS(&x1_, XLD((R(1)+R(0)+0x28ull), 16));
    x_ADDPS(&x1_, XLD((R(8)+R(2)+0x28ull), 16));
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x0_, x3_);
    XST((R(8)+R(2)+0x28ull), x0_, 16);
    goto L_1014559;
L_1014559:
    R(1) = LD64((R(7)+0x28ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(2)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1014604; }
    goto L_1014571;
L_1014571:
    R(1) = LD64((R(9)+0x28ull));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(2)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_10145ac; }
    goto L_101457f;
L_101457f:
    R(0) = LD64((R(10)+0x28ull));
    x_XORPS(&x0_, x0_);
    R(1) = (R(0)+R(2)*4);
    ST32((R(1)+R(10)+0x28ull), 0x0ull);
    R(1) = (R(3)+R(11));
    R(0) = LD64((R(11)+0x28ull));
    XST((R(1)+R(0)+0x38ull), x0_, 16);
    R(1) = LD64((R(9)+0x28ull));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST8((R(1)+R(2)+0x28ull), 0x1ull);
    goto L_10145ac;
L_10145ac:
    R(0) = LD64((R(10)+0x28ull));
    R(8) = (R(3)+R(11));
    x3_ = XLDS(0x1f70450ull, 16);
    x0_ = x4_;
    x1_ = x4_;
    x_SHUFPS(&x1_, x1_, 0);
    R(1) = (R(0)+R(2)*4);
    x_ADDSS(&x0_, XLD((R(1)+R(10)+0x28ull), 4));
    XST((R(1)+R(10)+0x28ull), x0_, 4);
    x0_ = x3_;
    R(2) = LD64((R(11)+0x28ull));
    R(1) = (R(3)+R(6));
    R(0) = LD64((R(6)+0x28ull));
    x_ANDPS(&x3_, XLD((R(8)+R(2)+0x38ull), 16));
    x_MULPS(&x1_, XLD((R(1)+R(0)+0x38ull), 16));
    x_ADDPS(&x1_, XLD((R(8)+R(2)+0x38ull), 16));
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x0_, x3_);
    XST((R(8)+R(2)+0x38ull), x0_, 16);
    goto L_1014604;
L_1014604:
    R(1) = LD64((R(7)+0x28ull));
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = LD8((R(1)+R(2)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10146ac; }
    goto L_1014619;
L_1014619:
    R(1) = LD64((R(9)+0x28ull));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(2)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1014654; }
    goto L_1014627;
L_1014627:
    R(0) = LD64((R(10)+0x28ull));
    x_XORPS(&x0_, x0_);
    R(1) = (R(0)+R(2)*4);
    ST32((R(1)+R(10)+0x28ull), 0x0ull);
    R(1) = (R(3)+R(11));
    R(0) = LD64((R(11)+0x28ull));
    XST((R(1)+R(0)+0x48ull), x0_, 16);
    R(1) = LD64((R(9)+0x28ull));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST8((R(1)+R(2)+0x28ull), 0x1ull);
    goto L_1014654;
L_1014654:
    R(0) = LD64((R(10)+0x28ull));
    R(8) = (R(3)+R(11));
    x3_ = XLDS(0x1f70450ull, 16);
    x0_ = x4_;
    x1_ = x4_;
    x_SHUFPS(&x1_, x1_, 0);
    R(1) = (R(0)+R(2)*4);
    x_ADDSS(&x0_, XLD((R(1)+R(10)+0x28ull), 4));
    XST((R(1)+R(10)+0x28ull), x0_, 4);
    x0_ = x3_;
    R(2) = LD64((R(11)+0x28ull));
    R(1) = (R(3)+R(6));
    R(0) = LD64((R(6)+0x28ull));
    x_ANDPS(&x3_, XLD((R(8)+R(2)+0x48ull), 16));
    x_MULPS(&x1_, XLD((R(1)+R(0)+0x48ull), 16));
    x_ADDPS(&x1_, XLD((R(8)+R(2)+0x48ull), 16));
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x0_, x3_);
    XST((R(8)+R(2)+0x48ull), x0_, 16);
    goto L_10146ac;
L_10146ac:
    R(1) = LD64((R(7)+0x28ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(2)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1014752; }
    goto L_10146c4;
L_10146c4:
    R(1) = LD64((R(9)+0x28ull));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(2)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_10146ff; }
    goto L_10146d2;
L_10146d2:
    R(0) = LD64((R(10)+0x28ull));
    x_XORPS(&x0_, x0_);
    R(1) = (R(0)+R(2)*4);
    ST32((R(1)+R(10)+0x28ull), 0x0ull);
    R(1) = (R(3)+R(11));
    R(0) = LD64((R(11)+0x28ull));
    XST((R(1)+R(0)+0x58ull), x0_, 16);
    R(1) = LD64((R(9)+0x28ull));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST8((R(1)+R(2)+0x28ull), 0x1ull);
    goto L_10146ff;
L_10146ff:
    R(0) = LD64((R(10)+0x28ull));
    x0_ = x4_;
    x3_ = XLDS(0x1f70450ull, 16);
    x1_ = x4_;
    x_SHUFPS(&x1_, x1_, 0);
    R(1) = (R(0)+R(2)*4);
    x_ADDSS(&x0_, XLD((R(1)+R(10)+0x28ull), 4));
    XST((R(1)+R(10)+0x28ull), x0_, 4);
    x0_ = x3_;
    R(2) = LD64((R(11)+0x28ull));
    R(1) = LD64((R(6)+0x28ull));
    { uint64_t a_ = R(2), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ANDPS(&x3_, XLD((R(2)+R(3)+0x58ull), 16));
    x_MULPS(&x1_, XLD((R(1)+R(3)+0x58ull), 16));
    x_ADDPS(&x1_, XLD((R(2)+R(3)+0x58ull), 16));
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x0_, x3_);
    XST((R(2)+R(3)+0x58ull), x0_, 16);
    goto L_1014752;
L_1014752:
    { uint64_t a_ = R(3), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1014760ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_10144b0; }
    goto L_1014766;
L_1014766:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_101478a; }
    goto L_101476b;
L_101476b:
    goto L_1014846;
L_1014770:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1014773ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_10143a6; }
    goto L_1014779;
L_1014779:
    R(14) = R(3);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x101477cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_10142f1;
L_1014781:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1014846; }
    goto L_101478a;
L_101478a:
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    goto L_101478e;
L_101478e:
    R(0) = LD64((R(7)+0x28ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    R(1) = (R(2)+R(7));
    { uint64_t a_ = LD8((R(1)+R(0)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1014837; }
    goto L_10147a4;
L_10147a4:
    R(1) = LD64((R(9)+0x28ull));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(2)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_10147df; }
    goto L_10147b2;
L_10147b2:
    R(0) = LD64((R(10)+0x28ull));
    x_XORPS(&x0_, x0_);
    R(1) = (R(0)+R(2)*4);
    ST32((R(1)+R(10)+0x28ull), 0x0ull);
    R(1) = (R(14)+R(11));
    R(0) = LD64((R(11)+0x28ull));
    XST((R(1)+R(0)+0x28ull), x0_, 16);
    R(1) = LD64((R(9)+0x28ull));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST8((R(1)+R(2)+0x28ull), 0x1ull);
    goto L_10147df;
L_10147df:
    R(0) = LD64((R(10)+0x28ull));
    R(8) = (R(14)+R(11));
    x3_ = XLDS(0x1f70450ull, 16);
    x0_ = x4_;
    x1_ = x4_;
    x_SHUFPS(&x1_, x1_, 0);
    R(1) = (R(0)+R(2)*4);
    x_ADDSS(&x0_, XLD((R(1)+R(10)+0x28ull), 4));
    XST((R(1)+R(10)+0x28ull), x0_, 4);
    x0_ = x3_;
    R(2) = LD64((R(11)+0x28ull));
    R(1) = (R(6)+R(14));
    R(0) = LD64((R(6)+0x28ull));
    x_ANDPS(&x3_, XLD((R(8)+R(2)+0x28ull), 16));
    x_MULPS(&x1_, XLD((R(1)+R(0)+0x28ull), 16));
    x_ADDPS(&x1_, XLD((R(8)+R(2)+0x28ull), 16));
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x0_, x3_);
    XST((R(8)+R(2)+0x28ull), x0_, 16);
    goto L_1014837;
L_1014837:
    { uint64_t a_ = R(14), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1014840ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_101478e; }
    goto L_1014846;
L_1014846:
    R(5) = (uint32_t)(LD32((R(11)+0x30ull)));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1014aa3; }
    goto L_1014859;
L_1014859:
    R(0) = (uint32_t)((R(5)+0xfffffffffffffffcull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(14) = (uint32_t)((R(0)*4));
    goto L_1014870;
L_1014870:
    R(0) = LD64((R(7)+0x38ull));
    R(1) = (R(8)+R(7));
    { uint64_t a_ = LD8((R(1)+R(0)+0x38ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10148f4; }
    goto L_101487f;
L_101487f:
    R(0) = LD64((R(9)+0x38ull));
    R(1) = (R(8)+R(9));
    { uint64_t a_ = LD8((R(1)+R(0)+0x38ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_10148b4; }
    goto L_101488e;
L_101488e:
    R(0) = LD64((R(10)+0x48ull));
    R(1) = (R(10)+R(8)*4);
    ST32((R(1)+R(0)+0x48ull), (uint64_t)(uint32_t)R(12));
    R(1) = LD64((R(11)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(1)+R(8)*4+0x38ull), (uint64_t)(uint32_t)R(12));
    R(1) = (R(8)+R(9));
    R(0) = LD64((R(9)+0x38ull));
    ST8((R(1)+R(0)+0x38ull), 0x1ull);
    goto L_10148b4;
L_10148b4:
    R(0) = LD64((R(10)+0x48ull));
    R(1) = (R(10)+R(8)*4);
    x0_ = x4_;
    x_ADDSS(&x0_, XLD((R(1)+R(0)+0x48ull), 4));
    XST((R(1)+R(0)+0x48ull), x0_, 4);
    R(0) = (R(11)+0x38ull);
    R(2) = LD64((R(0)));
    R(1) = (R(6)+0x38ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = x4_;
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULSS(&x0_, XLD((R(0)+R(8)*4), 4));
    x_ADDSS(&x0_, XLD((R(2)+R(8)*4), 4));
    XST((R(2)+R(8)*4), x0_, 4);
    goto L_10148f4;
L_10148f4:
    R(0) = LD64((R(7)+0x38ull));
    R(1) = (R(8)+R(7));
    { uint64_t a_ = LD8((R(1)+R(0)+0x39ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101497b; }
    goto L_1014903;
L_1014903:
    R(0) = LD64((R(9)+0x38ull));
    R(1) = (R(8)+R(9));
    { uint64_t a_ = LD8((R(1)+R(0)+0x39ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1014938; }
    goto L_1014912;
L_1014912:
    R(0) = LD64((R(10)+0x48ull));
    R(1) = (R(10)+R(8)*4);
    ST32((R(1)+R(0)+0x4cull), (uint64_t)(uint32_t)R(12));
    R(1) = LD64((R(11)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(1)+R(8)*4+0x3cull), (uint64_t)(uint32_t)R(12));
    R(1) = (R(8)+R(9));
    R(0) = LD64((R(9)+0x38ull));
    ST8((R(1)+R(0)+0x39ull), 0x1ull);
    goto L_1014938;
L_1014938:
    R(0) = LD64((R(10)+0x48ull));
    R(1) = (R(10)+R(8)*4);
    x0_ = x4_;
    x_ADDSS(&x0_, XLD((R(1)+R(0)+0x4cull), 4));
    XST((R(1)+R(0)+0x4cull), x0_, 4);
    R(0) = (R(11)+0x38ull);
    R(2) = LD64((R(0)));
    R(1) = (R(6)+0x38ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = x4_;
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULSS(&x0_, XLD((R(0)+R(8)*4+0x4ull), 4));
    x_ADDSS(&x0_, XLD((R(2)+R(8)*4+0x4ull), 4));
    XST((R(2)+R(8)*4+0x4ull), x0_, 4);
    goto L_101497b;
L_101497b:
    R(0) = LD64((R(7)+0x38ull));
    R(1) = (R(8)+R(7));
    { uint64_t a_ = LD8((R(1)+R(0)+0x3aull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1014a02; }
    goto L_101498a;
L_101498a:
    R(0) = LD64((R(9)+0x38ull));
    R(1) = (R(8)+R(9));
    { uint64_t a_ = LD8((R(1)+R(0)+0x3aull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_10149bf; }
    goto L_1014999;
L_1014999:
    R(0) = LD64((R(10)+0x48ull));
    R(1) = (R(10)+R(8)*4);
    ST32((R(1)+R(0)+0x50ull), (uint64_t)(uint32_t)R(12));
    R(1) = LD64((R(11)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(1)+R(8)*4+0x40ull), (uint64_t)(uint32_t)R(12));
    R(1) = (R(8)+R(9));
    R(0) = LD64((R(9)+0x38ull));
    ST8((R(1)+R(0)+0x3aull), 0x1ull);
    goto L_10149bf;
L_10149bf:
    R(0) = LD64((R(10)+0x48ull));
    R(1) = (R(10)+R(8)*4);
    x0_ = x4_;
    x_ADDSS(&x0_, XLD((R(1)+R(0)+0x50ull), 4));
    XST((R(1)+R(0)+0x50ull), x0_, 4);
    R(0) = (R(11)+0x38ull);
    R(2) = LD64((R(0)));
    R(1) = (R(6)+0x38ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = x4_;
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULSS(&x0_, XLD((R(0)+R(8)*4+0x8ull), 4));
    x_ADDSS(&x0_, XLD((R(2)+R(8)*4+0x8ull), 4));
    XST((R(2)+R(8)*4+0x8ull), x0_, 4);
    goto L_1014a02;
L_1014a02:
    R(0) = LD64((R(7)+0x38ull));
    R(1) = (R(8)+R(7));
    { uint64_t a_ = LD8((R(1)+R(0)+0x3bull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1014a8b; }
    goto L_1014a11;
L_1014a11:
    R(0) = LD64((R(9)+0x38ull));
    R(1) = (R(8)+R(9));
    { uint64_t a_ = LD8((R(1)+R(0)+0x3bull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1014a47; }
    goto L_1014a20;
L_1014a20:
    R(0) = LD64((R(10)+0x48ull));
    R(1) = (R(10)+R(8)*4);
    ST32((R(1)+R(0)+0x54ull), (uint64_t)(uint32_t)R(12));
    R(0) = LD64((R(11)+0x38ull));
    R(1) = (R(0)+R(8)*4);
    ST32((R(1)+R(11)+0x44ull), (uint64_t)(uint32_t)R(12));
    R(1) = (R(8)+R(9));
    R(0) = LD64((R(9)+0x38ull));
    ST8((R(1)+R(0)+0x3bull), 0x1ull);
    goto L_1014a47;
L_1014a47:
    R(0) = LD64((R(10)+0x48ull));
    R(2) = (R(8)*4+0xcull);
    R(1) = (R(2)+R(10));
    x0_ = x4_;
    x_ADDSS(&x0_, XLD((R(1)+R(0)+0x48ull), 4));
    XST((R(1)+R(0)+0x48ull), x0_, 4);
    x0_ = x4_;
    R(1) = LD64((R(11)+0x38ull));
    R(0) = LD64((R(6)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULSS(&x0_, XLD((R(0)+R(6)+0x38ull), 4));
    x_ADDSS(&x0_, XLD((R(1)+R(11)+0x38ull), 4));
    XST((R(1)+R(11)+0x38ull), x0_, 4);
    goto L_1014a8b;
L_1014a8b:
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1014a93ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1014870; }
    goto L_1014a99;
L_1014a99:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1014aae; }
    goto L_1014a9e;
L_1014a9e:
    goto L_1014b44;
L_1014aa3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1014b44; }
    goto L_1014aab;
L_1014aab:
    R(8) = R(12);
    goto L_1014aae;
L_1014aae:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_1014ab3;
L_1014ab3:
    R(0) = LD64((R(7)+0x38ull));
    R(1) = (R(8)+R(7));
    { uint64_t a_ = LD8((R(1)+R(0)+0x38ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1014b37; }
    goto L_1014ac2;
L_1014ac2:
    R(0) = LD64((R(9)+0x38ull));
    R(1) = (R(8)+R(9));
    { uint64_t a_ = LD8((R(1)+R(0)+0x38ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1014af7; }
    goto L_1014ad1;
L_1014ad1:
    R(0) = LD64((R(10)+0x48ull));
    R(1) = (R(10)+R(8)*4);
    ST32((R(1)+R(0)+0x48ull), (uint64_t)(uint32_t)R(12));
    R(1) = LD64((R(11)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(1)+R(8)*4+0x38ull), (uint64_t)(uint32_t)R(12));
    R(1) = (R(8)+R(9));
    R(0) = LD64((R(9)+0x38ull));
    ST8((R(1)+R(0)+0x38ull), 0x1ull);
    goto L_1014af7;
L_1014af7:
    R(0) = LD64((R(10)+0x48ull));
    R(1) = (R(10)+R(8)*4);
    x0_ = x4_;
    x_ADDSS(&x0_, XLD((R(1)+R(0)+0x48ull), 4));
    XST((R(1)+R(0)+0x48ull), x0_, 4);
    R(0) = (R(11)+0x38ull);
    R(2) = LD64((R(0)));
    R(1) = (R(6)+0x38ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = x4_;
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULSS(&x0_, XLD((R(0)+R(8)*4), 4));
    x_ADDSS(&x0_, XLD((R(2)+R(8)*4), 4));
    XST((R(2)+R(8)*4), x0_, 4);
    goto L_1014b37;
L_1014b37:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1014b3eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1014ab3; }
    goto L_1014b44;
L_1014b44:
    R(14) = (uint32_t)(LD32((R(11)+0x40ull)));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1014d54; }
    goto L_1014b55;
L_1014b55:
    R(0) = (uint32_t)((R(14)+0xfffffffffffffffcull));
    R(3) = R(12);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(15) = (uint32_t)((R(0)*4));
    goto L_1014b70;
L_1014b70:
    R(0) = LD64((R(7)+0x48ull));
    R(1) = (R(3)+R(7));
    { uint64_t a_ = LD8((R(1)+R(0)+0x48ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1014be4; }
    goto L_1014b7f;
L_1014b7f:
    R(0) = LD64((R(9)+0x48ull));
    R(1) = (R(3)+R(9));
    { uint64_t a_ = LD8((R(1)+R(0)+0x48ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1014bb7; }
    goto L_1014b8e;
L_1014b8e:
    R(0) = LD64((R(10)+0x38ull));
    R(1) = (R(10)+R(3)*4);
    ST32((R(1)+R(0)+0x38ull), 0xbf800000ull);
    R(1) = LD64((R(11)+0x48ull));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(1)+R(3)*4+0x48ull), (uint64_t)(uint32_t)R(12));
    R(1) = (R(3)+R(9));
    R(0) = LD64((R(9)+0x48ull));
    ST8((R(1)+R(0)+0x48ull), 0x1ull);
    goto L_1014bb7;
L_1014bb7:
    R(1) = LD64((R(10)+0x38ull));
    R(0) = (R(10)+R(3)*4);
    rt_ucomi(&F, x4_.f[0], (XLD((R(0)+R(1)+0x38ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1014be4; }
    goto L_1014bc6;
L_1014bc6:
    XST((R(0)+R(1)+0x38ull), x4_, 4);
    R(8) = (R(6)+R(3)*4);
    R(1) = LD64((R(11)+0x48ull));
    R(2) = LD64((R(6)+0x48ull));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0x48ull)));
    ST32((R(1)+R(3)*4+0x48ull), (uint64_t)(uint32_t)R(0));
    goto L_1014be4;
L_1014be4:
    R(0) = LD64((R(7)+0x48ull));
    R(1) = (R(3)+R(7));
    { uint64_t a_ = LD8((R(1)+R(0)+0x49ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1014c58; }
    goto L_1014bf3;
L_1014bf3:
    R(0) = LD64((R(9)+0x48ull));
    R(1) = (R(3)+R(9));
    { uint64_t a_ = LD8((R(1)+R(0)+0x49ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1014c2b; }
    goto L_1014c02;
L_1014c02:
    R(0) = LD64((R(10)+0x38ull));
    R(1) = (R(10)+R(3)*4);
    ST32((R(1)+R(0)+0x3cull), 0xbf800000ull);
    R(1) = LD64((R(11)+0x48ull));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(1)+R(3)*4+0x4cull), (uint64_t)(uint32_t)R(12));
    R(1) = (R(3)+R(9));
    R(0) = LD64((R(9)+0x48ull));
    ST8((R(1)+R(0)+0x49ull), 0x1ull);
    goto L_1014c2b;
L_1014c2b:
    R(1) = LD64((R(10)+0x38ull));
    R(0) = (R(10)+R(3)*4);
    rt_ucomi(&F, x4_.f[0], (XLD((R(0)+R(1)+0x3cull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1014c58; }
    goto L_1014c3a;
L_1014c3a:
    XST((R(0)+R(1)+0x3cull), x4_, 4);
    R(8) = (R(6)+R(3)*4);
    R(1) = LD64((R(11)+0x48ull));
    R(2) = LD64((R(6)+0x48ull));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0x4cull)));
    ST32((R(1)+R(3)*4+0x4cull), (uint64_t)(uint32_t)R(0));
    goto L_1014c58;
L_1014c58:
    R(0) = LD64((R(7)+0x48ull));
    R(1) = (R(3)+R(7));
    { uint64_t a_ = LD8((R(1)+R(0)+0x4aull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1014cca; }
    goto L_1014c67;
L_1014c67:
    R(0) = LD64((R(9)+0x48ull));
    R(1) = (R(3)+R(9));
    { uint64_t a_ = LD8((R(1)+R(0)+0x4aull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1014c9f; }
    goto L_1014c76;
L_1014c76:
    R(0) = LD64((R(10)+0x38ull));
    R(1) = (R(10)+R(3)*4);
    ST32((R(1)+R(0)+0x40ull), 0xbf800000ull);
    R(1) = LD64((R(11)+0x48ull));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(1)+R(3)*4+0x50ull), (uint64_t)(uint32_t)R(12));
    R(1) = (R(3)+R(9));
    R(0) = LD64((R(9)+0x48ull));
    ST8((R(1)+R(0)+0x4aull), 0x1ull);
    goto L_1014c9f;
L_1014c9f:
    R(1) = LD64((R(10)+0x38ull));
    R(0) = (R(10)+R(3)*4);
    rt_ucomi(&F, x4_.f[0], (XLD((R(0)+R(1)+0x40ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1014cca; }
    goto L_1014cae;
L_1014cae:
    XST((R(0)+R(1)+0x40ull), x4_, 4);
    R(2) = LD64((R(6)+0x48ull));
    R(1) = LD64((R(11)+0x48ull));
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+R(3)*4+0x50ull)));
    ST32((R(1)+R(3)*4+0x50ull), (uint64_t)(uint32_t)R(0));
    goto L_1014cca;
L_1014cca:
    R(0) = LD64((R(7)+0x48ull));
    R(1) = (R(3)+R(7));
    { uint64_t a_ = LD8((R(1)+R(0)+0x4bull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1014d3c; }
    goto L_1014cd9;
L_1014cd9:
    R(0) = LD64((R(9)+0x48ull));
    R(1) = (R(3)+R(9));
    { uint64_t a_ = LD8((R(1)+R(0)+0x4bull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1014d11; }
    goto L_1014ce8;
L_1014ce8:
    R(0) = LD64((R(10)+0x38ull));
    R(1) = (R(10)+R(3)*4);
    ST32((R(1)+R(0)+0x44ull), 0xbf800000ull);
    R(1) = LD64((R(11)+0x48ull));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(1)+R(3)*4+0x54ull), (uint64_t)(uint32_t)R(12));
    R(1) = (R(3)+R(9));
    R(0) = LD64((R(9)+0x48ull));
    ST8((R(1)+R(0)+0x4bull), 0x1ull);
    goto L_1014d11;
L_1014d11:
    R(1) = LD64((R(10)+0x38ull));
    R(0) = (R(10)+R(3)*4);
    rt_ucomi(&F, x4_.f[0], (XLD((R(0)+R(1)+0x44ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1014d3c; }
    goto L_1014d20;
L_1014d20:
    XST((R(0)+R(1)+0x44ull), x4_, 4);
    R(2) = LD64((R(6)+0x48ull));
    R(1) = LD64((R(11)+0x48ull));
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+R(3)*4+0x54ull)));
    ST32((R(1)+R(3)*4+0x54ull), (uint64_t)(uint32_t)R(0));
    goto L_1014d3c;
L_1014d3c:
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1014d44ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1014b70; }
    goto L_1014d4a;
L_1014d4a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1014d60; }
    goto L_1014d4f;
L_1014d4f:
    goto L_1014de3;
L_1014d54:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1014de3; }
    goto L_1014d5d;
L_1014d5d:
    R(3) = R(12);
    goto L_1014d60;
L_1014d60:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1014d66;
L_1014d66:
    R(0) = LD64((R(7)+0x48ull));
    R(1) = (R(3)+R(7));
    { uint64_t a_ = LD8((R(1)+R(0)+0x48ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1014dda; }
    goto L_1014d75;
L_1014d75:
    R(0) = LD64((R(9)+0x48ull));
    R(1) = (R(3)+R(9));
    { uint64_t a_ = LD8((R(1)+R(0)+0x48ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1014dad; }
    goto L_1014d84;
L_1014d84:
    R(0) = LD64((R(10)+0x38ull));
    R(1) = (R(10)+R(3)*4);
    ST32((R(1)+R(0)+0x38ull), 0xbf800000ull);
    R(1) = LD64((R(11)+0x48ull));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(1)+R(3)*4+0x48ull), (uint64_t)(uint32_t)R(12));
    R(1) = (R(3)+R(9));
    R(0) = LD64((R(9)+0x48ull));
    ST8((R(1)+R(0)+0x48ull), 0x1ull);
    goto L_1014dad;
L_1014dad:
    R(1) = LD64((R(10)+0x38ull));
    R(0) = (R(10)+R(3)*4);
    rt_ucomi(&F, x4_.f[0], (XLD((R(0)+R(1)+0x38ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1014dda; }
    goto L_1014dbc;
L_1014dbc:
    XST((R(0)+R(1)+0x38ull), x4_, 4);
    R(8) = (R(6)+R(3)*4);
    R(1) = LD64((R(11)+0x48ull));
    R(2) = LD64((R(6)+0x48ull));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0x48ull)));
    ST32((R(1)+R(3)*4+0x48ull), (uint64_t)(uint32_t)R(0));
    goto L_1014dda;
L_1014dda:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1014de1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1014d66; }
    goto L_1014de3;
L_1014de3:
    R(3) = LDS64((R(4)+0x28ull));
    R(5) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    R(7) = LDS64((R(4)+0x40ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_1014e00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1014e00:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101501e; }
    goto L_1014e09;
L_1014e09:
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    x1_ = XLDS(0x1f6db88ull, 4);
    R(7) = R(9);
    STS64((R(4)+0x10ull), R(3));
    R(11) = R(8);
    STS64((R(4)+0x18ull), R(5));
    R(10) = R(2);
    R(5) = (uint32_t)(LD32((R(9)+0x30ull)));
    R(6) = R(1);
    STS64((R(4)+0x20ull), R(14));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1014fa7; }
    goto L_1014e42;
L_1014e42:
    R(0) = (uint32_t)((R(5)+0xfffffffffffffffcull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(14) = (uint32_t)((R(0)*4));
    goto L_1014e60;
L_1014e60:
    R(0) = LD64((R(10)+0x38ull));
    R(1) = (R(9)+R(10));
    { uint64_t a_ = LD8((R(1)+R(0)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1014ead; }
    goto L_1014e6f;
L_1014e6f:
    R(0) = LD64((R(11)+0x48ull));
    R(1) = (R(11)+R(9)*4);
    x2_ = XLD((R(1)+R(0)+0x48ull), 4);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1014ead; }
    goto L_1014e82;
L_1014e82:
    R(0) = LD64((R(6)+0x38ull));
    R(8) = (R(7)+R(9)*4);
    R(2) = LD64((R(7)+0x38ull));
    R(1) = (R(6)+R(9)*4);
    x0_ = x1_;
    x_SUBSS(&x0_, x2_);
    x_MULSS(&x0_, XLD((R(1)+R(0)+0x38ull), 4));
    x_ADDSS(&x0_, XLD((R(8)+R(2)+0x38ull), 4));
    XST((R(8)+R(2)+0x38ull), x0_, 4);
    goto L_1014ead;
L_1014ead:
    R(0) = LD64((R(10)+0x38ull));
    R(1) = (R(9)+R(10));
    { uint64_t a_ = LD8((R(1)+R(0)+0x39ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1014efa; }
    goto L_1014ebc;
L_1014ebc:
    R(0) = LD64((R(11)+0x48ull));
    R(1) = (R(11)+R(9)*4);
    x2_ = XLD((R(1)+R(0)+0x4cull), 4);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1014efa; }
    goto L_1014ecf;
L_1014ecf:
    R(0) = LD64((R(6)+0x38ull));
    R(8) = (R(7)+R(9)*4);
    R(2) = LD64((R(7)+0x38ull));
    R(1) = (R(6)+R(9)*4);
    x0_ = x1_;
    x_SUBSS(&x0_, x2_);
    x_MULSS(&x0_, XLD((R(1)+R(0)+0x3cull), 4));
    x_ADDSS(&x0_, XLD((R(8)+R(2)+0x3cull), 4));
    XST((R(8)+R(2)+0x3cull), x0_, 4);
    goto L_1014efa;
L_1014efa:
    R(0) = LD64((R(10)+0x38ull));
    R(1) = (R(9)+R(10));
    { uint64_t a_ = LD8((R(1)+R(0)+0x3aull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1014f46; }
    goto L_1014f09;
L_1014f09:
    R(0) = LD64((R(11)+0x48ull));
    R(1) = (R(11)+R(9)*4);
    x2_ = XLD((R(1)+R(0)+0x50ull), 4);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1014f46; }
    goto L_1014f1c;
L_1014f1c:
    R(2) = LD64((R(7)+0x38ull));
    x0_ = x1_;
    R(1) = LD64((R(6)+0x38ull));
    x_SUBSS(&x0_, x2_);
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULSS(&x0_, XLD((R(1)+R(9)*4+0x40ull), 4));
    x_ADDSS(&x0_, XLD((R(2)+R(9)*4+0x40ull), 4));
    XST((R(2)+R(9)*4+0x40ull), x0_, 4);
    goto L_1014f46;
L_1014f46:
    R(0) = LD64((R(10)+0x38ull));
    R(1) = (R(9)+R(10));
    { uint64_t a_ = LD8((R(1)+R(0)+0x3bull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1014f92; }
    goto L_1014f55;
L_1014f55:
    R(0) = LD64((R(11)+0x48ull));
    R(1) = (R(11)+R(9)*4);
    x2_ = XLD((R(1)+R(0)+0x54ull), 4);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1014f92; }
    goto L_1014f68;
L_1014f68:
    R(2) = LD64((R(7)+0x38ull));
    x0_ = x1_;
    R(1) = LD64((R(6)+0x38ull));
    x_SUBSS(&x0_, x2_);
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULSS(&x0_, XLD((R(1)+R(9)*4+0x44ull), 4));
    x_ADDSS(&x0_, XLD((R(2)+R(9)*4+0x44ull), 4));
    XST((R(2)+R(9)*4+0x44ull), x0_, 4);
    goto L_1014f92;
L_1014f92:
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1014f9aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1014e60; }
    goto L_1014fa0;
L_1014fa0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1015009; }
    goto L_1014fa5;
L_1014fa5:
    goto L_1014fae;
L_1014fa7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1015009; }
    goto L_1014fab;
L_1014fab:
    R(9) = R(14);
    goto L_1014fae;
L_1014fae:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_1014fb3;
L_1014fb3:
    R(0) = LD64((R(10)+0x38ull));
    R(1) = (R(9)+R(10));
    { uint64_t a_ = LD8((R(1)+R(0)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1015000; }
    goto L_1014fc2;
L_1014fc2:
    R(0) = LD64((R(11)+0x48ull));
    R(1) = (R(11)+R(9)*4);
    x2_ = XLD((R(1)+R(0)+0x48ull), 4);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1015000; }
    goto L_1014fd5;
L_1014fd5:
    R(0) = LD64((R(6)+0x38ull));
    R(8) = (R(7)+R(9)*4);
    R(2) = LD64((R(7)+0x38ull));
    R(1) = (R(6)+R(9)*4);
    x0_ = x1_;
    x_SUBSS(&x0_, x2_);
    x_MULSS(&x0_, XLD((R(1)+R(0)+0x38ull), 4));
    x_ADDSS(&x0_, XLD((R(8)+R(2)+0x38ull), 4));
    XST((R(8)+R(2)+0x38ull), x0_, 4);
    goto L_1015000;
L_1015000:
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1015007ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1014fb3; }
    goto L_1015009;
L_1015009:
    R(5) = LDS64((R(4)+0x18ull));
    R(3) = LDS64((R(4)+0x10ull));
    R(14) = LDS64((R(4)+0x20ull));
    R(6) = LDS64((R(4)+0x28ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    goto L_101501e;
L_101501e:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1015020(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1015020:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLDS(0x1f6db88ull, 4);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x48ull), R(14));
    R(3) = R(9);
    STS64((R(4)+0x50ull), R(15));
    R(10) = R(2);
    R(15) = (uint32_t)(LD32((R(9))));
    R(11) = R(1);
    R(5) = (uint32_t)((R(12)+0x2ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1015252; }
    goto L_101505e;
L_101505e:
    STS64((R(4)+0x40ull), R(13));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(13) = (uint32_t)((R(15)+0xfffffffffffffffdull));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(14) = (uint32_t)((R(13)+0xffffffffffffffffull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    goto L_1015080;
L_1015080:
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101522f; }
    goto L_1015089;
L_1015089:
    R(0) = LD64((R(10)+0x8ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (R(2)+R(10));
    { uint64_t a_ = LD8((R(1)+R(0)+0x8ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10150f1; }
    goto L_101509b;
L_101509b:
    R(0) = LD64((R(8)+0x8ull));
    R(1) = (R(0)+R(2)*4);
    x1_ = XLD((R(1)+R(8)+0x8ull), 4);
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_10150f1; }
    goto L_10150af;
L_10150af:
    R(1) = LD64((R(3)+0x8ull));
    x0_ = x4_;
    R(0) = LD64((R(11)+0x8ull));
    x_SUBSS(&x0_, x1_);
    x3_ = XLDS(0x1f70450ull, 16);
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_ = x0_;
    x0_ = x3_;
    x_ANDPS(&x3_, XLD((R(1)+R(3)+0x8ull), 16));
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, XLD((R(0)+R(11)+0x8ull), 16));
    x_ADDPS(&x1_, XLD((R(1)+R(3)+0x8ull), 16));
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x0_, x3_);
    XST((R(1)+R(3)+0x8ull), x0_, 16);
    goto L_10150f1;
L_10150f1:
    R(0) = LD64((R(10)+0x8ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(2), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(1) = (R(2)+R(10));
    { uint64_t a_ = LD8((R(1)+R(0)+0x8ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101515c; }
    goto L_1015106;
L_1015106:
    R(0) = LD64((R(8)+0x8ull));
    R(1) = (R(0)+R(2)*4);
    x1_ = XLD((R(1)+R(8)+0x8ull), 4);
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_101515c; }
    goto L_101511a;
L_101511a:
    R(1) = LD64((R(3)+0x8ull));
    x0_ = x4_;
    R(0) = LD64((R(11)+0x8ull));
    x_SUBSS(&x0_, x1_);
    x3_ = XLDS(0x1f70450ull, 16);
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_ = x0_;
    x0_ = x3_;
    x_ANDPS(&x3_, XLD((R(1)+R(3)+0x18ull), 16));
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, XLD((R(0)+R(11)+0x18ull), 16));
    x_ADDPS(&x1_, XLD((R(1)+R(3)+0x18ull), 16));
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x0_, x3_);
    XST((R(1)+R(3)+0x18ull), x0_, 16);
    goto L_101515c;
L_101515c:
    R(0) = LD64((R(10)+0x8ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (R(2)+R(10));
    { uint64_t a_ = LD8((R(1)+R(0)+0x8ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10151c4; }
    goto L_101516e;
L_101516e:
    R(0) = LD64((R(8)+0x8ull));
    R(1) = (R(0)+R(2)*4);
    x1_ = XLD((R(1)+R(8)+0x8ull), 4);
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_10151c4; }
    goto L_1015182;
L_1015182:
    R(2) = LD64((R(3)+0x8ull));
    x0_ = x4_;
    R(1) = LD64((R(11)+0x8ull));
    x_SUBSS(&x0_, x1_);
    x3_ = XLDS(0x1f70450ull, 16);
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = x0_;
    x0_ = x3_;
    x_ANDPS(&x3_, XLD((R(2)+R(3)+0x28ull), 16));
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, XLD((R(1)+R(11)+0x28ull), 16));
    x_ADDPS(&x1_, XLD((R(2)+R(3)+0x28ull), 16));
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x0_, x3_);
    XST((R(2)+R(3)+0x28ull), x0_, 16);
    goto L_10151c4;
L_10151c4:
    R(0) = LD64((R(10)+0x8ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(1) = (R(2)+R(10));
    { uint64_t a_ = LD8((R(1)+R(0)+0x8ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101522f; }
    goto L_10151d9;
L_10151d9:
    R(0) = LD64((R(8)+0x8ull));
    R(1) = (R(0)+R(2)*4);
    x1_ = XLD((R(1)+R(8)+0x8ull), 4);
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_101522f; }
    goto L_10151ed;
L_10151ed:
    R(2) = LD64((R(3)+0x8ull));
    x0_ = x4_;
    R(1) = LD64((R(11)+0x8ull));
    x_SUBSS(&x0_, x1_);
    x3_ = XLDS(0x1f70450ull, 16);
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = x0_;
    x0_ = x3_;
    x_ANDPS(&x3_, XLD((R(2)+R(3)+0x38ull), 16));
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, XLD((R(1)+R(11)+0x38ull), 16));
    x_ADDPS(&x1_, XLD((R(2)+R(3)+0x38ull), 16));
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x0_, x3_);
    XST((R(2)+R(3)+0x38ull), x0_, 16);
    goto L_101522f;
L_101522f:
    { uint64_t a_ = R(7), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x101523dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1015080; }
    goto L_1015243;
L_1015243:
    R(13) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_101525e; }
    goto L_101524d;
L_101524d:
    goto L_10152db;
L_1015252:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10152db; }
    goto L_101525b;
L_101525b:
    R(14) = R(12);
    goto L_101525e;
L_101525e:
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    goto L_1015262;
L_1015262:
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10152cf; }
    goto L_1015267;
L_1015267:
    R(0) = LD64((R(10)+0x8ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (R(2)+R(10));
    { uint64_t a_ = LD8((R(1)+R(0)+0x8ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10152cf; }
    goto L_1015279;
L_1015279:
    R(0) = LD64((R(8)+0x8ull));
    R(1) = (R(0)+R(2)*4);
    x1_ = XLD((R(1)+R(8)+0x8ull), 4);
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_10152cf; }
    goto L_101528d;
L_101528d:
    R(2) = LD64((R(3)+0x8ull));
    x0_ = x4_;
    R(1) = LD64((R(11)+0x8ull));
    x_SUBSS(&x0_, x1_);
    x3_ = XLDS(0x1f70450ull, 16);
    { uint64_t a_ = R(2), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = x0_;
    x0_ = x3_;
    x_ANDPS(&x3_, XLD((R(2)+R(3)+0x8ull), 16));
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, XLD((R(1)+R(11)+0x8ull), 16));
    x_ADDPS(&x1_, XLD((R(2)+R(3)+0x8ull), 16));
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x0_, x3_);
    XST((R(2)+R(3)+0x8ull), x0_, 16);
    goto L_10152cf;
L_10152cf:
    { uint64_t a_ = R(14), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x10152d9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1015262; }
    goto L_10152db;
L_10152db:
    R(14) = (uint32_t)(LD32((R(3)+0x10ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10153e4; }
    goto L_10152eb;
L_10152eb:
    R(9) = R(12);
    XSTS((R(4)), x6_, 16);
    goto L_1015300;
L_1015300:
    R(0) = LD64((R(10)+0x18ull));
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (R(7)+R(10));
    { uint64_t a_ = LD8((R(1)+R(0)+0x18ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10153d1; }
    goto L_1015316;
L_1015316:
    R(6) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(6), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x5_ = XLD((R(6)+R(3)+0x18ull), 16);
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101537f; }
    goto L_1015327;
L_1015327:
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (R(0)+R(7)*4);
    x6_ = XLD((R(1)+R(8)+0x18ull), 4);
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_101537f; }
    goto L_101533b;
L_101533b:
    R(1) = LD64((R(11)+0x18ull));
    x2_ = XLDS(0x1f70010ull, 16);
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(1)+R(11)+0x18ull), 16);
    x_MULPS(&x0_, x5_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x4_;
    x_SUBSS(&x1_, x6_);
    x_PAND(&x2_, x0_);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, XLD((R(1)+R(11)+0x18ull), 16));
    x_PXOR(&x1_, x2_);
    x_ADDPS(&x5_, x1_);
    goto L_101537f;
L_101537f:
    x3_ = XLDS(0x1f6f820ull, 16);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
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
    x_MULPS(&x5_, x1_);
    XST((R(6)+R(3)+0x18ull), x5_, 16);
    goto L_10153d1;
L_10153d1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x10153daull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1015300; }
    goto L_10153e0;
L_10153e0:
    x6_ = XLDS((R(4)), 16);
    goto L_10153e4;
L_10153e4:
    R(14) = (uint32_t)(LD32((R(3)+0x20ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_10155df; }
    goto L_10153f5;
L_10153f5:
    R(15) = (uint32_t)((R(14)+0xfffffffffffffffdull));
    R(7) = R(12);
    R(6) = (uint32_t)((R(15)+0xffffffffffffffffull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    goto L_1015410;
L_1015410:
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10155c1; }
    goto L_1015419;
L_1015419:
    R(0) = LD64((R(10)+0x28ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (R(2)+R(10));
    { uint64_t a_ = LD8((R(1)+R(0)+0x28ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1015480; }
    goto L_101542b;
L_101542b:
    R(0) = LD64((R(8)+0x28ull));
    R(1) = (R(8)+R(2)*4);
    x1_ = XLD((R(1)+R(0)+0x28ull), 4);
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1015480; }
    goto L_101543e;
L_101543e:
    R(2) = LD64((R(3)+0x28ull));
    x0_ = x4_;
    R(1) = LD64((R(11)+0x28ull));
    x_SUBSS(&x0_, x1_);
    x3_ = XLDS(0x1f70450ull, 16);
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = x0_;
    x0_ = x3_;
    x_ANDPS(&x3_, XLD((R(2)+R(3)+0x28ull), 16));
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, XLD((R(1)+R(11)+0x28ull), 16));
    x_ADDPS(&x1_, XLD((R(2)+R(3)+0x28ull), 16));
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x0_, x3_);
    XST((R(2)+R(3)+0x28ull), x0_, 16);
    goto L_1015480;
L_1015480:
    R(0) = LD64((R(10)+0x28ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(2), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(1) = (R(2)+R(10));
    { uint64_t a_ = LD8((R(1)+R(0)+0x28ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10154ea; }
    goto L_1015495;
L_1015495:
    R(0) = LD64((R(8)+0x28ull));
    R(1) = (R(8)+R(2)*4);
    x1_ = XLD((R(1)+R(0)+0x28ull), 4);
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_10154ea; }
    goto L_10154a8;
L_10154a8:
    R(2) = LD64((R(3)+0x28ull));
    x0_ = x4_;
    R(1) = LD64((R(11)+0x28ull));
    x_SUBSS(&x0_, x1_);
    x3_ = XLDS(0x1f70450ull, 16);
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = x0_;
    x0_ = x3_;
    x_ANDPS(&x3_, XLD((R(2)+R(3)+0x38ull), 16));
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, XLD((R(1)+R(11)+0x38ull), 16));
    x_ADDPS(&x1_, XLD((R(2)+R(3)+0x38ull), 16));
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x0_, x3_);
    XST((R(2)+R(3)+0x38ull), x0_, 16);
    goto L_10154ea;
L_10154ea:
    R(0) = LD64((R(10)+0x28ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    R(1) = (R(2)+R(10));
    { uint64_t a_ = LD8((R(1)+R(0)+0x28ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1015551; }
    goto L_10154fc;
L_10154fc:
    R(0) = LD64((R(8)+0x28ull));
    R(1) = (R(8)+R(2)*4);
    x1_ = XLD((R(1)+R(0)+0x28ull), 4);
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1015551; }
    goto L_101550f;
L_101550f:
    R(2) = LD64((R(3)+0x28ull));
    x0_ = x4_;
    R(1) = LD64((R(11)+0x28ull));
    x_SUBSS(&x0_, x1_);
    x3_ = XLDS(0x1f70450ull, 16);
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = x0_;
    x0_ = x3_;
    x_ANDPS(&x3_, XLD((R(2)+R(3)+0x48ull), 16));
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, XLD((R(1)+R(11)+0x48ull), 16));
    x_ADDPS(&x1_, XLD((R(2)+R(3)+0x48ull), 16));
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x0_, x3_);
    XST((R(2)+R(3)+0x48ull), x0_, 16);
    goto L_1015551;
L_1015551:
    R(0) = LD64((R(10)+0x28ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(1) = (R(2)+R(10));
    { uint64_t a_ = LD8((R(1)+R(0)+0x28ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10155c1; }
    goto L_1015566;
L_1015566:
    R(0) = LD64((R(8)+0x28ull));
    R(1) = (R(8)+R(2)*4);
    x1_ = XLD((R(1)+R(0)+0x28ull), 4);
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_10155c1; }
    goto L_1015579;
L_1015579:
    R(2) = LD64((R(3)+0x28ull));
    R(0) = (R(3)+0x28ull);
    x3_ = XLDS(0x1f70450ull, 16);
    R(1) = (R(11)+0x28ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = x4_;
    R(0) = LD64((R(1)));
    x_SUBSS(&x0_, x1_);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_ = x0_;
    x0_ = x3_;
    x_ANDPS(&x3_, XLD((R(2)+R(7)+0x30ull), 16));
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, XLD((R(0)+R(7)+0x30ull), 16));
    x_ADDPS(&x1_, XLD((R(2)+R(7)+0x30ull), 16));
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x0_, x3_);
    XST((R(2)+R(7)+0x30ull), x0_, 16);
    goto L_10155c1;
L_10155c1:
    { uint64_t a_ = R(7), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x10155cfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1015410; }
    goto L_10155d5;
L_10155d5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_10155eb; }
    goto L_10155da;
L_10155da:
    goto L_1015669;
L_10155df:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1015669; }
    goto L_10155e8;
L_10155e8:
    R(6) = R(12);
    goto L_10155eb;
L_10155eb:
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    goto L_10155ef;
L_10155ef:
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101565d; }
    goto L_10155f4;
L_10155f4:
    R(0) = LD64((R(10)+0x28ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (R(2)+R(10));
    { uint64_t a_ = LD8((R(1)+R(0)+0x28ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101565d; }
    goto L_1015606;
L_1015606:
    R(0) = LD64((R(8)+0x28ull));
    R(1) = (R(8)+R(2)*4);
    x1_ = XLD((R(1)+R(0)+0x28ull), 4);
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_101565d; }
    goto L_1015619;
L_1015619:
    R(2) = LD64((R(3)+0x28ull));
    R(0) = (R(3)+0x28ull);
    x3_ = XLDS(0x1f70450ull, 16);
    R(1) = (R(11)+0x28ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = x4_;
    R(0) = LD64((R(1)));
    x_SUBSS(&x0_, x1_);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_ = x0_;
    x0_ = x3_;
    x_ANDPS(&x3_, XLD((R(2)+R(6)), 16));
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, XLD((R(0)+R(6)), 16));
    x_ADDPS(&x1_, XLD((R(2)+R(6)), 16));
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x0_, x3_);
    XST((R(2)+R(6)), x0_, 16);
    goto L_101565d;
L_101565d:
    { uint64_t a_ = R(6), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1015667ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_10155ef; }
    goto L_1015669;
L_1015669:
    R(15) = LDS64((R(4)+0x50ull));
    R(14) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1015860; }
    goto L_101567c;
L_101567c:
    R(5) = (uint32_t)(LD32((R(3)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_10157fc; }
    goto L_1015688;
L_1015688:
    R(0) = (uint32_t)((R(5)+0xfffffffffffffffcull));
    R(9) = R(12);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(12) = (uint32_t)((R(0)*4));
    goto L_10156a0;
L_10156a0:
    R(1) = LD64((R(10)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(10)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10156ef; }
    goto L_10156af;
L_10156af:
    R(0) = LD64((R(8)+0x48ull));
    R(1) = (R(0)+R(9)*4);
    x1_ = XLD((R(1)+R(8)+0x48ull), 4);
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_10156ef; }
    goto L_10156c3;
L_10156c3:
    R(2) = LD64((R(3)+0x38ull));
    R(0) = (R(3)+0x38ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(11)+R(9)*4);
    R(0) = LD64((R(11)+0x38ull));
    x0_ = x4_;
    x_SUBSS(&x0_, x1_);
    x_MULSS(&x0_, XLD((R(1)+R(0)+0x38ull), 4));
    x_ADDSS(&x0_, XLD((R(2)+R(9)*4), 4));
    XST((R(2)+R(9)*4), x0_, 4);
    goto L_10156ef;
L_10156ef:
    R(1) = LD64((R(10)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(10)+0x39ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1015740; }
    goto L_10156fe;
L_10156fe:
    R(0) = LD64((R(8)+0x48ull));
    R(1) = (R(0)+R(9)*4);
    x1_ = XLD((R(1)+R(8)+0x4cull), 4);
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1015740; }
    goto L_1015712;
L_1015712:
    R(2) = LD64((R(3)+0x38ull));
    R(0) = (R(3)+0x38ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(11)+R(9)*4);
    R(0) = LD64((R(11)+0x38ull));
    x0_ = x4_;
    x_SUBSS(&x0_, x1_);
    x_MULSS(&x0_, XLD((R(1)+R(0)+0x3cull), 4));
    x_ADDSS(&x0_, XLD((R(2)+R(9)*4+0x4ull), 4));
    XST((R(2)+R(9)*4+0x4ull), x0_, 4);
    goto L_1015740;
L_1015740:
    R(1) = LD64((R(10)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(10)+0x3aull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101578c; }
    goto L_101574f;
L_101574f:
    R(0) = LD64((R(8)+0x48ull));
    R(1) = (R(0)+R(9)*4);
    x1_ = XLD((R(1)+R(8)+0x50ull), 4);
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_101578c; }
    goto L_1015763;
L_1015763:
    R(0) = LD64((R(3)+0x38ull));
    R(1) = (R(11)+R(9)*4);
    x0_ = x4_;
    x_SUBSS(&x0_, x1_);
    R(2) = (R(0)+R(9)*4);
    R(0) = LD64((R(11)+0x38ull));
    x_MULSS(&x0_, XLD((R(1)+R(0)+0x40ull), 4));
    x_ADDSS(&x0_, XLD((R(2)+R(3)+0x40ull), 4));
    XST((R(2)+R(3)+0x40ull), x0_, 4);
    goto L_101578c;
L_101578c:
    R(1) = LD64((R(10)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(10)+0x3bull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10157de; }
    goto L_101579b;
L_101579b:
    R(1) = LD64((R(8)+0x48ull));
    R(7) = (R(9)*4+0xcull);
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = XLD((R(1)+R(8)+0x48ull), 4);
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_10157de; }
    goto L_10157b6;
L_10157b6:
    R(0) = LD64((R(11)+0x38ull));
    R(1) = (R(7)+R(11));
    R(2) = LD64((R(3)+0x38ull));
    x0_ = x4_;
    x_SUBSS(&x0_, x1_);
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_MULSS(&x0_, XLD((R(1)+R(0)+0x38ull), 4));
    x_ADDSS(&x0_, XLD((R(2)+R(3)+0x38ull), 4));
    XST((R(2)+R(3)+0x38ull), x0_, 4);
    goto L_10157de;
L_10157de:
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x10157e6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_10156a0; }
    goto L_10157ec;
L_10157ec:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1015803; }
    goto L_10157f1;
L_10157f1:
    { uint64_t a_ = R(4), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_10157fc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1015860; }
    goto L_1015800;
L_1015800:
    R(9) = R(12);
    goto L_1015803;
L_1015803:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_1015808;
L_1015808:
    R(1) = LD64((R(10)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(10)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1015857; }
    goto L_1015817;
L_1015817:
    R(0) = LD64((R(8)+0x48ull));
    R(1) = (R(0)+R(9)*4);
    x1_ = XLD((R(1)+R(8)+0x48ull), 4);
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1015857; }
    goto L_101582b;
L_101582b:
    R(2) = LD64((R(3)+0x38ull));
    R(0) = (R(3)+0x38ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(11)+R(9)*4);
    R(0) = LD64((R(11)+0x38ull));
    x0_ = x4_;
    x_SUBSS(&x0_, x1_);
    x_MULSS(&x0_, XLD((R(1)+R(0)+0x38ull), 4));
    x_ADDSS(&x0_, XLD((R(2)+R(9)*4), 4));
    XST((R(2)+R(9)*4), x0_, 4);
    goto L_1015857;
L_1015857:
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x101585eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1015808; }
    goto L_1015860;
L_1015860:
    { uint64_t a_ = R(4), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1015870(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_1015870:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (uint32_t)(LD32((R(2)+0x30ull)));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = LDS64((R(4)+0x40ull));
    R(3) = R(8);
    R(10) = LDS64((R(4)+0x38ull));
    R(7) = R(2);
    R(6) = (uint32_t)(LDS8((R(4)+0x30ull)));
    R(11) = R(1);
    x4_ = XLDS(0x1f6db88ull, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1015bf0; }
    goto L_10158b5;
L_10158b5:
    R(0) = (uint32_t)((R(5)+0xfffffffffffffffcull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(14) = (uint32_t)((R(0)*4));
    goto L_10158d0;
L_10158d0:
    R(0) = LD64((R(3)+0x38ull));
    R(1) = (R(8)+R(3));
    { uint64_t a_ = LD8((R(1)+R(0)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101598c; }
    goto L_10158e3;
L_10158e3:
    R(0) = LD64((R(7)+0x38ull));
    R(1) = (R(7)+R(8)*4);
    x2_ = XLD((R(1)+R(0)+0x38ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101592d; }
    goto L_10158f6;
L_10158f6:
    R(1) = LD64((R(9)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(9)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1015919; }
    goto L_1015905;
L_1015905:
    R(1) = LD64((R(10)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULSS(&x2_, x3_);
    x0_ = XLD((R(1)+R(8)*4+0x38ull), 4);
    goto L_101596d;
L_1015919:
    R(1) = LD64((R(11)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULSS(&x2_, x3_);
    x0_ = XLD((R(1)+R(8)*4+0x38ull), 4);
    goto L_101596d;
L_101592d:
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1015971; }
    goto L_1015932;
L_1015932:
    R(1) = LD64((R(9)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(9)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101594a; }
    goto L_1015941;
L_1015941:
    R(1) = LD64((R(10)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1015951;
L_101594a:
    R(1) = LD64((R(11)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1015951;
L_1015951:
    x0_ = XLD((R(1)+R(8)*4+0x38ull), 4);
    x1_ = x4_;
    x_SUBSS(&x1_, x3_);
    x_MULSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x3_);
    x2_ = x1_;
    goto L_101596d;
L_101596d:
    x_ADDSS(&x2_, x0_);
    goto L_1015971;
L_1015971:
    R(1) = LD64((R(10)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)+R(8)*4+0x38ull), x2_, 4);
    R(1) = LD64((R(9)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST8((R(1)+R(9)+0x38ull), 0x1ull);
    goto L_101598c;
L_101598c:
    R(0) = LD64((R(3)+0x38ull));
    R(1) = (R(8)+R(3));
    { uint64_t a_ = LD8((R(1)+R(0)+0x39ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1015a48; }
    goto L_101599f;
L_101599f:
    R(0) = LD64((R(7)+0x38ull));
    R(1) = (R(7)+R(8)*4);
    x2_ = XLD((R(1)+R(0)+0x3cull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10159e9; }
    goto L_10159b2;
L_10159b2:
    R(1) = LD64((R(9)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(9)+0x39ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10159d5; }
    goto L_10159c1;
L_10159c1:
    R(1) = LD64((R(10)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULSS(&x2_, x3_);
    x0_ = XLD((R(1)+R(8)*4+0x3cull), 4);
    goto L_1015a29;
L_10159d5:
    R(1) = LD64((R(11)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULSS(&x2_, x3_);
    x0_ = XLD((R(1)+R(8)*4+0x3cull), 4);
    goto L_1015a29;
L_10159e9:
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1015a2d; }
    goto L_10159ee;
L_10159ee:
    R(1) = LD64((R(9)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(9)+0x39ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1015a06; }
    goto L_10159fd;
L_10159fd:
    R(1) = LD64((R(10)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1015a0d;
L_1015a06:
    R(1) = LD64((R(11)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1015a0d;
L_1015a0d:
    x0_ = XLD((R(1)+R(8)*4+0x3cull), 4);
    x1_ = x4_;
    x_SUBSS(&x1_, x3_);
    x_MULSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x3_);
    x2_ = x1_;
    goto L_1015a29;
L_1015a29:
    x_ADDSS(&x2_, x0_);
    goto L_1015a2d;
L_1015a2d:
    R(1) = LD64((R(10)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)+R(8)*4+0x3cull), x2_, 4);
    R(1) = LD64((R(9)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST8((R(1)+R(9)+0x39ull), 0x1ull);
    goto L_1015a48;
L_1015a48:
    R(0) = LD64((R(3)+0x38ull));
    R(1) = (R(8)+R(3));
    { uint64_t a_ = LD8((R(1)+R(0)+0x3aull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1015b10; }
    goto L_1015a5b;
L_1015a5b:
    R(0) = LD64((R(7)+0x38ull));
    R(1) = (R(7)+R(8)*4);
    x2_ = XLD((R(1)+R(0)+0x40ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1015aa7; }
    goto L_1015a6e;
L_1015a6e:
    R(1) = LD64((R(9)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(9)+0x3aull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1015a92; }
    goto L_1015a7d;
L_1015a7d:
    R(0) = LD64((R(10)+0x38ull));
    x_MULSS(&x2_, x3_);
    R(1) = (R(0)+R(8)*4);
    x0_ = XLD((R(1)+R(10)+0x40ull), 4);
    goto L_1015af0;
L_1015a92:
    R(0) = LD64((R(11)+0x38ull));
    x_MULSS(&x2_, x3_);
    R(1) = (R(0)+R(8)*4);
    x0_ = XLD((R(1)+R(11)+0x40ull), 4);
    goto L_1015af0;
L_1015aa7:
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1015af4; }
    goto L_1015aac;
L_1015aac:
    R(1) = LD64((R(9)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(9)+0x3aull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1015acc; }
    goto L_1015abb;
L_1015abb:
    R(0) = LD64((R(10)+0x38ull));
    R(1) = (R(0)+R(8)*4);
    x0_ = XLD((R(1)+R(10)+0x40ull), 4);
    goto L_1015adb;
L_1015acc:
    R(0) = LD64((R(11)+0x38ull));
    R(1) = (R(0)+R(8)*4);
    x0_ = XLD((R(1)+R(11)+0x40ull), 4);
    goto L_1015adb;
L_1015adb:
    x1_ = x4_;
    x_SUBSS(&x1_, x3_);
    x_MULSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x3_);
    x2_ = x1_;
    goto L_1015af0;
L_1015af0:
    x_ADDSS(&x2_, x0_);
    goto L_1015af4;
L_1015af4:
    R(0) = LD64((R(10)+0x38ull));
    R(1) = (R(0)+R(8)*4);
    XST((R(1)+R(10)+0x40ull), x2_, 4);
    R(1) = LD64((R(9)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST8((R(1)+R(9)+0x3aull), 0x1ull);
    goto L_1015b10;
L_1015b10:
    R(0) = LD64((R(3)+0x38ull));
    R(1) = (R(8)+R(3));
    { uint64_t a_ = LD8((R(1)+R(0)+0x3bull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1015bd8; }
    goto L_1015b23;
L_1015b23:
    R(0) = LD64((R(7)+0x38ull));
    R(1) = (R(7)+R(8)*4);
    x2_ = XLD((R(1)+R(0)+0x44ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1015b6f; }
    goto L_1015b36;
L_1015b36:
    R(1) = LD64((R(9)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(9)+0x3bull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1015b5a; }
    goto L_1015b45;
L_1015b45:
    R(0) = LD64((R(10)+0x38ull));
    x_MULSS(&x2_, x3_);
    R(1) = (R(0)+R(8)*4);
    x0_ = XLD((R(1)+R(10)+0x44ull), 4);
    goto L_1015bb8;
L_1015b5a:
    R(0) = LD64((R(11)+0x38ull));
    x_MULSS(&x2_, x3_);
    R(1) = (R(0)+R(8)*4);
    x0_ = XLD((R(1)+R(11)+0x44ull), 4);
    goto L_1015bb8;
L_1015b6f:
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1015bbc; }
    goto L_1015b74;
L_1015b74:
    R(1) = LD64((R(9)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(9)+0x3bull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1015b94; }
    goto L_1015b83;
L_1015b83:
    R(0) = LD64((R(10)+0x38ull));
    R(1) = (R(0)+R(8)*4);
    x0_ = XLD((R(1)+R(10)+0x44ull), 4);
    goto L_1015ba3;
L_1015b94:
    R(0) = LD64((R(11)+0x38ull));
    R(1) = (R(0)+R(8)*4);
    x0_ = XLD((R(1)+R(11)+0x44ull), 4);
    goto L_1015ba3;
L_1015ba3:
    x1_ = x4_;
    x_SUBSS(&x1_, x3_);
    x_MULSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x3_);
    x2_ = x1_;
    goto L_1015bb8;
L_1015bb8:
    x_ADDSS(&x2_, x0_);
    goto L_1015bbc;
L_1015bbc:
    R(0) = LD64((R(10)+0x38ull));
    R(1) = (R(0)+R(8)*4);
    XST((R(1)+R(10)+0x44ull), x2_, 4);
    R(1) = LD64((R(9)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST8((R(1)+R(9)+0x3bull), 0x1ull);
    goto L_1015bd8;
L_1015bd8:
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[4] = x4_; rt_loop_tick(c, 0x1015be0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_10158d0; }
    goto L_1015be6;
L_1015be6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1015bfb; }
    goto L_1015beb;
L_1015beb:
    goto L_1015cc9;
L_1015bf0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1015cc9; }
    goto L_1015bf8;
L_1015bf8:
    R(8) = R(14);
    goto L_1015bfb;
L_1015bfb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_1015c00;
L_1015c00:
    R(0) = LD64((R(3)+0x38ull));
    R(1) = (R(8)+R(3));
    { uint64_t a_ = LD8((R(1)+R(0)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1015cbc; }
    goto L_1015c13;
L_1015c13:
    R(0) = LD64((R(7)+0x38ull));
    R(1) = (R(7)+R(8)*4);
    x2_ = XLD((R(1)+R(0)+0x38ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1015c5d; }
    goto L_1015c26;
L_1015c26:
    R(1) = LD64((R(9)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(9)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1015c49; }
    goto L_1015c35;
L_1015c35:
    R(1) = LD64((R(10)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULSS(&x2_, x3_);
    x0_ = XLD((R(1)+R(8)*4+0x38ull), 4);
    goto L_1015c9d;
L_1015c49:
    R(1) = LD64((R(11)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULSS(&x2_, x3_);
    x0_ = XLD((R(1)+R(8)*4+0x38ull), 4);
    goto L_1015c9d;
L_1015c5d:
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1015ca1; }
    goto L_1015c62;
L_1015c62:
    R(1) = LD64((R(9)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(9)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1015c7a; }
    goto L_1015c71;
L_1015c71:
    R(1) = LD64((R(10)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1015c81;
L_1015c7a:
    R(1) = LD64((R(11)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1015c81;
L_1015c81:
    x0_ = XLD((R(1)+R(8)*4+0x38ull), 4);
    x1_ = x4_;
    x_SUBSS(&x1_, x3_);
    x_MULSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x3_);
    x2_ = x1_;
    goto L_1015c9d;
L_1015c9d:
    x_ADDSS(&x2_, x0_);
    goto L_1015ca1;
L_1015ca1:
    R(1) = LD64((R(10)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)+R(8)*4+0x38ull), x2_, 4);
    R(1) = LD64((R(9)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST8((R(1)+R(9)+0x38ull), 0x1ull);
    goto L_1015cbc;
L_1015cbc:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[4] = x4_; rt_loop_tick(c, 0x1015cc3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1015c00; }
    goto L_1015cc9;
L_1015cc9:
    R(3) = LDS64((R(4)+0x10ull));
    R(5) = LDS64((R(4)+0x18ull));
    R(6) = LDS64((R(4)+0x20ull));
    R(7) = LDS64((R(4)+0x28ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[4] = x4_; return;
}

void F_1015ce0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1015ce0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LDS64((R(4)+0x80ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = LDS64((R(4)+0x78ull));
    R(3) = R(8);
    STS64((R(4)+0x50ull), R(5));
    x5_ = x3_;
    R(5) = (uint32_t)(LDS8((R(4)+0x70ull)));
    R(7) = R(2);
    STS64((R(4)+0x58ull), R(14));
    R(11) = R(1);
    STS64((R(4)+0x60ull), R(15));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(15) = (uint32_t)(LD32((R(2))));
    XSTS((R(4)+0x20ull), x6_, 16);
    x6_ = XLDS(0x1f6db88ull, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1015df2; }
    goto L_1015d33;
L_1015d33:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_1015d40;
L_1015d40:
    R(1) = LD64((R(3)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(3)+0x8ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1015ddf; }
    goto L_1015d52;
L_1015d52:
    R(0) = LD64((R(7)+0x8ull));
    x1_ = x5_;
    x_SHUFPS(&x1_, x1_, 0);
    R(1) = (R(7)+R(2));
    x0_ = XLD((R(1)+R(0)+0x8ull), 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1015d95; }
    goto L_1015d6b;
L_1015d6b:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(0), b_ = LD64((R(10)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD8((R(0)+R(10)+0x8ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1015d87; }
    goto L_1015d79;
L_1015d79:
    R(1) = LD64((R(9)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x2_ = XLD((R(1)+R(2)+0x8ull), 16);
    goto L_1015dc0;
L_1015d87:
    R(1) = LD64((R(11)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x2_ = XLD((R(1)+R(2)+0x8ull), 16);
    goto L_1015dc0;
L_1015d95:
    rt_ucomi(&F, x6_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_1015dc6; }
    goto L_1015d9a;
L_1015d9a:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(0), b_ = LD64((R(10)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD8((R(0)+R(10)+0x8ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1015db1; }
    goto L_1015da8;
L_1015da8:
    R(1) = LD64((R(9)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1015db8;
L_1015db1:
    R(1) = LD64((R(11)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1015db8;
L_1015db8:
    x2_ = XLD((R(1)+R(2)+0x8ull), 16);
    x_SUBPS(&x0_, x2_);
    goto L_1015dc0;
L_1015dc0:
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x0_, x2_);
    goto L_1015dc6;
L_1015dc6:
    R(1) = LD64((R(9)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    XST((R(1)+R(2)+0x8ull), x0_, 16);
    { uint64_t a_ = R(0), b_ = LD64((R(10)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST8((R(0)+R(10)+0x8ull), 0x1ull);
    goto L_1015ddf;
L_1015ddf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1015decull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1015d40; }
    goto L_1015df2;
L_1015df2:
    R(15) = (uint32_t)(LD32((R(7)+0x10ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101600f; }
    goto L_1015e02;
L_1015e02:
    XSTS((R(4)+0x10ull), x7_, 16);
    R(14) = R(6);
    XSTS((R(4)), x8_, 16);
    R(2) = R(6);
    goto L_1015e12;
L_1015e12:
    R(0) = LD64((R(3)+0x18ull));
    R(1) = (R(14)+R(3));
    { uint64_t a_ = LD8((R(1)+R(0)+0x18ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1015ff2; }
    goto L_1015e25;
L_1015e25:
    R(0) = LD64((R(7)+0x18ull));
    x7_ = x5_;
    x_SHUFPS(&x7_, x7_, 0);
    R(1) = (R(7)+R(2));
    x2_ = XLD((R(1)+R(0)+0x18ull), 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1015f28; }
    goto L_1015e42;
L_1015e42:
    R(0) = (R(10)+0x18ull);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(0)));
    { uint64_t a_ = LD8((R(1)+R(0))), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1015e5e; }
    goto L_1015e55;
L_1015e55:
    R(1) = LD64((R(9)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1015e65;
L_1015e5e:
    R(1) = LD64((R(11)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1015e65;
L_1015e65:
    x8_ = XLD((R(1)+R(2)+0x18ull), 16);
    x4_ = x2_;
    x3_ = XLDS(0x1f6f820ull, 16);
    x0_ = x2_;
    x_MULPS(&x0_, x7_);
    x_MULSS(&x4_, x7_);
    x_UNPCKLPS(&x4_, x0_);
    x_UNPCKHPS(&x0_, x2_);
    x_SHUFPS(&x4_, x0_, 204);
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
    x3_ = x8_;
    x3_.q[1] = x8_.q[0];
    x_MULPS(&x1_, x0_);
    x_MULPS(&x4_, x1_);
    x_PSHUFD(&x1_, x8_, 175);
    x_PSHUFD(&x0_, x4_, 245);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x4_, 136);
    x_MULPS(&x0_, x8_);
    x_PSHUFD(&x2_, x4_, 210);
    x_MULPS(&x2_, x8_);
    x_PSHUFD(&x0_, x0_, 30);
    x_MULPS(&x1_, x4_);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x1_, 141);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x2_, 210);
    x2_ = XLDS(0x1f6e920ull, 16);
    x_PXOR(&x2_, x0_);
    goto L_1015fd5;
L_1015f28:
    rt_ucomi(&F, x6_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_1015fd5; }
    goto L_1015f31;
L_1015f31:
    R(0) = (R(10)+0x18ull);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(0)));
    { uint64_t a_ = LD8((R(1)+R(0))), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1015f4d; }
    goto L_1015f44;
L_1015f44:
    R(1) = LD64((R(9)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1015f54;
L_1015f4d:
    R(1) = LD64((R(11)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1015f54;
L_1015f54:
    x4_ = XLD((R(1)+R(2)+0x18ull), 16);
    x3_ = XLDS(0x1f70010ull, 16);
    x1_ = x4_;
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_PAND(&x3_, x0_);
    x_PXOR(&x3_, x2_);
    x_SUBPS(&x3_, x4_);
    x_MULPS(&x3_, x7_);
    x_ADDPS(&x3_, x4_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS(0x1f6f820ull, 16);
    x_RSQRTPS(&x0_, x2_);
    x_MULPS(&x1_, x0_);
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x2_ = XLDS(0x1f6fb80ull, 16);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    goto L_1015fd5;
L_1015fd5:
    R(1) = LD64((R(9)+0x18ull));
    R(0) = (R(10)+0x18ull);
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)+R(2)+0x18ull), x2_, 16);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(0)));
    ST8((R(1)+R(0)), 0x1ull);
    goto L_1015ff2;
L_1015ff2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1015fffull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1015e12; }
    goto L_1016005;
L_1016005:
    x8_ = XLDS((R(4)), 16);
    x7_ = XLDS((R(4)+0x10ull), 16);
    goto L_101600f;
L_101600f:
    R(15) = (uint32_t)(LD32((R(7)+0x20ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10160e8; }
    goto L_101601f;
L_101601f:
    R(14) = R(6);
    R(2) = R(6);
    goto L_1016030;
L_1016030:
    R(1) = LD64((R(3)+0x28ull));
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(3)+0x28ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10160d5; }
    goto L_1016042;
L_1016042:
    R(1) = LD64((R(7)+0x28ull));
    x1_ = x5_;
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_SHUFPS(&x1_, x1_, 0);
    x0_ = XLD((R(1)+R(2)+0x28ull), 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1016085; }
    goto L_101605a;
L_101605a:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(0), b_ = LD64((R(10)+0x28ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD8((R(0)+R(10)+0x28ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1016076; }
    goto L_1016068;
L_1016068:
    R(1) = LD64((R(9)+0x28ull));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x2_ = XLD((R(1)+R(2)+0x28ull), 16);
    goto L_10160b6;
L_1016076:
    R(0) = LD64((R(11)+0x28ull));
    R(1) = (R(11)+R(2));
    x2_ = XLD((R(1)+R(0)+0x28ull), 16);
    goto L_10160b6;
L_1016085:
    rt_ucomi(&F, x6_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_10160bc; }
    goto L_101608a;
L_101608a:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(0), b_ = LD64((R(10)+0x28ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD8((R(0)+R(10)+0x28ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10160a6; }
    goto L_1016098;
L_1016098:
    R(1) = LD64((R(9)+0x28ull));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x2_ = XLD((R(1)+R(2)+0x28ull), 16);
    goto L_10160b3;
L_10160a6:
    R(0) = LD64((R(11)+0x28ull));
    R(1) = (R(11)+R(2));
    x2_ = XLD((R(1)+R(0)+0x28ull), 16);
    goto L_10160b3;
L_10160b3:
    x_SUBPS(&x0_, x2_);
    goto L_10160b6;
L_10160b6:
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x0_, x2_);
    goto L_10160bc;
L_10160bc:
    R(1) = LD64((R(9)+0x28ull));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    XST((R(1)+R(2)+0x28ull), x0_, 16);
    { uint64_t a_ = R(0), b_ = LD64((R(10)+0x28ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST8((R(0)+R(10)+0x28ull), 0x1ull);
    goto L_10160d5;
L_10160d5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x10160e2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1016030; }
    goto L_10160e8;
L_10160e8:
    R(14) = (uint32_t)(LD32((R(7)+0x30ull)));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_101641f; }
    goto L_10160f9;
L_10160f9:
    R(0) = (uint32_t)((R(14)+0xfffffffffffffffcull));
    R(2) = R(6);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(15) = (uint32_t)((R(0)*4));
    goto L_1016110;
L_1016110:
    R(0) = LD64((R(3)+0x38ull));
    R(1) = (R(2)+R(3));
    { uint64_t a_ = LD8((R(1)+R(0)+0x38ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10161cd; }
    goto L_1016123;
L_1016123:
    R(0) = LD64((R(7)+0x38ull));
    R(1) = (R(7)+R(2)*4);
    x2_ = XLD((R(1)+R(0)+0x38ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101616d; }
    goto L_1016136;
L_1016136:
    R(0) = LD64((R(10)+0x38ull));
    R(1) = (R(2)+R(10));
    { uint64_t a_ = LD8((R(1)+R(0)+0x38ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1016159; }
    goto L_1016145;
L_1016145:
    R(0) = LD64((R(9)+0x38ull));
    R(1) = (R(9)+R(2)*4);
    x_MULSS(&x2_, x5_);
    x0_ = XLD((R(1)+R(0)+0x38ull), 4);
    goto L_10161ae;
L_1016159:
    R(0) = LD64((R(11)+0x38ull));
    R(1) = (R(11)+R(2)*4);
    x_MULSS(&x2_, x5_);
    x0_ = XLD((R(1)+R(0)+0x38ull), 4);
    goto L_10161ae;
L_101616d:
    rt_ucomi(&F, x6_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_10161b2; }
    goto L_1016172;
L_1016172:
    R(0) = LD64((R(10)+0x38ull));
    R(1) = (R(2)+R(10));
    { uint64_t a_ = LD8((R(1)+R(0)+0x38ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101618b; }
    goto L_1016181;
L_1016181:
    R(0) = LD64((R(9)+0x38ull));
    R(1) = (R(9)+R(2)*4);
    goto L_1016193;
L_101618b:
    R(0) = LD64((R(11)+0x38ull));
    R(1) = (R(11)+R(2)*4);
    goto L_1016193;
L_1016193:
    x0_ = XLD((R(1)+R(0)+0x38ull), 4);
    x1_ = x6_;
    x_SUBSS(&x1_, x5_);
    x_MULSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x5_);
    x2_ = x1_;
    goto L_10161ae;
L_10161ae:
    x_ADDSS(&x2_, x0_);
    goto L_10161b2;
L_10161b2:
    R(0) = LD64((R(9)+0x38ull));
    R(1) = (R(9)+R(2)*4);
    XST((R(1)+R(0)+0x38ull), x2_, 4);
    R(1) = (R(2)+R(10));
    R(0) = LD64((R(10)+0x38ull));
    ST8((R(1)+R(0)+0x38ull), 0x1ull);
    goto L_10161cd;
L_10161cd:
    R(0) = LD64((R(3)+0x38ull));
    R(1) = (R(2)+R(3));
    { uint64_t a_ = LD8((R(1)+R(0)+0x39ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101628a; }
    goto L_10161e0;
L_10161e0:
    R(0) = LD64((R(7)+0x38ull));
    R(1) = (R(7)+R(2)*4);
    x2_ = XLD((R(1)+R(0)+0x3cull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101622a; }
    goto L_10161f3;
L_10161f3:
    R(0) = LD64((R(10)+0x38ull));
    R(1) = (R(2)+R(10));
    { uint64_t a_ = LD8((R(1)+R(0)+0x39ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1016216; }
    goto L_1016202;
L_1016202:
    R(0) = LD64((R(9)+0x38ull));
    R(1) = (R(9)+R(2)*4);
    x_MULSS(&x2_, x5_);
    x0_ = XLD((R(1)+R(0)+0x3cull), 4);
    goto L_101626b;
L_1016216:
    R(0) = LD64((R(11)+0x38ull));
    R(1) = (R(11)+R(2)*4);
    x_MULSS(&x2_, x5_);
    x0_ = XLD((R(1)+R(0)+0x3cull), 4);
    goto L_101626b;
L_101622a:
    rt_ucomi(&F, x6_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_101626f; }
    goto L_101622f;
L_101622f:
    R(0) = LD64((R(10)+0x38ull));
    R(1) = (R(2)+R(10));
    { uint64_t a_ = LD8((R(1)+R(0)+0x39ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1016248; }
    goto L_101623e;
L_101623e:
    R(0) = LD64((R(9)+0x38ull));
    R(1) = (R(9)+R(2)*4);
    goto L_1016250;
L_1016248:
    R(0) = LD64((R(11)+0x38ull));
    R(1) = (R(11)+R(2)*4);
    goto L_1016250;
L_1016250:
    x0_ = XLD((R(1)+R(0)+0x3cull), 4);
    x1_ = x6_;
    x_SUBSS(&x1_, x5_);
    x_MULSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x5_);
    x2_ = x1_;
    goto L_101626b;
L_101626b:
    x_ADDSS(&x2_, x0_);
    goto L_101626f;
L_101626f:
    R(0) = LD64((R(9)+0x38ull));
    R(1) = (R(9)+R(2)*4);
    XST((R(1)+R(0)+0x3cull), x2_, 4);
    R(1) = (R(2)+R(10));
    R(0) = LD64((R(10)+0x38ull));
    ST8((R(1)+R(0)+0x39ull), 0x1ull);
    goto L_101628a;
L_101628a:
    R(0) = LD64((R(3)+0x38ull));
    R(1) = (R(2)+R(3));
    { uint64_t a_ = LD8((R(1)+R(0)+0x3aull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1016347; }
    goto L_101629d;
L_101629d:
    R(0) = LD64((R(7)+0x38ull));
    R(1) = (R(7)+R(2)*4);
    x2_ = XLD((R(1)+R(0)+0x40ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10162e7; }
    goto L_10162b0;
L_10162b0:
    R(0) = LD64((R(10)+0x38ull));
    R(1) = (R(2)+R(10));
    { uint64_t a_ = LD8((R(1)+R(0)+0x3aull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10162d3; }
    goto L_10162bf;
L_10162bf:
    R(0) = LD64((R(9)+0x38ull));
    R(1) = (R(9)+R(2)*4);
    x_MULSS(&x2_, x5_);
    x0_ = XLD((R(1)+R(0)+0x40ull), 4);
    goto L_1016328;
L_10162d3:
    R(0) = LD64((R(11)+0x38ull));
    R(1) = (R(11)+R(2)*4);
    x_MULSS(&x2_, x5_);
    x0_ = XLD((R(1)+R(0)+0x40ull), 4);
    goto L_1016328;
L_10162e7:
    rt_ucomi(&F, x6_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_101632c; }
    goto L_10162ec;
L_10162ec:
    R(0) = LD64((R(10)+0x38ull));
    R(1) = (R(2)+R(10));
    { uint64_t a_ = LD8((R(1)+R(0)+0x3aull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1016305; }
    goto L_10162fb;
L_10162fb:
    R(0) = LD64((R(9)+0x38ull));
    R(1) = (R(9)+R(2)*4);
    goto L_101630d;
L_1016305:
    R(0) = LD64((R(11)+0x38ull));
    R(1) = (R(11)+R(2)*4);
    goto L_101630d;
L_101630d:
    x0_ = XLD((R(1)+R(0)+0x40ull), 4);
    x1_ = x6_;
    x_SUBSS(&x1_, x5_);
    x_MULSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x5_);
    x2_ = x1_;
    goto L_1016328;
L_1016328:
    x_ADDSS(&x2_, x0_);
    goto L_101632c;
L_101632c:
    R(0) = LD64((R(9)+0x38ull));
    R(1) = (R(9)+R(2)*4);
    XST((R(1)+R(0)+0x40ull), x2_, 4);
    R(1) = (R(2)+R(10));
    R(0) = LD64((R(10)+0x38ull));
    ST8((R(1)+R(0)+0x3aull), 0x1ull);
    goto L_1016347;
L_1016347:
    R(0) = LD64((R(3)+0x38ull));
    R(1) = (R(2)+R(3));
    { uint64_t a_ = LD8((R(1)+R(0)+0x3bull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1016407; }
    goto L_101635a;
L_101635a:
    R(0) = LD64((R(7)+0x38ull));
    R(1) = (R(7)+R(2)*4);
    x2_ = XLD((R(1)+R(0)+0x44ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10163a3; }
    goto L_101636d;
L_101636d:
    R(0) = LD64((R(10)+0x38ull));
    R(1) = (R(2)+R(10));
    { uint64_t a_ = LD8((R(1)+R(0)+0x3bull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101638f; }
    goto L_101637c;
L_101637c:
    R(1) = LD64((R(9)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULSS(&x2_, x5_);
    x0_ = XLD((R(1)+R(2)*4+0x44ull), 4);
    goto L_10163e9;
L_101638f:
    R(0) = LD64((R(11)+0x38ull));
    R(1) = (R(11)+R(2)*4);
    x_MULSS(&x2_, x5_);
    x0_ = XLD((R(1)+R(0)+0x44ull), 4);
    goto L_10163e9;
L_10163a3:
    rt_ucomi(&F, x6_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_10163ed; }
    goto L_10163a8;
L_10163a8:
    R(0) = LD64((R(10)+0x38ull));
    R(1) = (R(2)+R(10));
    { uint64_t a_ = LD8((R(1)+R(0)+0x3bull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10163c6; }
    goto L_10163b7;
L_10163b7:
    R(1) = LD64((R(9)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(1)+R(2)*4+0x44ull), 4);
    goto L_10163d4;
L_10163c6:
    R(0) = LD64((R(11)+0x38ull));
    R(1) = (R(11)+R(2)*4);
    x0_ = XLD((R(1)+R(0)+0x44ull), 4);
    goto L_10163d4;
L_10163d4:
    x1_ = x6_;
    x_SUBSS(&x1_, x5_);
    x_MULSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x5_);
    x2_ = x1_;
    goto L_10163e9;
L_10163e9:
    x_ADDSS(&x2_, x0_);
    goto L_10163ed;
L_10163ed:
    R(1) = LD64((R(9)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)+R(2)*4+0x44ull), x2_, 4);
    R(1) = (R(2)+R(10));
    R(0) = LD64((R(10)+0x38ull));
    ST8((R(1)+R(0)+0x3bull), 0x1ull);
    goto L_1016407;
L_1016407:
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x101640full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1016110; }
    goto L_1016415;
L_1016415:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_101642b; }
    goto L_101641a;
L_101641a:
    goto L_10164fb;
L_101641f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10164fb; }
    goto L_1016428;
L_1016428:
    R(2) = R(6);
    goto L_101642b;
L_101642b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1016431;
L_1016431:
    R(0) = LD64((R(3)+0x38ull));
    R(1) = (R(2)+R(3));
    { uint64_t a_ = LD8((R(1)+R(0)+0x38ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10164ee; }
    goto L_1016444;
L_1016444:
    R(0) = LD64((R(7)+0x38ull));
    R(1) = (R(7)+R(2)*4);
    x2_ = XLD((R(1)+R(0)+0x38ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101648e; }
    goto L_1016457;
L_1016457:
    R(0) = LD64((R(10)+0x38ull));
    R(1) = (R(2)+R(10));
    { uint64_t a_ = LD8((R(1)+R(0)+0x38ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101647a; }
    goto L_1016466;
L_1016466:
    R(0) = LD64((R(9)+0x38ull));
    R(1) = (R(9)+R(2)*4);
    x_MULSS(&x2_, x5_);
    x0_ = XLD((R(1)+R(0)+0x38ull), 4);
    goto L_10164cf;
L_101647a:
    R(0) = LD64((R(11)+0x38ull));
    R(1) = (R(11)+R(2)*4);
    x_MULSS(&x2_, x5_);
    x0_ = XLD((R(1)+R(0)+0x38ull), 4);
    goto L_10164cf;
L_101648e:
    rt_ucomi(&F, x6_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_10164d3; }
    goto L_1016493;
L_1016493:
    R(0) = LD64((R(10)+0x38ull));
    R(1) = (R(2)+R(10));
    { uint64_t a_ = LD8((R(1)+R(0)+0x38ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10164ac; }
    goto L_10164a2;
L_10164a2:
    R(0) = LD64((R(9)+0x38ull));
    R(1) = (R(9)+R(2)*4);
    goto L_10164b4;
L_10164ac:
    R(0) = LD64((R(11)+0x38ull));
    R(1) = (R(11)+R(2)*4);
    goto L_10164b4;
L_10164b4:
    x0_ = XLD((R(1)+R(0)+0x38ull), 4);
    x1_ = x6_;
    x_SUBSS(&x1_, x5_);
    x_MULSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x5_);
    x2_ = x1_;
    goto L_10164cf;
L_10164cf:
    x_ADDSS(&x2_, x0_);
    goto L_10164d3;
L_10164d3:
    R(0) = LD64((R(9)+0x38ull));
    R(1) = (R(9)+R(2)*4);
    XST((R(1)+R(0)+0x38ull), x2_, 4);
    R(1) = (R(2)+R(10));
    R(0) = LD64((R(10)+0x38ull));
    ST8((R(1)+R(0)+0x38ull), 0x1ull);
    goto L_10164ee;
L_10164ee:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x10164f5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1016431; }
    goto L_10164fb;
L_10164fb:
    rt_ucomi(&F, x5_.f[0], (XLDS(0x1f6da9cull, 4)).f[0]);
    R(0) = (uint32_t)(LD32((R(7)+0x40ull)));
    R(15) = LDS64((R(4)+0x60ull));
    R(14) = LDS64((R(4)+0x58ull));
    R(5) = LDS64((R(4)+0x50ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    if (CC_BE(&F)) { goto L_1016575; }
    goto L_101651b;
L_101651b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10165d5; }
    goto L_1016523;
L_1016523:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1016530;
L_1016530:
    R(1) = LD64((R(3)+0x48ull));
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(3)+0x48ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1016564; }
    goto L_101653e;
L_101653e:
    R(0) = LD64((R(7)+0x48ull));
    R(8) = (R(9)+R(6)*4);
    R(1) = LD64((R(9)+0x48ull));
    R(2) = (R(0)+R(6)*4);
    R(0) = (uint32_t)(LD32((R(2)+R(7)+0x48ull)));
    ST32((R(8)+R(1)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(1) = (R(6)+R(10));
    R(0) = LD64((R(10)+0x48ull));
    ST8((R(1)+R(0)+0x48ull), 0x1ull);
    goto L_1016564;
L_1016564:
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x101656bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1016530; }
    goto L_101656d;
L_101656d:
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_1016575:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10165d5; }
    goto L_1016579;
L_1016579:
    R(8) = R(0);
    goto L_1016580;
L_1016580:
    R(1) = LD64((R(3)+0x48ull));
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(3)+0x48ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10165cc; }
    goto L_101658e;
L_101658e:
    R(0) = LD64((R(10)+0x48ull));
    R(1) = (R(6)+R(10));
    { uint64_t a_ = LD8((R(1)+R(0)+0x48ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10165a7; }
    goto L_101659d;
L_101659d:
    R(0) = LD64((R(9)+0x48ull));
    R(1) = (R(9)+R(6)*4);
    goto L_10165af;
L_10165a7:
    R(0) = LD64((R(11)+0x48ull));
    R(1) = (R(11)+R(6)*4);
    goto L_10165af;
L_10165af:
    R(2) = (uint32_t)(LD32((R(1)+R(0)+0x48ull)));
    R(1) = (R(9)+R(6)*4);
    R(0) = LD64((R(9)+0x48ull));
    ST32((R(1)+R(0)+0x48ull), (uint64_t)(uint32_t)R(2));
    R(1) = (R(6)+R(10));
    R(0) = LD64((R(10)+0x48ull));
    ST8((R(1)+R(0)+0x48ull), 0x0ull);
    goto L_10165cc;
L_10165cc:
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x10165d3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1016580; }
    goto L_10165d5;
L_10165d5:
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_10165e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_10165e0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    R(6) = (uint32_t)(LD32((R(8)+0x30ull)));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = R(8);
    R(10) = R(2);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_101670e; }
    goto L_101660c;
L_101660c:
    R(0) = (uint32_t)((R(6)+0xfffffffffffffffcull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(5) = (uint32_t)((R(0)*4));
    goto L_1016620;
L_1016620:
    R(0) = LD64((R(10)+0x38ull));
    R(1) = (R(9)+R(10));
    { uint64_t a_ = LD8((R(1)+R(0)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101665a; }
    goto L_101662f;
L_101662f:
    R(2) = LD64((R(11)+0x38ull));
    R(1) = (R(9)*4);
    R(0) = LD64((R(3)+0x38ull));
    R(8) = (R(1)+R(11));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(8)+R(2)+0x38ull), 4);
    x_SUBSS(&x0_, XLD((R(0)+R(3)+0x38ull), 4));
    XST((R(8)+R(2)+0x38ull), x0_, 4);
    goto L_101665a;
L_101665a:
    R(0) = LD64((R(10)+0x38ull));
    R(1) = (R(9)+R(10));
    { uint64_t a_ = LD8((R(1)+R(0)+0x39ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1016694; }
    goto L_1016669;
L_1016669:
    R(2) = LD64((R(11)+0x38ull));
    R(1) = (R(9)*4);
    R(0) = LD64((R(3)+0x38ull));
    R(8) = (R(1)+R(11));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(8)+R(2)+0x3cull), 4);
    x_SUBSS(&x0_, XLD((R(0)+R(3)+0x3cull), 4));
    XST((R(8)+R(2)+0x3cull), x0_, 4);
    goto L_1016694;
L_1016694:
    R(0) = LD64((R(10)+0x38ull));
    R(1) = (R(9)+R(10));
    { uint64_t a_ = LD8((R(1)+R(0)+0x3aull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10166c7; }
    goto L_10166a3;
L_10166a3:
    R(2) = LD64((R(11)+0x38ull));
    R(8) = (R(11)+R(9)*4);
    R(0) = LD64((R(3)+0x38ull));
    x0_ = XLD((R(8)+R(2)+0x40ull), 4);
    R(1) = (R(0)+R(9)*4);
    x_SUBSS(&x0_, XLD((R(1)+R(3)+0x40ull), 4));
    XST((R(8)+R(2)+0x40ull), x0_, 4);
    goto L_10166c7;
L_10166c7:
    R(0) = LD64((R(10)+0x38ull));
    R(1) = (R(9)+R(10));
    { uint64_t a_ = LD8((R(1)+R(0)+0x3bull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10166fa; }
    goto L_10166d6;
L_10166d6:
    R(2) = LD64((R(11)+0x38ull));
    R(8) = (R(11)+R(9)*4);
    R(0) = LD64((R(3)+0x38ull));
    x0_ = XLD((R(8)+R(2)+0x44ull), 4);
    R(1) = (R(0)+R(9)*4);
    x_SUBSS(&x0_, XLD((R(1)+R(3)+0x44ull), 4));
    XST((R(8)+R(2)+0x44ull), x0_, 4);
    goto L_10166fa;
L_10166fa:
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0x1016702ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_1016620; }
    goto L_1016708;
L_1016708:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1016715; }
    goto L_101670c;
L_101670c:
    goto L_101675c;
L_101670e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101675c; }
    goto L_1016712;
L_1016712:
    R(9) = R(5);
    goto L_1016715;
L_1016715:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_1016719;
L_1016719:
    R(0) = LD64((R(10)+0x38ull));
    R(1) = (R(9)+R(10));
    { uint64_t a_ = LD8((R(1)+R(0)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1016753; }
    goto L_1016728;
L_1016728:
    R(2) = LD64((R(11)+0x38ull));
    R(1) = (R(9)*4);
    R(0) = LD64((R(3)+0x38ull));
    R(8) = (R(1)+R(11));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(8)+R(2)+0x38ull), 4);
    x_SUBSS(&x0_, XLD((R(0)+R(3)+0x38ull), 4));
    XST((R(8)+R(2)+0x38ull), x0_, 4);
    goto L_1016753;
L_1016753:
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0x101675aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_1016719; }
    goto L_101675c;
L_101675c:
    R(3) = LDS64((R(4)+0x8ull));
    R(5) = LDS64((R(4)+0x10ull));
    R(6) = LDS64((R(4)+0x18ull));
    R(7) = LDS64((R(4)+0x20ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_1016780(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_1016780:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    R(0) = (uint32_t)(LD32((R(8))));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = R(2);
    R(11) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1016802; }
    goto L_101679e;
L_101679e:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_10167b0;
L_10167b0:
    R(1) = LD64((R(10)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(3)+0x8ull)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10167f5; }
    goto L_10167be;
L_10167be:
    R(2) = LD64((R(8)+0x8ull));
    R(1) = LD64((R(11)+0x8ull));
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x3_ = XLDS(0x1f70450ull, 16);
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = x3_;
    x0_ = XLD((R(2)+R(8)+0x8ull), 16);
    x_SUBPS(&x0_, XLD((R(1)+R(11)+0x8ull), 16));
    x_ANDPS(&x3_, XLD((R(2)+R(8)+0x8ull), 16));
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x3_);
    XST((R(2)+R(8)+0x8ull), x1_, 16);
    goto L_10167f5;
L_10167f5:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1016800ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_10167b0; }
    goto L_1016802;
L_1016802:
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1016907; }
    goto L_101680e;
L_101680e:
    R(9) = R(7);
    R(3) = R(7);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1016820;
L_1016820:
    R(1) = LD64((R(10)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(9)+0x18ull)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10168f6; }
    goto L_1016832;
L_1016832:
    R(2) = LD64((R(8)+0x18ull));
    R(1) = LD64((R(11)+0x18ull));
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x2_ = XLD((R(2)+R(8)+0x18ull), 16);
    x3_ = XLD((R(1)+R(11)+0x18ull), 16);
    x_PXOR(&x3_, XLDS(0x1f6e920ull, 16));
    x_PSHUFD(&x0_, x2_, 245);
    x4_ = x3_;
    x4_.q[1] = x3_.q[0];
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x2_, 136);
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x1_, x3_, 175);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x0_, x0_, 30);
    x_PSHUFD(&x2_, x2_, 210);
    x_MULPS(&x2_, x3_);
    x3_ = XLDS(0x1f6f820ull, 16);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x1_, 141);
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
    x_MULPS(&x4_, x1_);
    XST((R(2)+R(8)+0x18ull), x4_, 16);
    goto L_10168f6;
L_10168f6:
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1016901ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1016820; }
    goto L_1016907;
L_1016907:
    R(0) = (uint32_t)(LD32((R(8)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1016972; }
    goto L_101690f;
L_101690f:
    R(3) = R(7);
    R(9) = R(7);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1016920;
L_1016920:
    R(1) = LD64((R(10)+0x28ull));
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(3)+0x28ull)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1016965; }
    goto L_101692e;
L_101692e:
    R(2) = LD64((R(8)+0x28ull));
    R(1) = LD64((R(11)+0x28ull));
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x3_ = XLDS(0x1f70450ull, 16);
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = x3_;
    x0_ = XLD((R(2)+R(8)+0x28ull), 16);
    x_SUBPS(&x0_, XLD((R(1)+R(11)+0x28ull), 16));
    x_ANDPS(&x3_, XLD((R(2)+R(8)+0x28ull), 16));
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x3_);
    XST((R(2)+R(8)+0x28ull), x1_, 16);
    goto L_1016965;
L_1016965:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1016970ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1016920; }
    goto L_1016972;
L_1016972:
    R(6) = (uint32_t)(LD32((R(8)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1016aa3; }
    goto L_101697f;
L_101697f:
    R(0) = (uint32_t)((R(6)+0xfffffffffffffffcull));
    R(9) = R(7);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(7) = (uint32_t)((R(0)*4));
    goto L_10169a0;
L_10169a0:
    R(1) = LD64((R(10)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(9)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10169da; }
    goto L_10169af;
L_10169af:
    R(2) = LD64((R(8)+0x38ull));
    R(1) = (R(9)*4);
    R(0) = LD64((R(11)+0x38ull));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(2)+R(8)+0x38ull), 4);
    x_SUBSS(&x0_, XLD((R(0)+R(11)+0x38ull), 4));
    XST((R(2)+R(8)+0x38ull), x0_, 4);
    goto L_10169da;
L_10169da:
    R(1) = LD64((R(10)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(9)+0x39ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1016a14; }
    goto L_10169e9;
L_10169e9:
    R(2) = LD64((R(8)+0x38ull));
    R(1) = (R(9)*4);
    R(0) = LD64((R(11)+0x38ull));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(2)+R(8)+0x3cull), 4);
    x_SUBSS(&x0_, XLD((R(0)+R(11)+0x3cull), 4));
    XST((R(2)+R(8)+0x3cull), x0_, 4);
    goto L_1016a14;
L_1016a14:
    R(1) = LD64((R(10)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(9)+0x3aull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1016a48; }
    goto L_1016a23;
L_1016a23:
    R(0) = LD64((R(8)+0x38ull));
    R(2) = (R(0)+R(9)*4);
    R(0) = LD64((R(11)+0x38ull));
    x0_ = XLD((R(2)+R(8)+0x40ull), 4);
    R(1) = (R(0)+R(9)*4);
    x_SUBSS(&x0_, XLD((R(1)+R(11)+0x40ull), 4));
    XST((R(2)+R(8)+0x40ull), x0_, 4);
    goto L_1016a48;
L_1016a48:
    R(1) = LD64((R(10)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(9)+0x3bull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1016a81; }
    goto L_1016a57;
L_1016a57:
    R(2) = LD64((R(8)+0x38ull));
    R(0) = (R(8)+0x38ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(11)+0x38ull);
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(2)+R(9)*4+0xcull), 4);
    x_SUBSS(&x0_, XLD((R(0)+R(9)*4+0xcull), 4));
    XST((R(2)+R(9)*4+0xcull), x0_, 4);
    goto L_1016a81;
L_1016a81:
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1016a89ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_10169a0; }
    goto L_1016a8f;
L_1016a8f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1016aaa; }
    goto L_1016a93;
L_1016a93:
    R(3) = LDS64((R(4)+0x8ull));
    R(6) = LDS64((R(4)+0x10ull));
    R(7) = LDS64((R(4)+0x18ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
L_1016aa3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1016af1; }
    goto L_1016aa7;
L_1016aa7:
    R(9) = R(7);
    goto L_1016aaa;
L_1016aaa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_1016aae;
L_1016aae:
    R(1) = LD64((R(10)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(9)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1016ae8; }
    goto L_1016abd;
L_1016abd:
    R(2) = LD64((R(8)+0x38ull));
    R(1) = (R(9)*4);
    R(0) = LD64((R(11)+0x38ull));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(2)+R(8)+0x38ull), 4);
    x_SUBSS(&x0_, XLD((R(0)+R(11)+0x38ull), 4));
    XST((R(2)+R(8)+0x38ull), x0_, 4);
    goto L_1016ae8;
L_1016ae8:
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1016aefull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1016aae; }
    goto L_1016af1;
L_1016af1:
    R(3) = LDS64((R(4)+0x8ull));
    R(6) = LDS64((R(4)+0x10ull));
    R(7) = LDS64((R(4)+0x18ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_1016b10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1016b10:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(15) = (uint32_t)(LD32((R(9)+0x30ull)));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLDS((R(4)+0x40ull), 4);
    R(6) = R(9);
    R(3) = R(8);
    R(5) = R(2);
    R(14) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1016cab; }
    goto L_1016b4d;
L_1016b4d:
    R(0) = (uint32_t)((R(15)+0xfffffffffffffffcull));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(12) = (uint32_t)((R(0)*4));
    goto L_1016b70;
L_1016b70:
    R(0) = LD64((R(3)+0x38ull));
    R(1) = (R(11)+R(3));
    { uint64_t a_ = LD8((R(1)+R(0)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1016bbd; }
    goto L_1016b7f;
L_1016b7f:
    R(1) = LD64((R(14)+0x38ull));
    R(10) = (R(6)+R(11)*4);
    R(0) = LD64((R(5)+0x38ull));
    R(2) = (R(11)*4);
    R(9) = LD64((R(6)+0x38ull));
    R(8) = (R(14)+R(11)*4);
    { uint64_t a_ = R(2), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(8)+R(1)+0x38ull), 4);
    x_SUBSS(&x0_, XLD((R(2)+R(0)+0x38ull), 4));
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x0_, XLD((R(10)+R(9)+0x38ull), 4));
    XST((R(10)+R(9)+0x38ull), x0_, 4);
    goto L_1016bbd;
L_1016bbd:
    R(0) = LD64((R(3)+0x38ull));
    R(1) = (R(11)+R(3));
    { uint64_t a_ = LD8((R(1)+R(0)+0x39ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1016c0a; }
    goto L_1016bcc;
L_1016bcc:
    R(1) = LD64((R(14)+0x38ull));
    R(10) = (R(6)+R(11)*4);
    R(0) = LD64((R(5)+0x38ull));
    R(2) = (R(11)*4);
    R(9) = LD64((R(6)+0x38ull));
    R(8) = (R(14)+R(11)*4);
    { uint64_t a_ = R(2), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(8)+R(1)+0x3cull), 4);
    x_SUBSS(&x0_, XLD((R(2)+R(0)+0x3cull), 4));
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x0_, XLD((R(10)+R(9)+0x3cull), 4));
    XST((R(10)+R(9)+0x3cull), x0_, 4);
    goto L_1016c0a;
L_1016c0a:
    R(0) = LD64((R(3)+0x38ull));
    R(1) = (R(11)+R(3));
    { uint64_t a_ = LD8((R(1)+R(0)+0x3aull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1016c50; }
    goto L_1016c19;
L_1016c19:
    R(2) = LD64((R(14)+0x38ull));
    R(10) = (R(6)+R(11)*4);
    R(1) = LD64((R(5)+0x38ull));
    R(8) = (R(14)+R(11)*4);
    R(9) = LD64((R(6)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(8)+R(2)+0x40ull), 4);
    x_SUBSS(&x0_, XLD((R(1)+R(11)*4+0x40ull), 4));
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x0_, XLD((R(10)+R(9)+0x40ull), 4));
    XST((R(10)+R(9)+0x40ull), x0_, 4);
    goto L_1016c50;
L_1016c50:
    R(0) = LD64((R(3)+0x38ull));
    R(1) = (R(11)+R(3));
    { uint64_t a_ = LD8((R(1)+R(0)+0x3bull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1016c96; }
    goto L_1016c5f;
L_1016c5f:
    R(2) = LD64((R(14)+0x38ull));
    R(10) = (R(6)+R(11)*4);
    R(1) = LD64((R(5)+0x38ull));
    R(8) = (R(14)+R(11)*4);
    R(9) = LD64((R(6)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(8)+R(2)+0x44ull), 4);
    x_SUBSS(&x0_, XLD((R(1)+R(11)*4+0x44ull), 4));
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x0_, XLD((R(10)+R(9)+0x44ull), 4));
    XST((R(10)+R(9)+0x44ull), x0_, 4);
    goto L_1016c96;
L_1016c96:
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1016c9eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1016b70; }
    goto L_1016ca4;
L_1016ca4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1016cb3; }
    goto L_1016ca9;
L_1016ca9:
    goto L_1016d0f;
L_1016cab:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1016d0f; }
    goto L_1016cb0;
L_1016cb0:
    R(11) = R(12);
    goto L_1016cb3;
L_1016cb3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_1016cb9;
L_1016cb9:
    R(0) = LD64((R(3)+0x38ull));
    R(1) = (R(11)+R(3));
    { uint64_t a_ = LD8((R(1)+R(0)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1016d06; }
    goto L_1016cc8;
L_1016cc8:
    R(1) = LD64((R(14)+0x38ull));
    R(10) = (R(6)+R(11)*4);
    R(0) = LD64((R(5)+0x38ull));
    R(2) = (R(11)*4);
    R(9) = LD64((R(6)+0x38ull));
    R(8) = (R(14)+R(11)*4);
    { uint64_t a_ = R(2), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(8)+R(1)+0x38ull), 4);
    x_SUBSS(&x0_, XLD((R(2)+R(0)+0x38ull), 4));
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x0_, XLD((R(10)+R(9)+0x38ull), 4));
    XST((R(10)+R(9)+0x38ull), x0_, 4);
    goto L_1016d06;
L_1016d06:
    { uint64_t a_ = R(11), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1016d0dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1016cb9; }
    goto L_1016d0f;
L_1016d0f:
    R(3) = LDS64((R(4)+0x20ull));
    R(5) = LDS64((R(4)+0x28ull));
    R(6) = LDS64((R(4)+0x30ull));
    R(7) = LDS64((R(4)+0x38ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1016d30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_1016d30:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    ST64((R(0)+0x20ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x10_ = XLDS((R(4)+0xa0ull), 4);
    R(11) = R(9);
    ST64((R(0)+0x8ull), R(12));
    R(3) = R(8);
    ST64((R(0)+0x10ull), R(14));
    R(7) = R(2);
    R(0) = (uint32_t)(LD32((R(9))));
    R(6) = R(1);
    XSTS((R(4)), x11_, 16);
    x11_ = x10_;
    x_SHUFPS(&x11_, x11_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1016df6; }
    goto L_1016d7e;
L_1016d7e:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1016d90;
L_1016d90:
    R(0) = LD64((R(3)+0x8ull));
    R(1) = (R(14)+R(3));
    { uint64_t a_ = LD8((R(1)+R(0)+0x8ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1016de9; }
    goto L_1016d9f;
L_1016d9f:
    R(9) = LD64((R(11)+0x8ull));
    R(10) = (R(11)+R(5));
    R(0) = LD64((R(6)+0x8ull));
    R(1) = (R(6)+R(5));
    R(2) = LD64((R(7)+0x8ull));
    R(8) = (R(7)+R(5));
    x3_ = XLDS(0x1f70450ull, 16);
    x0_ = x3_;
    x_ANDPS(&x3_, XLD((R(10)+R(9)+0x8ull), 16));
    x1_ = XLD((R(1)+R(0)+0x8ull), 16);
    x_SUBPS(&x1_, XLD((R(8)+R(2)+0x8ull), 16));
    x_MULPS(&x1_, x11_);
    x_ADDPS(&x1_, XLD((R(10)+R(9)+0x8ull), 16));
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x0_, x3_);
    XST((R(10)+R(9)+0x8ull), x0_, 16);
    goto L_1016de9;
L_1016de9:
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1016df4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1016d90; }
    goto L_1016df6;
L_1016df6:
    R(0) = (uint32_t)(LD32((R(11)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1016fde; }
    goto L_1016e02;
L_1016e02:
    XSTS((R(4)+0x50ull), x6_, 16);
    R(9) = R(15);
    XSTS((R(4)+0x40ull), x7_, 16);
    R(10) = R(15);
    XSTS((R(4)+0x30ull), x8_, 16);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x20ull), x9_, 16);
    goto L_1016e20;
L_1016e20:
    R(0) = LD64((R(3)+0x18ull));
    R(1) = (R(3)+R(9));
    { uint64_t a_ = LD8((R(1)+R(0)+0x18ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1016fb7; }
    goto L_1016e33;
L_1016e33:
    R(0) = LD64((R(6)+0x18ull));
    R(1) = (R(6)+R(10));
    x3_ = XLDS(0x1f6e920ull, 16);
    R(8) = (R(11)+R(10));
    x8_ = XLDS(0x1f6fb80ull, 16);
    x7_ = XLDS(0x1f6f6c0ull, 16);
    x2_ = XLD((R(1)+R(0)+0x18ull), 16);
    R(1) = (R(7)+R(10));
    R(0) = LD64((R(7)+0x18ull));
    R(2) = LD64((R(11)+0x18ull));
    x_PSHUFD(&x0_, x2_, 245);
    x_PXOR(&x3_, XLD((R(1)+R(0)+0x18ull), 16));
    x9_ = XLD((R(8)+R(2)+0x18ull), 16);
    x4_ = x3_;
    x4_.q[1] = x3_.q[0];
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x1_, x3_, 175);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x0_, x2_, 136);
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x2_, x2_, 210);
    x_MULPS(&x2_, x3_);
    x3_ = x8_;
    x_PSHUFD(&x0_, x0_, 30);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x1_, 141);
    x1_ = XLDS(0x1f6e920ull, 16);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x2_, 210);
    x_PXOR(&x1_, x0_);
    x4_ = x1_;
    x0_ = x1_;
    x_MULPS(&x0_, x11_);
    x_MULSS(&x4_, x11_);
    x_UNPCKLPS(&x4_, x0_);
    x_UNPCKHPS(&x0_, x1_);
    x_SHUFPS(&x4_, x0_, 204);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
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
    x_MULPS(&x1_, x7_);
    x_SUBPS(&x3_, x0_);
    x_MULPS(&x3_, x1_);
    x1_ = x9_;
    x_MULPS(&x3_, x4_);
    x4_ = x9_;
    x4_.q[1] = x9_.q[0];
    x_PSHUFD(&x0_, x3_, 245);
    x2_ = x3_;
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x9_, 175);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x3_, x3_, 210);
    x_MULPS(&x3_, x9_);
    x_PSHUFD(&x0_, x1_, 30);
    x_SUBPS(&x3_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x_SUBPS(&x3_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x_SUBPS(&x3_, x0_);
    x_PSHUFD(&x0_, x3_, 210);
    x3_ = XLDS(0x1f6e920ull, 16);
    x_PXOR(&x3_, x0_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x0_, x2_);
    x_MULPS(&x0_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x0_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x2_, x0_);
    x_MULPS(&x7_, x0_);
    x_MULPS(&x2_, x0_);
    x_SUBPS(&x8_, x2_);
    x_MULPS(&x8_, x7_);
    x_MULPS(&x8_, x3_);
    XST((R(8)+R(2)+0x18ull), x8_, 16);
    goto L_1016fb7;
L_1016fb7:
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1016fc2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1016e20; }
    goto L_1016fc8;
L_1016fc8:
    x9_ = XLDS((R(4)+0x20ull), 16);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x6_ = XLDS((R(4)+0x50ull), 16);
    goto L_1016fde;
L_1016fde:
    R(0) = (uint32_t)(LD32((R(11)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1017056; }
    goto L_1016fe6;
L_1016fe6:
    R(14) = R(15);
    R(5) = R(15);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1016ff0;
L_1016ff0:
    R(0) = LD64((R(3)+0x28ull));
    R(1) = (R(3)+R(14));
    { uint64_t a_ = LD8((R(1)+R(0)+0x28ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1017049; }
    goto L_1016fff;
L_1016fff:
    R(9) = LD64((R(11)+0x28ull));
    R(10) = (R(11)+R(5));
    R(0) = LD64((R(6)+0x28ull));
    R(1) = (R(6)+R(5));
    R(2) = LD64((R(7)+0x28ull));
    R(8) = (R(7)+R(5));
    x3_ = XLDS(0x1f70450ull, 16);
    x0_ = x3_;
    x_ANDPS(&x3_, XLD((R(10)+R(9)+0x28ull), 16));
    x1_ = XLD((R(1)+R(0)+0x28ull), 16);
    x_SUBPS(&x1_, XLD((R(8)+R(2)+0x28ull), 16));
    x_MULPS(&x1_, x11_);
    x_ADDPS(&x1_, XLD((R(10)+R(9)+0x28ull), 16));
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x0_, x3_);
    XST((R(10)+R(9)+0x28ull), x0_, 16);
    goto L_1017049;
L_1017049:
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1017054ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1016ff0; }
    goto L_1017056;
L_1017056:
    R(5) = (uint32_t)(LD32((R(11)+0x30ull)));
    x11_ = XLDS((R(4)), 16);
    R(14) = LDS64((R(4)+0x88ull));
    R(12) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_10171d1; }
    goto L_1017078;
L_1017078:
    R(0) = (uint32_t)((R(5)+0xfffffffffffffffcull));
    R(9) = R(15);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(15) = (uint32_t)((R(0)*4));
    goto L_1017090;
L_1017090:
    R(0) = LD64((R(3)+0x38ull));
    R(1) = (R(3)+R(9));
    { uint64_t a_ = LD8((R(1)+R(0)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10170db; }
    goto L_101709f;
L_101709f:
    R(8) = LD64((R(11)+0x38ull));
    R(2) = (R(9)*4);
    R(1) = LD64((R(6)+0x38ull));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = LD64((R(7)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(1)+R(6)+0x38ull), 4);
    x_SUBSS(&x0_, XLD((R(0)+R(7)+0x38ull), 4));
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x0_, XLD((R(8)+R(11)+0x38ull), 4));
    XST((R(8)+R(11)+0x38ull), x0_, 4);
    goto L_10170db;
L_10170db:
    R(0) = LD64((R(3)+0x38ull));
    R(1) = (R(3)+R(9));
    { uint64_t a_ = LD8((R(1)+R(0)+0x39ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1017126; }
    goto L_10170ea;
L_10170ea:
    R(8) = LD64((R(11)+0x38ull));
    R(2) = (R(9)*4);
    R(1) = LD64((R(6)+0x38ull));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = LD64((R(7)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(1)+R(6)+0x3cull), 4);
    x_SUBSS(&x0_, XLD((R(0)+R(7)+0x3cull), 4));
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x0_, XLD((R(8)+R(11)+0x3cull), 4));
    XST((R(8)+R(11)+0x3cull), x0_, 4);
    goto L_1017126;
L_1017126:
    R(0) = LD64((R(3)+0x38ull));
    R(1) = (R(3)+R(9));
    { uint64_t a_ = LD8((R(1)+R(0)+0x3aull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1017171; }
    goto L_1017135;
L_1017135:
    R(8) = LD64((R(11)+0x38ull));
    R(2) = (R(9)*4+0x8ull);
    R(1) = LD64((R(6)+0x38ull));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = LD64((R(7)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(1)+R(6)+0x38ull), 4);
    x_SUBSS(&x0_, XLD((R(0)+R(7)+0x38ull), 4));
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x0_, XLD((R(8)+R(11)+0x38ull), 4));
    XST((R(8)+R(11)+0x38ull), x0_, 4);
    goto L_1017171;
L_1017171:
    R(0) = LD64((R(3)+0x38ull));
    R(1) = (R(3)+R(9));
    { uint64_t a_ = LD8((R(1)+R(0)+0x3bull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10171bc; }
    goto L_1017180;
L_1017180:
    R(8) = LD64((R(11)+0x38ull));
    R(2) = (R(9)*4+0xcull);
    R(1) = LD64((R(6)+0x38ull));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = LD64((R(7)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(1)+R(6)+0x38ull), 4);
    x_SUBSS(&x0_, XLD((R(0)+R(7)+0x38ull), 4));
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x0_, XLD((R(8)+R(11)+0x38ull), 4));
    XST((R(8)+R(11)+0x38ull), x0_, 4);
    goto L_10171bc;
L_10171bc:
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x10171c4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1017090; }
    goto L_10171ca;
L_10171ca:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_10171d8; }
    goto L_10171cf;
L_10171cf:
    goto L_1017232;
L_10171d1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1017232; }
    goto L_10171d5;
L_10171d5:
    R(9) = R(15);
    goto L_10171d8;
L_10171d8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_10171de;
L_10171de:
    R(0) = LD64((R(3)+0x38ull));
    R(1) = (R(3)+R(9));
    { uint64_t a_ = LD8((R(1)+R(0)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1017229; }
    goto L_10171ed;
L_10171ed:
    R(8) = LD64((R(11)+0x38ull));
    R(2) = (R(9)*4);
    R(1) = LD64((R(6)+0x38ull));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = LD64((R(7)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(1)+R(6)+0x38ull), 4);
    x_SUBSS(&x0_, XLD((R(0)+R(7)+0x38ull), 4));
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x0_, XLD((R(8)+R(11)+0x38ull), 4));
    XST((R(8)+R(11)+0x38ull), x0_, 4);
    goto L_1017229;
L_1017229:
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1017230ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_10171de; }
    goto L_1017232;
L_1017232:
    R(11) = (R(4)+0x60ull);
    R(3) = LD64((R(11)+0x30ull));
    R(5) = LD64((R(11)+0x38ull));
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_1017250(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1017250:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(9)), 16);
    x_XORPS(&x0_, x0_);
    x5_ = XLD((R(2)), 16);
    x_XORPS(&x2_, x2_);
    x4_ = XLD((R(8)), 16);
    x1_ = x5_;
    x_CMPSS(&x0_, x1_, 2);
    memcpy(&x1_, &x0_, 4);
    XSTS((R(4)+0x20ull), x6_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(31)); x1_ = t_; }
    x0_ = x3_;
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    XSTS((R(4)+0x10ull), x7_, 16);
    x_UNPCKHPS(&x0_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1017344; }
    goto L_1017292;
L_1017292:
    x_ADDPS(&x0_, x4_);
    x_PSHUFD(&x7_, x0_, 85);
    x_CMPPS(&x2_, x7_, 2);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(31)); x2_ = t_; }
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10172f9; }
    goto L_10172ab;
L_10172ab:
    x1_ = XLDS(0x1f6f970ull, 16);
    x0_ = x4_;
    x_UNPCKHPS(&x0_, x4_);
    x_ADDSS(&x1_, x5_);
    x_SUBPS(&x0_, x3_);
    x_ADDSS(&x1_, x7_);
    x_PSHUFD(&x6_, x0_, 85);
    x0_ = x5_;
    x0_.q[0] = x5_.q[1];
    x_SUBSS(&x3_, x0_);
    x_PSHUFD(&x0_, x5_, 85);
    x_SUBSS(&x0_, x4_);
    x_PSHUFD(&x3_, x3_, 0);
    x_PSHUFD(&x2_, x0_, 0);
    x_PSHUFD(&x0_, x1_, 0);
    x_UNPCKHPS(&x2_, x0_);
    x_UNPCKLPS(&x6_, x3_);
    x_SHUFPS(&x6_, x2_, 204);
    goto L_10173f4;
L_10172f9:
    x0_ = XLDS(0x1f6f970ull, 16);
    x_ADDSS(&x0_, x5_);
    x_SUBSS(&x0_, x7_);
    x_PSHUFD(&x6_, x0_, 0);
    x_PSHUFD(&x0_, x5_, 85);
    x_ADDSS(&x0_, x4_);
    x5_.q[0] = x5_.q[1];
    x_UNPCKHPS(&x4_, x4_);
    x_SUBPS(&x4_, x3_);
    x_PSHUFD(&x2_, x0_, 0);
    x0_ = x3_;
    x_ADDSS(&x0_, x5_);
    x_UNPCKLPS(&x6_, x2_);
    x_PSHUFD(&x1_, x0_, 0);
    x_PSHUFD(&x0_, x4_, 85);
    x_UNPCKHPS(&x1_, x0_);
    x_SHUFPS(&x6_, x1_, 204);
    goto L_10173f4;
L_1017344:
    x7_ = XLDS(0x1f6f970ull, 16);
    x1_ = x4_;
    x_SUBPS(&x1_, x0_);
    XSTS((R(4)), x8_, 16);
    x_SUBSS(&x7_, x5_);
    x_PSHUFD(&x8_, x1_, 85);
    x_CMPPS(&x2_, x8_, 2);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(31)); x2_ = t_; }
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10173ad; }
    goto L_1017372;
L_1017372:
    x_PSHUFD(&x0_, x5_, 85);
    x_ADDSS(&x7_, x8_);
    x_ADDSS(&x0_, x4_);
    x5_.q[0] = x5_.q[1];
    x_UNPCKHPS(&x4_, x4_);
    x_ADDPS(&x4_, x3_);
    x_SUBSS(&x3_, x5_);
    x_PSHUFD(&x2_, x7_, 0);
    x_PSHUFD(&x6_, x0_, 0);
    x_UNPCKLPS(&x6_, x2_);
    x_PSHUFD(&x1_, x4_, 85);
    x_PSHUFD(&x0_, x3_, 0);
    x_UNPCKHPS(&x1_, x0_);
    x_SHUFPS(&x6_, x1_, 204);
    goto L_10173ef;
L_10173ad:
    x0_ = x3_;
    x_SUBSS(&x7_, x8_);
    x1_ = x5_;
    x1_.q[0] = x5_.q[1];
    x_ADDSS(&x0_, x1_);
    x_PSHUFD(&x2_, x7_, 0);
    x_PSHUFD(&x6_, x0_, 0);
    x0_ = x4_;
    x_UNPCKHPS(&x0_, x4_);
    x_ADDPS(&x0_, x3_);
    x_PSHUFD(&x3_, x0_, 85);
    x_PSHUFD(&x0_, x5_, 85);
    x_SUBSS(&x0_, x4_);
    x_UNPCKLPS(&x6_, x3_);
    x_PSHUFD(&x1_, x0_, 0);
    x_UNPCKHPS(&x2_, x1_);
    x_SHUFPS(&x6_, x2_, 204);
    goto L_10173ef;
L_10173ef:
    x8_ = XLDS((R(4)), 16);
    goto L_10173f4;
L_10173f4:
    x3_ = XLDS(0x1f6f820ull, 16);
    x1_ = x6_;
    x7_ = XLDS((R(4)+0x10ull), 16);
    R(0) = R(1);
    x_MULPS(&x1_, x6_);
    x_PSHUFD(&x0_, x1_, 57);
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
    x_MULPS(&x6_, x1_);
    XST((R(1)), x6_, 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1017460(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x11_ = c->x[11], x12_ = c->x[12];
L_1017460:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)(LD32((R(2)+0x54ull)));
    R(3) = R(2);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1017767; }
    goto L_101748b;
L_101748b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_10176b1; }
    goto L_1017495;
L_1017495:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1017542; }
    goto L_101749f;
L_101749f:
    { uint64_t a_ = R(2), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(0)+0xffffffffffffff98ull);
    R(4) -= 8; STS64(R(4), 0x10174acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[11] = x11_; c->x[12] = x12_; F_fd3570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(0);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x10174b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[11] = x11_; c->x[12] = x12_; F_fd33d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS(0x1f70450ull, 16);
    x0_ = XLDS(0x1f70010ull, 16);
    x4_ = x2_;
    x_PAND(&x0_, XLD((R(3)+0x20ull), 16));
    x3_ = XLD((R(0)), 16);
    x1_ = XLDS(0x1f6fb80ull, 16);
    x_PXOR(&x3_, x0_);
    x0_ = XLDS(0x1f6db88ull, 4);
    x_ANDNPS(&x4_, x3_);
    x_PSHUFD(&x0_, x0_, 0);
    x_ANDPS(&x2_, x0_);
    x_ORPS(&x4_, x2_);
    x2_ = XLDS(0x1f6f820ull, 16);
    x3_ = x4_;
    x_MULPS(&x3_, x4_);
    x_PSHUFD(&x0_, x3_, 57);
    x_ADDPS(&x3_, x0_);
    x_PSHUFD(&x0_, x3_, 78);
    x_ADDPS(&x3_, x0_);
    x_RSQRTPS(&x0_, x3_);
    x_MULPS(&x2_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MINPS(&x2_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x3_, x2_);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x3_, x2_);
    x_SUBPS(&x1_, x3_);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x1_, x4_);
    XSTS((R(4)+0x20ull), x1_, 16);
    goto L_1017896;
L_1017542:
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, XLD((R(8)), 16));
    x6_ = XLDS(0x1f6f530ull, 16);
    XSTS((R(4)+0x60ull), x11_, 16);
    x11_ = XLDS(0x1f6f590ull, 16);
    x_MULPS(&x6_, x0_);
    x3_ = x11_;
    XSTS((R(4)+0x50ull), x12_, 16);
    x12_ = XLDS(0x1f702d0ull, 16);
    x_CVTPS2DQ(&x0_, x6_);
    x2_ = x6_;
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLDS(0x1f702a0ull, 16);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_MULPS(&x0_, x1_);
    x2_ = x1_;
    x_MULPS(&x2_, x1_);
    x_MULPS(&x12_, x1_);
    x_ADDPS(&x0_, XLDS(0x1f6fbf0ull, 16));
    x_ADDPS(&x12_, XLDS(0x1f6fd80ull, 16));
    x_MULPS(&x12_, x2_);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x12_, x0_);
    x_MULPS(&x2_, XLDS(0x1f6fd00ull, 16));
    x_ADDPS(&x12_, x2_);
    x2_ = XLDS(0x1f70120ull, 16);
    x_ADDPS(&x2_, x6_);
    x_MULPS(&x12_, x3_);
    x_CVTPS2DQ(&x0_, x2_);
    x4_ = x12_;
    x3_ = x12_;
    x_CVTDQ2PS(&x1_, x0_);
    x3_.q[0] = x12_.q[1];
    x_SUBPS(&x2_, x1_);
    x_MULSS(&x4_, x3_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x11_, x2_);
    x2_ = x12_;
    x0_ = x11_;
    x_MULPS(&x0_, x11_);
    x6_ = x0_;
    x1_ = x0_;
    x_MULPS(&x6_, XLDS(0x1f702d0ull, 16));
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, XLDS(0x1f702a0ull, 16));
    x_ADDPS(&x6_, XLDS(0x1f6fd80ull, 16));
    x_ADDPS(&x0_, XLDS(0x1f6fbf0ull, 16));
    x_MULPS(&x6_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x1_, XLDS(0x1f6fd00ull, 16));
    x_ADDPS(&x6_, x1_);
    x_MULPS(&x6_, x11_);
    x11_ = XLDS((R(4)+0x60ull), 16);
    x0_ = x6_;
    x5_ = x6_;
    x1_ = x6_;
    x_MULSS(&x5_, x3_);
    x1_.q[0] = x6_.q[1];
    x_MULSS(&x0_, x1_);
    x_MULSS(&x2_, x1_);
    x_UNPCKLPS(&x5_, x0_);
    x_PSHUFD(&x0_, x6_, 85);
    x_MULPS(&x0_, XLD(0x21b4ea0ull, 16));
    x_UNPCKLPS(&x2_, x4_);
    x5_.q[1] = x2_.q[0];
    x_PSHUFD(&x1_, x0_, 78);
    x_PSHUFD(&x0_, x12_, 85);
    x12_ = XLDS((R(4)+0x50ull), 16);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x0_, XLD(0x21b4e90ull, 16));
    x_PSHUFD(&x0_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    XSTS((R(4)+0x20ull), x0_, 16);
    goto L_1017896;
L_10176b1:
    { uint64_t a_ = R(2), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x10176bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[11] = x11_; c->x[12] = x12_; F_fd3570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(0);
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x10176ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[11] = x11_; c->x[12] = x12_; F_fd33d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x4_, XLD((R(3)+0x20ull), 16));
    x_PXOR(&x4_, XLD((R(0)), 16));
    x_PSHUFD(&x0_, x4_, 85);
    x1_ = x4_;
    x_MULSS(&x1_, x0_);
    x2_ = x4_;
    x2_.q[0] = x4_.q[1];
    x0_ = x4_;
    x_MULSS(&x0_, x2_);
    x3_ = x2_;
    x2_ = XLDS(0x1f6f820ull, 16);
    x_ADDSS(&x3_, x1_);
    x_PSHUFD(&x1_, x4_, 85);
    x_SUBSS(&x1_, x0_);
    x_UNPCKLPS(&x3_, XLDS(0x1f6f970ull, 16));
    x_UNPCKLPS(&x4_, x1_);
    x4_.q[1] = x3_.q[0];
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
    x_MULPS(&x1_, x4_);
    XSTS((R(4)+0x20ull), x1_, 16);
    goto L_1017896;
L_1017767:
    x7_ = XLD((R(8)), 16);
    R(1) = (R(4)+0x40ull);
    x0_ = XLD((R(2)+0x30ull), 16);
    x_XORPS(&x2_, x2_);
    x3_ = XLD((R(2)+0x40ull), 16);
    x6_ = x0_;
    x1_ = XLDS(0x1f70010ull, 16);
    R(2) = (R(4)+0x30ull);
    x_XORPS(&x1_, x7_);
    x_XORPS(&x5_, x5_);
    x_MULPS(&x1_, x0_);
    x_XORPS(&x4_, x4_);
    x_CMPPS(&x5_, x0_, 1);
    x_CMPPS(&x6_, x2_, 1);
    x_CMPPS(&x4_, x3_, 1);
    x0_ = x3_;
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    x_CMPPS(&x0_, x2_, 1);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x_ANDPS(&x0_, x7_);
    x_MULPS(&x3_, x7_);
    { XMM t_ = x5_; x_PSRAD(&t_, immx(31)); x5_ = t_; }
    x_ANDPS(&x5_, x7_);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_CMPPS(&x7_, x2_, 1);
    x2_ = x6_;
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x_ANDPS(&x6_, x1_);
    x_ANDNPS(&x2_, x5_);
    x1_ = x4_;
    x_ORPS(&x2_, x6_);
    x_ANDNPS(&x1_, x0_);
    x_ANDPS(&x4_, x3_);
    x0_ = x7_;
    x_ORPS(&x1_, x4_);
    x_ANDNPS(&x0_, x1_);
    x_ANDPS(&x7_, x2_);
    x_ORPS(&x0_, x7_);
    XSTS((R(4)+0x30ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x10177fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[11] = x11_; c->x[12] = x12_; F_fd33d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x0_, XLD((R(3)+0x20ull), 16));
    x5_ = XLD((R(0)), 16);
    x_PXOR(&x5_, x0_);
    x_PSHUFD(&x0_, x5_, 85);
    x1_ = x5_;
    x_MULSS(&x1_, x0_);
    x2_ = x5_;
    x2_.q[0] = x5_.q[1];
    x0_ = x5_;
    x_MULSS(&x0_, x2_);
    x3_ = x2_;
    x2_ = XLDS(0x1f6f820ull, 16);
    x_SUBSS(&x3_, x1_);
    x_PSHUFD(&x1_, x5_, 85);
    x_ADDSS(&x1_, x0_);
    x_UNPCKLPS(&x3_, XLDS(0x1f6f970ull, 16));
    x_UNPCKLPS(&x5_, x1_);
    x1_ = XLDS(0x1f6fb80ull, 16);
    x5_.q[1] = x3_.q[0];
    x4_ = x5_;
    x_MULPS(&x4_, x5_);
    x_PSHUFD(&x0_, x4_, 57);
    x_ADDPS(&x4_, x0_);
    x_PSHUFD(&x0_, x4_, 78);
    x_ADDPS(&x4_, x0_);
    x_RSQRTPS(&x0_, x4_);
    x_MULPS(&x2_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MINPS(&x2_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x4_, x2_);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x4_, x2_);
    x_SUBPS(&x1_, x4_);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x5_, x1_);
    XSTS((R(4)+0x20ull), x5_, 16);
    goto L_1017896;
L_1017896:
    R(8) = (R(4)+0x20ull);
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x10178a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[11] = x11_; c->x[12] = x12_; F_fd3730(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LDS64((R(4)+0xa0ull));
    R(0) = R(7);
    x6_ = XLDS((R(4)+0x80ull), 16);
    x7_ = XLDS((R(4)+0x70ull), 16);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_10178d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_10178d0:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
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
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(0x2ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = 0x1ed5048ull;
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(0)+R(2)*4));
    if (CC_NE(&F)) { goto L_1017911; }
    goto L_101790c;
L_101790c:
    R(0) = (uint32_t)(0xffffffffull);
    goto L_1017911;
L_1017911:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_1017920(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x6_ = c->x[6], x7_ = c->x[7];
L_1017920:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x50ull), x6_, 16);
    R(3) = (R(1)+0xfffffffffffffffcull);
    x6_ = XLDS(0x1f6db88ull, 4);
    R(13) = 0x1ed5070ull;
    XSTS((R(4)+0x40ull), x7_, 16);
    R(5) = (uint32_t)((uint64_t)(uint8_t)R(9));
    x7_ = XLDS(0x1f6e1c0ull, 4);
    R(15) = R(8);
    R(12) = R(2);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1017970;
L_1017970:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)((R(14)+R(14)*2));
    goto L_1017980;
L_1017980:
    R(9) = (uint32_t)(LD32((R(3)+0x4ull)));
    x0_ = x6_;
    R(1) = (uint32_t)(0xffffffffull);
    { uint64_t a_ = R(7), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1017999; }
    goto L_1017992;
L_1017992:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_10179a7; }
    goto L_1017999;
L_1017999:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10179a9; }
    goto L_101799e;
L_101799e:
    R(0) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_10179a9; }
    goto L_10179a4;
L_10179a4:
    x0_ = x7_;
    goto L_10179a7;
L_10179a7:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_10179a9;
L_10179a9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_10179d1; }
    goto L_10179ae;
L_10179ae:
    XSTS((R(4)+0x30ull), x0_, 4);
    R(2) = R(12);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(5));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(8), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x10179d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; F_102a070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_10179d1;
L_10179d1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x10179deull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1017980; }
    goto L_10179e0;
L_10179e0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x10179e7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1017970; }
    goto L_10179e9;
L_10179e9:
    x6_ = XLDS((R(4)+0x50ull), 16);
    R(11) = (R(4)+0x60ull);
    R(3) = LD64((R(11)+0x30ull));
    R(5) = LD64((R(11)+0x38ull));
    R(6) = LD64((R(11)+0x40ull));
    x7_ = XLDS((R(4)+0x40ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1017a20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7];
L_1017a20:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x50ull), x6_, 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x40ull), x7_, 16);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x7_ = XLDS(0x1f6db88ull, 4);
    R(13) = R(9);
    R(12) = R(8);
    R(15) = R(2);
    R(7) = R(1);
    goto L_1017a60;
L_1017a60:
    R(6) = 0x1ed504cull;
    R(5) = (uint32_t)(0x3ull);
    goto L_1017a70;
L_1017a70:
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1017bcf; }
    goto L_1017a7b;
L_1017a7b:
    R(9) = (uint32_t)(LD32((R(6)+0xfffffffffffffffcull)));
    R(10) = (uint32_t)(LD32((R(6))));
    R(11) = (uint32_t)(LD32((R(6)+0x4ull)));
    R(0) = (uint32_t)((R(14)+R(9)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t b_ = (uint64_t)(uint32_t)R(9), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(14)+R(10)));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(14)+R(11)));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x2_ = XLD((R(12)+R(8)*4+0x30ull), 4);
    x0_ = XLD((R(12)+R(2)*4+0x30ull), 4);
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x4_ = XLD((R(12)+R(1)*4+0x30ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t b_ = (uint64_t)(uint32_t)R(10), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    x_UNPCKLPS(&x4_, x0_);
    x4_.q[1] = x2_.q[0];
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x2_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t b_ = (uint64_t)(uint32_t)R(11), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x3_ = t_; }
    R(0) = LD64((R(15)+0x8ull));
    x_PUNPCKLDQ(&x3_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x1_ = t_; }
    R(8) = (R(4)+0x20ull);
    x_PUNPCKLDQ(&x2_, x1_);
    R(1) = (R(0)+R(3)*8);
    x_PUNPCKLQDQ(&x3_, x2_);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x_ANDPS(&x3_, x4_);
    XSTS((R(4)+0x20ull), x3_, 16);
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(15)+0xcull)));
    R(1) = LD64((R(15)+0x20ull));
    R(0) = (uint32_t)((R(2)+0x1ull));
    R(2) = (R(2)+R(2)*2);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ + b_) & ~0ull;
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
    R(1) = (R(4)+0x30ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x6_ = t_; }
    x_PSHUFD(&x6_, x6_, 0);
    R(4) -= 8; STS64(R(4), 0x1017b3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_1026a50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLDS(0x1f70450ull, 16);
    x_XORPS(&x1_, x1_);
    memcpy(&x1_, &x7_, 4);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_PSHUFD(&x0_, x1_, 0);
    x3_ = x2_;
    x_ANDNPS(&x2_, XLDS((R(4)+0x20ull), 16));
    x_ANDPS(&x3_, x0_);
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
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x6_, XLD((R(0)), 16));
    R(0) = (R(3)+R(3)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_ORPS(&x0_, x6_);
    { uint64_t a_ = R(0), b_ = LD64((R(13)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(0)+R(13)+0x18ull), x0_, 16);
    goto L_1017bcf;
L_1017bcf:
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1017bdbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1017a70; }
    goto L_1017be1;
L_1017be1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x14ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1017be9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1017a60; }
    goto L_1017bef;
L_1017bef:
    x6_ = XLDS((R(4)+0x50ull), 16);
    R(11) = (R(4)+0x60ull);
    R(3) = LD64((R(11)+0x30ull));
    R(5) = LD64((R(11)+0x38ull));
    R(6) = LD64((R(11)+0x40ull));
    x7_ = XLDS((R(4)+0x40ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1017c20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7];
L_1017c20:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x40ull), x6_, 16);
    R(5) = R(9);
    XSTS((R(4)+0x30ull), x7_, 16);
    R(13) = R(8);
    x7_ = XLDS((R(4)+0xa0ull), 4);
    R(12) = R(2);
    R(6) = R(1);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1017c60;
L_1017c60:
    R(7) = 0x1ed504cull;
    R(15) = (uint32_t)(0x3ull);
    goto L_1017c70;
L_1017c70:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1017d92; }
    goto L_1017c7b;
L_1017c7b:
    R(8) = LD64((R(13)+0x8ull));
    R(2) = R(0);
    R(0) = LD64((R(12)+0x8ull));
    R(3) = (R(2)+R(2)*2);
    R(1) = (R(0)+R(2)*8);
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(12)+0xcull)));
    R(1) = (R(13)+0x8ull);
    R(0) = (uint32_t)((R(9)+0x1ull));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (R(9)+R(9)*2);
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(12)+0x20ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x6_ = t_; }
    R(1) = (R(12)+0x20ull);
    x_PSHUFD(&x6_, x6_, 0);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1017cd6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_fd3840(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = LD64((R(13)+0x8ull));
    R(2) = (R(3)+R(13));
    x2_ = XLDS(0x1f6ffe0ull, 16);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x4_ = XLD((R(2)+R(1)+0x18ull), 16);
    x_ANDPS(&x2_, x4_);
    x_PSHUFD(&x0_, x4_, 255);
    x_CMPPS(&x2_, XLDS(0x1f6f340ull, 16), 1);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(31)); x2_ = t_; }
    x_PSHUFD(&x3_, x2_, 255);
    x2_ = x4_;
    x_DIVPS(&x2_, XLDS(0x1f6f340ull, 16));
    x_DIVPS(&x4_, x0_);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x0_ = x3_;
    x_ANDPS(&x3_, x2_);
    x2_ = x6_;
    x_ANDNPS(&x0_, x4_);
    x_ANDPS(&x2_, XLD((R(0)), 16));
    x_ORPS(&x0_, x3_);
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    x_ANDNPS(&x6_, x0_);
    x_ORPS(&x2_, x6_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1017d4f; }
    goto L_1017d3c;
L_1017d3c:
    x1_ = x2_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_ADDSS(&x1_, x7_);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    XST((R(5)+R(1)*4+0x30ull), x1_, 4);
    goto L_1017d4f;
L_1017d4f:
    R(0) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1017d71; }
    goto L_1017d56;
L_1017d56:
    x0_ = x7_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x0_, x2_);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x_PSHUFD(&x0_, x0_, 85);
    XST((R(5)+R(1)*4+0x30ull), x0_, 4);
    goto L_1017d71;
L_1017d71:
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffffffcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1017d92; }
    goto L_1017d79;
L_1017d79:
    x0_ = x7_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x0_, x2_);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x0_.q[0] = x0_.q[1];
    XST((R(5)+R(1)*4+0x30ull), x0_, 4);
    goto L_1017d92;
L_1017d92:
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1017d9eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1017c70; }
    goto L_1017da4;
L_1017da4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x14ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1017dacull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1017c60; }
    goto L_1017db2;
L_1017db2:
    x6_ = XLDS((R(4)+0x40ull), 16);
    R(11) = (R(4)+0x50ull);
    R(3) = LD64((R(11)+0x30ull));
    R(5) = LD64((R(11)+0x38ull));
    R(6) = LD64((R(11)+0x40ull));
    x7_ = XLDS((R(4)+0x30ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1017de0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1017de0:
    x2_ = XLDS(0x1f6f970ull, 16);
    x_XORPS(&x0_, x0_);
    XST((R(1)), x0_, 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(1)+0x20ull), x2_, 16);
    x2_ = XLDS(0x1f6df74ull, 4);
    x1_ = XLDS(0x1f6f840ull, 16);
    XST((R(1)+0x10ull), x1_, 16);
    ST64((R(1)+0x30ull), R(0));
    ST64((R(1)+0x38ull), R(0));
    ST64((R(1)+0x40ull), R(0));
    ST64((R(1)+0x48ull), R(0));
    ST32((R(1)+0x118ull), 0x3f800000ull);
    ST32((R(1)+0x11cull), 0x3f000000ull);
    ST32((R(1)+0x120ull), 0x3f000000ull);
    ST32((R(1)+0x124ull), 0x3f000000ull);
    ST32((R(1)+0x128ull), 0x3f000000ull);
    ST32((R(1)+0x12cull), 0x3d4ccccdull);
    ST64((R(1)+0x130ull), 0x3d4ccccdull);
    ST16((R(1)+0x138ull), (uint64_t)(uint16_t)R(0));
    ST8((R(1)+0x13aull), (uint64_t)(uint8_t)R(0));
    ST64((R(1)+0x50ull), 0xffffffffffffffffull);
    ST32((R(1)+0xb4ull), 0x41400000ull);
    ST32((R(1)+0xb8ull), 0x41200000ull);
    ST64((R(1)+0x58ull), 0xffffffffffffffffull);
    ST32((R(1)+0xbcull), 0x41200000ull);
    ST32((R(1)+0xc0ull), 0x40800000ull);
    ST64((R(1)+0x60ull), 0xffffffffffffffffull);
    ST32((R(1)+0xc4ull), 0x40800000ull);
    ST32((R(1)+0xc8ull), 0x3f4ccccdull);
    ST64((R(1)+0x68ull), 0xffffffffffffffffull);
    ST32((R(1)+0xccull), 0x3f4ccccdull);
    ST32((R(1)+0xd0ull), 0x40200000ull);
    ST64((R(1)+0x70ull), 0xffffffffffffffffull);
    ST32((R(1)+0xd4ull), 0x41400000ull);
    ST32((R(1)+0xd8ull), 0x41400000ull);
    ST64((R(1)+0x78ull), 0xffffffffffffffffull);
    ST32((R(1)+0xdcull), 0x3f800000ull);
    ST32((R(1)+0xe0ull), 0x40800000ull);
    ST64((R(1)+0x80ull), 0xffffffffffffffffull);
    ST32((R(1)+0xe4ull), 0x3f000000ull);
    ST32((R(1)+0xe8ull), 0x3f000000ull);
    ST64((R(1)+0x88ull), 0xffffffffffffffffull);
    ST32((R(1)+0xecull), 0x40000000ull);
    ST32((R(1)+0xf0ull), 0x40000000ull);
    ST64((R(1)+0x90ull), 0xffffffffffffffffull);
    ST32((R(1)+0xf4ull), 0x3fc00000ull);
    ST32((R(1)+0xf8ull), 0x3fc00000ull);
    ST64((R(1)+0x98ull), 0xffffffffffffffffull);
    ST32((R(1)+0xfcull), 0x3f000000ull);
    ST32((R(1)+0x100ull), 0x3f000000ull);
    ST64((R(1)+0xa0ull), 0xffffffffffffffffull);
    ST32((R(1)+0x104ull), 0x3e4ccccdull);
    ST64((R(1)+0x108ull), 0x3e4ccccdull);
    ST64((R(1)+0xa8ull), 0xffffffffffffffffull);
    ST64((R(1)+0x110ull), R(0));
    ST32((R(1)+0xb0ull), 0xffffffffull);
    x0_ = XLD((R(1)+0xb4ull), 4);
    x_DIVSS(&x0_, x2_);
    XST((R(1)+0xb4ull), x0_, 4);
    x0_ = XLD((R(1)+0xb8ull), 4);
    x_DIVSS(&x0_, x2_);
    XST((R(1)+0xb8ull), x0_, 4);
    x1_ = XLD((R(1)+0xbcull), 4);
    x_DIVSS(&x1_, x2_);
    XST((R(1)+0xbcull), x1_, 4);
    x0_ = XLD((R(1)+0xc0ull), 4);
    x_DIVSS(&x0_, x2_);
    XST((R(1)+0xc0ull), x0_, 4);
    x1_ = XLD((R(1)+0xc4ull), 4);
    x_DIVSS(&x1_, x2_);
    XST((R(1)+0xc4ull), x1_, 4);
    x0_ = XLD((R(1)+0xc8ull), 4);
    x_DIVSS(&x0_, x2_);
    XST((R(1)+0xc8ull), x0_, 4);
    x1_ = XLD((R(1)+0xccull), 4);
    x_DIVSS(&x1_, x2_);
    XST((R(1)+0xccull), x1_, 4);
    x0_ = XLD((R(1)+0xd0ull), 4);
    x_DIVSS(&x0_, x2_);
    XST((R(1)+0xd0ull), x0_, 4);
    x1_ = XLD((R(1)+0xd4ull), 4);
    R(0) = R(1);
    x_DIVSS(&x1_, x2_);
    XST((R(1)+0xd4ull), x1_, 4);
    x0_ = XLD((R(1)+0xd8ull), 4);
    x_DIVSS(&x0_, x2_);
    XST((R(1)+0xd8ull), x0_, 4);
    x1_ = XLD((R(1)+0xdcull), 4);
    x_DIVSS(&x1_, x2_);
    XST((R(1)+0xdcull), x1_, 4);
    x0_ = XLD((R(1)+0xe0ull), 4);
    x_DIVSS(&x0_, x2_);
    XST((R(1)+0xe0ull), x0_, 4);
    x1_ = XLD((R(1)+0xe4ull), 4);
    x_DIVSS(&x1_, x2_);
    XST((R(1)+0xe4ull), x1_, 4);
    x0_ = XLD((R(1)+0xe8ull), 4);
    x_DIVSS(&x0_, x2_);
    XST((R(1)+0xe8ull), x0_, 4);
    x1_ = XLD((R(1)+0xecull), 4);
    x_DIVSS(&x1_, x2_);
    XST((R(1)+0xecull), x1_, 4);
    x0_ = XLD((R(1)+0xf0ull), 4);
    x_DIVSS(&x0_, x2_);
    XST((R(1)+0xf0ull), x0_, 4);
    x1_ = XLD((R(1)+0xf4ull), 4);
    x_DIVSS(&x1_, x2_);
    XST((R(1)+0xf4ull), x1_, 4);
    x0_ = XLD((R(1)+0xf8ull), 4);
    x_DIVSS(&x0_, x2_);
    XST((R(1)+0xf8ull), x0_, 4);
    x1_ = XLD((R(1)+0xfcull), 4);
    x_DIVSS(&x1_, x2_);
    XST((R(1)+0xfcull), x1_, 4);
    x0_ = XLD((R(1)+0x100ull), 4);
    x_DIVSS(&x0_, x2_);
    XST((R(1)+0x100ull), x0_, 4);
    x1_ = XLD((R(1)+0x104ull), 4);
    x_DIVSS(&x1_, x2_);
    XST((R(1)+0x104ull), x1_, 4);
    x0_ = XLD((R(1)+0x108ull), 4);
    x_DIVSS(&x0_, x2_);
    XST((R(1)+0x108ull), x0_, 4);
    x1_ = XLD((R(1)+0x10cull), 4);
    x_DIVSS(&x1_, x2_);
    XST((R(1)+0x10cull), x1_, 4);
    x0_ = XLD((R(1)+0x110ull), 4);
    x_DIVSS(&x0_, x2_);
    XST((R(1)+0x110ull), x0_, 4);
    x1_ = XLD((R(1)+0x114ull), 4);
    x_DIVSS(&x1_, x2_);
    XST((R(1)+0x114ull), x1_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}
