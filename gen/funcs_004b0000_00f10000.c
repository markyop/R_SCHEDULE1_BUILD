#define LIFTED 1
#include "rt.h"
void F_1531e80(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cfdb4c(CPU* __restrict);
void F_4f5e50(CPU* __restrict);
void F_600d60(CPU* __restrict);
void F_601620(CPU* __restrict);
void F_809990(CPU* __restrict);
void F_809bc0(CPU* __restrict);
void F_809ee0(CPU* __restrict);
void F_842f90(CPU* __restrict);
void F_908130(CPU* __restrict);
void F_908870(CPU* __restrict);
void F_90c950(CPU* __restrict);
void F_a257b0(CPU* __restrict);
void F_a287a0(CPU* __restrict);
void F_a45b10(CPU* __restrict);
void F_a45c40(CPU* __restrict);
void F_a9f8d0(CPU* __restrict);
void F_b33270(CPU* __restrict);
void F_b7d050(CPU* __restrict);
void F_ee2c00(CPU* __restrict);
void F_ee2cd0(CPU* __restrict);
void F_ee2fe0(CPU* __restrict);
void F_ee33e0(CPU* __restrict);
void F_eff5c0(CPU* __restrict);
void F_f0e260(CPU* __restrict);
void F_f0e350(CPU* __restrict);
void F_f0e440(CPU* __restrict);
void F_f0e7f0(CPU* __restrict);
void F_f0efb0(CPU* __restrict);
void F_f0fe10(CPU* __restrict);
void F_f10c20(CPU* __restrict);
void F_f10f00(CPU* __restrict);
void F_f11110(CPU* __restrict);
void F_f11790(CPU* __restrict);
void F_f118c0(CPU* __restrict);
void F_f11f30(CPU* __restrict);
void F_f125d0(CPU* __restrict);
void F_f12f00(CPU* __restrict);
void F_f12f80(CPU* __restrict);
void F_f13330(CPU* __restrict);
void F_f13360(CPU* __restrict);
void F_f13460(CPU* __restrict);
void F_f13a10(CPU* __restrict);
void F_f13ac0(CPU* __restrict);
void F_f13b20(CPU* __restrict);
void F_f13bb0(CPU* __restrict);
void F_f140a0(CPU* __restrict);
void F_f141d0(CPU* __restrict);
void F_f14bb0(CPU* __restrict);
void F_f15340(CPU* __restrict);
void F_f15400(CPU* __restrict);
void F_f15550(CPU* __restrict);
void F_f15610(CPU* __restrict);
void F_f156b0(CPU* __restrict);
void F_f15730(CPU* __restrict);
void F_f157c0(CPU* __restrict);
void F_f15860(CPU* __restrict);
void F_f158f0(CPU* __restrict);
void F_f159e0(CPU* __restrict);
void F_f15a50(CPU* __restrict);
void F_f15b10(CPU* __restrict);
void F_f16180(CPU* __restrict);
void F_f16210(CPU* __restrict);
void F_f163b0(CPU* __restrict);
void F_f16820(CPU* __restrict);
void F_f16a50(CPU* __restrict);
void F_f16c10(CPU* __restrict);
void F_f16e80(CPU* __restrict);
void F_f170b0(CPU* __restrict);
void F_f17460(CPU* __restrict);
void F_f17800(CPU* __restrict);
void F_f179d0(CPU* __restrict);
void F_f17a20(CPU* __restrict);
void F_f17c30(CPU* __restrict);
void F_f17e10(CPU* __restrict);
void F_f19e60(CPU* __restrict);
void F_f1d630(CPU* __restrict);
void F_f1d6e0(CPU* __restrict);
void F_f1d8f0(CPU* __restrict);
void F_f1d9e0(CPU* __restrict);
void F_f1dbc0(CPU* __restrict);
void F_f1e1c0(CPU* __restrict);
void F_f1eb80(CPU* __restrict);

void F_f10c20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_f10c20:
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = R(2);
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0xf10c3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_f156b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(14)+0x8ull));
    R(9) = (uint32_t)(0x52ull);
    R(1) = LD64(0x21cbb60ull);
    STS32((R(4)+0x30ull), 0x325ull);
    R(6) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x14ull)));
    R(8) = (uint32_t)((R(9)+0xffffffffffffffbeull));
    R(0) = 0x1dab61aull;
    STS64((R(4)+0x98ull), R(6));
    STS64((R(4)+0x28ull), R(0));
    R(13) = R(6);
    STS32((R(4)+0x20ull), 0x0ull);
    R(2) = (R(6)*4);
    R(4) -= 8; STS64(R(4), 0xf10c8aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(14)+0x10ull), R(0));
    R(15) = (R(14)+0x10ull);
    R(9) = R(0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f10cf1; }
    goto L_f10c9b;
L_f10c9b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_f10cf1; }
    goto L_f10ca0;
L_f10ca0:
    R(1) = (uint32_t)((R(6)+0xffffffffffffffffull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(0) = (R(0)+R(2)*4);
    { uint64_t a_ = R(9), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_f10cb4; }
    goto L_f10caf;
L_f10caf:
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f10cf1; }
    goto L_f10cb4;
L_f10cb4:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80000003ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_GE(&F)) { goto L_f10cc4; }
    goto L_f10cbd;
L_f10cbd:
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
    goto L_f10cc4;
L_f10cc4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    goto L_f10cc6;
L_f10cc6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xf10ccbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_f10cc6; }
    goto L_f10ccd;
L_f10ccd:
    R(0) = (uint32_t)((R(6)+0x3ull));
    R(1) = R(9);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0xffffffffull);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xf10cf1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_f10cf1;
L_f10cf1:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f10d12; }
    goto L_f10cf9;
L_f10cf9:
    goto L_f10d00;
L_f10d00:
    R(0) = LD64((R(15)));
    ST32((R(0)+R(1)*4), 0xffffffffull);
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xf10d10ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_f10d00; }
    goto L_f10d12;
L_f10d12:
    R(0) = (uint32_t)(LD32((R(14)+0x4ull)));
    R(9) = R(14);
    { uint64_t a_ = R(9), b_ = LD64((R(3)+0x68ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x1cull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    STS64((R(4)+0x90ull), R(9));
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f10ee7; }
    goto L_f10d40;
L_f10d40:
    STS64((R(4)+0x80ull), R(5));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x40ull), R(12));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f10d60;
L_f10d60:
    R(1) = LD64((R(14)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD8((R(1)+0x1cull)));
    R(6) = (uint32_t)((R(0)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_f10eca; }
    goto L_f10d76;
L_f10d76:
    R(14) = (R(0)+0x5ull);
    R(14) = (R(1)+R(14)*2);
    R(13) = 0x1dab61aull;
    goto L_f10d90;
L_f10d90:
    R(0) = (uint32_t)(LD16((R(14))));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f10ead; }
    goto L_f10d9d;
L_f10d9d:
    if (CC_S(&F)) { goto L_f10ead; }
    goto L_f10da3;
L_f10da3:
    R(8) = (uint32_t)(LD32((R(3)+0x70ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f10e60; }
    goto L_f10db1;
L_f10db1:
    R(0) = (uint32_t)(LD32((R(3)+0x74ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f10dc5; }
    goto L_f10db8;
L_f10db8:
    R(7) = (uint32_t)((R(0)+R(0)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f10e56; }
    goto L_f10dc3;
L_f10dc3:
    goto L_f10dca;
L_f10dc5:
    R(7) = (uint32_t)(0x4ull);
    goto L_f10dca;
L_f10dca:
    R(2) = LD64((R(3)+0x78ull));
    R(9) = (uint32_t)(0x10ull);
    R(1) = LD64(0x21cbb60ull);
    STS32((R(4)+0x38ull), 0x58ull);
    STS64((R(4)+0x30ull), R(13));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    STS32((R(4)+0x28ull), 0x0ull);
    STS32((R(4)+0x20ull), 0x52ull);
    R(4) -= 8; STS64(R(4), 0xf10e04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809bc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f10e4e; }
    goto L_f10e09;
L_f10e09:
    ST64((R(3)+0x78ull), R(0));
    R(8) = (uint32_t)((R(7)+0xffffffffffffffffull));
    R(0) = (uint32_t)(LD32((R(3)+0x74ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f10e33; }
    goto L_f10e19;
L_f10e19:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    goto L_f10e20;
L_f10e20:
    R(1) = LD64((R(3)+0x78ull));
    R(2) = (R(2)+0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(2)+R(1)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xf10e31ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_f10e20; }
    goto L_f10e33;
L_f10e33:
    R(0) = LD64((R(3)+0x78ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(0)+R(1)*8+0x8ull), 0xffffffffull);
    R(0) = (uint32_t)(LD32((R(3)+0x74ull)));
    ST32((R(3)+0x70ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x74ull), (uint64_t)(uint32_t)R(7));
    goto L_f10e4e;
L_f10e4e:
    R(9) = LDS64((R(4)+0x90ull));
    goto L_f10e56;
L_f10e56:
    R(8) = (uint32_t)(LD32((R(3)+0x70ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f10ead; }
    goto L_f10e60;
L_f10e60:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x78ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(3)+0x70ull), (uint64_t)(uint32_t)R(0));
    ST32((R(2)+0x8ull), 0x0ull);
    R(1) = (uint32_t)(LD16((R(14))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x78ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(2)), R(1));
    ST8((R(2)+0xcull), (uint64_t)(uint8_t)R(6));
    ST16((R(2)+0xdull), 0xffull);
    ST8((R(2)+0xfull), 0x0ull);
    R(0) = LD64((R(15)));
    R(1) = (uint32_t)(LD32((R(0)+R(5)*4)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(15)));
    ST32((R(0)+R(5)*4), (uint64_t)(uint32_t)R(8));
    goto L_f10ead;
L_f10ead:
    { uint64_t a_ = R(14), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xf10eb4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_f10d90; }
    goto L_f10eba;
L_f10eba:
    R(13) = LDS64((R(4)+0x98ull));
    R(14) = LDS64((R(4)+0x88ull));
    goto L_f10eca;
L_f10eca:
    { uint64_t a_ = R(5), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xf10ed4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_f10d60; }
    goto L_f10eda;
L_f10eda:
    R(12) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x80ull));
    goto L_f10ee7;
L_f10ee7:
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_f10f00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6];
L_f10f00:
    R(11) = R(4);
    ST64((R(11)+0x18ull), R(3));
    ST64((R(11)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LD64((R(2)+0x28ull));
    R(0) = R(8);
    { uint64_t a_ = R(0), b_ = LD64((R(2)+0x18ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(12) = R(9);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(14) = R(8);
    XSTS((R(4)+0x70ull), x6_, 16);
    R(10) = R(2);
    x6_ = XLDS(0x1f6e0e4ull, 4);
    R(7) = (R(0)+R(0)*2);
    { uint64_t a_ = (uint64_t)(uint16_t)R(3), b_ = LD16((R(6)+R(7)*4+0xaull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f110ea; }
    goto L_f10f4f;
L_f10f4f:
    ST64((R(11)+0x8ull), R(5));
    ST64((R(11)+0x10ull), R(15));
    R(15) = LDS64((R(4)+0xc0ull));
    goto L_f10f60;
L_f10f60:
    R(0) = (uint32_t)(LD32((R(6)+R(7)*4+0x4ull)));
    R(9) = LD64((R(10)+0x38ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(5) = (uint32_t)(LD8((R(14)+0x1cull)));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(9)+R(0)*2)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(5), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f10f9d; }
    goto L_f10f7f;
L_f10f7f:
    R(1) = (uint32_t)(LD16((R(14)+R(0)*2)));
    R(0) = LD64((R(10)+0x20ull));
    R(2) = (R(1)+R(1)*2);
    x0_ = XLD((R(0)+R(2)*4), 8);
    XSTS((R(4)+0x40ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(2)*4+0x8ull)));
    goto L_f10fbb;
L_f10f9d:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(10)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(6)+R(7)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(1) = (R(1)+R(1)*2);
    x0_ = XLD((R(0)+R(1)*4), 8);
    XSTS((R(4)+0x40ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4+0x8ull)));
    goto L_f10fbb;
L_f10fbb:
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(9)+R(8)*2+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(5), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f10fe8; }
    goto L_f10fca;
L_f10fca:
    R(1) = (uint32_t)(LD16((R(14)+R(0)*2)));
    R(0) = LD64((R(10)+0x20ull));
    R(2) = (R(1)+R(1)*2);
    x0_ = XLD((R(0)+R(2)*4), 8);
    XSTS((R(4)+0x4cull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(2)*4+0x8ull)));
    goto L_f11006;
L_f10fe8:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(10)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(6)+R(7)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(1) = (R(1)+R(1)*2);
    x0_ = XLD((R(0)+R(1)*4), 8);
    XSTS((R(4)+0x4cull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4+0x8ull)));
    goto L_f11006;
L_f11006:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(9)+R(8)*2+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(5), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f11033; }
    goto L_f11015;
L_f11015:
    R(1) = (uint32_t)(LD16((R(14)+R(0)*2)));
    R(0) = LD64((R(10)+0x20ull));
    R(2) = (R(1)+R(1)*2);
    x0_ = XLD((R(0)+R(2)*4), 8);
    XSTS((R(4)+0x58ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(2)*4+0x8ull)));
    goto L_f11051;
L_f11033:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(10)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(6)+R(7)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(1) = (R(1)+R(1)*2);
    x0_ = XLD((R(0)+R(1)*4), 8);
    XSTS((R(4)+0x58ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4+0x8ull)));
    goto L_f11051;
L_f11051:
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(9) = (R(4)+0x4cull);
    R(0) = (R(4)+0x58ull);
    R(2) = R(12);
    R(8) = (R(4)+0x40ull);
    STS64((R(4)+0x20ull), R(0));
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0xf11076ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_f0e7f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x1_ = XLDS((R(4)+0x30ull), 4);
    x2_ = XLDS((R(4)+0x34ull), 4);
    x_SUBSS(&x2_, XLD((R(12)+0x4ull), 4));
    x_SUBSS(&x1_, XLD((R(12)), 4));
    x0_ = XLDS((R(4)+0x38ull), 4);
    x_SUBSS(&x0_, XLD((R(12)+0x8ull), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x6_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_f110cb; }
    goto L_f110b5;
L_f110b5:
    x0_ = XLDS((R(4)+0x30ull), 8);
    x6_ = x2_;
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    XST((R(15)), x0_, 8);
    ST32((R(15)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_f110cb;
L_f110cb:
    R(0) = (uint32_t)(LD16((R(6)+R(7)*4+0xaull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0xf110d4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_f10f60; }
    goto L_f110da;
L_f110da:
    R(15) = LDS64((R(4)+0xa8ull));
    R(5) = LDS64((R(4)+0xa0ull));
    goto L_f110ea;
L_f110ea:
    x6_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x80ull);
    R(3) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x38ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; return;
}

void F_f11110(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_f11110:
    R(11) = R(4);
    ST64((R(11)+0x18ull), R(3));
    ST64((R(11)+0x20ull), R(6));
    ST64((R(11)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = LD64((R(2)+0x28ull));
    R(0) = R(8);
    { uint64_t a_ = R(0), b_ = LD64((R(2)+0x18ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(12) = R(9);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(13) = R(8);
    XSTS((R(4)+0x60ull), x13_, 16);
    R(3) = R(2);
    x13_ = XLDS(0x1f6e0e4ull, 4);
    XST((R(5)+0x5full), x13_, 4);
    R(6) = (R(0)+R(0)*2);
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), b_ = LD16((R(14)+R(6)*4+0xaull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f11766; }
    goto L_f11175;
L_f11175:
    ST64((R(11)+0x10ull), R(7));
    R(7) = LD64((R(5)+0x7full));
    XST((R(11)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(11)+0xffffffffffffff98ull), x9_, 16);
    XST((R(11)+0xffffffffffffff88ull), x10_, 16);
    XST((R(11)+0xffffffffffffff78ull), x11_, 16);
    XSTS((R(4)+0x70ull), x12_, 16);
    XSTS((R(4)+0x50ull), x14_, 16);
    XSTS((R(4)+0x40ull), x15_, 16);
    goto L_f111b0;
L_f111b0:
    R(0) = (uint32_t)(LD32((R(14)+R(6)*4+0x4ull)));
    R(9) = LD64((R(3)+0x38ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)(LD8((R(13)+0x1cull)));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(9)+R(0)*2)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f111f1; }
    goto L_f111d2;
L_f111d2:
    R(1) = (uint32_t)(LD16((R(13)+R(0)*2)));
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (R(1)+R(1)*2);
    x0_ = XLD((R(0)+R(2)*4), 8);
    XSTS((R(4)+0x10ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(2)*4+0x8ull)));
    goto L_f11211;
L_f111f1:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(14)+R(6)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(1) = (R(1)+R(1)*2);
    x0_ = XLD((R(0)+R(1)*4), 8);
    XSTS((R(4)+0x10ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4+0x8ull)));
    goto L_f11211;
L_f11211:
    STS32((R(4)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(9)+R(8)*2+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f11240; }
    goto L_f11221;
L_f11221:
    R(1) = (uint32_t)(LD16((R(13)+R(0)*2)));
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (R(1)+R(1)*2);
    x0_ = XLD((R(0)+R(2)*4), 8);
    XSTS((R(4)+0x1cull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(2)*4+0x8ull)));
    goto L_f11260;
L_f11240:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(14)+R(6)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(1) = (R(1)+R(1)*2);
    x0_ = XLD((R(0)+R(1)*4), 8);
    XSTS((R(4)+0x1cull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4+0x8ull)));
    goto L_f11260;
L_f11260:
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(9)+R(8)*2+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f1128f; }
    goto L_f11270;
L_f11270:
    R(1) = (uint32_t)(LD16((R(13)+R(0)*2)));
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (R(1)+R(1)*2);
    x0_ = XLD((R(0)+R(2)*4), 8);
    XSTS((R(4)+0x28ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(2)*4+0x8ull)));
    goto L_f112af;
L_f1128f:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(14)+R(6)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(1) = (R(1)+R(1)*2);
    x0_ = XLD((R(0)+R(1)*4), 8);
    XSTS((R(4)+0x28ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4+0x8ull)));
    goto L_f112af;
L_f112af:
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(9)+R(8)*2+0x6ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f11706; }
    goto L_f112c1;
L_f112c1:
    x10_ = XLDS((R(4)+0x30ull), 4);
    x11_ = XLDS((R(4)+0x2cull), 4);
    x12_ = XLDS((R(4)+0x28ull), 4);
    x7_ = XLDS((R(4)+0x18ull), 4);
    x5_ = XLDS((R(4)+0x14ull), 4);
    x6_ = XLDS((R(4)+0x10ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x30ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1143e; }
    goto L_f112f0;
L_f112f0:
    x0_ = XLD((R(12)+0x8ull), 4);
    x3_ = x6_;
    x14_ = XLD((R(12)), 4);
    x_SUBSS(&x0_, x10_);
    x15_ = XLD((R(12)+0x4ull), 4);
    x_SUBSS(&x3_, x12_);
    x1_ = x14_;
    x8_ = x15_;
    x_SUBSS(&x8_, x11_);
    x2_ = x5_;
    x_SUBSS(&x1_, x12_);
    x4_ = x7_;
    x_SUBSS(&x2_, x11_);
    x_SUBSS(&x4_, x10_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x8_, x2_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x8_, x1_);
    x_ADDSS(&x8_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_f11364; }
    goto L_f11353;
L_f11353:
    x3_ = x12_;
    x2_ = x11_;
    x4_ = x10_;
    goto L_f113e9;
L_f11364:
    x0_ = XLD((R(12)+0x8ull), 4);
    x1_ = x14_;
    x9_ = x15_;
    x_SUBSS(&x1_, x6_);
    x_SUBSS(&x9_, x5_);
    x_SUBSS(&x0_, x7_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x9_, x2_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x9_, x1_);
    x_ADDSS(&x9_, x0_);
    rt_ucomi(&F, x9_.f[0], (XLDS(0x1e61018ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_f113bd; }
    goto L_f113a1;
L_f113a1:
    XSTS((R(4)), x6_, 4);
    x3_ = x6_;
    XSTS((R(4)+0x4ull), x5_, 4);
    x2_ = x5_;
    XSTS((R(4)+0x8ull), x7_, 4);
    x4_ = x7_;
    goto L_f113fa;
L_f113bd:
    x0_ = x8_;
    x_SUBSS(&x0_, x9_);
    x_DIVSS(&x8_, x0_);
    x_MULSS(&x3_, x8_);
    x_MULSS(&x2_, x8_);
    x_MULSS(&x4_, x8_);
    x_ADDSS(&x3_, x12_);
    x_ADDSS(&x2_, x11_);
    x_ADDSS(&x4_, x10_);
    goto L_f113e9;
L_f113e9:
    XSTS((R(4)+0x8ull), x4_, 4);
    XSTS((R(4)+0x4ull), x2_, 4);
    XSTS((R(4)), x3_, 4);
    goto L_f113fa;
L_f113fa:
    x_SUBSS(&x4_, XLD((R(12)+0x8ull), 4));
    x_SUBSS(&x2_, x15_);
    x_SUBSS(&x3_, x14_);
    x_MULSS(&x4_, x4_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x3_, x3_);
    x_ADDSS(&x2_, x3_);
    x_ADDSS(&x2_, x4_);
    rt_ucomi(&F, x13_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_f1143e; }
    goto L_f11425;
L_f11425:
    x0_ = XLDS((R(4)), 8);
    x13_ = x2_;
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    XST((R(7)), x0_, 8);
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(0));
    XST((R(5)+0x5full), x2_, 4);
    goto L_f1143e;
L_f1143e:
    { uint64_t a_ = LD8((R(9)+R(8)*2+0x6ull)), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x4_ = XLDS((R(4)+0x24ull), 4);
    x2_ = XLDS((R(4)+0x20ull), 4);
    x3_ = XLDS((R(4)+0x1cull), 4);
    if (CC_E(&F)) { goto L_f115b4; }
    goto L_f1145c;
L_f1145c:
    x0_ = XLD((R(12)+0x8ull), 4);
    x13_ = x3_;
    x1_ = XLD((R(12)), 4);
    x_SUBSS(&x0_, x7_);
    x9_ = XLD((R(12)+0x4ull), 4);
    x_SUBSS(&x13_, x6_);
    x_SUBSS(&x9_, x5_);
    x14_ = x2_;
    x_SUBSS(&x14_, x5_);
    x15_ = x4_;
    x_SUBSS(&x1_, x6_);
    x_SUBSS(&x15_, x7_);
    x_MULSS(&x9_, x14_);
    x_MULSS(&x0_, x15_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x9_, x1_);
    x_ADDSS(&x9_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_AE(&F)) { goto L_f11556; }
    goto L_f114be;
L_f114be:
    x1_ = XLD((R(12)), 4);
    x8_ = XLD((R(12)+0x4ull), 4);
    x_SUBSS(&x1_, x3_);
    x0_ = XLD((R(12)+0x8ull), 4);
    x_SUBSS(&x8_, x2_);
    x_SUBSS(&x0_, x4_);
    x_MULSS(&x1_, x13_);
    x_MULSS(&x8_, x14_);
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x8_, x1_);
    x_ADDSS(&x8_, x0_);
    rt_ucomi(&F, x8_.f[0], (XLDS(0x1e61018ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_f1151e; }
    goto L_f11502;
L_f11502:
    XSTS((R(4)), x3_, 4);
    x6_ = x3_;
    XSTS((R(4)+0x4ull), x2_, 4);
    x5_ = x2_;
    XSTS((R(4)+0x8ull), x4_, 4);
    x7_ = x4_;
    goto L_f11567;
L_f1151e:
    x0_ = x9_;
    x_SUBSS(&x0_, x8_);
    x_DIVSS(&x9_, x0_);
    x_MULSS(&x13_, x9_);
    x_MULSS(&x14_, x9_);
    x_MULSS(&x15_, x9_);
    x_ADDSS(&x13_, x6_);
    x_ADDSS(&x14_, x5_);
    x_ADDSS(&x15_, x7_);
    x6_ = x13_;
    x5_ = x14_;
    x7_ = x15_;
    goto L_f11556;
L_f11556:
    XSTS((R(4)+0x8ull), x7_, 4);
    XSTS((R(4)+0x4ull), x5_, 4);
    XSTS((R(4)), x6_, 4);
    goto L_f11567;
L_f11567:
    x_SUBSS(&x5_, XLD((R(12)+0x4ull), 4));
    x_SUBSS(&x6_, XLD((R(12)), 4));
    x_SUBSS(&x7_, XLD((R(12)+0x8ull), 4));
    x13_ = XLD((R(5)+0x5full), 4);
    x_MULSS(&x5_, x5_);
    x_MULSS(&x6_, x6_);
    x_MULSS(&x7_, x7_);
    x_ADDSS(&x5_, x6_);
    x_ADDSS(&x5_, x7_);
    rt_ucomi(&F, x13_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_f115b4; }
    goto L_f1159b;
L_f1159b:
    x0_ = XLDS((R(4)), 8);
    x13_ = x5_;
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    XST((R(7)), x0_, 8);
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(0));
    XST((R(5)+0x5full), x5_, 4);
    goto L_f115b4;
L_f115b4:
    { uint64_t a_ = LD8((R(9)+R(8)*2+0x6ull)), b_ = 0xcull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f11706; }
    goto L_f115c0;
L_f115c0:
    x13_ = XLD((R(12)), 4);
    x7_ = x12_;
    x14_ = XLD((R(12)+0x4ull), 4);
    x_SUBSS(&x7_, x3_);
    x15_ = XLD((R(12)+0x8ull), 4);
    x1_ = x13_;
    x0_ = x15_;
    x_SUBSS(&x1_, x3_);
    x_SUBSS(&x0_, x4_);
    x5_ = x14_;
    x_SUBSS(&x5_, x2_);
    x8_ = x11_;
    x_SUBSS(&x8_, x2_);
    x9_ = x10_;
    x_SUBSS(&x9_, x4_);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x5_, x8_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x5_, x1_);
    x_ADDSS(&x5_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_B(&F)) { goto L_f1162e; }
    goto L_f11624;
L_f11624:
    XSTS((R(4)), x3_, 4);
    goto L_f116b2;
L_f1162e:
    x1_ = x13_;
    x6_ = x14_;
    x_SUBSS(&x6_, x11_);
    x0_ = x15_;
    x_SUBSS(&x1_, x12_);
    x_SUBSS(&x0_, x10_);
    x_MULSS(&x6_, x8_);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x6_, x0_);
    rt_ucomi(&F, x6_.f[0], (XLDS(0x1e61018ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_f1167b; }
    goto L_f11668;
L_f11668:
    x3_ = x12_;
    x2_ = x11_;
    XSTS((R(4)), x3_, 4);
    x4_ = x10_;
    goto L_f116b2;
L_f1167b:
    x0_ = x5_;
    x_SUBSS(&x0_, x6_);
    x_DIVSS(&x5_, x0_);
    x_MULSS(&x7_, x5_);
    x_MULSS(&x8_, x5_);
    x_MULSS(&x9_, x5_);
    x_ADDSS(&x7_, x3_);
    x_ADDSS(&x8_, x2_);
    x_ADDSS(&x9_, x4_);
    XSTS((R(4)), x7_, 4);
    x3_ = x7_;
    x2_ = x8_;
    x4_ = x9_;
    goto L_f116b2;
L_f116b2:
    XSTS((R(4)+0x4ull), x2_, 4);
    x_SUBSS(&x3_, x13_);
    x13_ = XLD((R(5)+0x5full), 4);
    x_SUBSS(&x2_, x14_);
    XSTS((R(4)+0x8ull), x4_, 4);
    x_SUBSS(&x4_, x15_);
    x_MULSS(&x3_, x3_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x4_, x4_);
    x_ADDSS(&x2_, x3_);
    x_ADDSS(&x2_, x4_);
    rt_ucomi(&F, x13_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_f11706; }
    goto L_f116ed;
L_f116ed:
    x0_ = XLDS((R(4)), 8);
    x13_ = x2_;
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    XST((R(7)), x0_, 8);
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(0));
    XST((R(5)+0x5full), x2_, 4);
    goto L_f11706;
L_f11706:
    R(0) = (uint32_t)(LD16((R(14)+R(6)*4+0xaull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf11712ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f111b0; }
    goto L_f11718;
L_f11718:
    x15_ = XLDS((R(4)+0x40ull), 16);
    x14_ = XLDS((R(4)+0x50ull), 16);
    x12_ = XLDS((R(4)+0x70ull), 16);
    x11_ = XLDS((R(4)+0x80ull), 16);
    x10_ = XLDS((R(4)+0x90ull), 16);
    x9_ = XLDS((R(4)+0xa0ull), 16);
    x8_ = XLDS((R(4)+0xb0ull), 16);
    x7_ = XLDS((R(4)+0xc0ull), 16);
    x6_ = XLDS((R(4)+0xd0ull), 16);
    R(7) = LDS64((R(4)+0x118ull));
    goto L_f11766;
L_f11766:
    R(11) = (R(4)+0xe0ull);
    R(3) = LD64((R(11)+0x40ull));
    R(6) = LD64((R(11)+0x48ull));
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_f11790(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_f11790:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = R(8);
    R(3) = R(1);
    R(8) = (R(1)+0x1cull);
    R(7) = R(9);
    R(1) = (R(4)+0x40ull);
    R(15) = R(2);
    R(4) -= 8; STS64(R(4), 0xf117c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_f0e260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(6) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0xc0ull)));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f11898; }
    goto L_f117d1;
L_f117d1:
    STS64((R(4)+0xa0ull), R(5));
    { uint64_t a_ = R(14), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    XSTS((R(4)+0x70ull), x6_, 16);
    x6_ = XLDS((R(4)+0x48ull), 4);
    XSTS((R(4)+0x60ull), x7_, 16);
    x7_ = XLDS((R(4)+0x44ull), 4);
    XSTS((R(4)+0x50ull), x8_, 16);
    x8_ = XLDS((R(4)+0x40ull), 4);
    goto L_f11800;
L_f11800:
    R(8) = LD64((R(7)));
    R(0) = (R(4)+0x30ull);
    R(5) = LD64((R(14)+R(7)));
    R(9) = (R(4)+0x40ull);
    R(2) = R(15);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0xf1181eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_f10f00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x0_ = XLDS((R(4)+0x34ull), 4);
    x2_ = XLDS((R(4)+0x30ull), 4);
    x_SUBSS(&x0_, x7_);
    x1_ = XLDS((R(4)+0x38ull), 4);
    x_SUBSS(&x2_, x8_);
    x_SUBSS(&x1_, x6_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(3)+0x18ull), 4);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_f11876; }
    goto L_f1185b;
L_f1185b:
    x0_ = XLDS((R(4)+0x30ull), 8);
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    XST((R(3)+0x28ull), x0_, 8);
    ST32((R(3)+0x30ull), (uint64_t)(uint32_t)R(0));
    XST((R(3)+0x18ull), x2_, 4);
    ST64((R(3)+0x10ull), R(5));
    goto L_f11876;
L_f11876:
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf1187eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f11800; }
    goto L_f11880;
L_f11880:
    x8_ = XLDS((R(4)+0x50ull), 16);
    x7_ = XLDS((R(4)+0x60ull), 16);
    x6_ = XLDS((R(4)+0x70ull), 16);
    R(5) = LDS64((R(4)+0xa0ull));
    goto L_f11898;
L_f11898:
    R(11) = (R(4)+0x80ull);
    R(3) = LD64((R(11)+0x28ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_f118c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_f118c0:
    R(0) = R(4);
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff38ull);
    { uint64_t a_ = R(4), b_ = 0x1a0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(9)), 4);
    R(12) = R(1);
    x1_ = XLD((R(9)+0x4ull), 4);
    x0_ = XLD((R(9)+0x8ull), 4);
    x5_ = XLD((R(8)+0x4ull), 4);
    x4_ = x0_;
    x3_ = XLD((R(8)+0x8ull), 4);
    R(6) = (uint32_t)(LD32((R(5)+0xf8ull)));
    x_ADDSS(&x4_, x3_);
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    x6_ = x1_;
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x_ADDSS(&x6_, x5_);
    x7_ = XLD((R(8)), 4);
    x_SUBSS(&x5_, x1_);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x8_ = x2_;
    XST((R(5)+0xffffffffffffff8cull), x4_, 4);
    x_ADDSS(&x8_, x7_);
    x_SUBSS(&x7_, x2_);
    XST((R(5)+0xffffffffffffff88ull), x6_, 4);
    x_SUBSS(&x3_, x0_);
    XSTS((R(4)+0x7cull), x5_, 4);
    XST((R(5)+0xffffffffffffff84ull), x8_, 4);
    XSTS((R(4)+0x78ull), x7_, 4);
    XST((R(5)+0xffffffffffffff80ull), x3_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1196e; }
    goto L_f1195a;
L_f1195a:
    R(0) = LD64((R(1)+0x48ull));
    ST64((R(5)+0xd0ull), R(0));
    R(0) = (R(5)+0xd0ull);
    goto L_f11984;
L_f1196e:
    R(8) = (R(5)+0xf8ull);
    R(2) = (R(5)+0xffffffffffffffd8ull);
    R(4) -= 8; STS64(R(4), 0xf1197eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f1d9e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD32((R(5)+0xd8ull)));
    goto L_f11984;
L_f11984:
    R(3) = LD64((R(0)));
    R(7) = LD64((R(12)+0x50ull));
    STS64((R(4)+0x48ull), R(3));
    ST64((R(5)+0xe8ull), R(7));
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f11f0d; }
    goto L_f119a1;
L_f119a1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f119bc; }
    goto L_f119a5;
L_f119a5:
    R(7) = (R(3)+0xe0ull);
    ST64((R(5)+0xe8ull), R(7));
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f11f0d; }
    goto L_f119bc;
L_f119bc:
    x3_ = XLDS(0x1f70010ull, 4);
    x4_ = XLDS(0x1f6da9cull, 4);
    STS64((R(4)+0x198ull), R(13));
    R(13) = (R(3)+0x68ull);
    STS64((R(4)+0x190ull), R(14));
    STS64((R(4)+0x188ull), R(15));
    XSTS((R(4)+0x140ull), x9_, 16);
    XSTS((R(4)+0x130ull), x10_, 16);
    XSTS((R(4)+0x120ull), x11_, 16);
    XSTS((R(4)+0x110ull), x12_, 16);
    XSTS((R(4)+0x100ull), x13_, 16);
    XSTS((R(4)+0xf0ull), x14_, 16);
    XSTS((R(4)+0xe0ull), x15_, 16);
    goto L_f11a27;
L_f11a27:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f11a36; }
    goto L_f11a2c;
L_f11a2c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(13)+0xffffffffffffffa0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f11e9a; }
    goto L_f11a36;
L_f11a36:
    x2_ = XLD(0x20d9b40ull, 4);
    R(2) = (R(13)+0xffffffffffffffe0ull);
    x1_ = XLD(0x20d9b44ull, 4);
    R(8) = (R(4)+0x30ull);
    x0_ = XLD(0x20d9b48ull, 4);
    R(1) = (R(4)+0x78ull);
    XSTS((R(4)+0x30ull), x2_, 4);
    x_XORPS(&x2_, x3_);
    XSTS((R(4)+0x34ull), x1_, 4);
    x_XORPS(&x1_, x3_);
    XSTS((R(4)+0x38ull), x0_, 4);
    x_XORPS(&x0_, x3_);
    XSTS((R(4)+0x3cull), x2_, 4);
    XSTS((R(4)+0x40ull), x1_, 4);
    XSTS((R(4)+0x44ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0xf11a8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_90c950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f11e94; }
    goto L_f11a96;
L_f11a96:
    x0_ = XLD((R(13)+0xfffffffffffffff8ull), 4);
    R(2) = (R(5)+0xffffffffffffff90ull);
    x10_ = XLDS((R(4)+0x3cull), 4);
    R(1) = (R(4)+0x68ull);
    x11_ = XLDS((R(4)+0x40ull), 4);
    x_XORPS(&x0_, x3_);
    x12_ = XLDS((R(4)+0x44ull), 4);
    x15_ = x10_;
    x1_ = XLD((R(13)+0xfffffffffffffffcull), 4);
    x14_ = x11_;
    x_ADDSS(&x15_, XLDS((R(4)+0x30ull), 4));
    x_ADDSS(&x14_, XLDS((R(4)+0x34ull), 4));
    x_SUBSS(&x10_, XLDS((R(4)+0x30ull), 4));
    x_SUBSS(&x11_, XLDS((R(4)+0x34ull), 4));
    XSTS((R(4)+0x68ull), x0_, 4);
    x13_ = x12_;
    x0_ = XLD((R(13)), 4);
    x_XORPS(&x1_, x3_);
    x_ADDSS(&x13_, XLDS((R(4)+0x38ull), 4));
    x_SUBSS(&x12_, XLDS((R(4)+0x38ull), 4));
    x_XORPS(&x0_, x3_);
    XSTS((R(4)+0x6cull), x1_, 4);
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = XLD((R(13)+0x4ull), 4);
    XSTS((R(4)+0x74ull), x0_, 4);
    x_MULSS(&x15_, x4_);
    x_MULSS(&x14_, x4_);
    x_MULSS(&x13_, x4_);
    x_MULSS(&x10_, x4_);
    x_MULSS(&x11_, x4_);
    x_MULSS(&x12_, x4_);
    R(4) -= 8; STS64(R(4), 0xf11b46ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a45b10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLDS(0x1f6ffe0ull, 4);
    x7_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    x2_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x0_ = x7_;
    x8_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    x5_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x9_ = x8_;
    x6_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    x4_ = XLD((R(5)+0xffffffffffffffacull), 4);
    x1_ = x6_;
    x_SUBSS(&x15_, XLD((R(13)+0x8ull), 4));
    x_SUBSS(&x14_, XLD((R(13)+0xcull), 4));
    x_SUBSS(&x13_, XLD((R(13)+0x10ull), 4));
    x_MULSS(&x0_, x11_);
    x_MULSS(&x2_, x10_);
    x_ANDPS(&x0_, x3_);
    x_MULSS(&x9_, x10_);
    x_MULSS(&x1_, x12_);
    x_ANDPS(&x2_, x3_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x7_, x14_);
    x_ANDPS(&x9_, x3_);
    x0_ = x5_;
    x_MULSS(&x0_, x11_);
    x_ANDPS(&x1_, x3_);
    x_ADDSS(&x2_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x12_);
    x_ANDPS(&x0_, x3_);
    x_ADDSS(&x9_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    x_MULSS(&x0_, x10_);
    x_ANDPS(&x1_, x3_);
    XST((R(5)+0xd0ull), x2_, 4);
    x2_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    x10_ = x0_;
    x_ADDSS(&x9_, x1_);
    x_ANDPS(&x10_, x3_);
    x1_ = x2_;
    x3_ = XLD((R(5)+0xffffffffffffffa4ull), 4);
    x0_ = x3_;
    x_MULSS(&x1_, x12_);
    x_MULSS(&x0_, x11_);
    x_ANDPS(&x1_, XLDS(0x1f6ffe0ull, 16));
    x11_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    x_ADDSS(&x10_, x0_);
    x_MULSS(&x11_, x15_);
    x_ADDSS(&x10_, x1_);
    x1_ = XLD((R(5)+0xd0ull), 4);
    x_ADDSS(&x11_, x7_);
    x_MULSS(&x4_, x13_);
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int32_t)LD32((R(13)+0xffffffffffffffccull)));
    x_MULSS(&x2_, x13_);
    x_MULSS(&x0_, XLD((R(13)+0xffffffffffffffc4ull), 4));
    x_MULSS(&x3_, x14_);
    x_MULSS(&x8_, x15_);
    x_MULSS(&x5_, x14_);
    x_MULSS(&x6_, x13_);
    x_ADDSS(&x8_, x5_);
    XSTS((R(4)+0x5cull), x1_, 4);
    x5_ = XLDS(0x1f6db84ull, 4);
    x_ADDSS(&x11_, x6_);
    XSTS((R(4)+0x60ull), x9_, 4);
    x_XORPS(&x6_, x6_);
    XSTS((R(4)+0x64ull), x10_, 4);
    x_ADDSS(&x8_, x4_);
    x4_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    x_MULSS(&x4_, x15_);
    XSTS((R(4)+0x50ull), x11_, 4);
    x_ADDSS(&x4_, x3_);
    XSTS((R(4)+0x54ull), x8_, 4);
    x3_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x3_, x0_);
    x_ADDSS(&x4_, x2_);
    x2_ = x11_;
    x_SUBSS(&x2_, x1_);
    XSTS((R(4)+0x58ull), x4_, 4);
    x_MULSS(&x2_, x3_);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_f11cdd; }
    goto L_f11cd9;
L_f11cd9:
    x_SUBSS(&x2_, x5_);
    goto L_f11cdd;
L_f11cdd:
    x_ADDSS(&x1_, x11_);
    R(14) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    x_MULSS(&x1_, x3_);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_f11cf4; }
    goto L_f11cf0;
L_f11cf0:
    x_SUBSS(&x1_, x5_);
    goto L_f11cf4;
L_f11cf4:
    x0_ = x4_;
    x_SUBSS(&x0_, x10_);
    R(1) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    x_MULSS(&x0_, x3_);
    ST32((R(5)+0xd0ull), (uint64_t)(uint32_t)R(1));
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_f11d13; }
    goto L_f11d0f;
L_f11d0f:
    x_SUBSS(&x0_, x5_);
    goto L_f11d13;
L_f11d13:
    x_ADDSS(&x10_, x4_);
    R(2) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    x_MULSS(&x10_, x3_);
    ST32((R(5)+0xe0ull), (uint64_t)(uint32_t)R(2));
    rt_ucomi(&F, x10_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_f11d32; }
    goto L_f11d2d;
L_f11d2d:
    x_SUBSS(&x10_, x5_);
    goto L_f11d32;
L_f11d32:
    R(0) = (uint32_t)(CVTT32((double)(x10_).f[0]));
    ST32((R(5)+0xf8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_f11e84; }
    goto L_f11d46;
L_f11d46:
    R(7) = LD64((R(5)+0xf0ull));
    R(3) = 0x2aaaaaaaaaaaaaabull;
    goto L_f11d60;
L_f11d60:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_f11e6c; }
    goto L_f11d6b;
L_f11d6b:
    goto L_f11d70;
L_f11d70:
    R(1) = LD64((R(13)+0x50ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0xffffffffffffffc8ull), R(9));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f11d90; }
    goto L_f11d80;
L_f11d80:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0xffffffffffffff90ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0xf11d89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(9) = R(0);
    ST64((R(5)+0xffffffffffffffc8ull), R(0));
    goto L_f11d90;
L_f11d90:
    R(6) = LD64((R(13)+0x60ull));
    R(0) = R(3);
    R(1) = LD64((R(13)+0x68ull));
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f11df7; }
    goto L_f11db3;
L_f11db3:
    goto L_f11dc0;
L_f11dc0:
    R(1) = R(2);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(0) = (R(1)+R(1)*2);
    { uint64_t a_ = LD32((R(6)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (R(6)+R(0)*4);
    if (CC_L(&F)) { goto L_f11de1; }
    goto L_f11dd4;
L_f11dd4:
    if (CC_G(&F)) { goto L_f11ddc; }
    goto L_f11dd6;
L_f11dd6:
    { uint64_t a_ = LD32((R(8)+0x4ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f11de1; }
    goto L_f11ddc;
L_f11ddc:
    R(2) = R(1);
    goto L_f11df2;
L_f11de1:
    R(0) = 0xffffffffffffffffull;
    R(6) = (R(8)+0xcull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_f11df2;
L_f11df2:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf11df5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f11dc0; }
    goto L_f11df7;
L_f11df7:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f11e17; }
    goto L_f11dfc;
L_f11dfc:
    R(0) = LD64((R(9)));
    R(1) = (R(5)+0xffffffffffffff90ull);
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = R(9);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x20ull)); R(4) -= 8; STS64(R(4), 0xf11e0full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    ST64((R(5)+0xffffffffffffffc8ull), 0x0ull);
    goto L_f11e17;
L_f11e17:
    { uint64_t a_ = R(6), b_ = LD64((R(13)+0x68ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f11e4e; }
    goto L_f11e1d;
L_f11e1d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LD32((R(6))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f11e4e; }
    goto L_f11e22;
L_f11e22:
    if (CC_G(&F)) { goto L_f11e2a; }
    goto L_f11e24;
L_f11e24:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(6)+0x4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f11e4e; }
    goto L_f11e2a;
L_f11e2a:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x8ull)));
    R(9) = (R(4)+0x5cull);
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(2), b_ = LD64((R(12)+0x68ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(12);
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0xf11e4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f11f30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f11e4e;
L_f11e4e:
    R(0) = (uint32_t)(LD32((R(5)+0xf8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf11e5aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f11d70; }
    goto L_f11e60;
L_f11e60:
    R(1) = (uint32_t)(LD32((R(5)+0xd0ull)));
    R(2) = (uint32_t)(LD32((R(5)+0xe0ull)));
    goto L_f11e6c;
L_f11e6c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf11e72ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f11d60; }
    goto L_f11e78;
L_f11e78:
    R(3) = LDS64((R(4)+0x48ull));
    R(7) = LD64((R(5)+0xe8ull));
    goto L_f11e84;
L_f11e84:
    x4_ = XLDS(0x1f6da9cull, 4);
    x3_ = XLDS(0x1f70010ull, 4);
    goto L_f11e94;
L_f11e94:
    R(2) = (uint32_t)(LD32((R(5)+0xd8ull)));
    goto L_f11e9a;
L_f11e9a:
    { uint64_t a_ = R(3), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    STS64((R(4)+0x48ull), R(3));
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf11eb0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f11a27; }
    goto L_f11eb6;
L_f11eb6:
    x15_ = XLDS((R(4)+0xe0ull), 16);
    x14_ = XLDS((R(4)+0xf0ull), 16);
    x13_ = XLDS((R(4)+0x100ull), 16);
    x12_ = XLDS((R(4)+0x110ull), 16);
    x11_ = XLDS((R(4)+0x120ull), 16);
    x10_ = XLDS((R(4)+0x130ull), 16);
    x9_ = XLDS((R(4)+0x140ull), 16);
    R(15) = LDS64((R(4)+0x188ull));
    R(14) = LDS64((R(4)+0x190ull));
    R(13) = LDS64((R(4)+0x198ull));
    goto L_f11f0d;
L_f11f0d:
    R(11) = (R(4)+0x1a0ull);
    x6_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    R(4) = R(11);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_f11f30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_f11f30:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x2f0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(8)), 4);
    R(7) = R(2);
    x1_ = XLD((R(8)+0x4ull), 4);
    R(2) = R(1);
    x0_ = XLD((R(8)+0x8ull), 4);
    x5_ = x1_;
    x3_ = XLD((R(9)), 4);
    x4_ = x0_;
    R(3) = LD64((R(7)+0x40ull));
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    x6_ = x2_;
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    x_SUBSS(&x6_, x3_);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    x_ADDSS(&x3_, x2_);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    x14_ = XLD((R(9)+0x8ull), 4);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    x_SUBSS(&x4_, x14_);
    x15_ = XLD((R(9)+0x4ull), 4);
    x_ADDSS(&x14_, x0_);
    XSTS((R(4)+0x348ull), x6_, 4);
    x_SUBSS(&x5_, x15_);
    XSTS((R(4)+0x338ull), x3_, 4);
    x_ADDSS(&x15_, x1_);
    XSTS((R(4)+0x340ull), x4_, 4);
    XSTS((R(4)+0x30ull), x5_, 4);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1225a; }
    goto L_f12006;
L_f12006:
    R(1) = LD64((R(7)+0x8ull));
    R(14) = R(7);
    { uint64_t a_ = R(14), b_ = LD64((R(2)+0x68ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(14) = r_;
    } }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x11_ = XLD((R(1)+0x44ull), 4);
    x7_ = XLD((R(1)+0x2cull), 4);
    x9_ = XLD((R(1)+0x30ull), 4);
    x1_ = x7_;
    x12_ = XLD((R(1)+0x34ull), 4);
    x_MAXSS(&x1_, x6_);
    x8_ = XLD((R(1)+0x38ull), 4);
    x2_ = x9_;
    x10_ = XLD((R(1)+0x3cull), 4);
    x_MAXSS(&x2_, x5_);
    x13_ = XLD((R(1)+0x40ull), 4);
    x0_ = x8_;
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    x3_ = x12_;
    x_MINSS(&x0_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(5) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x_MAXSS(&x3_, x4_);
    R(0) = (uint32_t)(0xfffeull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(5) = r_;
    } }
    x4_ = x7_;
    x5_ = x9_;
    x_MAXSS(&x4_, XLDS((R(4)+0x338ull), 4));
    x_SUBSS(&x0_, x7_);
    x6_ = x12_;
    x_MAXSS(&x5_, x15_);
    { uint64_t a_ = R(5), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    x_MAXSS(&x6_, x14_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MINSS(&x8_, x4_);
    x_MULSS(&x0_, x11_);
    R(12) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    x0_ = x10_;
    x_SUBSS(&x8_, x7_);
    x_MINSS(&x0_, x2_);
    { uint64_t a_ = (uint64_t)(uint16_t)R(12), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(12) = (R(12) & ~0xFFFFull) | (uint16_t)(r_);
    }
    x_MINSS(&x10_, x5_);
    x_MULSS(&x8_, x11_);
    x_SUBSS(&x0_, x9_);
    x_SUBSS(&x10_, x9_);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x10_, x11_);
    R(13) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    x0_ = x13_;
    x_MINSS(&x13_, x6_);
    x_MINSS(&x0_, x3_);
    { uint64_t a_ = (uint64_t)(uint16_t)R(13), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(13) = (R(13) & ~0xFFFFull) | (uint16_t)(r_);
    }
    x_SUBSS(&x13_, x12_);
    x_SUBSS(&x0_, x12_);
    x_MULSS(&x13_, x11_);
    x_MULSS(&x0_, x11_);
    R(9) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    x0_ = XLDS(0x1f6db88ull, 4);
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(9) = (R(9) & ~0xFFFFull) | (uint16_t)(r_);
    }
    x_ADDSS(&x8_, x0_);
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    x_ADDSS(&x10_, x0_);
    { unsigned n_ = (unsigned)(0x1cull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_ADDSS(&x13_, x0_);
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(14) = r_;
    }
    STS32((R(4)+0x348ull), (uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    R(10) = (uint32_t)(CVTT32((double)(x8_).f[0]));
    R(11) = (uint32_t)(CVTT32((double)(x10_).f[0]));
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(10) = (R(10) & ~0xFFFFull) | (uint16_t)(r_);
    }
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(10));
    R(15) = (uint32_t)(CVTT32((double)(x13_).f[0]));
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(11) = (R(11) & ~0xFFFFull) | (uint16_t)(r_);
    }
    STS32((R(4)+0x340ull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(15) = (R(15) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f1257c; }
    goto L_f1216a;
L_f1216a:
    R(6) = LDS64((R(4)+0x350ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f12174;
L_f12174:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(12), b_ = LD16((R(3)+0x6ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_f12184; }
    goto L_f1217e;
L_f1217e:
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = LD16((R(3))), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f12187; }
    goto L_f12184;
L_f12184:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_f12187;
L_f12187:
    { uint64_t a_ = (uint64_t)(uint16_t)R(13), b_ = LD16((R(3)+0x8ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_f12195; }
    goto L_f1218e;
L_f1218e:
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = LD16((R(3)+0x2ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f12198; }
    goto L_f12195;
L_f12195:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_f12198;
L_f12198:
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = LD16((R(3)+0xaull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_f121a6; }
    goto L_f1219f;
L_f1219f:
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), b_ = LD16((R(3)+0x4ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f121a9; }
    goto L_f121a6;
L_f121a6:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_f121a9;
L_f121a9:
    R(0) = (uint32_t)(LD32((R(3)+0xcull)));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) { goto L_f1223e; }
    goto L_f121b7;
L_f121b7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1220d; }
    goto L_f121bc;
L_f121bc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f121e9; }
    goto L_f121c1;
L_f121c1:
    R(0) = LD64((R(6)));
    R(9) = (R(4)+0x50ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(8) = (R(4)+0x150ull);
    R(2) = R(7);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0xf121ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(11) = (uint32_t)(LDS32((R(4)+0x340ull)));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f121e9;
L_f121e9:
    R(0) = (uint32_t)(LD32((R(3)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(4)+R(2)*8+0x150ull), R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0xcull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(7)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(4)+R(2)*8+0x50ull), R(0));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    goto L_f1220d;
L_f1220d:
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_f12211;
L_f12211:
    R(9) = (uint32_t)(LDS32((R(4)+0x348ull)));
    R(10) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf12221ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f12174; }
    goto L_f12227;
L_f12227:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f1257c; }
    goto L_f1222f;
L_f1222f:
    R(0) = LD64((R(6)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    goto L_f1256a;
L_f1223e:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf12244ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f1220d; }
    goto L_f12246;
L_f12246:
    R(0) = (uint32_t)(LD32((R(3)+0xcull)));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf12258ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f12211;
L_f1225a:
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    R(13) = R(7);
    { uint64_t a_ = R(13), b_ = LD64((R(1)+0x68ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(13), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(13) = r_;
    } }
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x1cull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = R(13), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(0) = LD64((R(7)+0x8ull));
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(13), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(13) = r_;
    } }
    { uint64_t a_ = LD32((R(0)+0x14ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f1257c; }
    goto L_f12288;
L_f12288:
    R(12) = LDS64((R(4)+0x350ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f122a0;
L_f122a0:
    R(8) = LD64((R(7)+0x20ull));
    R(2) = (uint32_t)(0x1ull);
    R(3) = LD64((R(7)+0x18ull));
    { uint64_t a_ = R(3), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (uint32_t)(LD16((R(3))));
    R(9) = (uint32_t)(LD8((R(3)+0x1cull)));
    R(1) = (R(0)+R(0)*2);
    x5_ = XLD((R(8)+R(1)*4), 8);
    R(0) = (uint32_t)(LD32((R(8)+R(1)*4+0x8ull)));
    x11_ = x5_;
    XSTS((R(4)+0x38ull), x5_, 8);
    x7_ = XLDS((R(4)+0x3cull), 4);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    x12_ = x7_;
    x9_ = XLDS((R(4)+0x40ull), 4);
    x13_ = x9_;
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f124c1; }
    goto L_f122f3;
L_f122f3:
    { uint64_t a_ = R(9), b_ = 0x5ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_f12450; }
    goto L_f122fd;
L_f122fd:
    R(10) = (R(9)+0xfffffffffffffffbull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    R(14) = (R(3)+0x6ull);
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    R(2) = (R(10)*4+0x1ull);
    goto L_f12320;
L_f12320:
    R(0) = (uint32_t)(LD16((R(14)+0xfffffffffffffffcull)));
    R(14) = (R(14)+0x8ull);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD16((R(14)+0xfffffffffffffff6ull)));
    x8_ = XLD((R(8)+R(1)*4), 4);
    x4_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    x0_ = x8_;
    x6_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x_MINSS(&x0_, x11_);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD16((R(14)+0xfffffffffffffff8ull)));
    x_MAXSS(&x8_, x5_);
    x5_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    x2_ = x4_;
    x_MAXSS(&x4_, x9_);
    x9_ = XLD((R(8)+R(1)*4), 4);
    x1_ = x6_;
    x_MAXSS(&x6_, x7_);
    x7_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x_MINSS(&x1_, x12_);
    x3_ = x9_;
    x_MINSS(&x3_, x0_);
    x0_ = x7_;
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD16((R(14)+0xfffffffffffffffaull)));
    x10_ = XLD((R(8)+R(1)*4), 4);
    x_MINSS(&x2_, x13_);
    x_MAXSS(&x9_, x8_);
    x8_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x_MINSS(&x0_, x1_);
    x1_ = x5_;
    x_MAXSS(&x7_, x6_);
    x6_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    x_MAXSS(&x5_, x4_);
    x4_ = x10_;
    x_MINSS(&x4_, x3_);
    x3_ = x8_;
    x_MAXSS(&x10_, x9_);
    R(1) = (R(0)+R(0)*2);
    x9_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    x_MINSS(&x3_, x0_);
    x0_ = XLD((R(8)+R(1)*4), 4);
    x_MINSS(&x1_, x2_);
    x_MAXSS(&x8_, x7_);
    x7_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x2_ = x6_;
    x11_ = x0_;
    x_MAXSS(&x6_, x5_);
    x13_ = x9_;
    x_MAXSS(&x0_, x10_);
    x12_ = x7_;
    x_MINSS(&x2_, x1_);
    x_MINSS(&x11_, x4_);
    x_MINSS(&x12_, x3_);
    x_MAXSS(&x7_, x8_);
    x_MAXSS(&x9_, x6_);
    x5_ = x0_;
    x_MINSS(&x13_, x2_);
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf12438ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f12320; }
    goto L_f1243e;
L_f1243e:
    x6_ = XLDS((R(4)+0x348ull), 4);
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f124af; }
    goto L_f1244c;
L_f1244c:
    goto L_f12450;
L_f12450:
    R(0) = (uint32_t)(LD16((R(3)+R(2)*2)));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    x3_ = XLD((R(8)+R(1)*4), 4);
    x4_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    x0_ = x3_;
    x2_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x_MINSS(&x0_, x11_);
    x_MAXSS(&x3_, x5_);
    x1_ = x2_;
    x_MINSS(&x1_, x12_);
    x_MAXSS(&x2_, x7_);
    x11_ = x0_;
    x0_ = x4_;
    x_MINSS(&x0_, x13_);
    x5_ = x3_;
    x_MAXSS(&x4_, x9_);
    x12_ = x1_;
    x7_ = x2_;
    x13_ = x0_;
    x9_ = x4_;
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf124adull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f12450; }
    goto L_f124af;
L_f124af:
    x4_ = XLDS((R(4)+0x340ull), 4);
    x3_ = XLDS((R(4)+0x338ull), 4);
    goto L_f124c1;
L_f124c1:
    rt_ucomi(&F, x6_.f[0], (x5_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    if (CC_A(&F)) { goto L_f124ce; }
    goto L_f124c8;
L_f124c8:
    rt_ucomi(&F, x11_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_f124d0; }
    goto L_f124ce;
L_f124ce:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_f124d0;
L_f124d0:
    x0_ = XLDS((R(4)+0x30ull), 4);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_f124e1; }
    goto L_f124db;
L_f124db:
    rt_ucomi(&F, x12_.f[0], (x15_).f[0]);
    if (CC_BE(&F)) { goto L_f124e3; }
    goto L_f124e1;
L_f124e1:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_f124e3;
L_f124e3:
    rt_ucomi(&F, x4_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { goto L_f1253d; }
    goto L_f124e9;
L_f124e9:
    rt_ucomi(&F, x13_.f[0], (x14_).f[0]);
    if (CC_A(&F)) { goto L_f1253d; }
    goto L_f124ef;
L_f124ef:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1253d; }
    goto L_f124f3;
L_f124f3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f12525; }
    goto L_f124f9;
L_f124f9:
    R(0) = LD64((R(12)));
    R(9) = (R(4)+0x50ull);
    R(8) = (R(4)+0x150ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(11));
    R(2) = R(7);
    R(1) = R(12);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0xf12517ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x4_ = XLDS((R(4)+0x340ull), 4);
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f12525;
L_f12525:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(4)+R(6)*8+0x50ull), R(3));
    ST64((R(4)+R(6)*8+0x150ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    goto L_f1253d;
L_f1253d:
    R(0) = LD64((R(7)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    x3_ = XLDS((R(4)+0x338ull), 4);
    { uint64_t a_ = R(15), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(0)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf12553ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f122a0; }
    goto L_f12559;
L_f12559:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f1257c; }
    goto L_f1255e;
L_f1255e:
    R(0) = LD64((R(12)));
    R(1) = R(12);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(11));
    goto L_f1256a;
L_f1256a:
    R(9) = (R(4)+0x50ull);
    R(2) = R(7);
    R(8) = (R(4)+0x150ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0xf1257cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_f1257c;
L_f1257c:
    R(11) = (R(4)+0x2f0ull);
    R(3) = LD64((R(11)+0x40ull));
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

void F_f125d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_f125d0:
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x18ull), (uint64_t)(uint32_t)R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff40ull);
    { uint64_t a_ = R(4), b_ = 0x1c0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(2))), b_ = 0x444e4156ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(15) = R(2);
    R(3) = R(1);
    if (CC_E(&F)) { goto L_f1260c; }
    goto L_f125fb;
L_f125fb:
    R(0) = (uint32_t)(0x80000001ull);
    { uint64_t a_ = R(4), b_ = 0x1c0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
L_f1260c:
    { uint64_t a_ = LD32((R(2)+0x4ull)), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f12623; }
    goto L_f12612;
L_f12612:
    R(0) = (uint32_t)(0x80000002ull);
    { uint64_t a_ = R(4), b_ = 0x1c0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
L_f12623:
    R(0) = (uint32_t)(LD32((R(15)+0x18ull)));
    R(2) = (uint32_t)(LD32((R(2)+0x28ull)));
    STS64((R(4)+0x1a0ull), R(14));
    R(14) = (R(15)+0x48ull);
    STS64((R(5)+0xffffffffffffffc0ull), R(14));
    R(0) = (uint32_t)((R(0)+R(0)*2));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(LD32((R(15)+0x14ull)));
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    STS64((R(5)+0xffffffffffffffc8ull), R(14));
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(0) = (uint32_t)(LD32((R(15)+0x1cull)));
    STS64((R(5)+0xffffffffffffffd0ull), R(14));
    STS32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((R(0)+R(0)*2));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(0) = (uint32_t)(LD32((R(15)+0x20ull)));
    STS64((R(5)+0xffffffffffffffd8ull), R(14));
    R(0) = (uint32_t)((R(0)+R(0)*2));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(0) = (uint32_t)(LD32((R(15)+0x24ull)));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    STS64((R(5)+0xffffffffffffff98ull), R(14));
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f126ac; }
    goto L_f126a2;
L_f126a2:
    R(0) = (uint32_t)(0x80000000ull);
    goto L_f12ec5;
L_f126ac:
    STS64((R(4)+0x1e0ull), R(6));
    R(1) = R(3);
    STS64((R(4)+0x1b8ull), R(7));
    STS64((R(4)+0x1b0ull), R(12));
    R(4) -= 8; STS64(R(4), 0xf126ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_f156b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(LD32((R(3)+0x60ull)));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(8));
    R(12) = (uint32_t)((R(7)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f127c7; }
    goto L_f126e5;
L_f126e5:
    R(0) = (uint32_t)(LD32((R(3)+0x64ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f126f9; }
    goto L_f126ec;
L_f126ec:
    R(6) = (uint32_t)((R(0)+R(0)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f127ae; }
    goto L_f126f7;
L_f126f7:
    goto L_f126fe;
L_f126f9:
    R(6) = (uint32_t)(0x4ull);
    goto L_f126fe;
L_f126fe:
    R(2) = LD64((R(3)+0x68ull));
    R(0) = 0x1dab61aull;
    R(1) = LD64(0x21cbb60ull);
    R(9) = (uint32_t)(0x10ull);
    STS32((R(4)+0x38ull), 0x58ull);
    STS64((R(4)+0x30ull), R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    STS32((R(4)+0x20ull), 0x52ull);
    R(4) -= 8; STS64(R(4), 0xf1273bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_809bc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f127ae; }
    goto L_f12740;
L_f12740:
    R(2) = (uint32_t)(LD32((R(3)+0x64ull)));
    R(8) = (uint32_t)((R(6)+0xffffffffffffffffull));
    ST64((R(3)+0x68ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f12784; }
    goto L_f12750;
L_f12750:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    goto L_f12760;
L_f12760:
    R(0) = LD64((R(3)+0x68ull));
    R(1) = (R(1)+0x80ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(1)+R(0)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(12));
    ST64((R(1)+R(0)+0xffffffffffffff88ull), R(7));
    R(0) = LD64((R(3)+0x68ull));
    ST32((R(0)+R(1)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0xf12782ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_f12760; }
    goto L_f12784;
L_f12784:
    R(0) = LD64((R(3)+0x68ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    ST32((R(1)+R(0)+0x4ull), (uint64_t)(uint32_t)R(12));
    ST64((R(1)+R(0)+0x8ull), R(7));
    R(0) = LD64((R(3)+0x68ull));
    ST32((R(1)+R(0)+0x58ull), 0xffffffffull);
    R(0) = (uint32_t)(LD32((R(3)+0x64ull)));
    ST32((R(3)+0x60ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x64ull), (uint64_t)(uint32_t)R(6));
    goto L_f127ae;
L_f127ae:
    R(8) = (uint32_t)(LD32((R(3)+0x60ull)));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f127c7; }
    goto L_f127bd;
L_f127bd:
    R(0) = (uint32_t)(0x80000004ull);
    goto L_f12ead;
L_f127c7:
    R(1) = LD64((R(3)+0x68ull));
    STS64((R(4)+0x1a8ull), R(13));
    XSTS((R(4)+0x190ull), x6_, 16);
    XSTS((R(4)+0x180ull), x7_, 16);
    XSTS((R(4)+0x170ull), x8_, 16);
    XSTS((R(4)+0x160ull), x9_, 16);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(8) = (R(5)+0x100ull);
    XSTS((R(4)+0x150ull), x10_, 16);
    XSTS((R(4)+0x140ull), x11_, 16);
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0x58ull)));
    ST32((R(3)+0x60ull), (uint64_t)(uint32_t)R(0));
    ST32((R(2)+R(1)+0x58ull), (uint64_t)(uint32_t)R(7));
    R(2) = (R(5)+0xe8ull);
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    R(1) = R(3);
    { uint64_t a_ = R(6), b_ = LD64((R(3)+0x68ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    XSTS((R(4)+0x130ull), x12_, 16);
    XSTS((R(4)+0x120ull), x13_, 16);
    R(4) -= 8; STS64(R(4), 0xf1284cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_f1dbc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(5)+0xe8ull));
    R(8) = (R(4)+0x70ull);
    STS64((R(5)+0xffffffffffffff90ull), R(0));
    R(2) = (R(4)+0x40ull);
    R(13) = (R(0)+0x78ull);
    R(0) = (uint32_t)(LD32((R(15)+0x8ull)));
    STS32((R(5)+0xe8ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(13);
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(15)+0xcull)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0xf12887ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_f1e1c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(4)+0x40ull));
    R(11) = (uint32_t)(LDS32((R(5)+0xe8ull)));
    { uint64_t a_ = R(0), b_ = LD64((R(13)+0x50ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f128b1; }
    goto L_f12899;
L_f12899:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LD32((R(0))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f128b1; }
    goto L_f1289e;
L_f1289e:
    if (CC_G(&F)) { goto L_f12968; }
    goto L_f128a4;
L_f128a4:
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(0)+0x4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f12968; }
    goto L_f128b1;
L_f128b1:
    R(10) = LD64((R(13)+0x50ull));
    R(1) = LDS64((R(4)+0x70ull));
    STS64((R(4)+0x40ull), R(1));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(10), b_ = LD64((R(13)+0x58ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f12957; }
    goto L_f128cd;
L_f128cd:
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f128eb; }
    goto L_f128d2;
L_f128d2:
    x0_ = XLDS((R(4)+0x40ull), 8);
    XST((R(10)), x0_, 8);
    ST32((R(10)+0x8ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD64((R(13)+0x50ull)), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(13)+0x50ull), r_);
    }
    goto L_f12968;
L_f128eb:
    x0_ = XLD((R(10)+0xfffffffffffffff4ull), 8);
    R(9) = (R(10)+0xfffffffffffffff4ull);
    XST((R(10)), x0_, 8);
    R(1) = (uint32_t)(LD32((R(9)+0x8ull)));
    ST32((R(10)+0x8ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD64((R(13)+0x50ull)), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(13)+0x50ull), r_);
    }
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f12948; }
    goto L_f1290c;
L_f1290c:
    R(8) = (R(9)+0xfffffffffffffff8ull);
    { uint64_t a_ = R(9), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(2) = (R(10)+0x8ull);
    goto L_f12920;
L_f12920:
    R(1) = (uint32_t)(LD32((R(8)+0xfffffffffffffffcull)));
    R(8) = (R(8)+0xfffffffffffffff4ull);
    { uint64_t a_ = R(2), b_ = 0xcull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST32((R(2)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(8)+0xcull)));
    ST32((R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(8)+0x10ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(1));
    R(1) = (R(9)+0xfffffffffffffff8ull);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0xf12946ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_f12920; }
    goto L_f12948;
L_f12948:
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    ST32((R(0)+0x4ull), (uint64_t)(uint32_t)R(1));
    ST32((R(0)), (uint64_t)(uint32_t)R(11));
    ST32((R(0)+0x8ull), (uint64_t)(uint32_t)R(7));
    goto L_f12968;
L_f12957:
    R(8) = (R(4)+0x40ull);
    R(2) = R(0);
    R(1) = (R(13)+0x48ull);
    R(4) -= 8; STS64(R(4), 0xf12968ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_f1eb80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f12968;
L_f12968:
    x3_ = XLDS(0x1f6da9cull, 4);
    R(9) = (R(5)+0xffffffffffffffa8ull);
    R(1) = (uint32_t)(LDS32((R(4)+0x54ull)));
    R(8) = (R(4)+0x58ull);
    ST32((R(0)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(2) = (R(4)+0x40ull);
    R(0) = LDS64((R(5)+0xffffffffffffff90ull));
    R(1) = (R(4)+0x70ull);
    x7_ = XLD((R(15)+0x38ull), 4);
    x8_ = XLD((R(15)+0x3cull), 4);
    x2_ = x7_;
    x9_ = XLD((R(15)+0x40ull), 4);
    x1_ = x8_;
    x_ADDSS(&x2_, XLD((R(15)+0x2cull), 4));
    x_ADDSS(&x1_, XLD((R(15)+0x30ull), 4));
    x13_ = XLD((R(0)+0x58ull), 16);
    x10_ = XLD((R(0)+0x68ull), 4);
    x0_ = x9_;
    x_ADDSS(&x0_, XLD((R(15)+0x34ull), 4));
    x11_ = XLD((R(0)+0x6cull), 4);
    x12_ = XLD((R(0)+0x70ull), 4);
    x_SUBSS(&x7_, XLD((R(15)+0x2cull), 4));
    x_SUBSS(&x8_, XLD((R(15)+0x30ull), 4));
    x_SUBSS(&x9_, XLD((R(15)+0x34ull), 4));
    x_MULSS(&x2_, x3_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x7_, x3_);
    x_MULSS(&x8_, x3_);
    x_MULSS(&x9_, x3_);
    XSTS((R(4)+0x70ull), x2_, 4);
    XSTS((R(4)+0x74ull), x1_, 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    XSTS((R(4)+0x40ull), x10_, 4);
    XSTS((R(4)+0x44ull), x11_, 4);
    XSTS((R(4)+0x48ull), x12_, 4);
    XSTS((R(4)+0x7cull), x7_, 4);
    XSTS((R(5)+0xffffffffffffff80ull), x8_, 4);
    XSTS((R(5)+0xffffffffffffff84ull), x9_, 4);
    XSTS((R(4)+0x58ull), x13_, 16);
    R(4) -= 8; STS64(R(4), 0xf12a44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_908130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(5)+0xffffffffffffff90ull));
    x8_ = XLDS((R(5)+0xffffffffffffffb4ull), 4);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 4);
    x2_ = XLDS((R(5)+0xffffffffffffffa8ull), 4);
    x3_ = x0_;
    x1_ = XLDS((R(5)+0xffffffffffffffacull), 4);
    x5_ = x2_;
    x7_ = XLDS((R(5)+0xffffffffffffffb8ull), 4);
    x_SUBSS(&x5_, x8_);
    x6_ = XLDS((R(5)+0xffffffffffffffbcull), 4);
    x_ADDSS(&x8_, x2_);
    x_SUBSS(&x3_, x6_);
    x4_ = x1_;
    x_ADDSS(&x6_, x0_);
    x_SUBSS(&x4_, x7_);
    x_MINSS(&x5_, XLD((R(1)+0x40ull), 4));
    x_ADDSS(&x7_, x1_);
    x_MINSS(&x3_, XLD((R(1)+0x48ull), 4));
    x_MINSS(&x4_, XLD((R(1)+0x44ull), 4));
    x0_ = x5_;
    XSTS((R(4)+0x78ull), x3_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x78ull)));
    x_UNPCKLPS(&x0_, x4_);
    XST((R(1)+0x40ull), x0_, 8);
    ST32((R(1)+0x48ull), (uint64_t)(uint32_t)R(0));
    x_MAXSS(&x8_, XLD((R(1)+0x4cull), 4));
    x_MAXSS(&x7_, XLD((R(1)+0x50ull), 4));
    x_MAXSS(&x6_, XLD((R(1)+0x54ull), 4));
    x0_ = x8_;
    x_UNPCKLPS(&x0_, x7_);
    XST((R(1)+0x4cull), x0_, 8);
    XSTS((R(4)+0x78ull), x6_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x78ull)));
    ST32((R(1)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffc0ull));
    ST64((R(6)+0x20ull), R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffc8ull));
    ST64((R(6)+0x18ull), R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    ST64((R(6)+0x28ull), R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffd8ull));
    ST64((R(6)+0x30ull), R(0));
    R(0) = LDS64((R(5)+0xffffffffffffff98ull));
    ST64((R(6)+0x38ull), R(0));
    ST64((R(6)+0x40ull), R(14));
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffff88ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f12b0f; }
    goto L_f12b0b;
L_f12b0b:
    ST64((R(6)+0x40ull), R(7));
    goto L_f12b0f;
L_f12b0f:
    R(0) = (uint32_t)(LDS32((R(5)+0x100ull)));
    x_XORPS(&x6_, x6_);
    x0_ = XLDS(0x1f6d870ull, 4);
    x_SUBSS(&x10_, x6_);
    x_SUBSS(&x12_, x6_);
    ST32((R(6)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xf0ull)));
    x_SUBSS(&x11_, x6_);
    ST32((R(6)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xf8ull)));
    x_MULSS(&x10_, x10_);
    ST64((R(6)+0x8ull), R(15));
    x_MULSS(&x12_, x12_);
    ST64((R(6)+0x10ull), R(7));
    x_MULSS(&x11_, x11_);
    ST64((R(6)+0x48ull), R(15));
    ST32((R(6)+0x54ull), (uint64_t)(uint32_t)R(0));
    x_ADDSS(&x10_, x11_);
    x_ADDSS(&x10_, x12_);
    x12_ = XLDS((R(4)+0x130ull), 16);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_f12bb7; }
    goto L_f12b77;
L_f12b77:
    x0_ = XLDS(0x1f6f840ull, 16);
    R(2) = (R(4)+0x58ull);
    x2_ = XLDS(0x1f6d8c8ull, 4);
    R(1) = (R(5)+0xffffffffffffff98ull);
    XSTS((R(5)+0xffffffffffffff98ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0xf12b98ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_b7d050(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f12bb7; }
    goto L_f12b9c;
L_f12b9c:
    x0_ = XLDS(0x1f6f840ull, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    XST((R(6)+0x5cull), x0_, 16);
    STS32((R(5)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(7));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x_XORPS(&x0_, x0_);
    x_UNPCKLPS(&x0_, x6_);
    goto L_f12bc6;
L_f12bb7:
    x0_ = XLDS((R(4)+0x40ull), 8);
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    XST((R(6)+0x5cull), x13_, 16);
    goto L_f12bc6;
L_f12bc6:
    XST((R(6)+0x6cull), x0_, 8);
    R(2) = R(6);
    ST32((R(6)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(3);
    ST32((R(6)+0x78ull), (uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0xf12bddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_f10c20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(5)+0xffffffffffffff90ull));
    R(12) = 0x4b0000ull;
    x13_ = XLDS((R(4)+0x120ull), 16);
    x6_ = XLD((R(0)+0x24ull), 4);
    goto L_f12c00;
L_f12c00:
    R(0) = LD64((R(6)+0x8ull));
    R(14) = (uint32_t)(LD32((R(0)+0x8ull)));
    R(15) = (uint32_t)(LD32((R(0)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_f12c46; }
    goto L_f12c11;
L_f12c11:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (uint32_t)(LD32((R(12)+R(0)*4+0xa62edcull)));
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0xf12c21ull: goto L_f12c21;
    case 0xf12c26ull: goto L_f12c26;
    case 0xf12c29ull: goto L_f12c29;
    case 0xf12c2eull: goto L_f12c2e;
    case 0xf12c36ull: goto L_f12c36;
    case 0xf12c3bull: goto L_f12c3b;
    case 0xf12c40ull: goto L_f12c40;
    case 0xf12c43ull: goto L_f12c43;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_f12c21:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    goto L_f12c46;
L_f12c26:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    goto L_f12c29;
L_f12c29:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    goto L_f12c46;
L_f12c2e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    goto L_f12c46;
L_f12c36:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    goto L_f12c46;
L_f12c3b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    goto L_f12c43;
L_f12c40:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    goto L_f12c43;
L_f12c43:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    goto L_f12c46;
L_f12c46:
    R(8) = (R(5)+0xe8ull);
    STS32((R(5)+0xe8ull), (uint64_t)(uint32_t)R(14));
    R(2) = (R(5)+0xffffffffffffff98ull);
    STS32((R(5)+0xecull), (uint64_t)(uint32_t)R(15));
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0xf12c67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_f1e1c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x50ull));
    R(0) = LDS64((R(5)+0xffffffffffffff98ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f12c81; }
    goto L_f12c74;
L_f12c74:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LD32((R(0))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f12c81; }
    goto L_f12c79;
L_f12c79:
    if (CC_G(&F)) { goto L_f12c84; }
    goto L_f12c7b;
L_f12c7b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(0)+0x4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f12c84; }
    goto L_f12c81;
L_f12c81:
    R(0) = R(1);
    goto L_f12c84;
L_f12c84:
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f12ca9; }
    goto L_f12c89;
L_f12c89:
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x8ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = R(6);
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x68ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = R(3);
    XSTS((R(4)+0x20ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0xf12ca9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_f0fe10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f12ca9;
L_f12ca9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0xf12cafull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_f12c00; }
    goto L_f12cb5;
L_f12cb5:
    R(0) = LD64((R(6)+0x8ull));
    R(2) = (R(5)+0xe8ull);
    R(8) = R(6);
    R(1) = R(3);
    R(15) = (uint32_t)(LD32((R(0)+0x10ull)));
    R(4) -= 8; STS64(R(4), 0xf12ccfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_f1dbc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(6)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LD64((R(6)+0x8ull));
    R(13) = LDS64((R(4)+0x1a8ull));
    x6_ = XLD((R(0)+0x2cull), 4);
    x7_ = XLD((R(0)+0x30ull), 4);
    x8_ = XLD((R(0)+0x34ull), 4);
    x11_ = XLD((R(0)+0x38ull), 4);
    x9_ = XLD((R(0)+0x3cull), 4);
    x10_ = XLD((R(0)+0x40ull), 4);
    XSTS((R(4)+0x58ull), x6_, 4);
    XSTS((R(4)+0x5cull), x7_, 4);
    XSTS((R(4)+0x60ull), x8_, 4);
    XSTS((R(4)+0x64ull), x11_, 4);
    XSTS((R(4)+0x68ull), x9_, 4);
    XSTS((R(4)+0x6cull), x10_, 4);
    if (CC_E(&F)) { goto L_f12d91; }
    goto L_f12d2b;
L_f12d2b:
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (R(6)+0x5cull);
    R(4) -= 8; STS64(R(4), 0xf12d38ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_a45c40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(6)+0x6cull), 4);
    R(8) = (R(4)+0x58ull);
    x1_ = XLD((R(6)+0x70ull), 4);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    XSTS((R(5)+0x10ull), x0_, 4);
    R(1) = (R(4)+0x58ull);
    x0_ = XLD((R(6)+0x74ull), 4);
    XSTS((R(5)+0x18ull), x0_, 4);
    XSTS((R(5)+0x14ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0xf12d69ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_908870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = XLDS((R(4)+0x6cull), 4);
    x9_ = XLDS((R(4)+0x68ull), 4);
    x11_ = XLDS((R(4)+0x64ull), 4);
    x8_ = XLDS((R(4)+0x60ull), 4);
    x7_ = XLDS((R(4)+0x5cull), 4);
    x6_ = XLDS((R(4)+0x58ull), 4);
    goto L_f12d91;
L_f12d91:
    R(14) = LDS64((R(5)+0xe8ull));
    R(1) = (uint32_t)(LD32((R(3)+0x90ull)));
    x1_ = XLD((R(14)+0x4ull), 4);
    x_SUBSS(&x6_, x1_);
    x_SUBSS(&x8_, x1_);
    x_ADDSS(&x11_, x1_);
    x_ADDSS(&x10_, x1_);
    x_SUBSS(&x7_, XLD((R(14)+0x10ull), 4));
    x_ADDSS(&x9_, XLD((R(14)+0x10ull), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f12e4a; }
    goto L_f12dcc;
L_f12dcc:
    goto L_f12dd0;
L_f12dd0:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    R(0) = LD64((R(3)+0x88ull));
    { uint64_t a_ = LD32((R(7)+R(0))), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f12e37; }
    goto L_f12de7;
L_f12de7:
    x0_ = XLD((R(7)+R(0)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    if (CC_A(&F)) { goto L_f12e37; }
    goto L_f12df3;
L_f12df3:
    rt_ucomi(&F, x6_.f[0], (XLD((R(7)+R(0)+0x10ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_f12e37; }
    goto L_f12dfa;
L_f12dfa:
    x0_ = XLD((R(7)+R(0)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { goto L_f12e37; }
    goto L_f12e06;
L_f12e06:
    rt_ucomi(&F, x7_.f[0], (XLD((R(7)+R(0)+0x14ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_f12e37; }
    goto L_f12e0d;
L_f12e0d:
    x0_ = XLD((R(7)+R(0)+0xcull), 4);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_f12e37; }
    goto L_f12e19;
L_f12e19:
    rt_ucomi(&F, x8_.f[0], (XLD((R(7)+R(0)+0x18ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_f12e37; }
    goto L_f12e21;
L_f12e21:
    x3_ = XLD((R(14)+0x10ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x2_ = XLD((R(14)+0x4ull), 4);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf12e37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_f141d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f12e37;
L_f12e37:
    R(0) = LD64((R(3)+0x88ull));
    R(1) = (uint32_t)(LD32((R(0)+R(7)+0xc4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0xf12e48ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_f12dd0; }
    goto L_f12e4a;
L_f12e4a:
    R(2) = LDS64((R(5)+0x108ull));
    x11_ = XLDS((R(4)+0x140ull), 16);
    x10_ = XLDS((R(4)+0x150ull), 16);
    x9_ = XLDS((R(4)+0x160ull), 16);
    x8_ = XLDS((R(4)+0x170ull), 16);
    x7_ = XLDS((R(4)+0x180ull), 16);
    x6_ = XLDS((R(4)+0x190ull), 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f12ea8; }
    goto L_f12e8a;
L_f12e8a:
    R(0) = (uint32_t)(LD32((R(6)+0x4ull)));
    R(1) = R(6);
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x68ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x1cull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    ST64((R(2)), R(1));
    goto L_f12ea8;
L_f12ea8:
    R(0) = (uint32_t)(0x40000000ull);
    goto L_f12ead;
L_f12ead:
    R(12) = LDS64((R(4)+0x1b0ull));
    R(7) = LDS64((R(4)+0x1b8ull));
    R(6) = LDS64((R(4)+0x1e0ull));
    goto L_f12ec5;
L_f12ec5:
    R(14) = LDS64((R(4)+0x1a0ull));
    { uint64_t a_ = R(4), b_ = 0x1c0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_f12f00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_f12f00:
    R(8) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f12f4c; }
    goto L_f12f08;
L_f12f08:
    R(0) = R(2);
    R(9) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(10) = R(2);
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f12f4f; }
    goto L_f12f2b;
L_f12f2b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(1)+0x84ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f12f4c; }
    goto L_f12f34;
L_f12f34:
    R(0) = LD64((R(8)+0x88ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD32((R(1)+R(0)+0xc0ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f12f75; }
    goto L_f12f4c;
L_f12f4c:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_f12f4f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0xf12f52ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_f12f4c; }
    goto L_f12f54;
L_f12f54:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(8)+0x68ull));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = LD32((R(1)+R(0)+0x4ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0xf12f63ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_f12f4c; }
    goto L_f12f65;
L_f12f65:
    R(0) = LD64((R(1)+R(0)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0xf12f6dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_f12f4c; }
    goto L_f12f6f;
L_f12f6f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(0)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0xf12f73ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_f12f4c; }
    goto L_f12f75;
L_f12f75:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_f12f80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_f12f80:
    R(11) = R(4);
    ST64((R(11)+0x20ull), R(9));
    ST32((R(11)+0x18ull), (uint64_t)(uint32_t)R(8));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f13315; }
    goto L_f12f9f;
L_f12f9f:
    R(13) = R(2);
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(13), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(13) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = LD32((R(1)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f13315; }
    goto L_f12fb7;
L_f12fb7:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = LD64((R(1)+0x68ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x98ull), R(3));
    { uint64_t a_ = LD32((R(3)+0x4ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f13315; }
    goto L_f12fdf;
L_f12fdf:
    ST64((R(11)+0x8ull), R(5));
    ST64((R(11)+0xffffffffffffffe0ull), R(7));
    ST64((R(11)+0xffffffffffffffd8ull), R(12));
    ST64((R(11)+0xffffffffffffffc8ull), R(15));
    R(4) -= 8; STS64(R(4), 0xf12ff4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_f156b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(8) = (R(4)+0x90ull);
    R(1) = R(6);
    R(2) = (R(4)+0xa0ull);
    R(4) -= 8; STS64(R(4), 0xf1300cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_f1dbc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(0) = LD64((R(3)+0x8ull));
    R(8) = (R(4)+0x88ull);
    R(3) = LDS64((R(4)+0xa0ull));
    R(2) = (R(4)+0xa0ull);
    R(7) = (uint32_t)(LD32((R(0)+0x8ull)));
    R(5) = (uint32_t)(LD32((R(0)+0xcull)));
    R(1) = (R(3)+0x78ull);
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x8cull), (uint64_t)(uint32_t)R(5));
    R(4) -= 8; STS64(R(4), 0xf13045ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_f1e1c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(0) = LDS64((R(4)+0xa0ull));
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0xc8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f130a5; }
    goto L_f13056;
L_f13056:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(0))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f130a5; }
    goto L_f1305a;
L_f1305a:
    if (CC_G(&F)) { goto L_f13061; }
    goto L_f1305c;
L_f1305c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(0)+0x4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f130a5; }
    goto L_f13061;
L_f13061:
    R(8) = LD64((R(3)+0xc8ull));
    R(2) = (R(0)+0xcull);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1309d; }
    goto L_f13071;
L_f13071:
    R(1) = (R(2)+0xfffffffffffffffcull);
    goto L_f13080;
L_f13080:
    R(0) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = R(2), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST32((R(1)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0xcull);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xf1309bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_f13080; }
    goto L_f1309d;
L_f1309d:
    { uint64_t a_ = LD64((R(3)+0xc8ull)), b_ = 0xfffffffffffffff4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)+0xc8ull), r_);
    }
    goto L_f130a5;
L_f130a5:
    R(1) = R(6);
    STS64((R(4)+0x48ull), R(14));
    R(4) -= 8; STS64(R(4), 0xf130b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_f156b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(3) = LDS64((R(4)+0x98ull));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = R(3);
    { uint64_t a_ = R(12), b_ = LD64((R(6)+0x68ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(12), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(12) = r_;
    } }
    R(0) = (uint32_t)(LD32((R(3)+0x4ull)));
    { unsigned n_ = (unsigned)(0x1cull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(12), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(0) = LD64((R(3)+0x8ull));
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(12), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(12) = r_;
    } }
    { uint64_t a_ = LD32((R(0)+0x14ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f1315f; }
    goto L_f130e3;
L_f130e3:
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f130f0;
L_f130f0:
    R(0) = LD64((R(3)+0x10ull));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(5), b_ = R(12), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(7) = (uint32_t)(LD32((R(14)+R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f13142; }
    goto L_f13103;
L_f13103:
    R(0) = LD64((R(6)+0x78ull));
    R(8) = R(5);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(3) = (uint32_t)(LD32((R(0)+R(1)*8+0x8ull)));
    R(2) = LD64((R(0)+R(1)*8));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xf13120ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_f0efb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(0) = (uint32_t)(LD32((R(6)+0x70ull)));
    R(1) = LD64((R(6)+0x78ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST32((R(1)+R(2)*8+0x8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(6)+0x70ull), (uint64_t)(uint32_t)R(7));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xf13138ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_f13103; }
    goto L_f1313a;
L_f1313a:
    R(3) = LDS64((R(4)+0x98ull));
    goto L_f13142;
L_f13142:
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    ST32((R(14)+R(0)), 0xffffffffull);
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(0) = LD64((R(3)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(0)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xf1315dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_f130f0; }
    goto L_f1315f;
L_f1315f:
    R(1) = (uint32_t)(LD32((R(6)+0x90ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f13261; }
    goto L_f1316e;
L_f1316e:
    R(8) = 0xfffffff10000ull;
    goto L_f13180;
L_f13180:
    R(12) = LD64((R(6)+0x88ull));
    R(15) = (uint32_t)(0x2ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(12), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    STS64((R(4)+0x88ull), R(2));
    R(5) = (uint32_t)(LD32((R(12)+0xc0ull)));
    R(14) = (R(12)+0x48ull);
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(5) = r_;
    } }
    { uint64_t a_ = R(5), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(8), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(5) = r_;
    }
    goto L_f131c0;
L_f131c0:
    { uint64_t a_ = LD64((R(14))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f13226; }
    goto L_f131c6;
L_f131c6:
    R(7) = (uint32_t)(LD32((R(12)+0xbcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f13226; }
    goto L_f131d3;
L_f131d3:
    goto L_f131e0;
L_f131e0:
    R(0) = LD64((R(6)+0x78ull));
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(8) = LD64((R(0)+R(3)*8));
    R(7) = (uint32_t)(LD32((R(0)+R(3)*8+0x8ull)));
    R(0) = R(8);
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f13221; }
    goto L_f13203;
L_f13203:
    R(2) = R(5);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xf1320eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_f0efb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(2) = LD64((R(6)+0x78ull));
    R(8) = R(5);
    R(1) = R(6);
    R(2) = LD64((R(2)+R(3)*8));
    R(4) -= 8; STS64(R(4), 0xf13221ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_f0efb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_f13221;
L_f13221:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xf13224ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_f131e0; }
    goto L_f13226;
L_f13226:
    { uint64_t a_ = R(14), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xf1322eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_f131c0; }
    goto L_f13230;
L_f13230:
    R(0) = LD64((R(6)+0x88ull));
    R(8) = 0xfffffff10000ull;
    R(1) = LDS64((R(4)+0x88ull));
    R(1) = (uint32_t)(LD32((R(1)+R(0)+0xc4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xf13253ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_f13180; }
    goto L_f13259;
L_f13259:
    R(3) = LDS64((R(4)+0x98ull));
    goto L_f13261;
L_f13261:
    { uint64_t a_ = LD8((R(3)+0x54ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(15) = LDS64((R(4)+0x40ull));
    R(14) = LDS64((R(4)+0x48ull));
    R(12) = LDS64((R(4)+0x50ull));
    R(5) = LDS64((R(4)+0x80ull));
    if (CC_E(&F)) { goto L_f13294; }
    goto L_f1327e;
L_f1327e:
    R(2) = LD64((R(3)+0x48ull));
    R(8) = (uint32_t)(0x52ull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xf13294ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_f13294;
L_f13294:
    R(2) = LD64((R(3)+0x10ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x21cbb60ull);
    ST64((R(3)+0x48ull), R(7));
    ST32((R(3)+0x50ull), (uint64_t)(uint32_t)R(7));
    R(8) = (uint32_t)((R(7)+0x52ull));
    R(4) -= 8; STS64(R(4), 0xf132b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(0) = (uint32_t)(LD32((R(3)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(3)+0x10ull), R(7));
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(0));
    ST64((R(3)+0x8ull), R(7));
    ST32((R(3)+0x54ull), (uint64_t)(uint32_t)R(7));
    ST64((R(3)+0x18ull), R(7));
    ST64((R(3)+0x20ull), R(7));
    ST64((R(3)+0x28ull), R(7));
    ST64((R(3)+0x30ull), R(7));
    ST64((R(3)+0x38ull), R(7));
    ST64((R(3)+0x40ull), R(7));
    R(7) = LDS64((R(4)+0x58ull));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f132ef; }
    goto L_f132e8;
L_f132e8:
    ST32((R(3)+0x4ull), 0x1ull);
    goto L_f132ef;
L_f132ef:
    R(0) = (uint32_t)(LD32((R(6)+0x60ull)));
    R(2) = LDS64((R(4)+0x30ull));
    R(1) = LD64((R(6)+0x68ull));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    ST32((R(2)+R(1)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x40000000ull);
    ST32((R(6)+0x60ull), (uint64_t)(uint32_t)R(13));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_f13315:
    R(0) = (uint32_t)(0x80000008ull);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_f13330(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_f13330:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f13338; }
    goto L_f13335;
L_f13335:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; return;
L_f13338:
    R(0) = R(2);
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x68ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)(LD32((R(2)+0x4ull)));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x1cull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; return;
}

void F_f13360(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_f13360:
    R(0) = R(8);
    R(10) = R(8);
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(11) = R(2);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f13450; }
    goto L_f13377;
L_f13377:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x84ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f13450; }
    goto L_f13387;
L_f13387:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(8), b_ = LD64((R(1)+0x88ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(8)+0xc0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f13450; }
    goto L_f133a6;
L_f133a6:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f13450; }
    goto L_f133af;
L_f133af:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0xbcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1344a; }
    goto L_f133bf;
L_f133bf:
    R(2) = LD64((R(1)+0x78ull));
    goto L_f133c3;
L_f133c3:
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_E(&F)) { goto L_f1344a; }
    goto L_f133cc;
L_f133cc:
    { uint64_t a_ = LD64((R(0))), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f133df; }
    goto L_f133d1;
L_f133d1:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1344a; }
    goto L_f133da;
L_f133da:
    R(0) = R(1);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0xf133ddull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_f133c3;
L_f133df:
    R(1) = (uint32_t)(LD8((R(0)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f13416; }
    goto L_f133e7;
L_f133e7:
    x0_ = XLD((R(8)+0x20ull), 8);
    R(1) = LDS64((R(4)+0x28ull));
    XST((R(9)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(8)+0x28ull)));
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(8)+0x50ull), 8);
    XST((R(1)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(8)+0x58ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x40000000ull);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
L_f13416:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1344a; }
    goto L_f1341b;
L_f1341b:
    x0_ = XLD((R(8)+0x50ull), 8);
    R(1) = LDS64((R(4)+0x28ull));
    XST((R(9)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(8)+0x58ull)));
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(8)+0x20ull), 8);
    XST((R(1)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(8)+0x28ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x40000000ull);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
L_f1344a:
    R(0) = (uint32_t)(0x80000000ull);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
L_f13450:
    R(0) = (uint32_t)(0x80000008ull);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_f13460(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_f13460:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffc1ull);
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = R(8);
    R(11) = R(9);
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(10) = R(8);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f139fd; }
    goto L_f13485;
L_f13485:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x84ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f139fd; }
    goto L_f13495;
L_f13495:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(8), b_ = LD64((R(1)+0x88ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(8)+0xc0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f139fd; }
    goto L_f134b4;
L_f134b4:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f139fd; }
    goto L_f134bd;
L_f134bd:
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0xbcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f134fa; }
    goto L_f134ca;
L_f134ca:
    R(9) = LD64((R(1)+0x78ull));
    R(1) = R(10);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_E(&F)) { goto L_f134fa; }
    goto L_f134da;
L_f134da:
    goto L_f134e0;
L_f134e0:
    { uint64_t a_ = LD64((R(1))), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f13508; }
    goto L_f134e5;
L_f134e5:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f134fa; }
    goto L_f134ee;
L_f134ee:
    R(1) = R(0);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf134f8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f134e0; }
    goto L_f134fa;
L_f134fa:
    R(0) = (uint32_t)(0x80000000ull);
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_f13508:
    R(2) = R(10);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_f13512;
L_f13512:
    { uint64_t a_ = LD64((R(2))), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1353a; }
    goto L_f13517;
L_f13517:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf1351eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f134fa; }
    goto L_f13520;
L_f13520:
    R(2) = R(0);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf1352aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f13512; }
    goto L_f1352c;
L_f1352c:
    R(0) = (uint32_t)(0x80000000ull);
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_f1353a:
    x0_ = XLD((R(8)+0xa4ull), 4);
    R(0) = (uint32_t)(LD8((R(1)+0xcull)));
    XSTS((R(4)+0xb0ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_f13973; }
    goto L_f1355e;
L_f1355e:
    XSTS((R(4)+0xe0ull), x6_, 16);
    XSTS((R(4)+0xd0ull), x7_, 16);
    XSTS((R(4)+0xc0ull), x8_, 16);
    XSTS((R(4)+0xa0ull), x10_, 16);
    XSTS((R(4)+0x90ull), x11_, 16);
    XSTS((R(4)+0x80ull), x12_, 16);
    XSTS((R(4)+0x70ull), x13_, 16);
    XSTS((R(4)+0x60ull), x14_, 16);
    XSTS((R(4)+0x50ull), x15_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f13662; }
    goto L_f135ac;
L_f135ac:
    x0_ = XLD((R(8)+0x2cull), 8);
    R(0) = (uint32_t)(LD32((R(8)+0x34ull)));
    x10_ = x0_;
    x1_ = XLD((R(8)+0x38ull), 8);
    x2_ = XLD((R(8)+0x5cull), 8);
    x12_ = x1_;
    x3_ = XLD((R(8)+0x68ull), 8);
    x11_ = x2_;
    STS32((R(4)+0x18ull), (uint64_t)(uint32_t)R(0));
    x6_ = x3_;
    R(0) = (uint32_t)(LD32((R(8)+0x40ull)));
    x13_ = XLDS((R(4)+0x18ull), 4);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x64ull)));
    x15_ = XLDS((R(4)+0x28ull), 4);
    XSTS((R(4)+0x10ull), x0_, 8);
    x14_ = XLDS((R(4)+0x10ull), 4);
    STS32((R(5)+0xffffffffffffff87ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(5)+0xffffffffffffff87ull), 4);
    R(0) = (uint32_t)(LD32((R(8)+0x70ull)));
    XSTS((R(4)+0x8ull), x0_, 4);
    XSTS((R(4)+0x20ull), x1_, 8);
    x5_ = XLDS((R(4)+0x20ull), 4);
    XSTS((R(4)+0x30ull), x2_, 8);
    x0_ = XLDS((R(4)+0x30ull), 4);
    STS32((R(5)+0xffffffffffffff97ull), (uint64_t)(uint32_t)R(0));
    x8_ = XLDS((R(5)+0xffffffffffffff97ull), 4);
    XSTS((R(5)+0xffffffffffffff8full), x3_, 8);
    x7_ = XLDS((R(5)+0xffffffffffffff8full), 4);
    XSTS((R(4)+0x4ull), x0_, 4);
    XSTS((R(5)+0x5full), x5_, 4);
    x_SHUFPS(&x10_, x10_, 85);
    x_SHUFPS(&x12_, x12_, 85);
    x_SHUFPS(&x11_, x11_, 85);
    x_SHUFPS(&x6_, x6_, 85);
    goto L_f1376c;
L_f13662:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f13726; }
    goto L_f1366a;
L_f1366a:
    x1_ = XLD((R(8)+0x5cull), 8);
    x2_ = XLD((R(8)+0x68ull), 8);
    x0_ = x1_;
    R(0) = (uint32_t)(LD32((R(8)+0x64ull)));
    x3_ = XLD((R(8)+0x2cull), 8);
    x4_ = XLD((R(8)+0x38ull), 8);
    x_SHUFPS(&x0_, x0_, 85);
    x10_ = x0_;
    STS32((R(4)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x70ull)));
    x0_ = x2_;
    x13_ = XLDS((R(4)+0x18ull), 4);
    x_SHUFPS(&x0_, x0_, 85);
    x12_ = x0_;
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x34ull)));
    x15_ = XLDS((R(4)+0x28ull), 4);
    STS32((R(5)+0xffffffffffffff87ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(5)+0xffffffffffffff87ull), 4);
    R(0) = (uint32_t)(LD32((R(8)+0x40ull)));
    XSTS((R(4)+0x8ull), x0_, 4);
    x0_ = x3_;
    x_SHUFPS(&x0_, x0_, 85);
    x11_ = x0_;
    XSTS((R(4)+0x30ull), x3_, 8);
    x0_ = XLDS((R(4)+0x30ull), 4);
    XSTS((R(4)+0x4ull), x0_, 4);
    x0_ = x4_;
    XSTS((R(4)+0x20ull), x2_, 8);
    x5_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 85);
    STS32((R(5)+0xffffffffffffff97ull), (uint64_t)(uint32_t)R(0));
    x6_ = x0_;
    x8_ = XLDS((R(5)+0xffffffffffffff97ull), 4);
    XSTS((R(4)+0x10ull), x1_, 8);
    x14_ = XLDS((R(4)+0x10ull), 4);
    XSTS((R(5)+0xffffffffffffff8full), x4_, 8);
    x7_ = XLDS((R(5)+0xffffffffffffff8full), 4);
    XSTS((R(5)+0x5full), x5_, 4);
    goto L_f1376c;
L_f13726:
    x7_ = XLD(0x21cf230ull, 4);
    x6_ = XLD(0x21cf234ull, 4);
    x5_ = x7_;
    x8_ = XLD(0x21cf238ull, 4);
    x11_ = x6_;
    XSTS((R(4)+0x4ull), x7_, 4);
    x12_ = x6_;
    XSTS((R(4)+0x8ull), x8_, 4);
    x15_ = x8_;
    XSTS((R(5)+0x5full), x7_, 4);
    x14_ = x7_;
    x10_ = x6_;
    x13_ = x8_;
    goto L_f1376c;
L_f1376c:
    x3_ = x5_;
    XSTS((R(4)), x15_, 4);
    x4_ = x15_;
    x_SUBSS(&x3_, x14_);
    x_SUBSS(&x4_, x13_);
    x0_ = x3_;
    x2_ = x4_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x2_, x4_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x9_).f[0]);
    if (CC_P(&F)) { goto L_f137a3; }
    goto L_f1379b;
L_f1379b:
    if (CC_NE(&F)) { goto L_f137a3; }
    goto L_f1379d;
L_f1379d:
    x_XORPS(&x15_, x15_);
    goto L_f137df;
L_f137a3:
    R(0) = LDS64((R(5)+0x6full));
    x15_ = XLDS(0x1f6db88ull, 4);
    x0_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x8ull), 4);
    x_SUBSS(&x0_, x14_);
    x_SUBSS(&x1_, x13_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_DIVSS(&x1_, x2_);
    x_MAXSS(&x0_, x1_);
    x_MINSS(&x15_, x0_);
    goto L_f137df;
L_f137df:
    R(0) = (uint32_t)(LD8((R(1)+0xeull)));
    x_XORPS(&x1_, x1_);
    x0_ = XLDS(0x1f6d940ull, 4);
    x_XORPS(&x2_, x2_);
    x_XORPS(&x3_, x3_);
    x_XORPS(&x4_, x4_);
    x_XORPS(&x5_, x5_);
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0xfull)));
    R(1) = LDS64((R(5)+0x77ull));
    x1_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0xeull)));
    x_MULSS(&x2_, x0_);
    x_MULSS(&x1_, x0_);
    x3_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0xfull)));
    x_MAXSS(&x5_, x2_);
    x_MULSS(&x3_, x0_);
    x4_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_MAXSS(&x5_, x15_);
    x_MULSS(&x4_, x0_);
    x_MAXSS(&x9_, x3_);
    x0_ = XLDS(0x1f6db88ull, 4);
    x2_ = x0_;
    x_SUBSS(&x0_, x15_);
    x15_ = XLDS(0x1f6db88ull, 4);
    x_MINSS(&x2_, x1_);
    x3_ = x15_;
    x_MINSS(&x3_, x4_);
    x4_ = XLDS((R(4)), 4);
    x_MAXSS(&x9_, x0_);
    x0_ = x15_;
    x_MINSS(&x2_, x5_);
    x_MINSS(&x3_, x9_);
    x_SUBSS(&x0_, x2_);
    x_MULSS(&x12_, x2_);
    x_MULSS(&x4_, x2_);
    x_SUBSS(&x15_, x3_);
    x_MULSS(&x8_, x3_);
    x1_ = x0_;
    x_MULSS(&x10_, x0_);
    x_MULSS(&x13_, x0_);
    x0_ = XLDS((R(5)+0x5full), 4);
    x_ADDSS(&x10_, x12_);
    x12_ = XLDS((R(4)+0x80ull), 16);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x13_, x4_);
    x_MULSS(&x1_, x14_);
    x14_ = XLDS((R(4)+0x60ull), 16);
    x_MULSS(&x11_, x15_);
    x_ADDSS(&x1_, x0_);
    XSTS((R(5)+0xffffffffffffff97ull), x13_, 4);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff97ull)));
    x13_ = XLDS((R(4)+0x70ull), 16);
    x_MULSS(&x7_, x3_);
    x0_ = x1_;
    x_MULSS(&x6_, x3_);
    x1_ = XLDS((R(4)+0x4ull), 4);
    x_UNPCKLPS(&x0_, x10_);
    x10_ = XLDS((R(4)+0xa0ull), 16);
    x_ADDSS(&x11_, x6_);
    x6_ = XLDS((R(4)+0xe0ull), 16);
    XST((R(1)), x0_, 8);
    x0_ = XLDS((R(4)+0x8ull), 4);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(1) = LDS64((R(5)+0x7full));
    x_MULSS(&x0_, x15_);
    x_MULSS(&x1_, x15_);
    x15_ = XLDS((R(4)+0x50ull), 16);
    x_ADDSS(&x0_, x8_);
    x8_ = XLDS((R(4)+0xc0ull), 16);
    x_ADDSS(&x1_, x7_);
    x7_ = XLDS((R(4)+0xd0ull), 16);
    XSTS((R(5)+0xffffffffffffff97ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff97ull)));
    x0_ = x1_;
    x_UNPCKLPS(&x0_, x11_);
    x11_ = XLDS((R(4)+0x90ull), 16);
    XST((R(1)), x0_, 8);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x40000000ull);
    x9_ = XLDS((R(4)+0xb0ull), 16);
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_f13973:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f139b8; }
    goto L_f13977;
L_f13977:
    x0_ = XLD((R(8)+0x20ull), 8);
    R(1) = LDS64((R(5)+0x77ull));
    x9_ = XLDS((R(4)+0xb0ull), 16);
    XST((R(1)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(8)+0x28ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(1) = LDS64((R(5)+0x7full));
    x0_ = XLD((R(8)+0x50ull), 8);
    XST((R(1)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(8)+0x58ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x40000000ull);
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_f139b8:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f139e6; }
    goto L_f139bc;
L_f139bc:
    x0_ = XLD((R(8)+0x50ull), 8);
    R(1) = LDS64((R(5)+0x77ull));
    XST((R(1)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(8)+0x58ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(1) = LDS64((R(5)+0x7full));
    x0_ = XLD((R(8)+0x20ull), 8);
    XST((R(1)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(8)+0x28ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_f139e6;
L_f139e6:
    x9_ = XLDS((R(4)+0xb0ull), 16);
    R(0) = (uint32_t)(0x40000000ull);
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_f139fd:
    R(0) = (uint32_t)(0x80000008ull);
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_f13a10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_f13a10:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = R(2);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f13a9c; }
    goto L_f13a32;
L_f13a32:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x84ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f13a9c; }
    goto L_f13a3d;
L_f13a3d:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    R(0) = LD64((R(1)+0x88ull));
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(0)+R(7)+0xc0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f13a9c; }
    goto L_f13a58;
L_f13a58:
    R(4) -= 8; STS64(R(4), 0xf13a5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_f156b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(7), b_ = LD64((R(3)+0x88ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_E(&F)) { goto L_f13a9c; }
    goto L_f13a66;
L_f13a66:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf13a6eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_f156b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST32((R(7)+0xb0ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = LD32((R(3)+0x94ull)), b_ = 0x1ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x94ull), r_);
    }
    if (CC_NE(&F)) { goto L_f13a87; }
    goto L_f13a7d;
L_f13a7d:
    ST32((R(3)+0x94ull), 0x1ull);
    goto L_f13a87;
L_f13a87:
    R(0) = (uint32_t)(0x40000000ull);
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; return;
L_f13a9c:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = (uint32_t)(0x80000008ull);
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_f13ac0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_f13ac0:
    R(0) = R(2);
    R(9) = R(2);
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f13b0e; }
    goto L_f13ad0;
L_f13ad0:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x84ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f13b0e; }
    goto L_f13adc;
L_f13adc:
    R(1) = LD64((R(1)+0x88ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(1)+0xc0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f13b0e; }
    goto L_f13afa;
L_f13afa:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f13b0e; }
    goto L_f13aff;
L_f13aff:
    R(0) = (uint32_t)(LD32((R(1)+0xb8ull)));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x40000000ull);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; return;
L_f13b0e:
    R(0) = (uint32_t)(0x80000008ull);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; return;
}

void F_f13b20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_f13b20:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = R(2);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f13b99; }
    goto L_f13b42;
L_f13b42:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x84ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f13b99; }
    goto L_f13b4d;
L_f13b4d:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    R(0) = LD64((R(1)+0x88ull));
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(0)+R(7)+0xc0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f13b99; }
    goto L_f13b68;
L_f13b68:
    R(4) -= 8; STS64(R(4), 0xf13b6dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_f156b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(7), b_ = LD64((R(3)+0x88ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_E(&F)) { goto L_f13b99; }
    goto L_f13b76;
L_f13b76:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf13b7eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_f156b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(0x40000000ull);
    ST32((R(7)+0xb8ull), (uint64_t)(uint32_t)R(6));
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; return;
L_f13b99:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = (uint32_t)(0x80000008ull);
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_f13bb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_f13bb0:
    R(11) = R(4);
    ST64((R(11)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x140ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(2)), 4);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLD((R(2)+0x8ull), 4);
    R(3) = R(9);
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x190ull)));
    x3_ = XLD((R(1)), 4);
    R(5) = R(0);
    x0_ = XLD((R(1)+0x8ull), 4);
    R(6) = LD64((R(9)+0x28ull));
    XST((R(11)+0xffffffffffffffa8ull), x6_, 16);
    R(7) = (R(0)+R(0)*2);
    x6_ = XLDS(0x1f6e0e4ull, 4);
    XST((R(11)+0xffffffffffffff98ull), x7_, 16);
    x7_ = XLDS(0x1f6e28cull, 4);
    XST((R(11)+0xffffffffffffff88ull), x8_, 16);
    x8_ = x4_;
    XST((R(11)+0xffffffffffffff78ull), x9_, 16);
    x_SUBSS(&x8_, x3_);
    x9_ = XLD((R(2)+0x4ull), 4);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x_SUBSS(&x9_, XLD((R(1)+0x4ull), 4));
    XST((R(11)+0xffffffffffffff68ull), x10_, 16);
    x10_ = x1_;
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(5) = r_;
    } }
    x_SUBSS(&x10_, x0_);
    { uint64_t a_ = R(5), b_ = LD64((R(9)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    x_MULSS(&x2_, x2_);
    STS8((R(4)+0x178ull), (uint64_t)(uint8_t)R(2));
    XSTS((R(4)+0x4cull), x8_, 4);
    XSTS((R(4)+0x188ull), x10_, 4);
    XSTS((R(4)+0x50ull), x9_, 4);
    XSTS((R(4)+0x78ull), x3_, 4);
    XSTS((R(4)+0x7cull), x0_, 4);
    XSTS((R(4)+0x70ull), x4_, 4);
    XSTS((R(4)+0x74ull), x1_, 4);
    XSTS((R(4)+0x180ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint16_t)R(14), b_ = LD16((R(6)+R(7)*4+0xaull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f14067; }
    goto L_f13c96;
L_f13c96:
    ST64((R(11)+0xffffffffffffffd0ull), R(12));
    ST64((R(11)+0xffffffffffffffc8ull), R(13));
    ST64((R(11)+0xffffffffffffffc0ull), R(15));
    XST((R(11)+0xffffffffffffff58ull), x11_, 16);
    XST((R(11)+0xffffffffffffff48ull), x12_, 16);
    XST((R(11)+0xffffffffffffff38ull), x13_, 16);
    XST((R(11)+0xffffffffffffff28ull), x14_, 16);
    XST((R(11)+0xffffffffffffff18ull), x15_, 16);
    goto L_f13cd0;
L_f13cd0:
    R(0) = (uint32_t)(LD32((R(6)+R(7)*4+0x4ull)));
    R(10) = LD64((R(3)+0x38ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(LD8((R(5)+0x1cull)));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(10)+R(0)*2)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f13d04; }
    goto L_f13cf1;
L_f13cf1:
    R(1) = (uint32_t)(LD16((R(5)+R(0)*2)));
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (R(1)+R(1)*2);
    R(13) = (R(0)+R(2)*4);
    goto L_f13d18;
L_f13d04:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(6)+R(7)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(1) = (R(1)+R(1)*2);
    R(13) = (R(0)+R(1)*4);
    goto L_f13d18;
L_f13d18:
    R(0) = (uint32_t)(LD16((R(10)+R(9)*2+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f13d37; }
    goto L_f13d24;
L_f13d24:
    R(1) = (uint32_t)(LD16((R(5)+R(0)*2)));
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (R(1)+R(1)*2);
    R(12) = (R(0)+R(2)*4);
    goto L_f13d4b;
L_f13d37:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(6)+R(7)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(1) = (R(1)+R(1)*2);
    R(12) = (R(0)+R(1)*4);
    goto L_f13d4b;
L_f13d4b:
    R(0) = (uint32_t)(LD16((R(10)+R(9)*2+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f13d6a; }
    goto L_f13d57;
L_f13d57:
    R(1) = (uint32_t)(LD16((R(5)+R(0)*2)));
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (R(1)+R(1)*2);
    R(15) = (R(0)+R(2)*4);
    goto L_f13d7e;
L_f13d6a:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(6)+R(7)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(1) = (R(1)+R(1)*2);
    R(15) = (R(0)+R(1)*4);
    goto L_f13d7e;
L_f13d7e:
    x0_ = XLD((R(15)), 4);
    R(0) = (R(4)+0x40ull);
    x1_ = XLD((R(15)+0x8ull), 4);
    R(9) = (R(4)+0x5cull);
    STS64((R(4)+0x30ull), R(0));
    R(8) = (R(4)+0x64ull);
    XSTS((R(4)+0x54ull), x0_, 4);
    R(0) = (R(4)+0x190ull);
    x0_ = XLD((R(12)), 4);
    R(2) = (R(4)+0x70ull);
    XSTS((R(4)+0x58ull), x1_, 4);
    R(1) = (R(4)+0x78ull);
    x1_ = XLD((R(12)+0x8ull), 4);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x54ull);
    XSTS((R(4)+0x5cull), x0_, 4);
    x0_ = XLD((R(13)), 4);
    XSTS((R(4)+0x60ull), x1_, 4);
    x1_ = XLD((R(13)+0x8ull), 4);
    XSTS((R(4)+0x64ull), x0_, 4);
    XSTS((R(4)+0x68ull), x1_, 4);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0xf13e00ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_ee2fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LDS8((R(4)+0x178ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f13ff0; }
    goto L_f13e10;
L_f13e10:
    x3_ = XLDS((R(4)+0x190ull), 4);
    x4_ = XLDS((R(4)+0x40ull), 4);
    x0_ = x3_;
    x_MINSS(&x0_, x6_);
    x1_ = x4_;
    x_MAXSS(&x1_, x7_);
    XSTS((R(4)+0x44ull), x0_, 4);
    x6_ = x0_;
    XSTS((R(4)+0x48ull), x1_, 4);
    x7_ = x1_;
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f13ff0; }
    goto L_f13e47;
L_f13e47:
    R(11) = LDS64((R(4)+0x170ull));
    x2_ = x10_;
    x6_ = XLD((R(12)+0x8ull), 4);
    x1_ = x9_;
    x7_ = XLD((R(12)), 4);
    x0_ = x8_;
    x_MULSS(&x2_, x3_);
    x13_ = XLD((R(11)+0x8ull), 4);
    x14_ = XLD((R(11)+0x4ull), 4);
    x10_ = x13_;
    x15_ = XLD((R(11)), 4);
    x_ADDSS(&x10_, x2_);
    x2_ = XLDS((R(4)+0x188ull), 4);
    x11_ = x15_;
    x_MULSS(&x0_, x3_);
    x12_ = x14_;
    x_MULSS(&x1_, x3_);
    x3_ = XLD((R(15)+0x4ull), 4);
    x_ADDSS(&x11_, x0_);
    x_SUBSS(&x3_, XLD((R(13)+0x4ull), 4));
    x_MULSS(&x2_, x4_);
    x_ADDSS(&x12_, x1_);
    x1_ = x9_;
    x0_ = x8_;
    x8_ = XLD((R(13)+0x8ull), 4);
    x9_ = XLD((R(13)), 4);
    x_ADDSS(&x13_, x2_);
    x2_ = XLD((R(12)+0x4ull), 4);
    x_SUBSS(&x6_, x8_);
    x_SUBSS(&x2_, XLD((R(13)+0x4ull), 4));
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x7_, x9_);
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x10_, x8_);
    x4_ = XLD((R(15)), 4);
    x_SUBSS(&x13_, x8_);
    x_ADDSS(&x15_, x0_);
    x5_ = x2_;
    x_ADDSS(&x14_, x1_);
    x0_ = x6_;
    x1_ = XLD((R(15)+0x8ull), 4);
    x_SUBSS(&x4_, x9_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x1_, x8_);
    x_SUBSS(&x15_, x9_);
    x_SUBSS(&x11_, x9_);
    x_MULSS(&x2_, x4_);
    x_MULSS(&x5_, x1_);
    x_MULSS(&x6_, x4_);
    x_SUBSS(&x5_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x1_);
    x1_ = XLD((R(13)+0x4ull), 4);
    x_MULSS(&x7_, x3_);
    x_XORPS(&x3_, x3_);
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x15_, x5_);
    x_SUBSS(&x7_, x2_);
    x_MULSS(&x11_, x5_);
    x2_ = x1_;
    x_MULSS(&x10_, x7_);
    x_MULSS(&x13_, x7_);
    x_ADDSS(&x10_, x11_);
    x_ADDSS(&x15_, x13_);
    x_DIVSS(&x10_, x6_);
    x_DIVSS(&x15_, x6_);
    x_SUBSS(&x2_, x10_);
    x_SUBSS(&x1_, x15_);
    x_SUBSS(&x2_, x12_);
    x_SUBSS(&x1_, x14_);
    x0_ = x1_;
    x_MULSS(&x0_, x2_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_f13faa; }
    goto L_f13fa5;
L_f13fa5:
    x_XORPS(&x1_, x1_);
    goto L_f13fb6;
L_f13faa:
    x_MULSS(&x1_, x1_);
    x_MULSS(&x2_, x2_);
    x_MINSS(&x1_, x2_);
    goto L_f13fb6;
L_f13fb6:
    x0_ = XLDS((R(4)+0x180ull), 4);
    x6_ = XLDS((R(4)+0x44ull), 4);
    x7_ = XLDS((R(4)+0x48ull), 4);
    x8_ = XLDS((R(4)+0x4cull), 4);
    x9_ = XLDS((R(4)+0x50ull), 4);
    x10_ = XLDS((R(4)+0x188ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_A(&F));
    STS8((R(4)+0x178ull), (uint64_t)(uint8_t)R(2));
    goto L_f13ff0;
L_f13ff0:
    R(1) = (uint32_t)(LD16((R(6)+R(7)*4+0xaull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf13ffbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f13cd0; }
    goto L_f14001;
L_f14001:
    x15_ = XLDS((R(4)+0x80ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    x14_ = XLDS((R(4)+0x90ull), 16);
    x13_ = XLDS((R(4)+0xa0ull), 16);
    x12_ = XLDS((R(4)+0xb0ull), 16);
    x11_ = XLDS((R(4)+0xc0ull), 16);
    R(15) = LDS64((R(4)+0x128ull));
    R(13) = LDS64((R(4)+0x130ull));
    R(12) = LDS64((R(4)+0x138ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1406a; }
    goto L_f1404d;
L_f1404d:
    R(1) = LDS64((R(4)+0x198ull));
    XST((R(1)), x6_, 4);
    R(1) = LDS64((R(4)+0x1a0ull));
    XST((R(1)), x7_, 4);
    goto L_f1406a;
L_f14067:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    goto L_f1406a;
L_f1406a:
    R(11) = (R(4)+0x140ull);
    x6_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    R(4) = R(11);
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
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_f140a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x2_ = c->x[2];
L_f140a0:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x20ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(8);
    R(3) = R(1);
    R(8) = (R(1)+0x10ull);
    R(15) = R(9);
    R(1) = (R(4)+0x50ull);
    R(14) = R(2);
    R(4) -= 8; STS64(R(4), 0xf140cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; F_f0e260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(8) = (R(3)+0x1cull);
    R(2) = R(14);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0xf140deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; F_f0e260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(5) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0xa0ull)));
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f141b0; }
    goto L_f140ef;
L_f140ef:
    STS64((R(4)+0x88ull), R(7));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(15), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    goto L_f14100;
L_f14100:
    R(0) = (uint32_t)(LD32((R(3)+0x44ull)));
    { uint64_t a_ = LD32((R(3)+0x40ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f141a8; }
    goto L_f1410c;
L_f1410c:
    R(0) = LD64((R(15)+R(6)));
    R(1) = (R(4)+0x80ull);
    { uint64_t a_ = R(0), b_ = LD64((R(14)+0x18ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (R(4)+0x40ull);
    x2_ = XLD((R(3)+0x28ull), 4);
    R(9) = R(14);
    STS64((R(4)+0x30ull), R(1));
    R(1) = (R(4)+0xa0ull);
    STS64((R(4)+0x28ull), R(1));
    R(1) = (R(4)+0x50ull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0xf1414dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; F_f13bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f14198; }
    goto L_f14151;
L_f14151:
    R(0) = LD64((R(6)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    R(1) = LD64((R(3)+0x30ull));
    x0_ = XLDS((R(4)+0xa0ull), 4);
    ST64((R(1)+R(2)*8), R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x38ull));
    XST((R(0)+R(1)*4), x0_, 4);
    R(0) = (uint32_t)(LD32((R(3)+0x40ull)));
    x0_ = XLDS((R(4)+0x80ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x38ull));
    XST((R(0)+R(1)*4+0x4ull), x0_, 4);
    { uint64_t a_ = LD32((R(3)+0x40ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x40ull), r_);
    }
    goto L_f14198;
L_f14198:
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; rt_loop_tick(c, 0xf141a2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x2_ = c->x[2];  } goto L_f14100; }
    goto L_f141a8;
L_f141a8:
    R(7) = LDS64((R(4)+0x88ull));
    goto L_f141b0;
L_f141b0:
    R(11) = (R(4)+0x60ull);
    R(3) = LD64((R(11)+0x30ull));
    R(5) = LD64((R(11)+0x38ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; return;
}

void F_f141d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_f141d0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffd08ull);
    { uint64_t a_ = R(4), b_ = 0x3c0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(13) = R(1);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    x10_ = x2_;
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    x14_ = x3_;
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(6) = r_;
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = 0xfffffff10000ull;
    { uint64_t a_ = R(6), b_ = LD64((R(1)+0x88ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(1) = (uint32_t)(LD32((R(6)+0xc0ull)));
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(5)+0xffffffffffffffe0ull), R(1));
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0xf1425eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f156b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(6)+0xa4ull), 4);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_f14881; }
    goto L_f14272;
L_f14272:
    x0_ = XLD((R(6)+0x84ull), 4);
    x2_ = XLD((R(6)+0x80ull), 4);
    x1_ = XLD((R(6)+0x88ull), 4);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (XLDS(0x1f6d894ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_f14881; }
    goto L_f142ab;
L_f142ab:
    XSTS((R(4)+0x350ull), x12_, 16);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    XSTS((R(4)+0x340ull), x13_, 16);
    R(1) = R(13);
    XSTS((R(4)+0x320ull), x15_, 16);
    R(4) -= 8; STS64(R(4), 0xf142d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f15340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x13_ = XLDS(0x1f70010ull, 4);
    R(1) = 0x1ecc860ull;
    x15_ = XLDS(0x1f6da9cull, 4);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x12_ = XLDS(0x1f6dfd4ull, 4);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(12));
    goto L_f14300;
L_f14300:
    x7_ = XLD((R(6)+0x84ull), 4);
    x6_ = XLD((R(6)+0x80ull), 4);
    x0_ = x7_;
    x8_ = XLD((R(6)+0x88ull), 4);
    x2_ = x6_;
    x9_ = XLD((R(6)+0xa4ull), 4);
    x1_ = x8_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f14389; }
    goto L_f14349;
L_f14349:
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f14357; }
    goto L_f1434e;
L_f1434e:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_f14366;
L_f14357:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0xf1435full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = 0x1ecc860ull;
    goto L_f14366;
L_f14366:
    x_DIVSS(&x6_, x0_);
    R(0) = (R(5)+0xffffffffffffffe8ull);
    x_DIVSS(&x7_, x0_);
    x_DIVSS(&x8_, x0_);
    XST((R(5)+0xffffffffffffffe8ull), x6_, 4);
    XST((R(5)+0xffffffffffffffecull), x7_, 4);
    XST((R(5)+0xfffffffffffffff0ull), x8_, 4);
    goto L_f143d3;
L_f14389:
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f14397; }
    goto L_f1438e;
L_f1438e:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_f143a6;
L_f14397:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0xf1439full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = 0x1ecc860ull;
    goto L_f143a6;
L_f143a6:
    x_DIVSS(&x6_, x0_);
    R(0) = (R(5)+0xfffffffffffffff4ull);
    x_DIVSS(&x7_, x0_);
    x_DIVSS(&x8_, x0_);
    x_XORPS(&x6_, x13_);
    x_XORPS(&x7_, x13_);
    x_XORPS(&x8_, x13_);
    XST((R(5)+0xfffffffffffffff4ull), x6_, 4);
    XST((R(5)+0xfffffffffffffff8ull), x7_, 4);
    XST((R(5)+0xfffffffffffffffcull), x8_, 4);
    goto L_f143d3;
L_f143d3:
    x4_ = x9_;
    XST((R(5)+0xffffffffffffffb8ull), x14_, 4);
    x_MULSS(&x4_, XLD((R(0)), 4));
    R(3) = (R(12)+R(12)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    x3_ = x9_;
    STS64((R(4)+0x50ull), R(3));
    x_MULSS(&x9_, XLD((R(0)+0x8ull), 4));
    ST64((R(5)+0xffffffffffffff90ull), R(1));
    x_MULSS(&x3_, XLD((R(0)+0x4ull), 4));
    ST64((R(5)+0xffffffffffffff98ull), R(13));
    x2_ = XLD((R(3)+R(6)+0x20ull), 4);
    x0_ = XLD((R(3)+R(6)+0x28ull), 4);
    x1_ = XLD((R(3)+R(6)+0x24ull), 4);
    x_MULSS(&x9_, x15_);
    ST32((R(5)+0xffffffffffffffd0ull), 0x0ull);
    x_MULSS(&x4_, x15_);
    ST32((R(5)+0xffffffffffffffd4ull), 0x20ull);
    x_SUBSS(&x0_, x9_);
    x_MULSS(&x3_, x15_);
    x_SUBSS(&x2_, x4_);
    x_SUBSS(&x1_, x3_);
    XST((R(5)+0x14ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x14ull)));
    x0_ = x2_;
    x_UNPCKLPS(&x0_, x1_);
    XST((R(3)+R(6)+0x2cull), x0_, 8);
    ST32((R(3)+R(6)+0x34ull), (uint64_t)(uint32_t)R(0));
    x_ADDSS(&x9_, XLD((R(3)+R(6)+0x28ull), 4));
    x_ADDSS(&x4_, XLD((R(3)+R(6)+0x20ull), 4));
    x_ADDSS(&x3_, XLD((R(3)+R(6)+0x24ull), 4));
    XST((R(5)+0x8ull), x9_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x8ull)));
    x0_ = x4_;
    x_UNPCKLPS(&x0_, x3_);
    XST((R(3)+R(6)+0x38ull), x0_, 8);
    ST32((R(3)+R(6)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(5)+0x120ull);
    x1_ = XLD((R(3)+R(6)+0x30ull), 4);
    x2_ = XLD((R(3)+R(6)+0x38ull), 4);
    x0_ = XLD((R(3)+R(6)+0x2cull), 4);
    x6_ = x2_;
    x4_ = XLD((R(3)+R(6)+0x3cull), 4);
    x_MAXSS(&x6_, x0_);
    x5_ = XLD((R(3)+R(6)+0x40ull), 4);
    x9_ = x2_;
    x3_ = XLD((R(3)+R(6)+0x34ull), 4);
    x_MINSS(&x9_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 4);
    x7_ = x4_;
    x_MAXSS(&x7_, x1_);
    XST((R(5)+0xffffffffffffffa4ull), x1_, 4);
    XST((R(5)+0xffffffffffffffacull), x2_, 4);
    x8_ = x5_;
    x0_ = x6_;
    ST64((R(5)+0xffffffffffffffc0ull), R(0));
    x10_ = x4_;
    XST((R(5)+0xffffffffffffffa8ull), x3_, 4);
    x_MINSS(&x10_, x1_);
    XST((R(5)+0xffffffffffffffb0ull), x4_, 4);
    x_ADDSS(&x7_, x14_);
    XST((R(5)+0xffffffffffffffb4ull), x5_, 4);
    x11_ = x5_;
    x_MAXSS(&x8_, x3_);
    x_MINSS(&x11_, x3_);
    x_SUBSS(&x0_, x9_);
    x_SUBSS(&x10_, x14_);
    x1_ = x7_;
    R(0) = (R(5)+0x20ull);
    x2_ = x8_;
    ST64((R(5)+0xffffffffffffffc8ull), R(0));
    x_SUBSS(&x2_, x11_);
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x6_, x9_);
    x_SUBSS(&x1_, x10_);
    x_ADDSS(&x7_, x10_);
    x_MULSS(&x2_, x15_);
    XSTS((R(4)+0x68ull), x0_, 4);
    x_MULSS(&x1_, x15_);
    XSTS((R(4)+0x70ull), x2_, 4);
    XSTS((R(4)+0x6cull), x1_, 4);
    R(0) = (uint32_t)(LD32((R(6)+0xc8ull)));
    x_ADDSS(&x8_, x11_);
    R(2) = (uint32_t)(LD32((R(6))));
    R(9) = (R(4)+0x68ull);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(8) = (R(4)+0x78ull);
    R(0) = (R(5)+0xffffffffffffff90ull);
    x_MULSS(&x6_, x15_);
    R(1) = R(13);
    STS64((R(4)+0x20ull), R(0));
    x_MULSS(&x7_, x15_);
    x_MULSS(&x8_, x15_);
    XSTS((R(4)+0x78ull), x6_, 4);
    XSTS((R(4)+0x7cull), x7_, 4);
    XST((R(5)+0xffffffffffffff80ull), x8_, 4);
    R(4) -= 8; STS64(R(4), 0xf145a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f118c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(14) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xffffffffffffffd0ull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x60ull), R(9));
    STS64((R(4)+0x40ull), R(14));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f14848; }
    goto L_f145c1;
L_f145c1:
    R(0) = R(14);
    goto L_f145c4;
L_f145c4:
    R(14) = LD64((R(5)+R(9)*8+0x120ull));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f14837; }
    goto L_f145d5;
L_f145d5:
    R(0) = R(14);
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(14));
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(13)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f14832; }
    goto L_f145ef;
L_f145ef:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = R(14);
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(15), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(15) = r_;
    } }
    { uint64_t a_ = R(15), b_ = LD64((R(13)+0x68ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = LD32((R(15)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f14832; }
    goto L_f1460b;
L_f1460b:
    R(1) = LD64((R(15)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f14832; }
    goto L_f14618;
L_f14618:
    R(0) = R(14);
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1462c; }
    goto L_f14625;
L_f14625:
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f14640;
L_f1462c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f14832; }
    goto L_f14635;
L_f14635:
    R(7) = R(2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = LD64((R(15)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_f14640;
L_f14640:
    x0_ = XLD((R(5)+R(9)*8+0x20ull), 4);
    x1_ = XLD((R(5)+R(9)*8+0x24ull), 4);
    x_MULSS(&x0_, x12_);
    ST64((R(3)+R(6)+0x48ull), R(14));
    x_MULSS(&x1_, x12_);
    R(10) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    R(11) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    ST32((R(5)+0x308ull), (uint64_t)(uint32_t)R(10));
    ST32((R(5)+0x300ull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f14832; }
    goto L_f1467e;
L_f1467e:
    R(8) = (uint32_t)(LD32((R(13)+0x70ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f14763; }
    goto L_f1468c;
L_f1468c:
    R(0) = (uint32_t)(LD32((R(13)+0x74ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f146a3; }
    goto L_f14694;
L_f14694:
    R(12) = (uint32_t)((R(0)+R(0)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f14754; }
    goto L_f146a1;
L_f146a1:
    goto L_f146a9;
L_f146a3:
    R(12) = (uint32_t)(0x4ull);
    goto L_f146a9;
L_f146a9:
    R(2) = LD64((R(13)+0x78ull));
    R(0) = 0x1dab61aull;
    R(1) = LD64(0x21cbb60ull);
    R(9) = (uint32_t)(0x10ull);
    STS32((R(4)+0x38ull), 0x58ull);
    STS64((R(4)+0x30ull), R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    STS32((R(4)+0x28ull), 0x0ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    STS32((R(4)+0x20ull), 0x52ull);
    R(4) -= 8; STS64(R(4), 0xf146eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809bc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f14741; }
    goto L_f146ef;
L_f146ef:
    R(1) = (uint32_t)(LD32((R(13)+0x74ull)));
    R(8) = (uint32_t)((R(12)+0xffffffffffffffffull));
    ST64((R(13)+0x78ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f14723; }
    goto L_f14701;
L_f14701:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    goto L_f14710;
L_f14710:
    R(0) = LD64((R(13)+0x78ull));
    R(2) = (R(2)+0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(0)+R(2)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf14721ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f14710; }
    goto L_f14723;
L_f14723:
    R(0) = LD64((R(13)+0x78ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(0)+R(1)*8+0x8ull), 0xffffffffull);
    R(0) = (uint32_t)(LD32((R(13)+0x74ull)));
    ST32((R(13)+0x70ull), (uint64_t)(uint32_t)R(0));
    ST32((R(13)+0x74ull), (uint64_t)(uint32_t)R(12));
    goto L_f14741;
L_f14741:
    R(11) = (uint32_t)(LD32((R(5)+0x300ull)));
    R(10) = (uint32_t)(LD32((R(5)+0x308ull)));
    R(9) = LDS64((R(4)+0x60ull));
    goto L_f14754;
L_f14754:
    R(8) = (uint32_t)(LD32((R(13)+0x70ull)));
    R(12) = (uint32_t)(LDS32((R(4)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f147ab; }
    goto L_f14763;
L_f14763:
    R(1) = LD64((R(13)+0x78ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+R(2)*8+0x8ull)));
    ST32((R(13)+0x70ull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+R(2)*8+0x8ull), 0x0ull);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(13)+0x78ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(1)), R(14));
    ST8((R(1)+0xcull), (uint64_t)(uint8_t)R(12));
    ST8((R(1)+0xdull), 0xffull);
    ST8((R(1)+0xeull), (uint64_t)(uint8_t)R(10));
    ST8((R(1)+0xfull), (uint64_t)(uint8_t)R(11));
    R(0) = (uint32_t)(LD32((R(6)+0xbcull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(6)+0xbcull), (uint64_t)(uint32_t)R(8));
    goto L_f147ab;
L_f147ab:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f147c3; }
    goto L_f147b0;
L_f147b0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1482d; }
    goto L_f147ba;
L_f147ba:
    { uint64_t a_ = LD8((R(6)+0xacull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1482d; }
    goto L_f147c3;
L_f147c3:
    R(1) = (R(13)+0x70ull);
    R(4) -= 8; STS64(R(4), 0xf147ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f1d8f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LDS64((R(4)+0x50ull));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f14826; }
    goto L_f147da;
L_f147da:
    R(0) = LD64((R(5)+0xffffffffffffffe0ull));
    R(8) = R(9);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = LD64((R(13)+0x78ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(8)), R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x308ull)));
    ST8((R(8)+0xeull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x300ull)));
    ST8((R(8)+0xfull), (uint64_t)(uint8_t)R(0));
    ST8((R(8)+0xcull), (uint64_t)(uint8_t)R(12));
    ST8((R(8)+0xdull), 0xffull);
    R(0) = LD64((R(15)+0x10ull));
    { uint64_t a_ = R(7), b_ = LD64((R(15)+0x18ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (uint32_t)(LD32((R(0)+R(2)*4)));
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(15)+0x10ull));
    ST32((R(0)+R(2)*4), (uint64_t)(uint32_t)R(9));
    goto L_f14826;
L_f14826:
    R(9) = LDS64((R(4)+0x60ull));
    goto L_f14832;
L_f1482d:
    R(3) = LDS64((R(4)+0x50ull));
    goto L_f14832;
L_f14832:
    R(0) = LDS64((R(4)+0x40ull));
    goto L_f14837;
L_f14837:
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    STS64((R(4)+0x60ull), R(9));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf14842ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f145c4; }
    goto L_f14848;
L_f14848:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    R(1) = 0x1ecc860ull;
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf1485bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f14300; }
    goto L_f14861;
L_f14861:
    x15_ = XLDS((R(4)+0x320ull), 16);
    x13_ = XLDS((R(4)+0x340ull), 16);
    x12_ = XLDS((R(4)+0x350ull), 16);
    goto L_f14b62;
L_f14881:
    x11_ = XLDS(0x1f6ffe0ull, 4);
    R(1) = 0x1ecc850ull;
    x9_ = XLDS((R(4)+0x50ull), 8);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(5)+0x308ull), (uint64_t)(uint32_t)R(3));
    XSTS((R(4)+0x78ull), x10_, 4);
    XSTS((R(4)+0x7cull), x14_, 4);
    XST((R(5)+0xffffffffffffff80ull), x10_, 4);
    goto L_f148c0;
L_f148c0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(7) = (R(0)+R(0)*2);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = LD64((R(6)+R(7)*8+0x48ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f14b4b; }
    goto L_f148d4;
L_f148d4:
    R(0) = (uint32_t)(LD32((R(6)+0xc8ull)));
    R(9) = (R(4)+0x78ull);
    x7_ = XLD((R(6)+R(7)*8+0x20ull), 4);
    R(8) = (R(4)+0x68ull);
    x6_ = XLD((R(6)+R(7)*8+0x24ull), 4);
    x8_ = XLD((R(6)+R(7)*8+0x28ull), 4);
    R(2) = (uint32_t)(LD32((R(6))));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(5)+0xffffffffffffff90ull);
    ST64((R(5)+0xffffffffffffff90ull), R(1));
    R(1) = R(13);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x68ull), x7_, 4);
    XSTS((R(4)+0x6cull), x6_, 4);
    XSTS((R(4)+0x70ull), x8_, 4);
    XST((R(5)+0xffffffffffffffacull), x7_, 4);
    XST((R(5)+0xffffffffffffffb0ull), x6_, 4);
    XST((R(5)+0xffffffffffffffb4ull), x8_, 4);
    ST64((R(5)+0xffffffffffffff98ull), R(13));
    ST64((R(5)+0xffffffffffffffa0ull), R(3));
    ST32((R(5)+0xffffffffffffffa8ull), 0x7f7fffffull);
    ST64((R(5)+0xffffffffffffffb8ull), R(3));
    ST32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0xf1494bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f118c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(15) = LD64((R(5)+0xffffffffffffffa0ull));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f14b44; }
    goto L_f14958;
L_f14958:
    R(0) = R(15);
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(13)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f149a4; }
    goto L_f1496a;
L_f1496a:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = R(15);
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(13)+0x68ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = LD32((R(2)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f149a4; }
    goto L_f14980;
L_f14980:
    R(8) = (R(5)+0xffffffffffffffb8ull);
    R(1) = (R(5));
    R(4) -= 8; STS64(R(4), 0xf1498dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_eff5c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(15) = LD64((R(5)+0xffffffffffffffa0ull));
    x9_ = XLD((R(0)), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    XSTS((R(4)+0x50ull), x9_, 8);
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    goto L_f149a4;
L_f149a4:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f14b44; }
    goto L_f149ad;
L_f149ad:
    x0_ = XLDS((R(4)+0x50ull), 4);
    x1_ = XLDS((R(4)+0x58ull), 4);
    x_SUBSS(&x0_, x7_);
    x_SUBSS(&x1_, x8_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x1_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x10_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f14b44; }
    goto L_f149e0;
L_f149e0:
    x0_ = XLDS((R(4)+0x54ull), 4);
    x_SUBSS(&x0_, x6_);
    x_ANDPS(&x0_, x11_);
    rt_ucomi(&F, x14_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f14b44; }
    goto L_f149fd;
L_f149fd:
    R(0) = R(15);
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(13)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f14b44; }
    goto L_f14a13;
L_f14a13:
    R(1) = LD64((R(13)+0x68ull));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = R(15);
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = LD32((R(1)+R(14)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f14b44; }
    goto L_f14a30;
L_f14a30:
    { uint64_t a_ = LD64((R(1)+R(14)+0x8ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f14b44; }
    goto L_f14a3b;
L_f14a3b:
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0xf14a43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f156b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = R(15);
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f14a58; }
    goto L_f14a50;
L_f14a50:
    R(12) = R(3);
    R(14) = R(3);
    goto L_f14a7d;
L_f14a58:
    R(12) = LD64((R(13)+0x68ull));
    R(1) = (uint32_t)(LD16((R(5)+0xffffffffffffffa0ull)));
    { uint64_t a_ = R(12), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(0) = LD64((R(12)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(0)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f14b44; }
    goto L_f14a71;
L_f14a71:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = R(14), b_ = LD64((R(12)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    goto L_f14a7d;
L_f14a7d:
    R(0) = (uint32_t)(LDS32((R(4)+0x58ull)));
    R(1) = (R(13)+0x70ull);
    XST((R(6)+R(7)*8+0x38ull), x9_, 8);
    XST((R(6)+R(7)*8+0x2cull), x9_, 8);
    ST32((R(6)+R(7)*8+0x40ull), (uint64_t)(uint32_t)R(0));
    ST32((R(6)+R(7)*8+0x34ull), (uint64_t)(uint32_t)R(0));
    ST64((R(6)+R(7)*8+0x48ull), R(15));
    R(4) -= 8; STS64(R(4), 0xf14aa5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f1d8f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = (uint32_t)(LD32((R(5)+0x308ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f14add; }
    goto L_f14ab3;
L_f14ab3:
    R(1) = R(2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(13)+0x78ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(1)), R(15));
    ST8((R(1)+0xcull), (uint64_t)(uint8_t)R(7));
    ST16((R(1)+0xdull), 0xffull);
    ST8((R(1)+0xfull), (uint64_t)(uint8_t)R(3));
    R(0) = (uint32_t)(LD32((R(6)+0xbcull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(6)+0xbcull), (uint64_t)(uint32_t)R(2));
    goto L_f14add;
L_f14add:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f14af0; }
    goto L_f14ae3;
L_f14ae3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f14b44; }
    goto L_f14ae8;
L_f14ae8:
    { uint64_t a_ = LD8((R(6)+0xacull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f14b44; }
    goto L_f14af0;
L_f14af0:
    R(1) = (R(13)+0x70ull);
    R(4) -= 8; STS64(R(4), 0xf14af9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f1d8f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f14b44; }
    goto L_f14b02;
L_f14b02:
    R(0) = LD64((R(5)+0xffffffffffffffe0ull));
    R(8) = R(9);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = LD64((R(13)+0x78ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(8)), R(0));
    ST8((R(8)+0xcull), (uint64_t)(uint8_t)R(7));
    ST16((R(8)+0xdull), 0xffull);
    ST8((R(8)+0xfull), (uint64_t)(uint8_t)R(3));
    R(0) = LD64((R(12)+0x10ull));
    { uint64_t a_ = R(14), b_ = LD64((R(12)+0x18ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(14) = r_;
    } }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (uint32_t)(LD32((R(0)+R(2)*4)));
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(12)+0x10ull));
    ST32((R(0)+R(2)*4), (uint64_t)(uint32_t)R(9));
    goto L_f14b44;
L_f14b44:
    R(1) = 0x1ecc850ull;
    goto L_f14b4b;
L_f14b4b:
    R(7) = (uint32_t)(LD32((R(5)+0x308ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    ST32((R(5)+0x308ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf14b5cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f148c0; }
    goto L_f14b62;
L_f14b62:
    R(11) = (R(4)+0x3c0ull);
    R(3) = LD64((R(11)+0x50ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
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

void F_f14bb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_f14bb0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff98ull);
    { uint64_t a_ = R(4), b_ = 0x150ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    R(6) = R(2);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x11_ = x3_;
    x12_ = x2_;
    R(14) = R(1);
    R(4) -= 8; STS64(R(4), 0xf14bebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_f156b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(14)+0x80ull);
    R(4) -= 8; STS64(R(4), 0xf14bf7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_f1d6e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_f14cc8; }
    goto L_f14c05;
L_f14c05:
    R(8) = (uint32_t)(0xffffull);
    R(2) = 0x1ecc808ull;
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0xf14c1bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = 0x1dab61aull;
    ST8((R(5)+0xffffffffffffff88ull), 0x1ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x48ull), R(1));
    STS64((R(4)+0x50ull), R(1));
    { uint64_t a_ = LD8((R(0)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(4)+0x58ull), R(1));
    ST64((R(5)+0xffffffffffffff90ull), R(2));
    ST32((R(5)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(2));
    ST64((R(5)+0xffffffffffffffa0ull), R(1));
    ST64((R(5)+0xffffffffffffffa8ull), R(1));
    if (CC_E(&F)) { goto L_f14c4f; }
    goto L_f14c4c;
L_f14c4c:
    R(0) = LD64((R(0)));
    goto L_f14c4f;
L_f14c4f:
    STS64((R(4)+0x60ull), R(1));
    R(1) = (R(4)+0x40ull);
    STS64((R(4)+0x40ull), R(0));
    STS32((R(4)+0x68ull), 0x820ull);
    STS32((R(4)+0x6cull), 0xffffffffull);
    STS64((R(4)+0x70ull), 0x1ull);
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(2));
    ST64((R(5)+0xffffffffffffff80ull), R(2));
    R(4) -= 8; STS64(R(4), 0xf14c84ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(5)+0xffffffffffffffd0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f14c9e; }
    goto L_f14c8a;
L_f14c8a:
    R(8) = (uint32_t)(LD32((R(5)+0xffffffffffffffd4ull)));
    R(2) = LD64((R(5)+0xffffffffffffffb0ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xf14c9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f14c9e;
L_f14c9e:
    R(0) = (uint32_t)(LD32((R(14)+0x80ull)));
    R(1) = LD64((R(14)+0x88ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(15), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    ST32((R(2)+R(1)+0xc4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(14)+0x80ull), (uint64_t)(uint32_t)R(15));
    goto L_f1531a;
L_f14cc8:
    STS64((R(4)+0x170ull), R(7));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x140ull), x6_, 16);
    R(8) = (uint32_t)(0xd0ull);
    XSTS((R(4)+0x130ull), x7_, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    XSTS((R(4)+0x120ull), x8_, 16);
    XSTS((R(4)+0x110ull), x9_, 16);
    XSTS((R(4)+0x100ull), x10_, 16);
    { uint64_t a_ = R(7), b_ = LD64((R(14)+0x88ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = R(7);
    R(3) = (uint32_t)(LD32((R(7)+0xc0ull)));
    R(4) -= 8; STS64(R(4), 0xf14d22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST32((R(7)+0xc0ull), (uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)(LD32((R(14)+0x90ull)));
    ST32((R(7)+0xc4ull), (uint64_t)(uint32_t)R(0));
    ST32((R(14)+0x90ull), (uint64_t)(uint32_t)R(15));
    x0_ = XLD((R(6)), 8);
    XST((R(7)+0x20ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    ST32((R(7)+0x28ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(6)+0xcull), 8);
    XST((R(7)+0x50ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(6)+0x14ull)));
    ST32((R(7)+0x58ull), (uint64_t)(uint32_t)R(0));
    x6_ = XLD((R(6)+0xcull), 4);
    x7_ = XLD((R(6)+0x10ull), 4);
    x_SUBSS(&x6_, XLD((R(6)), 4));
    x_SUBSS(&x7_, XLD((R(6)+0x4ull), 4));
    x8_ = XLD((R(6)+0x14ull), 4);
    x_SUBSS(&x8_, XLD((R(6)+0x8ull), 4));
    x2_ = x6_;
    x0_ = x7_;
    x_MULSS(&x2_, x6_);
    x_MULSS(&x0_, x7_);
    x1_ = x8_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f14daa; }
    goto L_f14da1;
L_f14da1:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_f14db2;
L_f14daa:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0xf14db2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f14db2;
L_f14db2:
    x10_ = XLDS(0x1f6d8c8ull, 4);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_f14dd0; }
    goto L_f14dc1;
L_f14dc1:
    x_DIVSS(&x6_, x0_);
    x_DIVSS(&x7_, x0_);
    x_DIVSS(&x8_, x0_);
    goto L_f14de9;
L_f14dd0:
    x6_ = XLD(0x21cf230ull, 4);
    x7_ = XLD(0x21cf234ull, 4);
    x8_ = XLD(0x21cf238ull, 4);
    goto L_f14de9;
L_f14de9:
    x0_ = x7_;
    x2_ = x6_;
    x_MULSS(&x2_, x6_);
    x1_ = x8_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f14e19; }
    goto L_f14e10;
L_f14e10:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_f14e21;
L_f14e19:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0xf14e21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f14e21;
L_f14e21:
    rt_ucomi(&F, x10_.f[0], (x0_).f[0]);
    x10_ = XLDS((R(4)+0x100ull), 16);
    x_XORPS(&x9_, x9_);
    if (CC_BE(&F)) { goto L_f14e43; }
    goto L_f14e34;
L_f14e34:
    x8_ = XLDS(0x1f6db88ull, 4);
    x_XORPS(&x6_, x6_);
    x_XORPS(&x7_, x7_);
    goto L_f14e43;
L_f14e43:
    x0_ = XLD((R(6)+0x18ull), 8);
    R(2) = (R(7)+0x80ull);
    XST((R(7)+0x8cull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(6)+0x20ull)));
    ST32((R(7)+0x94ull), (uint64_t)(uint32_t)R(0));
    x2_ = XLD((R(7)+0x90ull), 4);
    x4_ = XLD((R(7)+0x94ull), 4);
    x3_ = x2_;
    x1_ = XLD((R(7)+0x8cull), 4);
    x0_ = x4_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x3_, x8_);
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x4_, x6_);
    x0_ = x1_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x1_, x2_);
    x_SUBSS(&x4_, x0_);
    x0_ = x3_;
    XSTS((R(4)+0x38ull), x1_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    x1_ = XLDS(0x1f70010ull, 4);
    x_UNPCKLPS(&x0_, x4_);
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    x2_ = XLD((R(7)+0x8cull), 4);
    x3_ = XLD((R(2)), 4);
    x5_ = x2_;
    x_MULSS(&x2_, XLD((R(2)+0x4ull), 4));
    x4_ = XLD((R(7)+0x94ull), 4);
    x6_ = XLD((R(7)+0x90ull), 4);
    x8_ = x4_;
    x_MULSS(&x8_, XLD((R(2)+0x4ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(2)+0x8ull), 4));
    x_MULSS(&x5_, XLD((R(2)+0x8ull), 4));
    x_SUBSS(&x8_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x3_, x6_);
    x_SUBSS(&x5_, x0_);
    x0_ = x8_;
    x_SUBSS(&x3_, x2_);
    x_UNPCKLPS(&x0_, x5_);
    XST((R(7)+0x98ull), x0_, 8);
    XSTS((R(4)+0x38ull), x3_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    ST32((R(7)+0xa0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x24ull)));
    ST32((R(7)+0xa4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x28ull)));
    ST32((R(7)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x2cull)));
    ST8((R(7)+0xacull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x30ull)));
    ST32((R(7)+0xb0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x34ull)));
    ST8((R(7)+0xb4ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD16((R(6)+0x36ull)));
    ST16((R(7)+0xb6ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x38ull)));
    ST32((R(7)+0xb8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x3cull)));
    ST32((R(7)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x40ull)));
    ST32((R(7)+0xc8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD(0x20d9b40ull, 8);
    XST((R(7)+0x4ull), x0_, 8);
    R(0) = (uint32_t)(LD32(0x20d9b48ull));
    ST32((R(7)+0xcull), (uint64_t)(uint32_t)R(0));
    x3_ = XLD(0x20d9b40ull, 4);
    x2_ = XLD(0x20d9b44ull, 4);
    x_XORPS(&x3_, x1_);
    x0_ = XLD(0x20d9b48ull, 4);
    x_XORPS(&x2_, x1_);
    x_XORPS(&x0_, x1_);
    x1_ = x3_;
    x_UNPCKLPS(&x1_, x2_);
    XSTS((R(4)+0x38ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    XST((R(7)+0x10ull), x1_, 8);
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(0));
    x8_ = XLD((R(7)+0xa4ull), 4);
    rt_ucomi(&F, x8_.f[0], (x9_).f[0]);
    x9_ = XLDS((R(4)+0x110ull), 16);
    if (CC_BE(&F)) { goto L_f151de; }
    goto L_f14ff4;
L_f14ff4:
    R(8) = 0x21cf230ull;
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0xf15005ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_4f5e50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLD((R(7)+0x20ull), 4);
    x7_ = x8_;
    x4_ = XLD((R(7)+0x24ull), 4);
    x6_ = x8_;
    x3_ = XLD((R(7)+0x28ull), 4);
    x_MULSS(&x7_, XLD((R(0)), 4));
    x_MULSS(&x6_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x8_, XLD((R(0)+0x8ull), 4));
    x0_ = XLDS(0x1f6da9cull, 4);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x8_, x0_);
    x_SUBSS(&x5_, x7_);
    x_SUBSS(&x4_, x6_);
    x_SUBSS(&x3_, x8_);
    x1_ = x5_;
    x_MINSS(&x1_, XLD((R(7)+0x4ull), 4));
    x2_ = x4_;
    x_MINSS(&x2_, XLD((R(7)+0x8ull), 4));
    x0_ = x3_;
    x_MINSS(&x0_, XLD((R(7)+0xcull), 4));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(7)+0x4ull), x1_, 8);
    XSTS((R(4)+0x38ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    ST32((R(7)+0xcull), (uint64_t)(uint32_t)R(0));
    x_MAXSS(&x5_, XLD((R(7)+0x10ull), 4));
    x_MAXSS(&x4_, XLD((R(7)+0x14ull), 4));
    x_MAXSS(&x3_, XLD((R(7)+0x18ull), 4));
    x0_ = x5_;
    x5_ = x7_;
    x_UNPCKLPS(&x0_, x4_);
    x4_ = x6_;
    XST((R(7)+0x10ull), x0_, 8);
    XSTS((R(4)+0x38ull), x3_, 4);
    x3_ = x8_;
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(0));
    x_ADDSS(&x5_, XLD((R(7)+0x20ull), 4));
    x_ADDSS(&x4_, XLD((R(7)+0x24ull), 4));
    x_ADDSS(&x3_, XLD((R(7)+0x28ull), 4));
    x1_ = x5_;
    x_MINSS(&x1_, XLD((R(7)+0x4ull), 4));
    x2_ = x4_;
    x0_ = x3_;
    x_MINSS(&x0_, XLD((R(7)+0xcull), 4));
    x_MINSS(&x2_, XLD((R(7)+0x8ull), 4));
    XSTS((R(4)+0x38ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(7)+0x4ull), x1_, 8);
    ST32((R(7)+0xcull), (uint64_t)(uint32_t)R(0));
    x_MAXSS(&x5_, XLD((R(7)+0x10ull), 4));
    x_MAXSS(&x4_, XLD((R(7)+0x14ull), 4));
    x_MAXSS(&x3_, XLD((R(7)+0x18ull), 4));
    x0_ = x5_;
    x_UNPCKLPS(&x0_, x4_);
    XST((R(7)+0x10ull), x0_, 8);
    XSTS((R(4)+0x38ull), x3_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(0));
    x5_ = XLD((R(7)+0x50ull), 4);
    x4_ = XLD((R(7)+0x54ull), 4);
    x_SUBSS(&x5_, x7_);
    x3_ = XLD((R(7)+0x58ull), 4);
    x_SUBSS(&x4_, x6_);
    x_SUBSS(&x3_, x8_);
    x1_ = x5_;
    x_MINSS(&x1_, XLD((R(7)+0x4ull), 4));
    x2_ = x4_;
    x0_ = x3_;
    x_MINSS(&x2_, XLD((R(7)+0x8ull), 4));
    x_MINSS(&x0_, XLD((R(7)+0xcull), 4));
    x_UNPCKLPS(&x1_, x2_);
    XSTS((R(4)+0x38ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    XST((R(7)+0x4ull), x1_, 8);
    ST32((R(7)+0xcull), (uint64_t)(uint32_t)R(0));
    x_MAXSS(&x5_, XLD((R(7)+0x10ull), 4));
    x_MAXSS(&x4_, XLD((R(7)+0x14ull), 4));
    x_MAXSS(&x3_, XLD((R(7)+0x18ull), 4));
    x0_ = x5_;
    x_UNPCKLPS(&x0_, x4_);
    XST((R(7)+0x10ull), x0_, 8);
    XSTS((R(4)+0x38ull), x3_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(0));
    x_ADDSS(&x7_, XLD((R(7)+0x50ull), 4));
    x_ADDSS(&x6_, XLD((R(7)+0x54ull), 4));
    x_ADDSS(&x8_, XLD((R(7)+0x58ull), 4));
    x1_ = x7_;
    x_MINSS(&x1_, XLD((R(7)+0x4ull), 4));
    x0_ = x8_;
    x2_ = x6_;
    x_MINSS(&x0_, XLD((R(7)+0xcull), 4));
    x_MINSS(&x2_, XLD((R(7)+0x8ull), 4));
    XSTS((R(4)+0x38ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(7)+0x4ull), x1_, 8);
    ST32((R(7)+0xcull), (uint64_t)(uint32_t)R(0));
    x_MAXSS(&x7_, XLD((R(7)+0x10ull), 4));
    x_MAXSS(&x6_, XLD((R(7)+0x14ull), 4));
    x_MAXSS(&x8_, XLD((R(7)+0x18ull), 4));
    x0_ = x7_;
    x_UNPCKLPS(&x0_, x6_);
    XSTS((R(4)+0x38ull), x8_, 4);
    goto L_f1529e;
L_f151de:
    x2_ = XLD((R(7)+0x24ull), 4);
    x_MINSS(&x2_, XLD((R(7)+0x8ull), 4));
    x0_ = XLD((R(7)+0x20ull), 4);
    x_MINSS(&x0_, XLD((R(7)+0x4ull), 4));
    x1_ = XLD((R(7)+0x28ull), 4);
    x_MINSS(&x1_, XLD((R(7)+0xcull), 4));
    x_UNPCKLPS(&x0_, x2_);
    XST((R(7)+0x4ull), x0_, 8);
    XSTS((R(4)+0x38ull), x1_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    ST32((R(7)+0xcull), (uint64_t)(uint32_t)R(0));
    x2_ = XLD((R(7)+0x24ull), 4);
    x_MAXSS(&x2_, XLD((R(7)+0x14ull), 4));
    x0_ = XLD((R(7)+0x20ull), 4);
    x_MAXSS(&x0_, XLD((R(7)+0x10ull), 4));
    x1_ = XLD((R(7)+0x28ull), 4);
    x_MAXSS(&x1_, XLD((R(7)+0x18ull), 4));
    x_UNPCKLPS(&x0_, x2_);
    XST((R(7)+0x10ull), x0_, 8);
    XSTS((R(4)+0x38ull), x1_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(0));
    x2_ = XLD((R(7)+0x54ull), 4);
    x_MINSS(&x2_, XLD((R(7)+0x8ull), 4));
    x0_ = XLD((R(7)+0x50ull), 4);
    x_MINSS(&x0_, XLD((R(7)+0x4ull), 4));
    x1_ = XLD((R(7)+0x58ull), 4);
    x_MINSS(&x1_, XLD((R(7)+0xcull), 4));
    x_UNPCKLPS(&x0_, x2_);
    XST((R(7)+0x4ull), x0_, 8);
    XSTS((R(4)+0x38ull), x1_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    ST32((R(7)+0xcull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(7)+0x50ull), 4);
    x1_ = XLD((R(7)+0x58ull), 4);
    x2_ = XLD((R(7)+0x54ull), 4);
    x_MAXSS(&x0_, XLD((R(7)+0x10ull), 4));
    x_MAXSS(&x2_, XLD((R(7)+0x14ull), 4));
    x_MAXSS(&x1_, XLD((R(7)+0x18ull), 4));
    x_UNPCKLPS(&x0_, x2_);
    XSTS((R(4)+0x38ull), x1_, 4);
    goto L_f1529e;
L_f1529e:
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    x3_ = x11_;
    XST((R(7)+0x10ull), x0_, 8);
    x2_ = x12_;
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(3) = (uint32_t)(LD32((R(7)+0xc0ull)));
    R(0) = 0xfffffff10000ull;
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(1) = R(14);
    { uint64_t a_ = R(3), b_ = R(15), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(3) = r_;
    }
    ST32((R(7)+0xbcull), 0xffffffffull);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xf152e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_f141d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(14)+0x94ull)), b_ = 0x1ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(14)+0x94ull), r_);
    }
    x8_ = XLDS((R(4)+0x120ull), 16);
    x7_ = XLDS((R(4)+0x130ull), 16);
    x6_ = XLDS((R(4)+0x140ull), 16);
    R(7) = LDS64((R(4)+0x170ull));
    if (CC_NE(&F)) { goto L_f15317; }
    goto L_f1530c;
L_f1530c:
    ST32((R(14)+0x94ull), 0x1ull);
    goto L_f15317;
L_f15317:
    R(0) = R(3);
    goto L_f1531a;
L_f1531a:
    R(11) = (R(4)+0x150ull);
    R(3) = LD64((R(11)+0x28ull));
    R(6) = LD64((R(11)+0x30ull));
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_f15340(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14];
L_f15340:
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(5) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(5), b_ = LD64((R(1)+0x88ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(14) = (uint32_t)(LD32((R(5)+0xc0ull)));
    R(6) = (uint32_t)(LD32((R(5)+0xbcull)));
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(0) = 0xfffffff10000ull;
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f153dc; }
    goto L_f15391;
L_f15391:
    STS64((R(4)+0x30ull), R(3));
    goto L_f153a0;
L_f153a0:
    R(0) = LD64((R(7)+0x78ull));
    R(8) = R(14);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(3) = (uint32_t)(LD32((R(0)+R(1)*8+0x8ull)));
    R(2) = LD64((R(0)+R(1)*8));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xf153bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_f0efb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(7)+0x70ull)));
    R(1) = LD64((R(7)+0x78ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST32((R(1)+R(2)*8+0x8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(7)+0x70ull), (uint64_t)(uint32_t)R(6));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; rt_loop_tick(c, 0xf153d5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14];  } goto L_f153a0; }
    goto L_f153d7;
L_f153d7:
    R(3) = LDS64((R(4)+0x30ull));
    goto L_f153dc;
L_f153dc:
    R(6) = LDS64((R(4)+0x40ull));
    R(7) = LDS64((R(4)+0x48ull));
    ST32((R(5)+0xbcull), 0xffffffffull);
    R(5) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
}

void F_f15400(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_f15400:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = R(2);
    R(3) = R(1);
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f15533; }
    goto L_f15428;
L_f15428:
    R(7) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(1)+0x84ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f15533; }
    goto L_f15437;
L_f15437:
    R(0) = LD64((R(1)+0x88ull));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(6) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(0)+R(6)+0xc0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f15533; }
    goto L_f15458;
L_f15458:
    R(4) -= 8; STS64(R(4), 0xf1545dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_f156b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf15467ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_f15340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD32((R(3)+0x90ull)));
    R(2) = (uint32_t)(0xffffffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f15498; }
    goto L_f15476;
L_f15476:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f15498; }
    goto L_f1547a;
L_f1547a:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(3)+0x88ull));
    R(0) = (uint32_t)(LD32((R(1)+R(0)+0xc4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0xf15496ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_f15476; }
    goto L_f15498;
L_f15498:
    R(9) = LD64((R(3)+0x88ull));
    R(8) = (uint32_t)(LD32((R(6)+R(9)+0xc4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f154b5; }
    goto L_f154ac;
L_f154ac:
    ST32((R(3)+0x90ull), (uint64_t)(uint32_t)R(8));
    goto L_f154c7;
L_f154b5:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    ST32((R(1)+R(9)+0xc4ull), (uint64_t)(uint32_t)R(8));
    goto L_f154c7;
L_f154c7:
    R(0) = LD64((R(3)+0x88ull));
    R(8) = (uint32_t)(0x1ull);
    { uint64_t a_ = LD32((R(0)+R(6)+0xc0ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)+R(6)+0xc0ull), r_);
    }
    R(0) = LD64((R(3)+0x88ull));
    { uint64_t a_ = LD32((R(0)+R(6)+0xc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f154f4; }
    goto L_f154ec;
L_f154ec:
    ST32((R(0)+R(6)+0xc0ull), (uint64_t)(uint32_t)R(8));
    goto L_f154f4;
L_f154f4:
    R(0) = (uint32_t)(LD32((R(3)+0x80ull)));
    R(1) = LD64((R(3)+0x88ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(5), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    ST32((R(2)+R(1)+0xc4ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x80ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD32((R(3)+0x94ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x94ull), r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(3)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x40000000ull);
    goto L_f15538;
L_f15533:
    R(0) = (uint32_t)(0x80000008ull);
    goto L_f15538;
L_f15538:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_f15550(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_f15550:
    R(0) = R(2);
    R(8) = R(2);
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(9) = R(1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f155a8; }
    goto L_f15563;
L_f15563:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x84ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f1560b; }
    goto L_f15573;
L_f15573:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(9)+0x88ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(1)+0xc0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1560b; }
    goto L_f1558e;
L_f1558e:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1560b; }
    goto L_f15593;
L_f15593:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0xbcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1560b; }
    goto L_f1559f;
L_f1559f:
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(9)+0x78ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_f155a8:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1560b; }
    goto L_f155ad;
L_f155ad:
    R(0) = R(8);
    R(10) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f1560b; }
    goto L_f155c2;
L_f155c2:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(1)+0x68ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = LD32((R(2)+0x4ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1560b; }
    goto L_f155d6;
L_f155d6:
    R(0) = LD64((R(2)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1560b; }
    goto L_f155df;
L_f155df:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(0)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f1560b; }
    goto L_f155e5;
L_f155e5:
    R(0) = LD64((R(2)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(1)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1560b; }
    goto L_f155ff;
L_f155ff:
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(9)+0x78ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_f1560b:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_f15610(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_f15610:
    R(0) = R(2);
    R(8) = R(2);
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(9) = R(1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f15656; }
    goto L_f15623;
L_f15623:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x84ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f156a2; }
    goto L_f1562f;
L_f1562f:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(9)+0x88ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(1)+0xc0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f156a2; }
    goto L_f1564a;
L_f1564a:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f156a2; }
    goto L_f1564f;
L_f1564f:
    R(0) = (uint32_t)(LD32((R(1)+0xb0ull)));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_f15656:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f156a2; }
    goto L_f1565b;
L_f1565b:
    R(0) = R(8);
    R(10) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f156a2; }
    goto L_f15670;
L_f15670:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(1)+0x68ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = LD32((R(2)+0x4ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f156a2; }
    goto L_f15684;
L_f15684:
    R(0) = LD64((R(2)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f156a2; }
    goto L_f1568d;
L_f1568d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(0)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f156a2; }
    goto L_f15693;
L_f15693:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(2)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(0) = (uint32_t)(LD32((R(0)+0x18ull)));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_f156a2:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_f156b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_f156b0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0xa8ull));
    R(3) = R(1);
    R(1) = LD64((R(1)+0x98ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f15715; }
    goto L_f156cc;
L_f156cc:
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    STS64((R(4)+0x20ull), R(1));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0xf156ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_a257b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    { uint64_t a_ = LD64((R(0))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f15715; }
    goto L_f156f2;
L_f156f2:
    x0_ = XLD((R(0)), 16);
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)(0x1ull);
    XSTS((R(4)+0x40ull), x0_, 16);
    R(2) = LDS64((R(4)+0x40ull));
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0xf15715ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_f15715;
L_f15715:
    ST64((R(3)+0xa8ull), 0x0ull);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
}

void F_f15730(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_f15730:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(14) = R(1);
    ST32((R(1)), (uint64_t)(uint32_t)R(2));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(9));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(7));
    R(2) = R(6);
    ST32((R(1)+0x8ull), 0x0ull);
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xf1576cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_f1d630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(7);
    R(1) = (R(14)+0x30ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = 0x1ecc848ull;
    R(4) -= 8; STS64(R(4), 0xf15782ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_a9f8d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(14)+0x50ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = 0x1ecc848ull;
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0xf15798ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_a9f8d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = R(14);
    R(6) = LDS64((R(4)+0x38ull));
    R(7) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; return;
}

void F_f157c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_f157c0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(7));
    R(2) = LD64((R(1)+0x30ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = LD64((R(1)+0x40ull));
    R(10) = R(1);
    R(11) = (uint32_t)(0xffffull);
    R(9) = (R(2)+R(7)*2);
    R(8) = R(9);
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(8) = R(3);
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f15832; }
    goto L_f157f9;
L_f157f9:
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_f15832; }
    goto L_f157ff;
L_f157ff:
    R(1) = 0x1ecc848ull;
    R(0) = (R(2)+0xfffffffffffffffeull);
    R(0) = (R(0)+R(8)*2);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_f15818; }
    goto L_f15813;
L_f15813:
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f15832; }
    goto L_f15818;
L_f15818:
    { uint64_t a_ = R(8), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(11));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(7) = R(2);
    R(1) = R(8);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_stos(c, 2, 1); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_f15832;
L_f15832:
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1584d; }
    goto L_f15837;
L_f15837:
    goto L_f15840;
L_f15840:
    ST16((R(2)), (uint64_t)(uint16_t)R(11));
    { uint64_t a_ = R(2), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0xf1584bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_f15840; }
    goto L_f1584d;
L_f1584d:
    R(7) = LDS64((R(4)+0x10ull));
    ST32((R(10)+0x8ull), (uint64_t)(uint32_t)R(3));
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_f15860(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_f15860:
    R(8) = R(2);
    R(0) = R(2);
    R(0) = (~R(0)) & ~0ull;
    { unsigned n_ = (unsigned)(0x12ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(9) = R(1);
    R(0) = R(8);
    R(10) = R(2);
    { unsigned n_ = (unsigned)(0x1full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x15ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(0) = R(8);
    { unsigned n_ = (unsigned)(0xbull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(8) = (uint32_t)(0xffffull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x41ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(9)+0x30ull));
    R(2) = R(1);
    { unsigned n_ = (unsigned)(0x16ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint32_t)(LD32((R(9)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint32_t)(LD16((R(0)+R(2)*2)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f158de; }
    goto L_f158b9;
L_f158b9:
    R(2) = LD64((R(9)+0x10ull));
    goto L_f158c0;
L_f158c0:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = LD64((R(1)+R(2)+0x18ull)), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f158e1; }
    goto L_f158d0;
L_f158d0:
    R(1) = LD64((R(9)+0x50ull));
    R(1) = (uint32_t)(LD16((R(1)+R(0)*2)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0xf158dcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_f158c0; }
    goto L_f158de;
L_f158de:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_f158e1:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_f158f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_f158f0:
    STS64((R(4)+0x8ull), R(3));
    R(8) = R(2);
    R(0) = R(2);
    R(0) = (~R(0)) & ~0ull;
    { unsigned n_ = (unsigned)(0x12ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(10) = R(1);
    R(0) = R(8);
    R(11) = R(2);
    { unsigned n_ = (unsigned)(0x1full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x15ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(0) = R(8);
    { unsigned n_ = (unsigned)(0xbull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(8) = (uint32_t)(0xffffull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x41ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(10)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = R(1);
    { unsigned n_ = (unsigned)(0x16ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = LD64((R(10)+0x30ull));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD16((R(0)+R(2)*2)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1597e; }
    goto L_f1594e;
L_f1594e:
    R(2) = LD64((R(10)+0x10ull));
    goto L_f15960;
L_f15960:
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(1));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = LD64((R(0)+R(2)+0x18ull)), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1598f; }
    goto L_f15970;
L_f15970:
    R(0) = LD64((R(10)+0x50ull));
    R(1) = (uint32_t)(LD16((R(0)+R(1)*2)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0xf1597cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_f15960; }
    goto L_f1597e;
L_f1597e:
    R(0) = (uint32_t)(LD32((R(10)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(10))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f1599d; }
    goto L_f15987;
L_f15987:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_f1598f:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(0) = (R(2)+R(1));
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_f1599d:
    R(9) = (uint32_t)(LD16((R(10)+0x8ull)));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(10)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(10)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(0)+0xcull), R(1));
    ST64((R(0)+0x18ull), R(11));
    ST32((R(0)+0x14ull), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(10)+0x30ull));
    R(2) = LD64((R(10)+0x50ull));
    R(1) = (uint32_t)(LD16((R(1)+R(3)*2)));
    ST16((R(2)+R(9)*2), (uint64_t)(uint16_t)R(1));
    R(1) = LD64((R(10)+0x30ull));
    ST16((R(1)+R(3)*2), (uint64_t)(uint16_t)R(9));
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_f159e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_f159e0:
    STS64((R(4)+0x8ull), R(3));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    R(3) = R(8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(11) = R(1);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f15a40; }
    goto L_f159fe;
L_f159fe:
    x1_ = XLD((R(8)+0x10ull), 4);
    goto L_f15a10;
L_f15a10:
    R(2) = LD64((R(11)));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(8) = LD64((R(2)+R(1)*8));
    x0_ = XLD((R(8)+0x10ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_f15a40; }
    goto L_f15a25;
L_f15a25:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(9));
    ST64((R(2)+R(0)*8), R(8));
    R(0) = (uint32_t)((R(9)+0xffffffffffffffffull));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xf15a3eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_f15a10; }
    goto L_f15a40;
L_f15a40:
    R(0) = LD64((R(11)));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    ST64((R(0)+R(1)*8), R(3));
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_f15a50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_f15a50:
    R(0) = R(8);
    R(11) = R(2);
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(9) = R(1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f15ab6; }
    goto L_f15a63;
L_f15a63:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x84ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_f15a73; }
    goto L_f15a6f;
L_f15a6f:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f15a95;
L_f15a73:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(1)+0x88ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(2)+0xc0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(2) = R(0);
    }
    R(0) = R(2);
    goto L_f15a95;
L_f15a95:
    x0_ = XLD((R(0)+0xa8ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6e1d0ull, 4)).f[0]);
    if (CC_P(&F)) { goto L_f15b0f; }
    goto L_f15aa6;
L_f15aa6:
    if (CC_NE(&F)) { goto L_f15b0f; }
    goto L_f15aa8;
L_f15aa8:
    R(0) = (uint32_t)(LD8((R(0)+0xb4ull)));
    x0_ = XLD((R(11)+R(0)*4), 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
L_f15ab6:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f15b05; }
    goto L_f15abd;
L_f15abd:
    R(1) = R(8);
    R(10) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(9)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f15b05; }
    goto L_f15ad4;
L_f15ad4:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(9)+0x68ull));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = LD32((R(2)+R(1)+0x4ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f15b05; }
    goto L_f15ae9;
L_f15ae9:
    R(8) = LD64((R(2)+R(1)+0x8ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f15b05; }
    goto L_f15af3;
L_f15af3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(8)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f15b05; }
    goto L_f15af9;
L_f15af9:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(2)+R(1)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_f15b05;
L_f15b05:
    R(0) = (uint32_t)(LD8((R(0)+0x1dull)));
    x0_ = XLD((R(11)+R(0)*4), 4);
    goto L_f15b0f;
L_f15b0f:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_f15b10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_f15b10:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x20ull), R(6));
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(8));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = LDS64((R(4)+0xb0ull));
    R(10) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    R(13) = R(9);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    R(0) = (uint32_t)((R(8)+0xffffffffffffffffull));
    x9_ = XLDS(0x1f6db88ull, 4);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(6) = R(2);
    x_XORPS(&x6_, x6_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f15ff6; }
    goto L_f15b71;
L_f15b71:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = (R(13)+0x4ull);
    STS64((R(4)+0x90ull), R(5));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(12);
    { uint64_t a_ = R(2), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(9) = (R(0)+R(0)*2);
    R(3) = (R(0)*4);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(0) = (uint32_t)(0x10ull);
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x8ull), R(0));
    R(0) = (uint32_t)(0x8ull);
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x10ull), R(0));
    R(0) = (uint32_t)((R(15)+0xfffffffffffffffcull));
    R(15) = LDS64((R(4)+0x8ull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(0)*4));
    STS32((R(4)), (uint64_t)(uint32_t)R(0));
    goto L_f15bd0;
L_f15bd0:
    x4_ = XLD((R(10)+0x8ull), 4);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x5_ = XLD((R(2)+0xfffffffffffffff4ull), 4);
    x7_ = XLD((R(9)+R(6)+0x8ull), 4);
    rt_ucomi(&F, x5_.f[0], (x4_).f[0]);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x7_.f[0], (x4_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f15c29; }
    goto L_f15bf6;
L_f15bf6:
    x0_ = XLD((R(9)+R(6)), 4);
    x3_ = x4_;
    x_SUBSS(&x0_, XLD((R(2)+0xffffffffffffffecull), 4));
    x_SUBSS(&x3_, x5_);
    x1_ = x7_;
    x_SUBSS(&x1_, x5_);
    x_MULSS(&x3_, x0_);
    x_DIVSS(&x3_, x1_);
    x_ADDSS(&x3_, XLD((R(2)+0xffffffffffffffecull), 4));
    rt_ucomi(&F, x3_.f[0], (XLD((R(10)), 4)).f[0]);
    if (CC_BE(&F)) { goto L_f15c29; }
    goto L_f15c22;
L_f15c22:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(CC_E(&F));
    goto L_f15c29;
L_f15c29:
    x8_ = XLD((R(2)+0xffffffffffffffecull), 4);
    x_SUBSS(&x5_, x7_);
    x_SUBSS(&x8_, XLD((R(9)+R(6)), 4));
    x2_ = XLD((R(10)), 4);
    x_SUBSS(&x4_, x7_);
    x_SUBSS(&x2_, XLD((R(9)+R(6)), 4));
    x3_ = x5_;
    x0_ = x8_;
    x_MULSS(&x3_, x5_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x3_, x0_);
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_f15c74; }
    goto L_f15c61;
L_f15c61:
    if (CC_NE(&F)) { goto L_f15c74; }
    goto L_f15c63;
L_f15c63:
    x_MULSS(&x4_, x4_);
    x3_ = x6_;
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x4_, x2_);
    goto L_f15cc0;
L_f15c74:
    x1_ = x4_;
    x0_ = x2_;
    x_MULSS(&x1_, x5_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x1_, x0_);
    x0_ = x6_;
    x_DIVSS(&x1_, x3_);
    x3_ = x9_;
    x_MAXSS(&x0_, x1_);
    x_MINSS(&x3_, x0_);
    x0_ = x3_;
    x1_ = x3_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x0_, x4_);
    x_SUBSS(&x1_, x2_);
    x4_ = x0_;
    x_MULSS(&x4_, x4_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x4_, x1_);
    goto L_f15cc0;
L_f15cc0:
    XST((R(3)+R(12)), x3_, 4);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x7_ = XLD((R(2)+0xfffffffffffffff4ull), 4);
    x5_ = XLD((R(2)), 4);
    XST((R(3)+R(13)), x4_, 4);
    x4_ = XLD((R(10)+0x8ull), 4);
    rt_ucomi(&F, x7_.f[0], (x4_).f[0]);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x5_.f[0], (x4_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f15d21; }
    goto L_f15cef;
L_f15cef:
    x0_ = XLD((R(2)+0xffffffffffffffecull), 4);
    x3_ = x4_;
    x_SUBSS(&x0_, XLD((R(2)+0xfffffffffffffff8ull), 4));
    x_SUBSS(&x3_, x5_);
    x1_ = x7_;
    x_SUBSS(&x1_, x5_);
    x_MULSS(&x3_, x0_);
    x_DIVSS(&x3_, x1_);
    x_ADDSS(&x3_, XLD((R(2)+0xfffffffffffffff8ull), 4));
    rt_ucomi(&F, x3_.f[0], (XLD((R(10)), 4)).f[0]);
    if (CC_BE(&F)) { goto L_f15d21; }
    goto L_f15d1a;
L_f15d1a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(CC_E(&F));
    goto L_f15d21;
L_f15d21:
    x8_ = XLD((R(2)+0xfffffffffffffff8ull), 4);
    x_SUBSS(&x5_, x7_);
    x_SUBSS(&x8_, XLD((R(2)+0xffffffffffffffecull), 4));
    x2_ = XLD((R(10)), 4);
    x_SUBSS(&x4_, x7_);
    x_SUBSS(&x2_, XLD((R(2)+0xffffffffffffffecull), 4));
    x3_ = x5_;
    x0_ = x8_;
    x_MULSS(&x3_, x5_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x3_, x0_);
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_f15d6b; }
    goto L_f15d58;
L_f15d58:
    if (CC_NE(&F)) { goto L_f15d6b; }
    goto L_f15d5a;
L_f15d5a:
    x_MULSS(&x4_, x4_);
    x3_ = x6_;
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x4_, x2_);
    goto L_f15db7;
L_f15d6b:
    x1_ = x4_;
    x0_ = x2_;
    x_MULSS(&x1_, x5_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x1_, x0_);
    x0_ = x6_;
    x_DIVSS(&x1_, x3_);
    x3_ = x9_;
    x_MAXSS(&x0_, x1_);
    x_MINSS(&x3_, x0_);
    x0_ = x3_;
    x1_ = x3_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x0_, x4_);
    x_SUBSS(&x1_, x2_);
    x4_ = x0_;
    x_MULSS(&x4_, x4_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x4_, x1_);
    goto L_f15db7;
L_f15db7:
    XST((R(8)+R(5)+0xfffffffffffffffcull), x3_, 4);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x5_ = XLD((R(10)+0x8ull), 4);
    x7_ = XLD((R(2)), 4);
    XST((R(8)+0xfffffffffffffffcull), x4_, 4);
    x4_ = XLD((R(2)+0xcull), 4);
    rt_ucomi(&F, x4_.f[0], (x5_).f[0]);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x7_.f[0], (x5_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f15e19; }
    goto L_f15de7;
L_f15de7:
    x0_ = XLD((R(2)+0xfffffffffffffff8ull), 4);
    x3_ = x5_;
    x_SUBSS(&x0_, XLD((R(2)+0x4ull), 4));
    x_SUBSS(&x3_, x4_);
    x1_ = x7_;
    x_SUBSS(&x1_, x4_);
    x_MULSS(&x3_, x0_);
    x_DIVSS(&x3_, x1_);
    x_ADDSS(&x3_, XLD((R(2)+0x4ull), 4));
    rt_ucomi(&F, x3_.f[0], (XLD((R(10)), 4)).f[0]);
    if (CC_BE(&F)) { goto L_f15e19; }
    goto L_f15e12;
L_f15e12:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(CC_E(&F));
    goto L_f15e19;
L_f15e19:
    x8_ = XLD((R(2)+0x4ull), 4);
    x_SUBSS(&x4_, x7_);
    x_SUBSS(&x8_, XLD((R(2)+0xfffffffffffffff8ull), 4));
    x2_ = XLD((R(10)), 4);
    x_SUBSS(&x5_, x7_);
    x_SUBSS(&x2_, XLD((R(2)+0xfffffffffffffff8ull), 4));
    x3_ = x4_;
    x0_ = x8_;
    x_MULSS(&x3_, x4_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x3_, x0_);
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_f15e63; }
    goto L_f15e50;
L_f15e50:
    if (CC_NE(&F)) { goto L_f15e63; }
    goto L_f15e52;
L_f15e52:
    x_MULSS(&x5_, x5_);
    x3_ = x6_;
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x5_, x2_);
    goto L_f15eaf;
L_f15e63:
    x1_ = x5_;
    x0_ = x2_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x1_, x0_);
    x0_ = x6_;
    x_DIVSS(&x1_, x3_);
    x3_ = x9_;
    x_MAXSS(&x0_, x1_);
    x_MINSS(&x3_, x0_);
    x0_ = x3_;
    x1_ = x3_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x0_, x5_);
    x_SUBSS(&x1_, x2_);
    x5_ = x0_;
    x_MULSS(&x5_, x5_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x5_, x1_);
    goto L_f15eaf;
L_f15eaf:
    XST((R(8)+R(5)), x3_, 4);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x4_ = XLD((R(10)+0x8ull), 4);
    x7_ = XLD((R(2)+0xcull), 4);
    rt_ucomi(&F, x7_.f[0], (x4_).f[0]);
    XST((R(8)), x5_, 4);
    x5_ = XLD((R(2)+0x18ull), 4);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x5_.f[0], (x4_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f15f10; }
    goto L_f15ede;
L_f15ede:
    x3_ = XLD((R(2)+0x4ull), 4);
    x0_ = x4_;
    x_SUBSS(&x3_, XLD((R(2)+0x10ull), 4));
    x_SUBSS(&x0_, x5_);
    x1_ = x7_;
    x_SUBSS(&x1_, x5_);
    x_MULSS(&x3_, x0_);
    x_DIVSS(&x3_, x1_);
    x_ADDSS(&x3_, XLD((R(2)+0x10ull), 4));
    rt_ucomi(&F, x3_.f[0], (XLD((R(10)), 4)).f[0]);
    if (CC_BE(&F)) { goto L_f15f10; }
    goto L_f15f09;
L_f15f09:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(CC_E(&F));
    goto L_f15f10;
L_f15f10:
    x8_ = XLD((R(2)+0x10ull), 4);
    x_SUBSS(&x5_, x7_);
    x_SUBSS(&x8_, XLD((R(2)+0x4ull), 4));
    x2_ = XLD((R(10)), 4);
    x_SUBSS(&x4_, x7_);
    x_SUBSS(&x2_, XLD((R(2)+0x4ull), 4));
    x3_ = x5_;
    x0_ = x8_;
    x_MULSS(&x3_, x5_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x3_, x0_);
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_f15f5a; }
    goto L_f15f47;
L_f15f47:
    if (CC_NE(&F)) { goto L_f15f5a; }
    goto L_f15f49;
L_f15f49:
    x_MULSS(&x4_, x4_);
    x3_ = x6_;
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x4_, x2_);
    goto L_f15fa6;
L_f15f5a:
    x1_ = x4_;
    x0_ = x2_;
    x_MULSS(&x1_, x5_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x1_, x0_);
    x0_ = x6_;
    x_DIVSS(&x1_, x3_);
    x3_ = x9_;
    x_MAXSS(&x0_, x1_);
    x_MINSS(&x3_, x0_);
    x0_ = x3_;
    x1_ = x3_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x0_, x4_);
    x_SUBSS(&x1_, x2_);
    x4_ = x0_;
    x_MULSS(&x4_, x4_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x4_, x1_);
    goto L_f15fa6;
L_f15fa6:
    R(3) = LDS64((R(4)+0x10ull));
    R(0) = (R(7)+0x3ull);
    XST((R(8)+R(5)+0x4ull), x3_, 4);
    R(9) = (R(15)+R(2));
    { uint64_t a_ = R(3), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    XST((R(8)+0x4ull), x4_, 4);
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0xf15fd3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_f15bd0; }
    goto L_f15fd9;
L_f15fd9:
    R(15) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    R(1) = (uint32_t)(LDS32((R(4))));
    R(5) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f16003; }
    goto L_f15ff1;
L_f15ff1:
    goto L_f1614b;
L_f15ff6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f1614b; }
    goto L_f15fff;
L_f15fff:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f16003;
L_f16003:
    R(2) = (R(7)+0x1ull);
    R(14) = 0xfffffffffffffff8ull;
    R(2) = (R(7)+R(2)*2);
    { uint64_t a_ = R(14), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(8) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(9) = (R(7)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    R(3) = (R(0)*4);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = (R(6)+R(2)*4);
    goto L_f16037;
L_f16037:
    x4_ = XLD((R(10)+0x8ull), 4);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x5_ = XLD((R(2)), 4);
    x7_ = XLD((R(8)+R(6)+0x8ull), 4);
    rt_ucomi(&F, x5_.f[0], (x4_).f[0]);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x7_.f[0], (x4_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1608f; }
    goto L_f1605c;
L_f1605c:
    x3_ = XLD((R(8)+R(6)), 4);
    x0_ = x4_;
    x_SUBSS(&x3_, XLD((R(2)+0xfffffffffffffff8ull), 4));
    x_SUBSS(&x0_, x5_);
    x1_ = x7_;
    x_SUBSS(&x1_, x5_);
    x_MULSS(&x3_, x0_);
    x_DIVSS(&x3_, x1_);
    x_ADDSS(&x3_, XLD((R(2)+0xfffffffffffffff8ull), 4));
    rt_ucomi(&F, x3_.f[0], (XLD((R(10)), 4)).f[0]);
    if (CC_BE(&F)) { goto L_f1608f; }
    goto L_f16088;
L_f16088:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(CC_E(&F));
    goto L_f1608f;
L_f1608f:
    x8_ = XLD((R(2)+0xfffffffffffffff8ull), 4);
    x_SUBSS(&x5_, x7_);
    x_SUBSS(&x8_, XLD((R(8)+R(6)), 4));
    x2_ = XLD((R(10)), 4);
    x_SUBSS(&x4_, x7_);
    x_SUBSS(&x2_, XLD((R(8)+R(6)), 4));
    x3_ = x5_;
    x0_ = x8_;
    x_MULSS(&x3_, x5_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x3_, x0_);
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_f160da; }
    goto L_f160c7;
L_f160c7:
    if (CC_NE(&F)) { goto L_f160da; }
    goto L_f160c9;
L_f160c9:
    x_MULSS(&x4_, x4_);
    x3_ = x6_;
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x4_, x2_);
    goto L_f16126;
L_f160da:
    x1_ = x4_;
    x0_ = x2_;
    x_MULSS(&x1_, x5_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x1_, x0_);
    x0_ = x6_;
    x_DIVSS(&x1_, x3_);
    x3_ = x9_;
    x_MAXSS(&x0_, x1_);
    x_MINSS(&x3_, x0_);
    x0_ = x3_;
    x1_ = x3_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x0_, x4_);
    x_SUBSS(&x1_, x2_);
    x4_ = x0_;
    x_MULSS(&x4_, x4_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x4_, x1_);
    goto L_f16126;
L_f16126:
    XST((R(3)+R(12)), x3_, 4);
    R(8) = (R(14)+R(2));
    XST((R(3)+R(13)), x4_, 4);
    { uint64_t a_ = R(2), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(3) = R(9);
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0xf16145ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_f16037; }
    goto L_f1614b;
L_f1614b:
    x6_ = XLDS((R(4)+0x50ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(11));
    x7_ = XLDS((R(4)+0x40ull), 16);
    R(11) = (R(4)+0x60ull);
    R(3) = LD64((R(11)+0x38ull));
    R(6) = LD64((R(11)+0x48ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_f16180(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_f16180:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6f970ull, 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)+0xd8ull), 0xffffffffffffffffull);
    R(3) = R(1);
    XST((R(1)+0x58ull), x0_, 16);
    ST64((R(1)+0xe0ull), R(0));
    XST((R(1)+0x68ull), x0_, 16);
    ST64((R(1)+0xe8ull), R(0));
    XST((R(1)+0x78ull), x0_, 16);
    ST64((R(1)+0xf0ull), R(0));
    XST((R(1)+0x88ull), x0_, 16);
    XST((R(1)+0x98ull), x0_, 16);
    XST((R(1)+0xa8ull), x0_, 16);
    XST((R(1)+0xb8ull), x0_, 16);
    XST((R(1)+0xc8ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    XST((R(1)+0x8ull), x0_, 16);
    XST((R(1)+0x18ull), x0_, 16);
    XST((R(1)+0x28ull), x0_, 16);
    XST((R(1)+0x38ull), x0_, 16);
    XST((R(1)+0x48ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0xf161feull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; F_f16210(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_f16210(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_f16210:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)), R(2));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS32((R(4)+0x30ull), 0xaaull);
    R(3) = R(1);
    R(7) = 0x1dab61aull;
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)((R(5)+0x70ull));
    STS64((R(4)+0x28ull), R(7));
    R(9) = (uint32_t)((R(5)+0x52ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(8) = (uint32_t)((R(5)+0x8ull));
    R(4) -= 8; STS64(R(4), 0xf1625eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1638b; }
    goto L_f16267;
L_f16267:
    R(9) = (uint32_t)(LDS32(0x1ecb810ull));
    R(2) = (uint32_t)((R(5)+0x40ull));
    R(8) = (uint32_t)((R(5)+0x20ull));
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0xf1627dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_f15730(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    ST64((R(3)+0xe0ull), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f16392; }
    goto L_f1628d;
L_f1628d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f16372; }
    goto L_f16295;
L_f16295:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)((R(5)+0x70ull));
    STS32((R(4)+0x30ull), 0xb1ull);
    R(9) = (uint32_t)((R(5)+0x52ull));
    STS64((R(4)+0x28ull), R(7));
    R(8) = (uint32_t)((R(5)+0x8ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(4) -= 8; STS64(R(4), 0xf162bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(10) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f16382; }
    goto L_f162c9;
L_f162c9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f162ff; }
    goto L_f162ce;
L_f162ce:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_f16305;
L_f162ff:
    R(8) = (uint32_t)(0x1ull);
    goto L_f16305;
L_f16305:
    R(9) = (uint32_t)(0x52ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(10);
    R(4) -= 8; STS64(R(4), 0xf16315ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_f15730(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    ST64((R(3)+0xe8ull), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f16392; }
    goto L_f16321;
L_f16321:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)(0x28ull);
    STS32((R(4)+0x30ull), 0xb5ull);
    STS64((R(4)+0x28ull), R(7));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(9) = (uint32_t)((R(2)+0x2aull));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffe0ull));
    R(4) -= 8; STS64(R(4), 0xf1634bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f16379; }
    goto L_f16353;
L_f16353:
    R(8) = (uint32_t)(LDS32(0x1ecb810ull));
    R(1) = (uint32_t)((R(6)+0x1ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0xf16368ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_601620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    ST32((R(7)+0x20ull), (uint64_t)(uint32_t)R(5));
    ST64((R(3)+0xf0ull), R(7));
    goto L_f16372;
L_f16372:
    R(0) = (uint32_t)(0x40000000ull);
    goto L_f16397;
L_f16379:
    ST64((R(3)+0xf0ull), R(5));
    goto L_f16392;
L_f16382:
    ST64((R(3)+0xe8ull), R(5));
    goto L_f16392;
L_f1638b:
    ST64((R(3)+0xe0ull), R(5));
    goto L_f16392;
L_f16392:
    R(0) = (uint32_t)(0x80000004ull);
    goto L_f16397;
L_f16397:
    R(3) = LDS64((R(4)+0x50ull));
    R(5) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_f163b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_f163b0:
    R(11) = R(4);
    ST64((R(11)+0x10ull), R(3));
    ST64((R(11)+0x18ull), R(6));
    ST64((R(11)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    R(14) = R(9);
    R(2) = LD64((R(1)));
    R(0) = R(7);
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(15) = R(8);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    R(12) = R(1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1670b; }
    goto L_f163ec;
L_f163ec:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x84ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f167f5; }
    goto L_f163fb;
L_f163fb:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(3), b_ = LD64((R(2)+0x88ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+0xc0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f167f5; }
    goto L_f16419;
L_f16419:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f167f5; }
    goto L_f16422;
L_f16422:
    { uint64_t a_ = LD64((R(3)+0x48ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f16701; }
    goto L_f1642d;
L_f1642d:
    { uint64_t a_ = LD64((R(3)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f16701; }
    goto L_f16438;
L_f16438:
    x1_ = XLD((R(3)+0xa4ull), 4);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_f16666; }
    goto L_f1644c;
L_f1644c:
    R(0) = (uint32_t)(LD32((R(3)+0xbcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f16701; }
    goto L_f1645b;
L_f1645b:
    ST64((R(11)+0x8ull), R(5));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(11)+0xffffffffffffffd8ull), x6_, 16);
    R(8) = (uint32_t)(0x1ull);
    XST((R(11)+0xffffffffffffffc8ull), x7_, 16);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x50ull), R(2));
    XST((R(11)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x9_, 16);
    x9_ = XLDS(0x1f6dfd4ull, 4);
    XST((R(11)+0xffffffffffffff98ull), x10_, 16);
    x10_ = XLDS(0x1f6db88ull, 4);
    ST32((R(11)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(8));
    ST64((R(11)+0xffffffffffffff88ull), R(2));
    ST64((R(11)+0xffffffffffffff90ull), R(8));
    goto L_f164b0;
L_f164b0:
    R(5) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x6_ = x10_;
    R(0) = LD64((R(12)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(5) = r_;
    } }
    { uint64_t a_ = R(5), b_ = LD64((R(0)+0x78ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(0) = (uint32_t)(LD8((R(5)+0xcull)));
    R(6) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD8((R(5)+0xeull)));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    R(0) = R(8);
    x_CVTDQ2PS(&x2_, x2_);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_DIVSS(&x2_, x9_);
    x_SUBSS(&x6_, x2_);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(3)+R(6)*8+0x38ull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(3)+R(6)*8+0x3cull), 4));
    x_MULSS(&x2_, XLD((R(3)+R(6)*8+0x40ull), 4));
    x7_ = x6_;
    x_MULSS(&x7_, XLD((R(3)+R(6)*8+0x2cull), 4));
    x8_ = x6_;
    x_MULSS(&x8_, XLD((R(3)+R(6)*8+0x30ull), 4));
    x_MULSS(&x6_, XLD((R(3)+R(6)*8+0x34ull), 4));
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x8_, x1_);
    x_ADDSS(&x6_, x2_);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f16543; }
    goto L_f1652f;
L_f1652f:
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0xf16539ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_842f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LDS64((R(4)+0x68ull));
    R(2) = LDS64((R(4)+0x50ull));
    goto L_f16543;
L_f16543:
    R(1) = (R(7)+0xffffffffffffffffull);
    STS64((R(4)+0x60ull), R(7));
    R(1) = (R(1)+R(1)*2);
    R(1) = (R(2)+R(1)*4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f16568; }
    goto L_f16559;
L_f16559:
    XST((R(1)), x7_, 4);
    XST((R(1)+0x4ull), x8_, 4);
    XST((R(1)+0x8ull), x6_, 4);
    goto L_f16568;
L_f16568:
    R(0) = (uint32_t)(LD8((R(5)+0xfull)));
    x_XORPS(&x2_, x2_);
    x6_ = x10_;
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    R(0) = R(8);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_DIVSS(&x2_, x9_);
    x_SUBSS(&x6_, x2_);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(3)+R(6)*8+0x38ull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(3)+R(6)*8+0x3cull), 4));
    x_MULSS(&x2_, XLD((R(3)+R(6)*8+0x40ull), 4));
    x7_ = x6_;
    x_MULSS(&x7_, XLD((R(3)+R(6)*8+0x2cull), 4));
    x8_ = x6_;
    x_MULSS(&x8_, XLD((R(3)+R(6)*8+0x30ull), 4));
    x_MULSS(&x6_, XLD((R(3)+R(6)*8+0x34ull), 4));
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x8_, x1_);
    x_ADDSS(&x6_, x2_);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f165e1; }
    goto L_f165cd;
L_f165cd:
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0xf165d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_842f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LDS64((R(4)+0x68ull));
    R(2) = LDS64((R(4)+0x50ull));
    goto L_f165e1;
L_f165e1:
    R(1) = (R(7)+0xffffffffffffffffull);
    STS64((R(4)+0x60ull), R(7));
    R(1) = (R(1)+R(1)*2);
    R(1) = (R(2)+R(1)*4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f16606; }
    goto L_f165f7;
L_f165f7:
    XST((R(1)), x7_, 4);
    XST((R(1)+0x4ull), x8_, 4);
    XST((R(1)+0x8ull), x6_, 4);
    goto L_f16606;
L_f16606:
    R(0) = (uint32_t)(LD32((R(5)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0xf1660cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_f164b0; }
    goto L_f16612;
L_f16612:
    R(8) = R(14);
    R(1) = (R(4)+0x50ull);
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0xf16622ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_ee33e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0xf1662cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = XLDS((R(4)+0x70ull), 16);
    R(0) = (uint32_t)(0x40000000ull);
    x9_ = XLDS((R(4)+0x80ull), 16);
    x8_ = XLDS((R(4)+0x90ull), 16);
    x7_ = XLDS((R(4)+0xa0ull), 16);
    x6_ = XLDS((R(4)+0xb0ull), 16);
    R(5) = LDS64((R(4)+0xe0ull));
    goto L_f167fa;
L_f16666:
    x5_ = XLD((R(8)), 4);
    x2_ = XLD((R(8)+0x4ull), 4);
    x4_ = x5_;
    x_SUBSS(&x4_, XLD((R(3)+0x2cull), 4));
    x_SUBSS(&x5_, XLD((R(3)+0x5cull), 4));
    x3_ = XLD((R(8)+0x8ull), 4);
    x0_ = x2_;
    x_SUBSS(&x0_, XLD((R(3)+0x30ull), 4));
    x_SUBSS(&x2_, XLD((R(3)+0x60ull), 4));
    x1_ = x3_;
    x_MULSS(&x4_, x4_);
    x_SUBSS(&x1_, XLD((R(3)+0x34ull), 4));
    x_SUBSS(&x3_, XLD((R(3)+0x64ull), 4));
    x_MULSS(&x5_, x5_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x5_, x2_);
    x_MULSS(&x3_, x3_);
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x5_, x3_);
    rt_ucomi(&F, x5_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_f166e6; }
    goto L_f166cb;
L_f166cb:
    x0_ = XLD((R(3)+0x2cull), 8);
    XST((R(9)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(3)+0x34ull)));
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x40000000ull);
    goto L_f167fa;
L_f166e6:
    x0_ = XLD((R(3)+0x5cull), 8);
    XST((R(9)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(3)+0x64ull)));
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x40000000ull);
    goto L_f167fa;
L_f16701:
    R(0) = (uint32_t)(0x80000000ull);
    goto L_f167fa;
L_f1670b:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f167f5; }
    goto L_f16714;
L_f16714:
    R(0) = R(7);
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(7));
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f167f5; }
    goto L_f1672d;
L_f1672d:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = R(7);
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = LD64((R(2)+0x68ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = LD32((R(3)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f167f5; }
    goto L_f16747;
L_f16747:
    R(0) = LD64((R(3)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f167f5; }
    goto L_f16754;
L_f16754:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(0)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f167f5; }
    goto L_f1675e;
L_f1675e:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = LD64((R(3)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f167f5; }
    goto L_f16772;
L_f16772:
    R(8) = R(15);
    R(1) = (R(4)+0x40ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xf16782ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_f0e260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x30ull);
    R(8) = R(3);
    R(2) = R(6);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0xf16797ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_f16820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f167b2; }
    goto L_f1679b;
L_f1679b:
    R(9) = (R(4)+0x34ull);
    R(2) = R(7);
    R(8) = (R(4)+0x30ull);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0xf167b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_f16e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f167cc;
L_f167b2:
    R(0) = (R(4)+0x30ull);
    R(8) = R(6);
    R(9) = (R(4)+0x40ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xf167ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_f11110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f167cc;
L_f167cc:
    R(8) = (R(4)+0x30ull);
    R(2) = R(3);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0xf167deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_eff5c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(0)), 8);
    XST((R(14)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(14)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x40000000ull);
    goto L_f167fa;
L_f167f5:
    R(0) = (uint32_t)(0x80000008ull);
    goto L_f167fa;
L_f167fa:
    R(11) = (R(4)+0xc0ull);
    R(3) = LD64((R(11)+0x28ull));
    R(6) = LD64((R(11)+0x30ull));
    R(7) = LD64((R(11)+0x38ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_f16820(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_f16820:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint32_t)(LD8((R(2)+0x1cull)));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = R(9);
    R(7) = R(1);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1688a; }
    goto L_f1684f;
L_f1684f:
    R(10) = LD64((R(8)+0x20ull));
    R(9) = (R(4)+0x50ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_f16860;
L_f16860:
    R(0) = (uint32_t)(LD16((R(2)+R(8)*2)));
    R(9) = (R(9)+0xcull);
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    x0_ = XLD((R(10)+R(1)*4), 8);
    XST((R(9)+0xfffffffffffffff4ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(10)+R(1)*4+0x8ull)));
    ST32((R(9)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0xf16888ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_f16860; }
    goto L_f1688a;
L_f1688a:
    R(0) = (R(4)+0xa0ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(9) = (R(4)+0x30ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(4)+0x50ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xf168acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_f15b10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f168c5; }
    goto L_f168b0;
L_f168b0:
    x0_ = XLD((R(7)), 8);
    XST((R(14)), x0_, 8);
    R(1) = (uint32_t)(LD32((R(7)+0x8ull)));
    ST32((R(14)+0x8ull), (uint64_t)(uint32_t)R(1));
    goto L_f16a2f;
L_f168c5:
    XSTS((R(4)+0xc0ull), x6_, 16);
    R(8) = (uint32_t)(0xffffffffull);
    x6_ = XLDS(0x1f6e0e4ull, 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(6);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_f16969; }
    goto L_f168e9;
L_f168e9:
    R(9) = (R(5)+0xfffffffffffffffdull);
    goto L_f168f0;
L_f168f0:
    x0_ = XLD((R(4)+R(1)*4+0x30ull), 4);
    x1_ = x6_;
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_f16901; }
    goto L_f168fe;
L_f168fe:
    x6_ = x0_;
    goto L_f16901;
L_f16901:
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x0_ = XLD((R(4)+R(1)*4+0x34ull), 4);
    x2_ = x6_;
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_f1691b; }
    goto L_f16918;
L_f16918:
    x6_ = x0_;
    goto L_f1691b;
L_f1691b:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    R(8) = (uint32_t)((R(2)+0x1ull));
    x0_ = XLD((R(4)+R(1)*4+0x38ull), 4);
    x3_ = x6_;
    if (CC_BE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_f16937; }
    goto L_f16934;
L_f16934:
    x6_ = x0_;
    goto L_f16937;
L_f16937:
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    R(0) = (uint32_t)((R(2)+0x2ull));
    x0_ = XLD((R(4)+R(1)*4+0x3cull), 4);
    x1_ = x6_;
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_f16952; }
    goto L_f1694f;
L_f1694f:
    x6_ = x0_;
    goto L_f16952;
L_f16952:
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    R(8) = (uint32_t)((R(2)+0x3ull));
    if (CC_BE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0xf16967ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_f168f0; }
    goto L_f16969;
L_f16969:
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f16995; }
    goto L_f1696e;
L_f1696e:
    x0_ = XLD((R(4)+R(1)*4+0x30ull), 4);
    x1_ = x6_;
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_f1697f; }
    goto L_f1697c;
L_f1697c:
    x6_ = x0_;
    goto L_f1697f;
L_f1697f:
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0xf16993ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_f1696e; }
    goto L_f16995;
L_f16995:
    x4_ = XLDS(0x1f6db88ull, 4);
    R(0) = (uint32_t)((R(8)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    if (CC_NE(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(6) = (uint32_t)R(6); }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    x5_ = XLD((R(4)+R(1)*4+0xa0ull), 4);
    R(2) = (R(1)+R(1)*2);
    x_SUBSS(&x4_, x5_);
    x3_ = x5_;
    x2_ = x5_;
    R(8) = (R(0)+R(0)*2);
    x_MULSS(&x3_, XLD((R(4)+R(8)*4+0x50ull), 4));
    x_MULSS(&x2_, XLD((R(4)+R(8)*4+0x54ull), 4));
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(4)+R(2)*4+0x50ull), 4));
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(4)+R(2)*4+0x54ull), 4));
    x_MULSS(&x4_, XLD((R(4)+R(2)*4+0x58ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x5_, XLD((R(4)+R(8)*4+0x58ull), 4));
    x_ADDSS(&x2_, x1_);
    x0_ = x3_;
    x_ADDSS(&x5_, x4_);
    x_UNPCKLPS(&x0_, x2_);
    XST((R(14)), x0_, 8);
    x0_ = XLDS(0x1f6d894ull, 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    x6_ = XLDS((R(4)+0xc0ull), 16);
    XSTS((R(4)+0x38ull), x5_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    ST32((R(14)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    goto L_f16a2f;
L_f16a2f:
    R(11) = (R(4)+0xd0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(7) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_f16a50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_f16a50:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(9));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = LD64((R(1)+0x28ull));
    R(0) = R(2);
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x18ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(13) = R(8);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(5) = R(2);
    R(10) = R(1);
    R(14) = (R(0)+R(0)*2);
    R(12) = (uint32_t)(LD16((R(15)+R(14)*4+0xaull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f16bd2; }
    goto L_f16a9a;
L_f16a9a:
    R(7) = LD64((R(1)+0x38ull));
    R(6) = (uint32_t)(LD8((R(2)+0x1cull)));
    R(3) = (uint32_t)(LD32((R(15)+R(14)*4+0x4ull)));
    goto L_f16ab0;
L_f16ab0:
    R(0) = (uint32_t)((R(3)*4));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(7)+R(0)*2)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f16ae1; }
    goto L_f16ac3;
L_f16ac3:
    R(1) = (uint32_t)(LD16((R(5)+R(0)*2)));
    R(0) = LD64((R(10)+0x20ull));
    R(2) = (R(1)+R(1)*2);
    x0_ = XLD((R(0)+R(2)*4), 8);
    XSTS((R(4)+0x30ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(2)*4+0x8ull)));
    goto L_f16b00;
L_f16ae1:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(10)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(15)+R(14)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(1) = (R(1)+R(1)*2);
    x0_ = XLD((R(0)+R(1)*4), 8);
    XSTS((R(4)+0x30ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4+0x8ull)));
    goto L_f16b00;
L_f16b00:
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(7)+R(8)*2+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f16b2d; }
    goto L_f16b0f;
L_f16b0f:
    R(1) = (uint32_t)(LD16((R(5)+R(0)*2)));
    R(0) = LD64((R(10)+0x20ull));
    R(2) = (R(1)+R(1)*2);
    x0_ = XLD((R(0)+R(2)*4), 8);
    XSTS((R(4)+0x3cull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(2)*4+0x8ull)));
    goto L_f16b4c;
L_f16b2d:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(10)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(15)+R(14)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(1) = (R(1)+R(1)*2);
    x0_ = XLD((R(0)+R(1)*4), 8);
    XSTS((R(4)+0x3cull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4+0x8ull)));
    goto L_f16b4c;
L_f16b4c:
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(7)+R(8)*2+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f16b79; }
    goto L_f16b5b;
L_f16b5b:
    R(1) = (uint32_t)(LD16((R(5)+R(0)*2)));
    R(0) = LD64((R(10)+0x20ull));
    R(2) = (R(1)+R(1)*2);
    x0_ = XLD((R(0)+R(2)*4), 8);
    XSTS((R(4)+0x48ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(2)*4+0x8ull)));
    goto L_f16b98;
L_f16b79:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(10)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(15)+R(14)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(1) = (R(1)+R(1)*2);
    x0_ = XLD((R(0)+R(1)*4), 8);
    XSTS((R(4)+0x48ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4+0x8ull)));
    goto L_f16b98;
L_f16b98:
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(9) = (R(4)+0x3cull);
    R(0) = (R(4)+0x48ull);
    R(2) = R(13);
    R(8) = (R(4)+0x30ull);
    STS64((R(4)+0x20ull), R(0));
    R(1) = (R(4)+0xa0ull);
    R(4) -= 8; STS64(R(4), 0xf16bc0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_ee2cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f16bec; }
    goto L_f16bc4;
L_f16bc4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xf16bccull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_f16ab0; }
    goto L_f16bd2;
L_f16bd2:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_f16bd4;
L_f16bd4:
    R(3) = LDS64((R(4)+0xa8ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
L_f16bec:
    R(0) = LDS64((R(4)+0xb8ull));
    x0_ = XLDS((R(4)+0xa0ull), 4);
    XST((R(0)), x0_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xf16c03ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_f16bd4;
}

void F_f16c10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_f16c10:
    STS64((R(4)+0x18ull), R(8));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = R(2);
    XSTS((R(4)+0x70ull), x6_, 16);
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x18ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(15) = R(2);
    R(2) = LD64((R(1)+0x28ull));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(7) = R(1);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x60ull), x7_, 16);
    x7_ = XLDS(0x1f6e0e4ull, 4);
    x6_ = x7_;
    R(13) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD16((R(2)+R(13)*4+0xaull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f16e66; }
    goto L_f16c64;
L_f16c64:
    STS64((R(4)+0xc8ull), R(3));
    STS64((R(4)+0x98ull), R(5));
    R(5) = (uint32_t)(LD8((R(15)+0x1cull)));
    STS64((R(4)+0x90ull), R(6));
    R(6) = (uint32_t)(LD32((R(2)+R(13)*4+0x4ull)));
    STS64((R(4)+0x88ull), R(12));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x80ull), R(14));
    R(14) = LD64((R(1)+0x38ull));
    XSTS((R(4)+0x50ull), x8_, 16);
    x8_ = XLDS(0x1f6db88ull, 4);
    goto L_f16cb0;
L_f16cb0:
    R(0) = (uint32_t)((R(6)*4));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(14)+R(0)*2)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(5), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f16ce6; }
    goto L_f16cc4;
L_f16cc4:
    R(1) = (uint32_t)(LD16((R(15)+R(0)*2)));
    R(0) = LD64((R(7)+0x20ull));
    R(2) = (R(1)+R(1)*2);
    x0_ = XLD((R(0)+R(2)*4), 8);
    XSTS((R(4)+0x20ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(2)*4+0x8ull)));
    R(2) = LD64((R(7)+0x28ull));
    goto L_f16d05;
L_f16ce6:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(2)+R(13)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(1) = (R(1)+R(1)*2);
    x0_ = XLD((R(0)+R(1)*4), 8);
    XSTS((R(4)+0x20ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4+0x8ull)));
    goto L_f16d05;
L_f16d05:
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(14)+R(8)*2+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(5), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f16d36; }
    goto L_f16d14;
L_f16d14:
    R(1) = (uint32_t)(LD16((R(15)+R(0)*2)));
    R(0) = LD64((R(7)+0x20ull));
    R(2) = (R(1)+R(1)*2);
    x0_ = XLD((R(0)+R(2)*4), 8);
    XSTS((R(4)+0x2cull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(2)*4+0x8ull)));
    R(2) = LD64((R(7)+0x28ull));
    goto L_f16d55;
L_f16d36:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(2)+R(13)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(1) = (R(1)+R(1)*2);
    x0_ = XLD((R(0)+R(1)*4), 8);
    XSTS((R(4)+0x2cull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4+0x8ull)));
    goto L_f16d55;
L_f16d55:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(14)+R(8)*2+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(5), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f16d82; }
    goto L_f16d64;
L_f16d64:
    R(1) = (uint32_t)(LD16((R(15)+R(0)*2)));
    R(0) = LD64((R(7)+0x20ull));
    R(2) = (R(1)+R(1)*2);
    x0_ = XLD((R(0)+R(2)*4), 8);
    XSTS((R(4)+0x38ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(2)*4+0x8ull)));
    goto L_f16da1;
L_f16d82:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(2)+R(13)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(1) = (R(1)+R(1)*2);
    x0_ = XLD((R(0)+R(1)*4), 8);
    XSTS((R(4)+0x38ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4+0x8ull)));
    goto L_f16da1;
L_f16da1:
    R(14) = LDS64((R(4)+0xd0ull));
    R(9) = (R(4)+0x20ull);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(0) = (uint32_t)(0x2ull);
    R(3) = (uint32_t)(0x18ull);
    goto L_f16dc0;
L_f16dc0:
    R(1) = (R(0)+R(0)*2);
    R(2) = R(14);
    R(8) = (R(4)+0x20ull);
    R(8) = (R(8)+R(1)*4);
    R(1) = (R(4)+0xc0ull);
    R(4) -= 8; STS64(R(4), 0xf16dddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ee2c00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_f16e07; }
    goto L_f16de2;
L_f16de2:
    x7_ = x0_;
    x6_ = x8_;
    x0_ = XLDS((R(4)+0xc0ull), 4);
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x0_, XLD((R(4)+R(11)+0x24ull), 4));
    x_MULSS(&x6_, XLD((R(4)+R(3)+0x24ull), 4));
    x_ADDSS(&x6_, x0_);
    goto L_f16e07;
L_f16e07:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(3) = R(11);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(11), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf16e1cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f16dc0; }
    goto L_f16e1e;
L_f16e1e:
    R(14) = LD64((R(7)+0x38ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    R(2) = LD64((R(7)+0x28ull));
    R(11) = (uint32_t)(0x0ull);
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf16e32ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f16cb0; }
    goto L_f16e38;
L_f16e38:
    x8_ = XLDS((R(4)+0x50ull), 16);
    R(14) = LDS64((R(4)+0x80ull));
    R(12) = LDS64((R(4)+0x88ull));
    R(6) = LDS64((R(4)+0x90ull));
    R(5) = LDS64((R(4)+0x98ull));
    R(3) = LDS64((R(4)+0xc8ull));
    goto L_f16e66;
L_f16e66:
    x7_ = XLDS((R(4)+0x60ull), 16);
    x0_ = x6_;
    x6_ = XLDS((R(4)+0x70ull), 16);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_f16e80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_f16e80:
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(1)));
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(5) = R(9);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    R(6) = R(8);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f17000; }
    goto L_f16ea9;
L_f16ea9:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(10)+0x84ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f17098; }
    goto L_f16eb9;
L_f16eb9:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(8), b_ = LD64((R(10)+0x88ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0xc0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f17098; }
    goto L_f16ed8;
L_f16ed8:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f17098; }
    goto L_f16ee1;
L_f16ee1:
    x0_ = XLD((R(8)+0x2cull), 4);
    x_SUBSS(&x0_, XLD((R(6)), 4));
    x1_ = XLD((R(8)+0x34ull), 4);
    x_SUBSS(&x1_, XLD((R(6)+0x8ull), 4));
    XSTS((R(4)+0x60ull), x6_, 16);
    XSTS((R(4)+0x50ull), x7_, 16);
    x7_ = XLD((R(8)+0x60ull), 4);
    XSTS((R(4)+0x40ull), x8_, 16);
    x8_ = XLD((R(8)+0x5cull), 4);
    XSTS((R(4)+0x30ull), x9_, 16);
    x9_ = XLD((R(8)+0x64ull), 4);
    x_MULSS(&x0_, x0_);
    XSTS((R(4)+0x20ull), x10_, 16);
    x10_ = XLD((R(8)+0x30ull), 4);
    x2_ = x10_;
    x_MULSS(&x1_, x1_);
    x_SUBSS(&x2_, XLD((R(6)+0x4ull), 4));
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f16f58; }
    goto L_f16f4f;
L_f16f4f:
    x_XORPS(&x6_, x6_);
    x_SQRTSS(&x6_, x2_);
    goto L_f16f63;
L_f16f58:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0xf16f60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x6_ = x0_;
    goto L_f16f63;
L_f16f63:
    x_SUBSS(&x8_, XLD((R(6)), 4));
    x_SUBSS(&x9_, XLD((R(6)+0x8ull), 4));
    x1_ = x7_;
    x_XORPS(&x0_, x0_);
    x_SUBSS(&x1_, XLD((R(6)+0x4ull), 4));
    x_MULSS(&x8_, x8_);
    x_MULSS(&x9_, x9_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x1_, x8_);
    x8_ = XLDS((R(4)+0x40ull), 16);
    x_ADDSS(&x1_, x9_);
    x9_ = XLDS((R(4)+0x30ull), 16);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f16fab; }
    goto L_f16fa2;
L_f16fa2:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_f16fb3;
L_f16fab:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0xf16fb3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_f16fb3;
L_f16fb3:
    x_ADDSS(&x0_, x6_);
    R(0) = (uint32_t)(0x40000000ull);
    x_DIVSS(&x6_, x0_);
    x0_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x0_, x6_);
    x_MULSS(&x7_, x6_);
    x6_ = XLDS((R(4)+0x60ull), 16);
    x_MULSS(&x0_, x10_);
    x10_ = XLDS((R(4)+0x20ull), 16);
    x_ADDSS(&x0_, x7_);
    x7_ = XLDS((R(4)+0x50ull), 16);
    XST((R(5)), x0_, 4);
    R(11) = (R(4)+0x70ull);
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
L_f17000:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f17098; }
    goto L_f17009;
L_f17009:
    R(0) = R(2);
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(10)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f17098; }
    goto L_f1701f;
L_f1701f:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = LD64((R(10)+0x68ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = LD32((R(7)+0x4ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f17098; }
    goto L_f17032;
L_f17032:
    R(0) = LD64((R(7)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f17098; }
    goto L_f1703b;
L_f1703b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(0)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f17098; }
    goto L_f17041;
L_f17041:
    STS64((R(4)+0x80ull), R(3));
    R(1) = R(7);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(8) = R(6);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = LD64((R(7)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xf17062ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_f16a50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f17079; }
    goto L_f17066;
L_f17066:
    R(8) = R(6);
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xf17074ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_f16c10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    XST((R(5)), x0_, 4);
    goto L_f17079;
L_f17079:
    R(3) = LDS64((R(4)+0x80ull));
    R(0) = (uint32_t)(0x40000000ull);
    R(11) = (R(4)+0x70ull);
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
L_f17098:
    R(11) = (R(4)+0x70ull);
    R(0) = (uint32_t)(0x80000008ull);
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_f170b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_f170b0:
    R(11) = R(4);
    ST64((R(11)+0x18ull), R(3));
    ST64((R(11)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xffffffffffffffa1ull);
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(9)), 8);
    R(7) = R(2);
    XST((R(2)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(8);
    R(2) = LD64((R(1)));
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f17349; }
    goto L_f170ee;
L_f170ee:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x84ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f17452; }
    goto L_f170fe;
L_f170fe:
    R(2) = LD64((R(2)+0x88ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(2)+0xc0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f17452; }
    goto L_f17120;
L_f17120:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f17452; }
    goto L_f17129;
L_f17129:
    x3_ = XLDS(0x1f6da9cull, 4);
    x2_ = XLD((R(2)+0x2cull), 4);
    x1_ = XLD((R(2)+0x34ull), 4);
    x0_ = XLD((R(2)+0x30ull), 4);
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(2)+0x70ull), 4);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(2)+0x68ull), 4);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(2)+0x6cull), 4);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(2)+0x38ull), 4);
    x_MULSS(&x2_, x3_);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(2)+0x3cull), 4);
    x_MULSS(&x0_, x3_);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLD((R(2)+0x40ull), 4);
    x_MULSS(&x1_, x3_);
    XSTS((R(4)+0x60ull), x13_, 16);
    x13_ = XLD((R(9)), 4);
    x_MULSS(&x12_, x3_);
    x_MULSS(&x10_, x3_);
    x_ADDSS(&x12_, x1_);
    x_MULSS(&x11_, x3_);
    x1_ = XLD((R(2)+0x60ull), 4);
    x_ADDSS(&x10_, x2_);
    x2_ = XLD((R(2)+0x64ull), 4);
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x2_, x3_);
    x0_ = XLD((R(2)+0x5cull), 4);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x3_);
    XSTS((R(4)+0x50ull), x14_, 16);
    x14_ = XLD((R(9)+0x4ull), 4);
    x_MULSS(&x9_, x3_);
    x_MULSS(&x7_, x3_);
    x_ADDSS(&x9_, x1_);
    x_MULSS(&x8_, x3_);
    x1_ = x10_;
    XSTS((R(4)+0x40ull), x15_, 16);
    x15_ = XLD((R(9)+0x8ull), 4);
    x_ADDSS(&x7_, x2_);
    x_ADDSS(&x8_, x0_);
    x2_ = x11_;
    x_SUBSS(&x2_, x14_);
    x0_ = x12_;
    x_SUBSS(&x0_, x15_);
    x_SUBSS(&x1_, x13_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f1724a; }
    goto L_f17241;
L_f17241:
    x_XORPS(&x6_, x6_);
    x_SQRTSS(&x6_, x2_);
    goto L_f17255;
L_f1724a:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0xf17252ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x6_ = x0_;
    goto L_f17255;
L_f17255:
    x2_ = x8_;
    x3_ = x9_;
    x_SUBSS(&x3_, x14_);
    x1_ = x7_;
    x14_ = XLDS((R(4)+0x50ull), 16);
    x_SUBSS(&x2_, x13_);
    x13_ = XLDS((R(4)+0x60ull), 16);
    x_SUBSS(&x1_, x15_);
    x15_ = XLDS((R(4)+0x40ull), 16);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x3_, x3_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x3_, x2_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_f172a6; }
    goto L_f1729d;
L_f1729d:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x3_);
    goto L_f172ae;
L_f172a6:
    x0_ = x3_;
    R(4) -= 8; STS64(R(4), 0xf172aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_f172ae;
L_f172ae:
    x_ADDSS(&x0_, x6_);
    x_DIVSS(&x6_, x0_);
    x0_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x0_, x6_);
    x_MULSS(&x8_, x6_);
    x_MULSS(&x9_, x6_);
    x_MULSS(&x7_, x6_);
    x6_ = XLDS((R(4)+0xd0ull), 16);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x12_, x0_);
    x_ADDSS(&x8_, x10_);
    x10_ = XLDS((R(4)+0x90ull), 16);
    x_ADDSS(&x9_, x11_);
    x11_ = XLDS((R(4)+0x80ull), 16);
    x_ADDSS(&x7_, x12_);
    x12_ = XLDS((R(4)+0x70ull), 16);
    x0_ = x8_;
    x8_ = XLDS((R(4)+0xb0ull), 16);
    x_UNPCKLPS(&x0_, x9_);
    x9_ = XLDS((R(4)+0xa0ull), 16);
    XST((R(5)+0xffffffffffffffafull), x7_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffafull)));
    x7_ = XLDS((R(4)+0xc0ull), 16);
    XST((R(7)), x0_, 8);
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x40000000ull);
    goto L_f1743d;
L_f17349:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f17452; }
    goto L_f17352;
L_f17352:
    R(0) = R(8);
    R(10) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f17452; }
    goto L_f1736b;
L_f1736b:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = LD64((R(2)+0x68ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = LD32((R(3)+0x4ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f17452; }
    goto L_f17383;
L_f17383:
    R(0) = LD64((R(3)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f17452; }
    goto L_f17390;
L_f17390:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(0)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f17452; }
    goto L_f1739a;
L_f1739a:
    STS64((R(4)+0xf0ull), R(6));
    R(1) = (R(5)+0xffffffffffffff97ull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(8) = R(9);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    R(2) = R(3);
    { uint64_t a_ = R(6), b_ = LD64((R(3)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xf173bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f0e260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(9) = (R(5)+0x6full);
    R(2) = R(6);
    R(8) = (R(5)+0xffffffffffffff97ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf173cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f16a50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f173e9; }
    goto L_f173d3;
L_f173d3:
    x0_ = XLD((R(5)+0xffffffffffffff97ull), 4);
    x1_ = XLD((R(5)+0x6full), 4);
    XST((R(5)+0xffffffffffffffa7ull), x0_, 4);
    XST((R(5)+0xffffffffffffffabull), x1_, 4);
    goto L_f17407;
L_f173e9:
    R(8) = (R(5)+0xffffffffffffff97ull);
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf173f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f16c10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = XLD((R(5)+0xffffffffffffff97ull), 4);
    XST((R(5)+0xffffffffffffffa7ull), x1_, 4);
    XST((R(5)+0xffffffffffffffabull), x0_, 4);
    goto L_f17407;
L_f17407:
    x0_ = XLD((R(5)+0xffffffffffffff9full), 4);
    R(8) = (R(5)+0xffffffffffffffa7ull);
    R(2) = R(3);
    XST((R(5)+0xffffffffffffffafull), x0_, 4);
    R(1) = (R(5)+0xffffffffffffff97ull);
    R(4) -= 8; STS64(R(4), 0xf17421ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_eff5c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff9full)));
    x0_ = XLD((R(5)+0xffffffffffffff97ull), 8);
    R(6) = LDS64((R(4)+0xf0ull));
    XST((R(7)), x0_, 8);
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x40000000ull);
    goto L_f1743d;
L_f1743d:
    R(11) = (R(4)+0xe0ull);
    R(3) = LD64((R(11)+0x20ull));
    R(7) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_f17452:
    R(0) = (uint32_t)(0x80000008ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf17457ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f1743d;
}

void F_f17460(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_f17460:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff58ull);
    { uint64_t a_ = R(4), b_ = 0x190ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 4);
    R(6) = R(1);
    x1_ = XLD((R(2)+0x4ull), 4);
    R(1) = 0x1ecc858ull;
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0x8ull), R(3));
    R(3) = R(2);
    ST64((R(0)+0x10ull), R(7));
    R(7) = R(8);
    ST64((R(0)+0x18ull), R(15));
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    XSTS((R(4)+0x68ull), x0_, 4);
    x0_ = XLD((R(2)+0x8ull), 4);
    STS64((R(4)+0x50ull), R(1));
    R(1) = (R(4)+0x50ull);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    R(0) = R(9);
    XSTS((R(4)+0x70ull), x0_, 4);
    R(9) = R(8);
    x_XORPS(&x0_, x0_);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(14));
    STS64((R(4)+0x20ull), R(1));
    R(8) = R(2);
    R(2) = (uint32_t)(LD32((R(0)+0x84ull)));
    R(1) = LD64((R(6)));
    XSTS((R(4)+0x6cull), x1_, 4);
    STS64((R(4)+0x58ull), R(6));
    STS64((R(4)+0x60ull), R(0));
    STS32((R(4)+0x74ull), 0x7f7fffffull);
    STS32((R(4)+0x78ull), 0x7f7fffffull);
    ST64((R(5)+0xffffffffffffff80ull), R(14));
    ST64((R(5)+0xffffffffffffff88ull), R(14));
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    ST64((R(5)+0xffffffffffffffa0ull), R(14));
    R(4) -= 8; STS64(R(4), 0xf17540ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f118c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(3)), 8);
    R(9) = (R(5)+0xffffffffffffff98ull);
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(15) = (uint32_t)(LD8((R(5)+0xd0ull)));
    R(3) = (R(5)+0xffffffffffffff80ull);
    x15_ = XLDS((R(4)+0x78ull), 4);
    XSTS((R(4)+0x30ull), x0_, 8);
    x0_ = XLD((R(7)), 8);
    x11_ = XLDS((R(4)+0x34ull), 4);
    x13_ = XLDS((R(4)+0x30ull), 4);
    x14_ = XLDS((R(4)+0x30ull), 8);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(7) = LD64((R(6)));
    x9_ = XLDS((R(4)+0x38ull), 4);
    R(6) = (uint32_t)(LDS32((R(4)+0x38ull)));
    XSTS((R(4)+0x3cull), x0_, 8);
    x10_ = XLDS((R(4)+0x40ull), 4);
    x12_ = XLDS((R(4)+0x3cull), 4);
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    x8_ = XLDS((R(4)+0x44ull), 4);
    XSTS((R(4)+0x180ull), x6_, 16);
    XSTS((R(4)+0x170ull), x7_, 16);
    goto L_f175c4;
L_f175c4:
    R(10) = LD64((R(3)));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f17728; }
    goto L_f175d0;
L_f175d0:
    R(0) = R(10);
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f17728; }
    goto L_f175e5;
L_f175e5:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = R(10);
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = LD64((R(7)+0x68ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = LD32((R(8)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f17728; }
    goto L_f17601;
L_f17601:
    { uint64_t a_ = LD32((R(8)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1761e; }
    goto L_f17608;
L_f17608:
    x5_ = XLD((R(9)+0xfffffffffffffff8ull), 4);
    x6_ = XLD((R(9)+0xfffffffffffffffcull), 4);
    x7_ = XLD((R(9)), 4);
    goto L_f176b4;
L_f1761e:
    R(1) = (R(8)+0x5cull);
    R(2) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0xf1762bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a45c40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(9)+0xfffffffffffffffcull), 4);
    x2_ = XLD((R(9)+0xfffffffffffffff8ull), 4);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffffc0ull), 4));
    x5_ = x2_;
    x_MULSS(&x5_, XLD((R(5)+0xffffffffffffffb0ull), 4));
    x4_ = XLD((R(9)), 4);
    x1_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    x6_ = XLD((R(5)+0xffffffffffffffb4ull), 4);
    x_ADDSS(&x5_, x0_);
    x7_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffffc4ull), 4));
    x_MULSS(&x1_, x4_);
    x_MULSS(&x6_, x2_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x7_, x2_);
    x1_ = XLD((R(5)+0xffffffffffffffd4ull), 4);
    x_ADDSS(&x6_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x5_, XLD((R(8)+0x6cull), 4));
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x6_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffffd8ull), 4);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x6_, XLD((R(8)+0x70ull), 4));
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x7_, XLD((R(8)+0x74ull), 4));
    goto L_f176b4;
L_f176b4:
    x0_ = x13_;
    XSTS((R(4)+0x38ull), x7_, 4);
    x_SUBSS(&x0_, x12_);
    XSTS((R(4)+0x34ull), x6_, 4);
    XSTS((R(4)+0x30ull), x5_, 4);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { goto L_f17728; }
    goto L_f176d4;
L_f176d4:
    x0_ = x12_;
    x_ADDSS(&x0_, x13_);
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f17728; }
    goto L_f176e2;
L_f176e2:
    x0_ = x11_;
    x_SUBSS(&x0_, x10_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_f17728; }
    goto L_f176f0;
L_f176f0:
    x0_ = x10_;
    x_ADDSS(&x0_, x11_);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f17728; }
    goto L_f176fe;
L_f176fe:
    x0_ = x9_;
    x_SUBSS(&x0_, x8_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_f17728; }
    goto L_f1770c;
L_f1770c:
    x0_ = x8_;
    x_ADDSS(&x0_, x9_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f17728; }
    goto L_f1771a;
L_f1771a:
    x14_ = XLDS((R(4)+0x30ull), 8);
    R(14) = R(10);
    R(6) = (uint32_t)(LDS32((R(4)+0x38ull)));
    goto L_f17728;
L_f17728:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1773f; }
    goto L_f1772d;
L_f1772d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1773f; }
    goto L_f17732;
L_f17732:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1773f; }
    goto L_f17737;
L_f17737:
    rt_ucomi(&F, x15_.f[0], (XLDS((R(4)+0x74ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_f17754; }
    goto L_f1773f;
L_f1773f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf1774eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f175c4; }
    goto L_f17754;
L_f17754:
    R(0) = LD64((R(5)+0xd8ull));
    x15_ = XLDS((R(4)+0xf0ull), 16);
    x13_ = XLDS((R(4)+0x110ull), 16);
    x12_ = XLDS((R(4)+0x120ull), 16);
    x11_ = XLDS((R(4)+0x130ull), 16);
    x10_ = XLDS((R(4)+0x140ull), 16);
    x9_ = XLDS((R(4)+0x150ull), 16);
    x8_ = XLDS((R(4)+0x160ull), 16);
    x7_ = XLDS((R(4)+0x170ull), 16);
    x6_ = XLDS((R(4)+0x180ull), 16);
    R(15) = LDS64((R(4)+0x1c0ull));
    R(7) = LDS64((R(4)+0x1b8ull));
    R(3) = LDS64((R(4)+0x1b0ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f177ca; }
    goto L_f177c7;
L_f177c7:
    ST64((R(0)), R(14));
    goto L_f177ca;
L_f177ca:
    R(0) = LD64((R(5)+0xe0ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f177e3; }
    goto L_f177d6;
L_f177d6:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f177e3; }
    goto L_f177db;
L_f177db:
    XST((R(0)), x14_, 8);
    ST32((R(0)+0x8ull), (uint64_t)(uint32_t)R(6));
    goto L_f177e3;
L_f177e3:
    x14_ = XLDS((R(4)+0x100ull), 16);
    { uint64_t a_ = R(4), b_ = 0x190ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_f17800(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_f17800:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(8);
    R(3) = R(1);
    R(8) = (R(1)+0x18ull);
    R(7) = R(9);
    R(1) = (R(4)+0x40ull);
    R(12) = R(2);
    R(4) -= 8; STS64(R(4), 0xf17829ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_f0e260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(14) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0xe0ull)));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f179b4; }
    goto L_f1783a;
L_f1783a:
    STS64((R(4)+0xc8ull), R(5));
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    XSTS((R(4)+0x70ull), x6_, 16);
    x6_ = XLDS((R(4)+0x48ull), 4);
    XSTS((R(4)+0x60ull), x7_, 16);
    x7_ = XLDS((R(4)+0x44ull), 4);
    XSTS((R(4)+0x50ull), x8_, 16);
    x8_ = XLDS((R(4)+0x40ull), 4);
    STS64((R(4)+0x88ull), R(13));
    STS64((R(4)+0x80ull), R(15));
    STS64((R(4)+0xd0ull), R(6));
    goto L_f17880;
L_f17880:
    R(5) = LD64((R(6)+R(7)));
    R(0) = LD64((R(3)+0x10ull));
    R(6) = LD64((R(7)));
    R(1) = (uint32_t)(LD32((R(0)+0x80ull)));
    { uint64_t a_ = LD32((R(6)+0x18ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f17976; }
    goto L_f1789a;
L_f1789a:
    R(15) = LD64((R(3)+0x8ull));
    R(9) = (R(4)+0x30ull);
    R(8) = R(12);
    R(1) = (R(4)+0x40ull);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0xf178b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_f16820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(13) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f178d2; }
    goto L_f178bb;
L_f178bb:
    R(9) = (R(4)+0x34ull);
    R(2) = R(5);
    R(8) = (R(4)+0x30ull);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0xf178d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_f16e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_f178ec;
L_f178d2:
    R(0) = (R(4)+0x30ull);
    R(8) = R(6);
    R(9) = (R(4)+0x40ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(12);
    R(4) -= 8; STS64(R(4), 0xf178ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_f11110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_f178ec;
L_f178ec:
    x3_ = x7_;
    x1_ = x6_;
    x_SUBSS(&x3_, XLDS((R(4)+0x34ull), 4));
    x_SUBSS(&x1_, XLDS((R(4)+0x38ull), 4));
    x2_ = x8_;
    x_SUBSS(&x2_, XLDS((R(4)+0x30ull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x3_, x3_);
    x0_ = XLD((R(3)+R(13)*4+0x24ull), 4);
    XSTS((R(4)+0xc4ull), x3_, 4);
    x_ADDSS(&x2_, x1_);
    XSTS((R(4)+0xc0ull), x2_, 4);
    x1_ = XLD((R(4)+R(13)*4+0xc0ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_f17976; }
    goto L_f1794b;
L_f1794b:
    x0_ = XLDS((R(4)+0x30ull), 8);
    R(1) = (R(13)*2);
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(3)+R(1)*4+0x40ull), x0_, 8);
    ST32((R(3)+R(1)*4+0x48ull), (uint64_t)(uint32_t)R(0));
    XST((R(3)+R(13)*4+0x24ull), x1_, 4);
    ST64((R(3)+R(13)*8+0x30ull), R(5));
    goto L_f17976;
L_f17976:
    R(6) = LDS64((R(4)+0xd0ull));
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf17986ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f17880; }
    goto L_f1798c;
L_f1798c:
    x8_ = XLDS((R(4)+0x50ull), 16);
    x7_ = XLDS((R(4)+0x60ull), 16);
    x6_ = XLDS((R(4)+0x70ull), 16);
    R(15) = LDS64((R(4)+0x80ull));
    R(13) = LDS64((R(4)+0x88ull));
    R(5) = LDS64((R(4)+0xc8ull));
    goto L_f179b4;
L_f179b4:
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_f179d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_f179d0:
    R(11) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x28ull)));
    R(10) = R(8);
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f17a17; }
    goto L_f179dd;
L_f179dd:
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_f179e0;
L_f179e0:
    R(0) = LD64((R(9)+R(10)));
    R(2) = LD64((R(1)+0x10ull));
    R(0) = (uint32_t)(LD32((R(0)+0x18ull)));
    { uint64_t a_ = LD32((R(2)+0x80ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f17a0d; }
    goto L_f179f3;
L_f179f3:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x24ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f17a0d; }
    goto L_f179fc;
L_f179fc:
    R(2) = LD64((R(1)+0x18ull));
    R(8) = R(0);
    R(0) = LD64((R(10)));
    ST64((R(2)+R(8)*8), R(0));
    { uint64_t a_ = LD32((R(1)+0x24ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)+0x24ull), r_);
    }
    goto L_f17a0d;
L_f17a0d:
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0xf17a15ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_f179e0; }
    goto L_f17a17;
L_f17a17:
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_f17a20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_f17a20:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = LDS64((R(4)+0x70ull));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = LDS64((R(4)+0x78ull));
    R(15) = R(9);
    ST64((R(1)+0xcull), R(12));
    R(11) = R(8);
    ST64((R(1)+0x14ull), R(12));
    R(6) = R(2);
    ST64((R(1)+0x1cull), R(12));
    R(7) = R(1);
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(12));
    ST64((R(1)+0x38ull), R(12));
    ST64((R(1)+0x40ull), R(12));
    ST64((R(1)+0x48ull), R(12));
    ST64((R(1)+0x50ull), R(12));
    ST32((R(1)+0x8ull), 0x80000000ull);
    ST64((R(1)+0x28ull), R(2));
    ST64((R(1)+0x30ull), R(8));
    x0_ = XLD((R(9)), 8);
    XST((R(1)+0x38ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)), 8);
    XST((R(1)+0x44ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(5)+0x8ull)));
    ST32((R(1)+0x4cull), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0x50ull), R(14));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f17bfe; }
    goto L_f17ab4;
L_f17ab4:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f17bfe; }
    goto L_f17abd;
L_f17abd:
    R(3) = LD64((R(1)));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf17ac8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_f12f00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f17bfe; }
    goto L_f17ad0;
L_f17ad0:
    R(2) = R(11);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf17adbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_f12f00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f17bfe; }
    goto L_f17ae3;
L_f17ae3:
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf17aeeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_f15610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD32((R(14)+0x80ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f17b01; }
    goto L_f17af7;
L_f17af7:
    R(0) = (uint32_t)(0x80000000ull);
    goto L_f17c03;
L_f17b01:
    { uint64_t a_ = R(6), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f17b17; }
    goto L_f17b06;
L_f17b06:
    ST32((R(7)+0x8ull), 0x40000000ull);
    R(0) = (uint32_t)(0x40000000ull);
    goto L_f17c03;
L_f17b17:
    R(1) = LD64((R(7)+0xe8ull));
    R(4) -= 8; STS64(R(4), 0xf17b23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_f157c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LD64((R(7)+0xf0ull));
    R(9) = (R(4)+0x20ull);
    R(8) = R(5);
    R(2) = R(6);
    R(1) = R(7);
    ST32((R(0)+0x20ull), (uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0xf17b41ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_f163b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = XLD((R(5)+0x4ull), 4);
    x_SUBSS(&x0_, XLDS((R(4)+0x24ull), 4));
    x2_ = XLD((R(5)), 4);
    x_SUBSS(&x2_, XLDS((R(4)+0x20ull), 4));
    x1_ = XLD((R(5)+0x8ull), 4);
    x_SUBSS(&x1_, XLDS((R(4)+0x28ull), 4));
    x_MULSS(&x0_, x0_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f17b87; }
    goto L_f17b7e;
L_f17b7e:
    x_XORPS(&x3_, x3_);
    x_SQRTSS(&x3_, x2_);
    goto L_f17b92;
L_f17b87:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0xf17b8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = x0_;
    goto L_f17b92;
L_f17b92:
    R(1) = LD64((R(7)+0xe8ull));
    R(2) = R(6);
    x_MULSS(&x3_, XLDS(0x1f6db6cull, 4));
    R(4) -= 8; STS64(R(4), 0xf17ba9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_f158f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = XLD((R(15)), 8);
    R(8) = R(0);
    R(3) = R(0);
    XST((R(0)), x1_, 8);
    R(1) = (uint32_t)(LD32((R(15)+0x8ull)));
    XST((R(0)+0x10ull), x3_, 4);
    ST32((R(0)+0x8ull), (uint64_t)(uint32_t)R(1));
    ST32((R(0)+0xcull), (uint64_t)(uint32_t)R(12));
    ST64((R(0)+0x18ull), R(6));
    ST32((R(0)+0x14ull), 0x40000000ull);
    R(1) = LD64((R(7)+0xf0ull));
    { uint64_t a_ = LD32((R(1)+0x20ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)+0x20ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(1)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0xf17be7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_f159e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(0x20000000ull);
    XST((R(7)+0x20ull), x3_, 4);
    ST32((R(7)+0x8ull), 0x20000000ull);
    ST64((R(7)+0x10ull), R(3));
    goto L_f17c03;
L_f17bfe:
    R(0) = (uint32_t)(0x80000008ull);
    goto L_f17c03;
L_f17c03:
    R(3) = LDS64((R(4)+0x50ull));
    R(5) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x60ull));
    R(7) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_f17c30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_f17c30:
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    R(15) = R(8);
    { unsigned n_ = (unsigned)(0x1dull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f17c66; }
    goto L_f17c4d;
L_f17c4d:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f17c59; }
    goto L_f17c52;
L_f17c52:
    ST32((R(8)), 0x0ull);
    goto L_f17c59;
L_f17c59:
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_f17c66:
    R(11) = LD64((R(1)));
    R(2) = LD64((R(1)+0x28ull));
    R(1) = R(11);
    STS64((R(4)+0x60ull), R(3));
    STS64((R(4)+0x68ull), R(5));
    STS64((R(4)+0x70ull), R(6));
    STS64((R(4)+0x38ull), R(12));
    STS64((R(4)+0x30ull), R(14));
    R(4) -= 8; STS64(R(4), 0xf17c8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_f12f00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f17dcd; }
    goto L_f17c96;
L_f17c96:
    R(2) = LD64((R(7)+0x30ull));
    R(1) = R(11);
    R(4) -= 8; STS64(R(4), 0xf17ca2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_f12f00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f17dcd; }
    goto L_f17caa;
L_f17caa:
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f17d98; }
    goto L_f17cb6;
L_f17cb6:
    goto L_f17cc0;
L_f17cc0:
    R(1) = LD64((R(7)+0xf0ull));
    { uint64_t a_ = LD32((R(1)+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f17d98; }
    goto L_f17cd1;
L_f17cd1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0xf17cd9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_f0e350(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(6) = R(0);
    { uint64_t a_ = LD32((R(0)+0x14ull)), b_ = 0x3fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(0)+0x14ull), r_);
    }
    { uint64_t a_ = LD32((R(0)+0x14ull)), b_ = 0x80000000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(0)+0x14ull), r_);
    }
    R(5) = LD64((R(0)+0x18ull));
    R(11) = (uint32_t)(LD32((R(0)+0x14ull)));
    { uint64_t a_ = R(5), b_ = LD64((R(7)+0x30ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f17dc7; }
    goto L_f17cfc;
L_f17cfc:
    R(3) = LD64((R(7)));
    R(2) = R(5);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf17d0aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_f12f00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f17db6; }
    goto L_f17d12;
L_f17d12:
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x3fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_f17d44; }
    goto L_f17d1e;
L_f17d1e:
    R(0) = LD64((R(7)+0xe8ull));
    R(2) = (uint32_t)((R(11)+0xffffffffffffffffull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = R(3);
    { uint64_t a_ = R(2), b_ = LD64((R(0)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(14) = LD64((R(2)+0x18ull));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0xf17d40ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_f12f00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f17db6; }
    goto L_f17d44;
L_f17d44:
    R(2) = R(5);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf17d4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_f15550(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f17d8f; }
    goto L_f17d57;
L_f17d57:
    goto L_f17d60;
L_f17d60:
    R(9) = R(5);
    STS64((R(4)+0x20ull), R(6));
    R(8) = R(14);
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xf17d76ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_f17e10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f17d8f; }
    goto L_f17d7f;
L_f17d7f:
    R(3) = R(0);
    R(0) = LD64((R(7)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = LD64((R(0)+0x78ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xf17d8dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_f17d60; }
    goto L_f17d8f;
L_f17d8f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xf17d92ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_f17cc0; }
    goto L_f17d98;
L_f17d98:
    R(0) = LD64((R(7)+0xf0ull));
    { uint64_t a_ = LD32((R(0)+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f17da9; }
    goto L_f17da5;
L_f17da5:
    ST8((R(7)+0xbull), 0x40ull);
    goto L_f17da9;
L_f17da9:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f17db1; }
    goto L_f17dae;
L_f17dae:
    ST32((R(15)), (uint64_t)(uint32_t)R(12));
    goto L_f17db1;
L_f17db1:
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    goto L_f17de5;
L_f17db6:
    ST32((R(7)+0x8ull), 0x80000000ull);
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f17de0; }
    goto L_f17dc2;
L_f17dc2:
    ST32((R(15)), (uint64_t)(uint32_t)R(12));
    goto L_f17de0;
L_f17dc7:
    ST64((R(7)+0x10ull), R(6));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xf17dcbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_f17da5;
L_f17dcd:
    ST32((R(7)+0x8ull), 0x80000000ull);
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f17de0; }
    goto L_f17dd9;
L_f17dd9:
    ST32((R(15)), 0x0ull);
    goto L_f17de0;
L_f17de0:
    R(0) = (uint32_t)(0x80000000ull);
    goto L_f17de5;
L_f17de5:
    R(12) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x70ull));
    R(5) = LDS64((R(4)+0x68ull));
    R(3) = LDS64((R(4)+0x60ull));
    R(14) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_f17e10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_f17e10:
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = LD64((R(2)));
    R(14) = R(9);
    R(7) = R(1);
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f181ed; }
    goto L_f17e35;
L_f17e35:
    { uint64_t a_ = R(5), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f181ed; }
    goto L_f17e3e;
L_f17e3e:
    R(1) = LD64((R(1)));
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0xf17e49ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_f15610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(7)+0x50ull));
    { uint64_t a_ = LD32((R(2)+0x80ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f181ed; }
    goto L_f17e59;
L_f17e59:
    R(1) = LD64((R(7)+0xe8ull));
    R(2) = R(5);
    STS64((R(4)+0xa0ull), R(3));
    R(4) -= 8; STS64(R(4), 0xf17e70ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_f158f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f17e81; }
    goto L_f17e78;
L_f17e78:
    { uint64_t a_ = LD32((R(7)+0x8ull)), b_ = 0x20ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(7)+0x8ull), r_);
    }
    goto L_f181e5;
L_f17e81:
    { uint64_t a_ = LD32((R(0)+0x14ull)), b_ = 0x40000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS64((R(4)+0xa8ull), R(6));
    R(6) = LDS64((R(4)+0xc0ull));
    XSTS((R(4)+0x80ull), x6_, 16);
    XSTS((R(4)+0x70ull), x7_, 16);
    XSTS((R(4)+0x60ull), x8_, 16);
    XSTS((R(4)+0x50ull), x9_, 16);
    if (CC_AE(&F)) { goto L_f17fc4; }
    goto L_f17eb7;
L_f17eb7:
    R(0) = (R(4)+0x40ull);
    R(8) = R(5);
    R(9) = (R(4)+0x30ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xf17ed4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_f19e60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f181c4; }
    goto L_f17edf;
L_f17edf:
    x4_ = XLDS((R(4)+0x40ull), 4);
    x5_ = XLDS((R(4)+0x44ull), 4);
    x6_ = XLDS((R(4)+0x48ull), 4);
    x8_ = XLDS((R(4)+0x30ull), 4);
    x9_ = XLDS((R(4)+0x34ull), 4);
    x_SUBSS(&x4_, x8_);
    x7_ = XLDS((R(4)+0x38ull), 4);
    x_SUBSS(&x5_, x9_);
    x_SUBSS(&x6_, x7_);
    x3_ = x4_;
    x_MULSS(&x3_, x4_);
    x0_ = x5_;
    x_MULSS(&x0_, x5_);
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (XLDS(0x1f6d8f0ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_f17fb3; }
    goto L_f17f39;
L_f17f39:
    x0_ = XLD((R(6)+0x4ull), 4);
    x1_ = XLD((R(6)+0x8ull), 4);
    x_SUBSS(&x0_, x9_);
    x2_ = XLD((R(6)), 4);
    x_SUBSS(&x1_, x7_);
    x_SUBSS(&x2_, x8_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x2_, x4_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS(0x1f6d9acull, 4);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS(0x1f6db48ull, 4);
    x_DIVSS(&x2_, x3_);
    x_MAXSS(&x0_, x2_);
    x_MINSS(&x1_, x0_);
    x_MULSS(&x4_, x1_);
    x_MULSS(&x6_, x1_);
    x_MULSS(&x5_, x1_);
    x_ADDSS(&x8_, x4_);
    x_ADDSS(&x7_, x6_);
    x_ADDSS(&x9_, x5_);
    x0_ = x8_;
    XSTS((R(4)+0x48ull), x7_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    x_UNPCKLPS(&x0_, x9_);
    goto L_f17fbd;
L_f17fb3:
    x0_ = XLDS((R(4)+0x30ull), 8);
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    goto L_f17fbd;
L_f17fbd:
    XST((R(3)), x0_, 8);
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_f17fc4;
L_f17fc4:
    x8_ = XLD((R(3)), 4);
    R(8) = R(14);
    x9_ = XLD((R(3)+0x4ull), 4);
    x3_ = x8_;
    x2_ = XLD((R(3)+0x8ull), 4);
    x1_ = x9_;
    R(2) = LD64((R(7)+0x50ull));
    x_XORPS(&x6_, x6_);
    R(1) = LD64((R(7)));
    x_SUBSS(&x3_, XLD((R(6)), 4));
    x_SUBSS(&x1_, XLD((R(6)+0x4ull), 4));
    x_SUBSS(&x2_, XLD((R(6)+0x8ull), 4));
    R(4) -= 8; STS64(R(4), 0xf17ffcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_f15a50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x3_, x3_);
    x7_ = x0_;
    x_MULSS(&x1_, x1_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, x2_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_f18024; }
    goto L_f1801b;
L_f1801b:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x3_);
    goto L_f1802c;
L_f18024:
    x0_ = x3_;
    R(4) -= 8; STS64(R(4), 0xf1802cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f1802c;
L_f1802c:
    x_MULSS(&x7_, x0_);
    x_ADDSS(&x7_, XLD((R(6)+0xcull), 4));
    { uint64_t a_ = R(5), b_ = LD64((R(7)+0x30ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f180b2; }
    goto L_f1803b;
L_f1803b:
    x3_ = XLD((R(7)+0x44ull), 4);
    R(8) = R(5);
    x1_ = XLD((R(7)+0x48ull), 4);
    x_SUBSS(&x3_, x8_);
    x2_ = XLD((R(7)+0x4cull), 4);
    x_SUBSS(&x1_, x9_);
    R(2) = LD64((R(7)+0x50ull));
    R(1) = LD64((R(7)));
    x_SUBSS(&x2_, XLD((R(3)+0x8ull), 4));
    R(4) -= 8; STS64(R(4), 0xf18068ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_f15a50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x3_, x3_);
    x8_ = x0_;
    x_MULSS(&x1_, x1_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, x2_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_f1809e; }
    goto L_f18088;
L_f18088:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x3_);
    x_MULSS(&x8_, x0_);
    x_ADDSS(&x7_, x8_);
    goto L_f1812a;
L_f1809e:
    x0_ = x3_;
    R(4) -= 8; STS64(R(4), 0xf180a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x8_, x0_);
    x_ADDSS(&x7_, x8_);
    goto L_f1812a;
L_f180b2:
    R(9) = (R(4)+0x40ull);
    R(2) = R(5);
    R(8) = (R(7)+0x44ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xf180c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_f163b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f181c4; }
    goto L_f180d1;
L_f180d1:
    x0_ = XLD((R(7)+0x48ull), 4);
    x_SUBSS(&x0_, XLDS((R(4)+0x44ull), 4));
    x2_ = XLD((R(7)+0x44ull), 4);
    x_SUBSS(&x2_, XLDS((R(4)+0x40ull), 4));
    x1_ = XLD((R(7)+0x4cull), 4);
    x_SUBSS(&x1_, XLDS((R(4)+0x48ull), 4));
    x_MULSS(&x0_, x0_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f18117; }
    goto L_f1810e;
L_f1810e:
    x_XORPS(&x6_, x6_);
    x_SQRTSS(&x6_, x2_);
    goto L_f18122;
L_f18117:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0xf1811full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    goto L_f18122;
L_f18122:
    x_MULSS(&x6_, XLDS(0x1f6db6cull, 4));
    goto L_f1812a;
L_f1812a:
    x1_ = XLD((R(7)+0x20ull), 4);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_f1813d; }
    goto L_f18134;
L_f18134:
    XST((R(7)+0x20ull), x6_, 4);
    ST64((R(7)+0x10ull), R(3));
    goto L_f1813d;
L_f1813d:
    R(1) = (uint32_t)(LD32((R(3)+0x14ull)));
    x0_ = x7_;
    x_ADDSS(&x0_, x6_);
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1eull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_f18153; }
    goto L_f1814d;
L_f1814d:
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0x10ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_f181c4; }
    goto L_f18153;
L_f18153:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_f1815d; }
    goto L_f18157;
L_f18157:
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0x10ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_f181c4; }
    goto L_f1815d;
L_f1815d:
    R(0) = LD64((R(7)+0xe8ull));
    { uint64_t a_ = R(6), b_ = LD64((R(0)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    XST((R(3)+0xcull), x7_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XST((R(3)+0x10ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(3)+0x18ull), R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_f181a6; }
    goto L_f18195;
L_f18195:
    R(1) = LD64((R(7)+0xf0ull));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xf181a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_f0e440(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f181c4;
L_f181a6:
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1eull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ | (1ull << n_));
    }
    R(8) = R(3);
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(7)+0xf0ull));
    { uint64_t a_ = LD32((R(1)+0x20ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)+0x20ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(1)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0xf181c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_f159e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f181c4;
L_f181c4:
    x8_ = XLDS((R(4)+0x60ull), 16);
    x7_ = XLDS((R(4)+0x70ull), 16);
    x6_ = XLDS((R(4)+0x80ull), 16);
    R(6) = LDS64((R(4)+0xa8ull));
    x9_ = XLDS((R(4)+0x50ull), 16);
    goto L_f181e5;
L_f181e5:
    R(3) = LDS64((R(4)+0xa0ull));
    goto L_f181ed;
L_f181ed:
    R(11) = (R(4)+0x90ull);
    R(5) = LD64((R(11)+0x20ull));
    R(7) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}
