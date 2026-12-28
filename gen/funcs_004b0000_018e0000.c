#define LIFTED 1
#include "rt.h"
void F_188a9e0(CPU* __restrict);
void F_18c7f80(CPU* __restrict);
void F_18d1560(CPU* __restrict);
void F_18d15a0(CPU* __restrict);
void F_18db240(CPU* __restrict);
void F_18db870(CPU* __restrict);
void F_18dc770(CPU* __restrict);
void F_18dd6e0(CPU* __restrict);
void F_18df6e0(CPU* __restrict);
void F_18e0320(CPU* __restrict);
void F_18e0ad0(CPU* __restrict);
void F_18e0b00(CPU* __restrict);
void F_18e0c00(CPU* __restrict);
void F_18e0e10(CPU* __restrict);
void F_18e1250(CPU* __restrict);
void F_18e1480(CPU* __restrict);
void F_18e16d0(CPU* __restrict);
void F_18e1fa0(CPU* __restrict);
void F_18e23a0(CPU* __restrict);
void F_18e26b0(CPU* __restrict);
void F_18e3a80(CPU* __restrict);
void F_18e3b20(CPU* __restrict);
void F_18e3e30(CPU* __restrict);
void F_18e4570(CPU* __restrict);
void F_18e47d0(CPU* __restrict);
void F_18e5600(CPU* __restrict);
void F_18e56b0(CPU* __restrict);
void F_18e57b0(CPU* __restrict);
void F_18e5cc0(CPU* __restrict);
void F_18e5d90(CPU* __restrict);
void F_18e5df0(CPU* __restrict);
void F_18e5ea0(CPU* __restrict);
void F_18e5f10(CPU* __restrict);
void F_18e5f70(CPU* __restrict);
void F_18e5fd0(CPU* __restrict);
void F_18ecdb0(CPU* __restrict);
void F_18ed730(CPU* __restrict);
void F_18ed9d0(CPU* __restrict);
void F_18edcb0(CPU* __restrict);
void F_18f2af0(CPU* __restrict);
void F_18f51b0(CPU* __restrict);
void F_18f5400(CPU* __restrict);
void F_18f56c0(CPU* __restrict);
void F_18fb4a0(CPU* __restrict);
void F_18fc400(CPU* __restrict);
void F_18fc4d0(CPU* __restrict);
void F_18fc4e0(CPU* __restrict);
void F_1a67e50(CPU* __restrict);
void F_1a734f0(CPU* __restrict);
void F_1a73590(CPU* __restrict);
void F_1a737a0(CPU* __restrict);
void F_1a78970(CPU* __restrict);
void F_1a789b0(CPU* __restrict);
void F_1a7aa20(CPU* __restrict);
void F_1aa2750(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_1cb8e64(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1cd91d4(CPU* __restrict);
void F_1cd93c0(CPU* __restrict);
void F_1cd9804(CPU* __restrict);
void F_1ce22d0(CPU* __restrict);
void F_1ce27d0(CPU* __restrict);
void F_b67010(CPU* __restrict);

void F_18e0320(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6];
L_18e0320:
    STS32((R(4)+0x18ull), (uint64_t)(uint32_t)R(8));
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x118ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(13) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(10) = R(2);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e0355; }
    goto L_18e0348;
L_18e0348:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x118ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; return;
L_18e0355:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e036a; }
    goto L_18e035b;
L_18e035b:
    R(0) = (uint32_t)((R(13)+0xffffffffffffffffull));
    { uint64_t a_ = R(4), b_ = 0x118ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; return;
L_18e036a:
    STS64((R(4)+0x110ull), R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS64((R(4)+0x108ull), R(6));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x100ull), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0xf8ull), R(12));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0xf0ull), R(14));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    R(0) = LD64((R(1)+0x40ull));
    STS64((R(4)+0x90ull), R(0));
    R(0) = LD64((R(1)+0x48ull));
    STS64((R(4)+0x98ull), R(0));
    R(0) = LD64((R(1)+0x50ull));
    STS64((R(4)+0xa0ull), R(0));
    R(0) = LD64((R(1)+0x28ull));
    STS64((R(4)+0xa8ull), R(0));
    R(0) = LD64((R(1)+0x30ull));
    STS64((R(4)+0xb0ull), R(0));
    R(0) = LD64((R(1)+0x38ull));
    R(1) = (R(13)+0xfffffffffffffffeull);
    STS64((R(4)+0xb8ull), R(0));
    R(0) = (uint32_t)((R(13)+0xffffffffffffffffull));
    R(12) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    STS64((R(4)+0x78ull), R(0));
    R(0) = R(12);
    R(11) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    STS64((R(4)+0xe8ull), R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    XSTS((R(4)+0xd0ull), x6_, 16);
    x6_ = XLDS(0x1f6e0e4ull, 4);
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x60ull), R(6));
    STS64((R(4)+0x48ull), R(0));
    STS64((R(4)+0x88ull), R(12));
    STS64((R(4)+0x38ull), R(11));
    STS64((R(4)+0x80ull), R(1));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(14));
    STS64((R(4)+0x50ull), R(15));
    STS64((R(4)+0x58ull), 0x3ull);
    goto L_18e0470;
L_18e0470:
    R(9) = LD64((R(4)+R(0)+0x90ull));
    R(7) = LD64((R(4)+R(0)+0xa8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = LD32((R(3)+0x60ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e04ba; }
    goto L_18e0486;
L_18e0486:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e0544; }
    goto L_18e048f;
L_18e048f:
    R(2) = R(15);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_18e04a0;
L_18e04a0:
    R(0) = (uint32_t)(LD32((R(2)+R(7))));
    R(2) = (R(2)+0x4ull);
    R(1) = LD64((R(3)+0x8ull));
    ST32((R(2)+R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; rt_loop_tick(c, 0x18e04b3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6];  } goto L_18e04a0; }
    goto L_18e04b5;
L_18e04b5:
    goto L_18e0544;
L_18e04ba:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e04ea; }
    goto L_18e04bf;
L_18e04bf:
    R(2) = R(15);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_18e04d0;
L_18e04d0:
    R(0) = (uint32_t)(LD32((R(2)+R(10))));
    R(2) = (R(2)+0x4ull);
    R(1) = LD64((R(3)+0x58ull));
    R(0) = (uint32_t)(LD32((R(9)+R(0)*4)));
    ST32((R(2)+R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; rt_loop_tick(c, 0x18e04e8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6];  } goto L_18e04d0; }
    goto L_18e04ea;
L_18e04ea:
    R(1) = LD64((R(3)+0x58ull));
    R(9) = (R(4)+0x148ull);
    R(8) = (R(4)+0x148ull);
    STS32((R(4)+0x20ull), 0x20ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x18e050eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; F_18dd6e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e053f; }
    goto L_18e0513;
L_18e0513:
    R(8) = R(15);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_18e0520;
L_18e0520:
    R(0) = LD64((R(3)+0x58ull));
    R(8) = (R(8)+0x4ull);
    R(2) = LD64((R(3)+0x8ull));
    R(1) = (uint32_t)(LD32((R(0)+R(8)+0xfffffffffffffffcull)));
    R(0) = (uint32_t)(LD32((R(7)+R(1)*4)));
    ST32((R(8)+R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; rt_loop_tick(c, 0x18e053dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6];  } goto L_18e0520; }
    goto L_18e053f;
L_18e053f:
    R(11) = LDS64((R(4)+0x38ull));
    goto L_18e0544;
L_18e0544:
    R(0) = LD64((R(3)+0x8ull));
    R(1) = (uint32_t)(LD32((R(0))));
    R(0) = LD64((R(3)+0x10ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x3_ = XLD((R(1)+R(0)), 16);
    x4_ = XLD((R(1)+R(0)+0x10ull), 16);
    R(1) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18e0589; }
    goto L_18e0565;
L_18e0565:
    R(8) = LD64((R(3)+0x8ull));
    R(2) = R(0);
    goto L_18e0570;
L_18e0570:
    R(0) = (uint32_t)(LD32((R(8)+R(1)*4)));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_MINPS(&x3_, XLD((R(0)+R(2)), 16));
    x_MAXPS(&x4_, XLD((R(0)+R(2)+0x10ull), 16));
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; rt_loop_tick(c, 0x18e0587ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6];  } goto L_18e0570; }
    goto L_18e0589;
L_18e0589:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = R(6);
    { uint64_t a_ = R(6), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_18e05f3; }
    goto L_18e0594;
L_18e0594:
    goto L_18e05a0;
L_18e05a0:
    R(0) = LD64((R(3)+0x8ull));
    R(1) = (uint32_t)(LD32((R(0)+R(2)*4)));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(3)+0x10ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x_MAXPS(&x4_, XLD((R(1)+R(0)+0x10ull), 16));
    x_MINPS(&x3_, XLD((R(1)+R(0)), 16));
    R(0) = LD64((R(3)+0x18ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    x0_ = x4_;
    x_SUBPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 210);
    x_MULPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    XST((R(0)+R(1)*4), x0_, 4);
    { uint64_t a_ = R(2), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; rt_loop_tick(c, 0x18e05f1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6];  } goto L_18e05a0; }
    goto L_18e05f3;
L_18e05f3:
    R(0) = LD64((R(3)+0x8ull));
    R(1) = LDS64((R(4)+0x78ull));
    R(1) = (uint32_t)(LD32((R(0)+R(1)*4)));
    R(0) = LD64((R(3)+0x10ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x3_ = XLD((R(1)+R(0)), 16);
    x4_ = XLD((R(1)+R(0)+0x10ull), 16);
    R(1) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18e0649; }
    goto L_18e061d;
L_18e061d:
    R(8) = LD64((R(3)+0x8ull));
    R(2) = R(0);
    goto L_18e0630;
L_18e0630:
    R(0) = (uint32_t)(LD32((R(8)+R(1)*4)));
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_MINPS(&x3_, XLD((R(0)+R(2)), 16));
    x_MAXPS(&x4_, XLD((R(0)+R(2)+0x10ull), 16));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; rt_loop_tick(c, 0x18e0647ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6];  } goto L_18e0630; }
    goto L_18e0649;
L_18e0649:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = R(11);
    { uint64_t a_ = R(11), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_18e06b3; }
    goto L_18e0654;
L_18e0654:
    goto L_18e0660;
L_18e0660:
    R(0) = LD64((R(3)+0x8ull));
    R(1) = (uint32_t)(LD32((R(0)+R(2)*4)));
    { uint64_t a_ = R(2), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(3)+0x10ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x_MAXPS(&x4_, XLD((R(1)+R(0)+0x10ull), 16));
    x_MINPS(&x3_, XLD((R(1)+R(0)), 16));
    R(0) = LD64((R(3)+0x20ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    x0_ = x4_;
    x_SUBPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 210);
    x_MULPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    XST((R(0)+R(1)*4), x0_, 4);
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; rt_loop_tick(c, 0x18e06b1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6];  } goto L_18e0660; }
    goto L_18e06b3;
L_18e06b3:
    R(2) = LDS64((R(4)+0x40ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x1_ = x6_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(12) = R(15);
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_18e0889; }
    goto L_18e06ce;
L_18e06ce:
    R(0) = LD64((R(3)+0x20ull));
    R(11) = (uint32_t)((R(14)+0xfffffffffffffffeull));
    R(10) = LD64((R(3)+0x18ull));
    R(14) = (R(2)+0xfffffffffffffffcull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(7) = (R(2)+0xfffffffffffffffeull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(7) = (R(0)+R(7)*4);
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(3) = (uint32_t)((R(5)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(13) = (uint32_t)((R(5)+0xffffffffffffffffull));
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    R(15) = (uint32_t)((R(5)+0x1ull));
    R(0) = (uint32_t)((R(14)*4));
    STS32((R(4)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(12) = (R(14)*4);
    goto L_18e0720;
L_18e0720:
    R(6) = (uint32_t)((R(8)+R(3)));
    R(0) = (uint32_t)((R(11)+0x1ull));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x0_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    x_CVTDQ2PS(&x2_, x2_);
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x2_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(10)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_18e0765; }
    goto L_18e074a;
L_18e074a:
    if (CC_A(&F)) { goto L_18e076b; }
    goto L_18e074c;
L_18e074c:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(8)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_18e076b; }
    goto L_18e0765;
L_18e0765:
    x1_ = x2_;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_18e076b;
L_18e076b:
    R(6) = (uint32_t)((R(8)+R(13)));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(11) & 0xFFFFFFFFull; x0_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x2_ = t_; }
    x_CVTDQ2PS(&x2_, x2_);
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x2_, XLD((R(10)+0xfffffffffffffffcull), 4));
    x_MULSS(&x0_, XLD((R(7)), 4));
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_18e07ac; }
    goto L_18e0791;
L_18e0791:
    if (CC_A(&F)) { goto L_18e07b2; }
    goto L_18e0793;
L_18e0793:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(8)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_18e07b2; }
    goto L_18e07ac;
L_18e07ac:
    x1_ = x2_;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_18e07b2;
L_18e07b2:
    R(6) = (uint32_t)((R(8)+R(5)));
    R(0) = (uint32_t)((R(11)+0xffffffffffffffffull));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x0_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    x_CVTDQ2PS(&x2_, x2_);
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x2_, XLD((R(7)+0xfffffffffffffffcull), 4));
    x_MULSS(&x0_, XLD((R(10)), 4));
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_18e07f5; }
    goto L_18e07db;
L_18e07db:
    if (CC_A(&F)) { goto L_18e07fb; }
    goto L_18e07dd;
L_18e07dd:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_18e07fb; }
    goto L_18e07f5;
L_18e07f5:
    x1_ = x2_;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_18e07fb;
L_18e07fb:
    R(6) = (uint32_t)((R(8)+R(15)));
    R(0) = (uint32_t)((R(11)+0xfffffffffffffffeull));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x0_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    x_CVTDQ2PS(&x2_, x2_);
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x2_, XLD((R(7)+0xfffffffffffffff8ull), 4));
    x_MULSS(&x0_, XLD((R(10)+0x4ull), 4));
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_18e0840; }
    goto L_18e0825;
L_18e0825:
    if (CC_A(&F)) { goto L_18e0846; }
    goto L_18e0827;
L_18e0827:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(8)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_18e0846; }
    goto L_18e0840;
L_18e0840:
    x1_ = x2_;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_18e0846;
L_18e0846:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; rt_loop_tick(c, 0x18e085aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6];  } goto L_18e0720; }
    goto L_18e0860;
L_18e0860:
    R(3) = LDS64((R(4)+0x130ull));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = (uint32_t)(LDS32((R(4)+0x140ull)));
    R(1) = (uint32_t)(LDS32((R(4)+0x148ull)));
    R(6) = LDS64((R(4)+0x60ull));
    R(2) = LDS64((R(4)+0x40ull));
    R(14) = (uint32_t)(LDS32((R(4)+0x30ull)));
    goto L_18e0889;
L_18e0889:
    { uint64_t a_ = R(12), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_18e091e; }
    goto L_18e0892;
L_18e0892:
    R(0) = LD64((R(3)+0x18ull));
    R(11) = (uint32_t)((R(6)+0xffffffffffffffffull));
    R(8) = (uint32_t)((R(1)+R(6)));
    R(7) = R(2);
    { uint64_t a_ = R(7), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(6) = R(2);
    { uint64_t a_ = R(7), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(7) = r_;
    }
    R(10) = (R(0)+R(12)*4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t b_ = (uint64_t)(uint32_t)R(14), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(0) = LD64((R(3)+0x20ull));
    { uint64_t a_ = R(6), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(7) = (R(0)+R(7)*4);
    goto L_18e08c7;
L_18e08c7:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x2_ = t_; }
    x_CVTDQ2PS(&x2_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(11) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULSS(&x2_, XLD((R(10)), 4));
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x0_, XLD((R(7)), 4));
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_18e0904; }
    goto L_18e08e9;
L_18e08e9:
    if (CC_A(&F)) { goto L_18e090a; }
    goto L_18e08eb;
L_18e08eb:
    R(0) = (uint32_t)((R(14)+R(8)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_18e090a; }
    goto L_18e0904;
L_18e0904:
    x1_ = x2_;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_18e090a;
L_18e090a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; rt_loop_tick(c, 0x18e091cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6];  } goto L_18e08c7; }
    goto L_18e091e;
L_18e091e:
    R(1) = LDS64((R(4)+0x50ull));
    R(0) = LDS64((R(4)+0x48ull));
    R(10) = LDS64((R(4)+0x138ull));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(6) = LDS64((R(4)+0x60ull));
    R(11) = LDS64((R(4)+0x38ull));
    R(14) = (uint32_t)(LDS32((R(4)+0x30ull)));
    R(12) = LDS64((R(4)+0x88ull));
    XST((R(4)+R(1)+0x68ull), x1_, 4);
    ST32((R(4)+R(1)+0xc0ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LDS64((R(4)+0x58ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(4)+0x58ull), r_);
    }
    STS64((R(4)+0x48ull), R(0));
    STS64((R(4)+0x50ull), R(1));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; rt_loop_tick(c, 0x18e096dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6];  } goto L_18e0470; }
    goto L_18e0973;
L_18e0973:
    x0_ = XLDS((R(4)+0x68ull), 4);
    R(0) = (uint32_t)(0x2ull);
    x2_ = XLDS((R(4)+0x6cull), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    R(12) = LDS64((R(4)+0xf8ull));
    x1_ = XLDS((R(4)+0x70ull), 4);
    x6_ = XLDS((R(4)+0xd0ull), 16);
    if (CC_A(&F)) { goto L_18e09ae; }
    goto L_18e099f;
L_18e099f:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_18e09ae; }
    goto L_18e09a4;
L_18e09a4:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(5) = (uint32_t)(0x1ull);
    goto L_18e09b9;
L_18e09ae:
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    R(5) = (uint32_t)(0x1ull);
    if (CC_AE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_18e09b9;
L_18e09b9:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = LD64((R(4)+R(6)*8+0x90ull));
    R(7) = LD64((R(4)+R(6)*8+0xa8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = LD32((R(3)+0x60ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e0a06; }
    goto L_18e09d1;
L_18e09d1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e0a8b; }
    goto L_18e09da;
L_18e09da:
    R(14) = LDS64((R(4)+0x138ull));
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_18e09f0;
L_18e09f0:
    R(0) = (uint32_t)(LD32((R(7)+R(14))));
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    R(14) = (R(14)+0x4ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; rt_loop_tick(c, 0x18e09ffull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6];  } goto L_18e09f0; }
    goto L_18e0a01;
L_18e0a01:
    goto L_18e0a8b;
L_18e0a06:
    R(14) = LDS64((R(4)+0x138ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e0a3a; }
    goto L_18e0a13;
L_18e0a13:
    R(2) = R(15);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_18e0a20;
L_18e0a20:
    R(0) = (uint32_t)(LD32((R(2)+R(14))));
    R(2) = (R(2)+0x4ull);
    R(1) = LD64((R(3)+0x58ull));
    R(0) = (uint32_t)(LD32((R(9)+R(0)*4)));
    ST32((R(2)+R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; rt_loop_tick(c, 0x18e0a38ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6];  } goto L_18e0a20; }
    goto L_18e0a3a;
L_18e0a3a:
    R(1) = LD64((R(3)+0x58ull));
    R(9) = (R(4)+0x140ull);
    R(8) = (R(4)+0x140ull);
    STS32((R(4)+0x20ull), 0x20ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x18e0a5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; F_18dd6e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e0a8b; }
    goto L_18e0a63;
L_18e0a63:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_18e0a70;
L_18e0a70:
    R(0) = LD64((R(3)+0x58ull));
    R(15) = (R(15)+0x4ull);
    R(1) = (uint32_t)(LD32((R(0)+R(15)+0xfffffffffffffffcull)));
    R(0) = (uint32_t)(LD32((R(7)+R(1)*4)));
    ST32((R(15)+R(14)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; rt_loop_tick(c, 0x18e0a89ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6];  } goto L_18e0a70; }
    goto L_18e0a8b;
L_18e0a8b:
    R(0) = (uint32_t)(LD32((R(4)+R(6)*4+0xc0ull)));
    R(6) = LDS64((R(4)+0x108ull));
    R(15) = LDS64((R(4)+0xe8ull));
    R(14) = LDS64((R(4)+0xf0ull));
    R(7) = LDS64((R(4)+0x100ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e0abd; }
    goto L_18e0ab8;
L_18e0ab8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_18e0abd;
L_18e0abd:
    R(5) = LDS64((R(4)+0x110ull));
    { uint64_t a_ = R(4), b_ = 0x118ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; return;
}

void F_18e0ad0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_18e0ad0:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)+0x38ull), R(2));
    ST64((R(1)), R(0));
    ST64((R(1)+0x8ull), R(0));
    ST64((R(1)+0x10ull), R(0));
    ST64((R(1)+0x18ull), R(0));
    ST64((R(1)+0x20ull), R(0));
    ST64((R(1)+0x28ull), R(0));
    ST64((R(1)+0x30ull), R(0));
    R(0) = R(1);
    ST8((R(1)+0x40ull), (uint64_t)(uint8_t)R(8));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_18e0b00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_18e0b00:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(1)+0x28ull));
    R(3) = R(1);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e0b2d; }
    goto L_18e0b1b;
L_18e0b1b:
    R(4) -= 8; STS64(R(4), 0x18e0b20ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18e0b2dull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_18e0b2d;
L_18e0b2d:
    R(7) = LD64((R(3)+0x30ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)+0x28ull), R(6));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e0b4e; }
    goto L_18e0b3c;
L_18e0b3c:
    R(4) -= 8; STS64(R(4), 0x18e0b41ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18e0b4eull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_18e0b4e;
L_18e0b4e:
    R(7) = LD64((R(3)));
    ST64((R(3)+0x30ull), R(6));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e0b6c; }
    goto L_18e0b5a;
L_18e0b5a:
    R(4) -= 8; STS64(R(4), 0x18e0b5full); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18e0b6cull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_18e0b6c;
L_18e0b6c:
    R(7) = LD64((R(3)+0x8ull));
    ST64((R(3)), R(6));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e0b8a; }
    goto L_18e0b78;
L_18e0b78:
    R(4) -= 8; STS64(R(4), 0x18e0b7dull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18e0b8aull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_18e0b8a;
L_18e0b8a:
    R(7) = LD64((R(3)+0x10ull));
    ST64((R(3)+0x8ull), R(6));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e0ba9; }
    goto L_18e0b97;
L_18e0b97:
    R(4) -= 8; STS64(R(4), 0x18e0b9cull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18e0ba9ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_18e0ba9;
L_18e0ba9:
    R(7) = LD64((R(3)+0x18ull));
    ST64((R(3)+0x10ull), R(6));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e0bc8; }
    goto L_18e0bb6;
L_18e0bb6:
    R(4) -= 8; STS64(R(4), 0x18e0bbbull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18e0bc8ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_18e0bc8;
L_18e0bc8:
    R(7) = LD64((R(3)+0x20ull));
    ST64((R(3)+0x18ull), R(6));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e0be7; }
    goto L_18e0bd5;
L_18e0bd5:
    R(4) -= 8; STS64(R(4), 0x18e0bdaull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18e0be7ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_18e0be7;
L_18e0be7:
    ST64((R(3)+0x20ull), R(6));
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_18e0c00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15];
L_18e0c00:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0x8ull), R(5));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0x10ull), R(7));
    R(15) = (uint32_t)((uint64_t)(uint8_t)R(8));
    ST64((R(0)+0x18ull), R(14));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = LD64((R(1)+0x38ull));
    R(3) = R(1);
    R(9) = (uint32_t)(LD8((R(0)+0x26ull)));
    R(7) = (R(9)+R(9)*2);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e0c8e; }
    goto L_18e0c37;
L_18e0c37:
    R(4) -= 8; STS64(R(4), 0x18e0c3cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(14) = R(0);
    R(4) -= 8; STS64(R(4), 0x18e0c44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18e0c4dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e0c5a; }
    goto L_18e0c51;
L_18e0c51:
    R(0) = 0x1d27440ull;
    goto L_18e0c6d;
L_18e0c5a:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f8c60ull;
    R(4) -= 8; STS64(R(4), 0x18e0c6dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_18e0c6d;
L_18e0c6d:
    R(10) = LD64((R(14)));
    R(9) = 0x1d2ae60ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x1e5ull);
    R(2) = R(7);
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18e0c8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_18e0c91;
L_18e0c8e:
    R(0) = R(6);
    goto L_18e0c91;
L_18e0c91:
    ST64((R(3)+0x20ull), R(0));
    R(1) = (R(4)+0x30ull);
    R(0) = LD64((R(3)+0x38ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(LD8((R(0)+0x26ull)));
    R(4) -= 8; STS64(R(4), 0x18e0caaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e0d16; }
    goto L_18e0cb0;
L_18e0cb0:
    R(14) = R(6);
    goto L_18e0cb3;
L_18e0cb3:
    R(9) = LD64((R(3)+0x8ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = LD8((R(9)+R(14)+0x12ull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18e0d0c; }
    goto L_18e0cc0;
L_18e0cc0:
    R(2) = (uint32_t)(LD16((R(9)+R(14)+0x10ull)));
    R(11) = (R(4)+0x30ull);
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)(LD8((R(2)+R(1))));
    { uint64_t a_ = R(11), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(8) = (uint32_t)(LD8((R(11))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18e0d00; }
    goto L_18e0ce3;
L_18e0ce3:
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(10));
    R(2) = (R(1)+R(1)*2);
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(3)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), r_ = (a_ + 1) & 0xFFull; F.fcin = CF(&F); FL(F_INC, 8, a_, 1, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(11)), (uint64_t)(uint8_t)R(8));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(7));
    goto L_18e0d00;
L_18e0d00:
    R(1) = (uint32_t)(LD8((R(9)+R(14)+0x12ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18e0d0aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18e0cc0; }
    goto L_18e0d0c;
L_18e0d0c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18e0d14ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18e0cb3; }
    goto L_18e0d16;
L_18e0d16:
    R(0) = LD64((R(3)+0x38ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(14) = LDS64((R(4)+0x160ull));
    R(7) = LDS64((R(4)+0x158ull));
    R(5) = LDS64((R(4)+0x150ull));
    R(2) = (uint32_t)(LD8((R(0)+0x26ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e0dff; }
    goto L_18e0d40;
L_18e0d40:
    R(0) = (R(4)+0x30ull);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(9) = (uint32_t)(0x1ull);
    goto L_18e0d50;
L_18e0d50:
    { uint64_t a_ = LD8((R(0))), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(1));
    if (CC_NE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18e0d60ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18e0d50; }
    goto L_18e0d62;
L_18e0d62:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e0dff; }
    goto L_18e0d6a;
L_18e0d6a:
    R(4) -= 8; STS64(R(4), 0x18e0d6full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(8) = 0x1d2ae60ull;
    R(1) = R(0);
    R(2) = (uint32_t)(0x20ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e0d92; }
    goto L_18e0d83;
L_18e0d83:
    R(0) = 0x1d2afe0ull;
    R(9) = (uint32_t)(0x202ull);
    goto L_18e0d9f;
L_18e0d92:
    R(0) = 0x1d2b060ull;
    R(9) = (uint32_t)(0x204ull);
    goto L_18e0d9f;
L_18e0d9f:
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18e0da9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = LD64((R(3)+0x38ull));
    { uint64_t a_ = LD8((R(0)+0x26ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18e0df1; }
    goto L_18e0db3;
L_18e0db3:
    R(2) = (uint32_t)(0x2ull);
    goto L_18e0dc0;
L_18e0dc0:
    R(0) = LD64((R(3)+0x20ull));
    R(1) = (uint32_t)((R(2)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    ST8((R(1)+R(0)), 0xffull);
    R(1) = (uint32_t)((R(2)+0xffffffffffffffffull));
    R(0) = LD64((R(3)+0x20ull));
    ST8((R(1)+R(0)), 0xffull);
    R(0) = LD64((R(3)+0x20ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST8((R(1)+R(0)), 0xffull);
    R(0) = LD64((R(3)+0x38ull));
    R(1) = (uint32_t)(LD8((R(0)+0x26ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18e0defull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18e0dc0; }
    goto L_18e0df1;
L_18e0df1:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; return;
L_18e0dff:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_18e0e10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_18e0e10:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffd0ull);
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LD64((R(1)));
    R(3) = LD64((R(1)+0x10ull));
    R(9) = LD64((R(1)+0x8ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e0e44; }
    goto L_18e0e30;
L_18e0e30:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e0e44; }
    goto L_18e0e35;
L_18e0e35:
    R(2) = LD64((R(1)+0x38ull));
    R(8) = (uint32_t)(LD8((R(2)+0x27ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18e0e51; }
    goto L_18e0e44;
L_18e0e44:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
L_18e0e51:
    x5_ = XLDS(0x1f6e28cull, 4);
    R(0) = (R(6)+0x8ull);
    x4_ = XLDS(0x1f6ffe0ull, 4);
    STS64((R(4)+0x158ull), R(7));
    STS64((R(4)+0x160ull), R(12));
    STS64((R(4)+0x128ull), R(14));
    R(14) = (uint32_t)(LD8((R(2)+0x26ull)));
    STS64((R(4)+0x120ull), R(15));
    XSTS((R(4)+0x110ull), x6_, 16);
    x6_ = XLD((R(0)), 4);
    XSTS((R(4)+0x100ull), x7_, 16);
    x7_ = XLD((R(6)+0x4ull), 4);
    XSTS((R(4)+0xf0ull), x8_, 16);
    x8_ = XLD((R(6)), 4);
    XSTS((R(4)+0xe0ull), x9_, 16);
    x9_ = x5_;
    XSTS((R(4)+0xd0ull), x10_, 16);
    x10_ = x5_;
    XSTS((R(4)+0xc0ull), x11_, 16);
    x11_ = x6_;
    XSTS((R(4)+0xb0ull), x12_, 16);
    x12_ = x8_;
    XSTS((R(4)+0xa0ull), x13_, 16);
    x13_ = x7_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e0f85; }
    goto L_18e0efb;
L_18e0efb:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_18e0f00;
L_18e0f00:
    x2_ = XLD((R(0)+0xfffffffffffffff8ull), 4);
    x0_ = x2_;
    x_ANDPS(&x0_, x4_);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_18e0f13; }
    goto L_18e0f10;
L_18e0f10:
    x5_ = x0_;
    goto L_18e0f13;
L_18e0f13:
    x1_ = XLD((R(0)+0xfffffffffffffffcull), 4);
    x0_ = x1_;
    x_ANDPS(&x0_, x4_);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_18e0f28; }
    goto L_18e0f24;
L_18e0f24:
    x9_ = x0_;
    goto L_18e0f28;
L_18e0f28:
    x0_ = XLD((R(0)), 4);
    x3_ = x0_;
    x_ANDPS(&x3_, x4_);
    rt_ucomi(&F, x3_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_18e0f3c; }
    goto L_18e0f38;
L_18e0f38:
    x10_ = x3_;
    goto L_18e0f3c;
L_18e0f3c:
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_18e0f48; }
    goto L_18e0f42;
L_18e0f42:
    x8_ = x2_;
    goto L_18e0f51;
L_18e0f48:
    x_MINSS(&x2_, x12_);
    x12_ = x2_;
    goto L_18e0f51;
L_18e0f51:
    rt_ucomi(&F, x1_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_18e0f5b; }
    goto L_18e0f56;
L_18e0f56:
    x7_ = x1_;
    goto L_18e0f64;
L_18e0f5b:
    x_MINSS(&x1_, x13_);
    x13_ = x1_;
    goto L_18e0f64;
L_18e0f64:
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_18e0f6e; }
    goto L_18e0f69;
L_18e0f69:
    x6_ = x0_;
    goto L_18e0f77;
L_18e0f6e:
    x_MINSS(&x0_, x11_);
    x11_ = x0_;
    goto L_18e0f77;
L_18e0f77:
    { uint64_t a_ = R(0), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x18e0f7full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_18e0f00; }
    goto L_18e0f85;
L_18e0f85:
    x0_ = XLDS(0x1f70010ull, 4);
    x_ANDPS(&x13_, x4_);
    x_ANDPS(&x7_, x4_);
    R(12) = (uint32_t)((uint64_t)(uint8_t)R(8));
    x_MAXSS(&x13_, x7_);
    x_ANDPS(&x12_, x4_);
    x7_ = XLDS((R(4)+0x100ull), 16);
    x_ANDPS(&x8_, x4_);
    x_MAXSS(&x12_, x8_);
    x_ANDPS(&x11_, x4_);
    x8_ = XLDS((R(4)+0xf0ull), 16);
    x_ANDPS(&x6_, x4_);
    x_MAXSS(&x11_, x6_);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x6_ = XLDS((R(4)+0x110ull), 16);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS64((R(5)+0x50ull), R(7));
    x_ADDSS(&x13_, x12_);
    x12_ = XLDS((R(4)+0xb0ull), 16);
    x_ADDSS(&x13_, x11_);
    x11_ = XLDS((R(4)+0xc0ull), 16);
    x_MULSS(&x13_, XLDS(0x1f6d978ull, 4));
    x_MAXSS(&x13_, XLDS(0x1f6d978ull, 4));
    x_ADDSS(&x9_, x13_);
    x_ADDSS(&x10_, x13_);
    x_ADDSS(&x5_, x13_);
    XSTS((R(4)+0x34ull), x9_, 4);
    x2_ = x9_;
    XSTS((R(4)+0x38ull), x10_, 4);
    x_XORPS(&x2_, x0_);
    XSTS((R(4)+0x30ull), x5_, 4);
    x1_ = x10_;
    XSTS((R(4)+0x3cull), x5_, 4);
    x_XORPS(&x1_, x0_);
    XSTS((R(4)+0x48ull), x5_, 4);
    XSTS((R(4)+0x54ull), x5_, 4);
    x_XORPS(&x5_, x0_);
    XSTS((R(4)+0x4cull), x9_, 4);
    XSTS((R(4)+0x5cull), x10_, 4);
    XSTS((R(4)+0x64ull), x9_, 4);
    XSTS((R(4)+0x68ull), x10_, 4);
    XSTS((R(4)+0x74ull), x10_, 4);
    x10_ = XLDS((R(4)+0xd0ull), 16);
    XSTS((R(4)+0x7cull), x9_, 4);
    x9_ = XLDS((R(4)+0xe0ull), 16);
    XSTS((R(4)+0x40ull), x2_, 4);
    XSTS((R(4)+0x44ull), x1_, 4);
    XSTS((R(4)+0x50ull), x1_, 4);
    XSTS((R(4)+0x58ull), x2_, 4);
    XSTS((R(4)+0x70ull), x2_, 4);
    XSTS((R(5)+0xffffffffffffff80ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffff88ull), x2_, 4);
    XSTS((R(5)+0xffffffffffffff8cull), x1_, 4);
    XSTS((R(4)+0x60ull), x5_, 4);
    XSTS((R(4)+0x6cull), x5_, 4);
    XSTS((R(4)+0x78ull), x5_, 4);
    XSTS((R(5)+0xffffffffffffff84ull), x5_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e11b6; }
    goto L_18e10d5;
L_18e10d5:
    x_XORPS(&x3_, x3_);
    goto L_18e10e0;
L_18e10e0:
    R(1) = (R(5)+0x50ull);
    R(2) = (uint32_t)(0x8ull);
    R(0) = (R(4)+0x38ull);
    goto L_18e10f0;
L_18e10f0:
    { uint64_t a_ = LD8((R(1))), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e112a; }
    goto L_18e10f5;
L_18e10f5:
    x2_ = XLD((R(9)+0x4ull), 4);
    x_MULSS(&x2_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x0_ = XLD((R(0)+0xfffffffffffffff8ull), 4);
    x_MULSS(&x0_, XLD((R(9)), 4));
    x1_ = XLD((R(0)), 4);
    x_MULSS(&x1_, XLD((R(9)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, XLD((R(9)+0xcull), 4));
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_18e112a; }
    goto L_18e1127;
L_18e1127:
    ST8((R(1)), 0x1ull);
    goto L_18e112a;
L_18e112a:
    { uint64_t a_ = R(0), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x18e1135ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_18e10f0; }
    goto L_18e1137;
L_18e1137:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e11a6; }
    goto L_18e113f;
L_18e113f:
    R(10) = (uint32_t)(LD8((R(9)+0x12ull)));
    goto L_18e1144;
L_18e1144:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e1161; }
    goto L_18e114b;
L_18e114b:
    R(11) = (uint32_t)(LD16((R(9)+0x10ull)));
    goto L_18e1150;
L_18e1150:
    R(0) = (uint32_t)((R(11)+R(2)));
    { uint64_t a_ = LD8((R(0)+R(3))), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e119e; }
    goto L_18e115a;
L_18e115a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x18e115full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_18e1150; }
    goto L_18e1161;
L_18e1161:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(0)+R(0)*2);
    x2_ = XLD((R(6)+R(1)*4+0x4ull), 4);
    x_MULSS(&x2_, XLD((R(9)+0x4ull), 4));
    x0_ = XLD((R(6)+R(1)*4), 4);
    x_MULSS(&x0_, XLD((R(9)), 4));
    x1_ = XLD((R(6)+R(1)*4+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(9)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, XLD((R(9)+0xcull), 4));
    rt_ucomi(&F, x2_.f[0], (x13_).f[0]);
    if (CC_A(&F)) { goto L_18e11d3; }
    goto L_18e119e;
L_18e119e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x18e11a4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_18e1144; }
    goto L_18e11a6;
L_18e11a6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x18e11b0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_18e10e0; }
    goto L_18e11b6;
L_18e11b6:
    R(0) = (R(5)+0x50ull);
    goto L_18e11c0;
L_18e11c0:
    { uint64_t a_ = LD8((R(0))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e11ea; }
    goto L_18e11c5;
L_18e11c5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x18e11cdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_18e11c0; }
    goto L_18e11cf;
L_18e11cf:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18e1217;
L_18e11d3:
    R(4) -= 8; STS64(R(4), 0x18e11d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(9) = (uint32_t)(0x147ull);
    R(0) = 0x1d2af10ull;
    goto L_18e11ff;
L_18e11ea:
    R(4) -= 8; STS64(R(4), 0x18e11efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(9) = (uint32_t)(0x152ull);
    R(0) = 0x1d2af70ull;
    goto L_18e11ff;
L_18e11ff:
    R(8) = 0x1d2ae60ull;
    STS64((R(4)+0x20ull), R(0));
    R(2) = (uint32_t)(0x20ull);
    R(4) -= 8; STS64(R(4), 0x18e1215ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_18e1217;
L_18e1217:
    R(15) = LDS64((R(4)+0x120ull));
    R(14) = LDS64((R(4)+0x128ull));
    R(12) = LDS64((R(4)+0x160ull));
    R(7) = LDS64((R(4)+0x158ull));
    x13_ = XLDS((R(4)+0xa0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_18e1250(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_18e1250:
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x38ull));
    R(10) = R(2);
    R(11) = LD64((R(1)));
    { uint64_t a_ = LD8((R(0)+0x26ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e146e; }
    goto L_18e1268;
L_18e1268:
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e146e; }
    goto L_18e1271;
L_18e1271:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x40ull), x8_, 16);
    ST64((R(2)), R(0));
    x_XORPS(&x8_, x8_);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e142c; }
    goto L_18e128c;
L_18e128c:
    STS64((R(4)+0x70ull), R(3));
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    XSTS((R(4)+0x60ull), x6_, 16);
    XSTS((R(4)+0x50ull), x7_, 16);
    XSTS((R(4)+0x30ull), x9_, 16);
    x9_ = x8_;
    XSTS((R(4)+0x20ull), x10_, 16);
    x10_ = x8_;
    XSTS((R(4)+0x10ull), x11_, 16);
    x11_ = XLDS(0x1f6da40ull, 4);
    XSTS((R(4)), x12_, 16);
    x12_ = XLDS(0x1f6da9cull, 4);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_18e12d3;
L_18e12d3:
    R(0) = (uint32_t)(LD32((R(9)+0xfffffffffffffff8ull)));
    R(2) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD32((R(9)+0xfffffffffffffffcull)));
    x4_ = XLD((R(11)+R(2)*4+0x4ull), 4);
    x6_ = XLD((R(11)+R(2)*4+0x8ull), 4);
    x3_ = x4_;
    x7_ = XLD((R(11)+R(2)*4), 4);
    x1_ = x6_;
    R(1) = (R(0)+R(0)*2);
    x5_ = x7_;
    x_SUBSS(&x6_, XLD((R(11)+R(1)*4+0x8ull), 4));
    x_SUBSS(&x7_, XLD((R(11)+R(1)*4), 4));
    R(0) = (uint32_t)(LD32((R(9))));
    { uint64_t a_ = R(9), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x_SUBSS(&x4_, XLD((R(11)+R(1)*4+0x4ull), 4));
    x0_ = x6_;
    R(8) = (R(0)+R(0)*2);
    x_SUBSS(&x1_, XLD((R(11)+R(8)*4+0x8ull), 4));
    x2_ = x4_;
    x_SUBSS(&x3_, XLD((R(11)+R(8)*4+0x4ull), 4));
    x_SUBSS(&x5_, XLD((R(11)+R(8)*4), 4));
    x_MULSS(&x2_, x1_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x6_, x5_);
    x_MULSS(&x4_, x5_);
    x_SUBSS(&x2_, x0_);
    x0_ = x7_;
    x_MULSS(&x7_, x3_);
    x_MULSS(&x0_, x1_);
    x_XORPS(&x3_, x3_);
    x1_ = XLD((R(11)+R(1)*4+0x4ull), 4);
    x_SUBSS(&x7_, x4_);
    x_MULSS(&x2_, x2_);
    x_SUBSS(&x6_, x0_);
    x0_ = XLD((R(11)+R(1)*4+0x8ull), 4);
    x_ADDSS(&x1_, XLD((R(11)+R(2)*4+0x4ull), 4));
    x_MULSS(&x7_, x7_);
    x_ADDSS(&x0_, XLD((R(11)+R(2)*4+0x8ull), 4));
    x_MULSS(&x6_, x6_);
    x_ADDSS(&x1_, XLD((R(11)+R(8)*4+0x4ull), 4));
    x_ADDSS(&x6_, x2_);
    x2_ = XLD((R(11)+R(1)*4), 4);
    x_ADDSS(&x2_, XLD((R(11)+R(2)*4), 4));
    x_ADDSS(&x0_, XLD((R(11)+R(8)*4+0x8ull), 4));
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x6_, x7_);
    x_ADDSS(&x2_, XLD((R(11)+R(8)*4), 4));
    x_MULSS(&x0_, x11_);
    x_SQRTSS(&x3_, x6_);
    x_MULSS(&x2_, x11_);
    x_MULSS(&x3_, x12_);
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x8_, x3_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x9_, x1_);
    x_ADDSS(&x2_, XLD((R(10)), 4));
    x_ADDSS(&x10_, x0_);
    XST((R(10)+0x4ull), x9_, 4);
    XST((R(10)), x2_, 4);
    XST((R(10)+0x8ull), x10_, 4);
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x18e1400ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_18e12d3; }
    goto L_18e1406;
L_18e1406:
    x12_ = XLDS((R(4)), 16);
    x11_ = XLDS((R(4)+0x10ull), 16);
    x10_ = XLDS((R(4)+0x20ull), 16);
    x9_ = XLDS((R(4)+0x30ull), 16);
    x7_ = XLDS((R(4)+0x50ull), 16);
    x6_ = XLDS((R(4)+0x60ull), 16);
    R(3) = LDS64((R(4)+0x70ull));
    goto L_18e142c;
L_18e142c:
    x2_ = XLDS(0x1f6db88ull, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x_DIVSS(&x2_, x8_);
    x8_ = XLDS((R(4)+0x40ull), 16);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(10)), 4));
    x_MULSS(&x1_, XLD((R(10)+0x4ull), 4));
    x_MULSS(&x2_, XLD((R(10)+0x8ull), 4));
    XST((R(10)), x0_, 4);
    XST((R(10)+0x4ull), x1_, 4);
    XST((R(10)+0x8ull), x2_, 4);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
L_18e146e:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_18e1480(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_18e1480:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x38ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(1);
    R(13) = (uint32_t)(0x7fffull);
    R(15) = R(8);
    R(7) = R(2);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(9) = (uint32_t)(LD8((R(0)+0x26ull)));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(6));
    ST8((R(2)+0x26ull), (uint64_t)(uint8_t)R(9));
    R(0) = LD64((R(1)+0x38ull));
    R(9) = (uint32_t)(LD16((R(0)+0x24ull)));
    R(0) = (uint32_t)(LD8((R(1)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(13), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(9) = (R(9) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xfull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(9) = (R(9) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(2)+0x24ull), (uint64_t)(uint16_t)R(9));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(0) = LD64((R(1)+0x38ull));
    R(1) = (uint32_t)(LD8((R(0)+0x27ull)));
    ST8((R(2)+0x27ull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0x38ull));
    R(11) = (uint32_t)(LD8((R(0)+0x27ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18e1538; }
    goto L_18e14fe;
L_18e14fe:
    R(1) = LD64((R(3)+0x8ull));
    R(0) = (uint32_t)((R(11)+0xfffffffffffffffeull));
    { uint64_t a_ = R(1), b_ = 0x26ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((R(0)+R(0)));
    goto L_18e1520;
L_18e1520:
    R(0) = (uint32_t)(LD8((R(1)+0xffffffffffffffecull)));
    R(1) = (R(1)+0x28ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+0xffffffffffffffd8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18e1536ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18e1520; }
    goto L_18e1538;
L_18e1538:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18e154e; }
    goto L_18e153d;
L_18e153d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(3)+0x8ull));
    R(14) = (uint32_t)(LD8((R(0)+R(1)*4+0x12ull)));
    goto L_18e154e;
L_18e154e:
    R(0) = (uint32_t)((R(8)+R(10)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    ST32((R(15)), (uint64_t)(uint32_t)R(14));
    R(0) = (uint32_t)(LD8((R(7)+0x27ull)));
    R(8) = (uint32_t)(LD16((R(7)+0x24ull)));
    R(1) = (uint32_t)((R(0)+R(0)*4));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((R(0)+R(1)*2));
    R(0) = (uint32_t)(LD8((R(7)+0x26ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)0xfull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((R(1)+R(2)*2));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_18e1587; }
    goto L_18e157e;
L_18e157e:
    { uint64_t a_ = R(8), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    goto L_18e158a;
L_18e1587:
    R(8) = R(6);
    goto L_18e158a;
L_18e158a:
    R(0) = (uint32_t)((R(8)+R(14)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_18e15a3; }
    goto L_18e1599;
L_18e1599:
    R(0) = (uint32_t)(0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_18e15a3;
L_18e15a3:
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e15b0; }
    goto L_18e15ab;
L_18e15ab:
    R(0) = R(6);
    goto L_18e15d8;
L_18e15b0:
    R(4) -= 8; STS64(R(4), 0x18e15b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(9) = 0x1d2ae60ull;
    STS32((R(4)+0x20ull), 0x1c0ull);
    R(8) = 0x1d26c78ull;
    R(2) = R(5);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18e15d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_18e15d8;
L_18e15d8:
    R(1) = (uint32_t)(LD8((R(7)+0x27ull)));
    ST64((R(7)+0x28ull), R(0));
    R(2) = (R(1)+R(1)*4);
    R(1) = (uint32_t)(LD16((R(7)+0x24ull)));
    R(9) = (R(0)+R(2)*4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (uint32_t)(LD8((R(7)+0x26ull)));
    { uint64_t a_ = R(8), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (R(2)+R(2)*2);
    R(12) = (R(9)+R(0)*4);
    R(5) = (R(12)+R(8)*2);
    R(0) = (R(2)+R(5));
    R(15) = (R(0)+R(2)*2);
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_18e1617; }
    goto L_18e160f;
L_18e160f:
    R(6) = (R(8)*4);
    goto L_18e1617;
L_18e1617:
    R(0) = LD64((R(3)+0x38ull));
    R(1) = R(9);
    R(2) = (uint32_t)(LD8((R(0)+0x26ull)));
    R(8) = (R(2)+R(2)*2);
    R(2) = LD64((R(3)));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x18e1632ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = (uint32_t)(LD8((R(7)+0x27ull)));
    R(2) = LD64((R(3)+0x8ull));
    R(1) = LD64((R(7)+0x28ull));
    R(8) = (R(0)+R(0)*4);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x18e164bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = LD64((R(3)+0x10ull));
    R(1) = (R(6)+R(15));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x18e165bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = LD64((R(3)+0x38ull));
    R(1) = R(12);
    R(2) = LD64((R(3)+0x18ull));
    R(8) = (uint32_t)(LD16((R(0)+0x24ull)));
    { uint64_t a_ = R(8), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x18e1676ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = LD8((R(3)+0x40ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e1698; }
    goto L_18e167c;
L_18e167c:
    R(0) = LD64((R(3)+0x38ull));
    R(1) = R(15);
    R(2) = LD64((R(3)+0x30ull));
    R(8) = (uint32_t)(LD16((R(0)+0x24ull)));
    { uint64_t a_ = R(8), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x18e1698ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_18e1698;
L_18e1698:
    R(0) = LD64((R(3)+0x38ull));
    R(1) = R(5);
    R(2) = (uint32_t)(LD8((R(0)+0x26ull)));
    R(8) = (R(2)+R(2)*2);
    R(2) = LD64((R(3)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x18e16b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(3) = LDS64((R(4)+0x60ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(5) = LDS64((R(4)+0x68ull));
    R(6) = LDS64((R(4)+0x70ull));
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
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_18e16d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_18e16d0:
    STS32((R(4)+0x18ull), (uint64_t)(uint32_t)R(8));
    STS8((R(4)+0x10ull), (uint64_t)(uint8_t)R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x118ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x38ull));
    R(6) = R(1);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(LD8((R(0)+0x27ull)));
    STS32((R(4)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e173b; }
    goto L_18e1703;
L_18e1703:
    R(4) -= 8; STS64(R(4), 0x18e1708ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = R(0);
    R(8) = 0x1d2ae60ull;
    R(0) = 0x1d2b150ull;
    R(9) = (uint32_t)(0x236ull);
    R(2) = (uint32_t)(0x20ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18e172eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x118ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_18e173b:
    STS64((R(4)+0x110ull), R(3));
    R(3) = LD64((R(1)+0x18ull));
    STS64((R(4)+0x108ull), R(5));
    STS64((R(4)+0x100ull), R(7));
    STS64((R(4)+0xf8ull), R(12));
    STS64((R(4)+0xf0ull), R(13));
    STS64((R(4)+0xe8ull), R(15));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e1786; }
    goto L_18e1774;
L_18e1774:
    R(4) -= 8; STS64(R(4), 0x18e1779ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18e1786ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_18e1786;
L_18e1786:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x78ull), R(14));
    ST64((R(6)+0x18ull), R(7));
    R(5) = R(14);
    R(12) = 0x1d27440ull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e17f3; }
    goto L_18e17a0;
L_18e17a0:
    R(4) -= 8; STS64(R(4), 0x18e17a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x18e17adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18e17b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e17bf; }
    goto L_18e17ba;
L_18e17ba:
    R(0) = R(12);
    goto L_18e17d2;
L_18e17bf:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f8c60ull;
    R(4) -= 8; STS64(R(4), 0x18e17d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_18e17d2;
L_18e17d2:
    R(10) = LD64((R(3)));
    R(9) = 0x1d2ae60ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x23eull);
    R(2) = R(5);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18e17f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_18e17f6;
L_18e17f3:
    R(0) = R(7);
    goto L_18e17f6;
L_18e17f6:
    ST64((R(6)+0x18ull), R(0));
    R(1) = (uint32_t)((R(14)*8));
    R(0) = (uint32_t)(0x4ull);
    { uint64_t hi_, lo_ = MULU64(R(0), R(1), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(3) = R(0);
    R(0) = 0xffffffffffffffffull;
    if (CC_O(&F)) {
    R(3) = R(0);
    }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e187b; }
    goto L_18e181d;
L_18e181d:
    R(4) -= 8; STS64(R(4), 0x18e1822ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(6) = R(0);
    R(4) -= 8; STS64(R(4), 0x18e182aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18e1833ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e183c; }
    goto L_18e1837;
L_18e1837:
    R(0) = R(12);
    goto L_18e184f;
L_18e183c:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f88e0ull;
    R(4) -= 8; STS64(R(4), 0x18e184full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_18e184f;
L_18e184f:
    R(10) = LD64((R(6)));
    R(9) = 0x1d2ae60ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x240ull);
    R(2) = R(3);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18e186eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(6) = LDS64((R(4)+0x130ull));
    R(15) = R(0);
    goto L_18e187e;
L_18e187b:
    R(15) = R(7);
    goto L_18e187e;
L_18e187e:
    R(0) = (R(14)*4);
    STS64((R(4)+0x38ull), R(15));
    R(1) = (R(0)+R(15));
    R(13) = R(1);
    STS64((R(4)+0x70ull), R(1));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(1);
    STS64((R(4)+0x60ull), R(1));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = R(1);
    STS64((R(4)+0x68ull), R(1));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x88ull), R(1));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x80ull), R(1));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x90ull), R(1));
    R(14) = (R(0)+R(1));
    STS64((R(4)+0x40ull), R(14));
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e1939; }
    goto L_18e18dc;
L_18e18dc:
    R(4) -= 8; STS64(R(4), 0x18e18e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x18e18e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18e18f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e18fb; }
    goto L_18e18f6;
L_18e18f6:
    R(0) = R(12);
    goto L_18e190e;
L_18e18fb:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f85b0ull;
    R(4) -= 8; STS64(R(4), 0x18e190eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_18e190e;
L_18e190e:
    R(10) = LD64((R(3)));
    R(9) = 0x1d2ae60ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x24cull);
    R(2) = R(5);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18e192dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(2) = LDS64((R(4)+0x60ull));
    R(8) = LDS64((R(4)+0x68ull));
    goto L_18e193c;
L_18e1939:
    R(0) = R(7);
    goto L_18e193c;
L_18e193c:
    R(12) = R(13);
    R(13) = R(2);
    R(9) = R(0);
    STS64((R(4)+0x48ull), R(0));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x30ull), R(8));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LDS32((R(4)+0x148ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18e1a49; }
    goto L_18e1961;
L_18e1961:
    R(1) = R(7);
    STS64((R(4)+0x58ull), R(1));
    goto L_18e1970;
L_18e1970:
    R(0) = LD64((R(6)+0x8ull));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(6) = (uint32_t)(LD8((R(1)+R(0)+0x12ull)));
    R(14) = (uint32_t)(LD16((R(1)+R(0)+0x10ull)));
    R(0) = LDS64((R(4)+0x130ull));
    { uint64_t a_ = R(14), b_ = LD64((R(0)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e1a24; }
    goto L_18e1996;
L_18e1996:
    R(7) = LDS64((R(4)+0x30ull));
    R(0) = R(14);
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x50ull), R(0));
    goto L_18e19b0;
L_18e19b0:
    R(8) = (uint32_t)(LD8((R(0)+R(9))));
    R(3) = (uint32_t)((R(10)+0x1ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    rt_div_ip = 0x18e19bdull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_div32(c, (uint64_t)(uint32_t)R(6)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(LD8((R(2)+R(14))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18e19d9; }
    goto L_18e19d1;
L_18e19d1:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_18e19d9;
L_18e19d9:
    ST32((R(15)), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    ST32((R(12)), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(12), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    ST32((R(13)), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(13), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    ST32((R(7)), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    ST8((R(9)), (uint64_t)(uint8_t)R(1));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    ST32((R(1)+R(0)*4), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18e1a16ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18e19b0; }
    goto L_18e1a18;
L_18e1a18:
    R(1) = LDS64((R(4)+0x58ull));
    STS64((R(4)+0x30ull), R(7));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18e1a24;
L_18e1a24:
    R(6) = LDS64((R(4)+0x130ull));
    { uint64_t a_ = R(1), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    STS64((R(4)+0x58ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LDS32((R(4)+0x148ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18e1a3eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18e1970; }
    goto L_18e1a44;
L_18e1a44:
    R(14) = LDS64((R(4)+0x40ull));
    goto L_18e1a49;
L_18e1a49:
    R(1) = (R(4)+0xa0ull);
    R(4) -= 8; STS64(R(4), 0x18e1a56ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1a78970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(8) = (uint32_t)(LDS32((R(4)+0x140ull)));
    R(1) = (R(4)+0xa0ull);
    R(2) = LDS64((R(4)+0x70ull));
    R(9) = (uint32_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x18e1a76ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1a7aa20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(8) = (uint32_t)(LDS32((R(4)+0x140ull)));
    R(1) = R(0);
    R(2) = LDS64((R(4)+0x38ull));
    R(9) = (uint32_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x18e1a91ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1a7aa20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(13) = LDS64((R(4)+0x130ull));
    R(1) = LD64((R(0)+0x10ull));
    R(3) = LD64((R(13)+0x30ull));
    STS64((R(4)+0x30ull), R(1));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e1abd; }
    goto L_18e1aab;
L_18e1aab:
    R(4) -= 8; STS64(R(4), 0x18e1ab0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18e1abdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_18e1abd;
L_18e1abd:
    R(15) = LDS64((R(4)+0x78ull));
    R(0) = (uint32_t)(0x2ull);
    { uint64_t hi_, lo_ = MULU64(R(0), R(15), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(6) = 0xffffffffffffffffull;
    ST64((R(13)+0x30ull), R(7));
    R(3) = R(0);
    if (CC_O(&F)) {
    R(3) = R(6);
    }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e1b3c; }
    goto L_18e1ae1;
L_18e1ae1:
    R(4) -= 8; STS64(R(4), 0x18e1ae6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(6) = R(0);
    R(4) -= 8; STS64(R(4), 0x18e1aeeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18e1af7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e1b04; }
    goto L_18e1afb;
L_18e1afb:
    R(0) = 0x1d27440ull;
    goto L_18e1b17;
L_18e1b04:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f8c78ull;
    R(4) -= 8; STS64(R(4), 0x18e1b17ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_18e1b17;
L_18e1b17:
    R(10) = LD64((R(6)));
    R(9) = 0x1d2ae60ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x27aull);
    R(2) = R(3);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18e1b36ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = R(6), b_ = 0xffffffffffffffffull, r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_18e1b3f;
L_18e1b3c:
    R(0) = R(7);
    goto L_18e1b3f;
L_18e1b3f:
    R(3) = LD64((R(13)+0x28ull));
    ST64((R(13)+0x30ull), R(0));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e1b5e; }
    goto L_18e1b4c;
L_18e1b4c:
    R(4) -= 8; STS64(R(4), 0x18e1b51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18e1b5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_18e1b5e;
L_18e1b5e:
    R(0) = (uint32_t)(0x2ull);
    ST64((R(13)+0x28ull), R(7));
    { uint64_t hi_, lo_ = MULU64(R(0), R(15), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(3) = R(0);
    if (CC_O(&F)) {
    R(3) = R(6);
    }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e1bcd; }
    goto L_18e1b76;
L_18e1b76:
    R(4) -= 8; STS64(R(4), 0x18e1b7bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(6) = R(0);
    R(4) -= 8; STS64(R(4), 0x18e1b83ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18e1b8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e1b99; }
    goto L_18e1b90;
L_18e1b90:
    R(0) = 0x1d27440ull;
    goto L_18e1bac;
L_18e1b99:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f8c78ull;
    R(4) -= 8; STS64(R(4), 0x18e1bacull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_18e1bac;
L_18e1bac:
    R(10) = LD64((R(6)));
    R(9) = 0x1d2ae60ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x27eull);
    R(2) = R(3);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18e1bcbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_18e1bd0;
L_18e1bcd:
    R(0) = R(7);
    goto L_18e1bd0;
L_18e1bd0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    ST64((R(13)+0x28ull), R(0));
    { uint64_t a_ = LDS32((R(4)+0x140ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(0) = LD64((R(13)+0x38ull));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x130ull), (uint64_t)(uint32_t)R(6));
    R(11) = (uint32_t)((uint64_t)(uint16_t)R(7));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST16((R(0)+0x24ull), (uint64_t)(uint16_t)R(7));
    R(9) = LD64((R(13)+0x30ull));
    if (CC_BE(&F)) { goto L_18e1d59; }
    goto L_18e1c03;
L_18e1c03:
    R(2) = LDS64((R(4)+0x88ull));
    R(1) = LDS64((R(4)+0x30ull));
    R(15) = R(2);
    R(0) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x30ull), R(1));
    STS64((R(4)+0x50ull), R(0));
    R(0) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x40ull), R(0));
    goto L_18e1c40;
L_18e1c40:
    R(0) = (uint32_t)(LD32((R(1)+R(15))));
    R(1) = LDS64((R(4)+0x60ull));
    R(8) = LDS64((R(4)+0x48ull));
    R(10) = (uint32_t)(LD32((R(1)+R(0)*4)));
    R(1) = LDS64((R(4)+0x68ull));
    R(8) = (uint32_t)(LD8((R(0)+R(8))));
    R(1) = (uint32_t)(LD32((R(1)+R(0)*4)));
    STS32((R(4)+0x148ull), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(4)+0x38ull));
    R(2) = (uint32_t)(LD32((R(1)+R(0)*4)));
    R(1) = LDS64((R(4)+0x70ull));
    R(1) = (uint32_t)(LD32((R(1)+R(0)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e1cae; }
    goto L_18e1c7a;
L_18e1c7a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e1cae; }
    goto L_18e1c7f;
L_18e1c7f:
    R(8) = (uint32_t)(LDS32((R(4)+0x130ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(11));
    R(2) = (uint32_t)((R(0)+R(0)));
    R(0) = (uint32_t)((R(2)+0xfffffffffffffffeull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(13)+0x18ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(8));
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(13)+0x18ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(10));
    goto L_18e1ce6;
L_18e1cae:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e1cbb; }
    goto L_18e1cb2;
L_18e1cb2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e1d44; }
    goto L_18e1cbb;
L_18e1cbb:
    STS32((R(4)+0x130ull), (uint64_t)(uint32_t)R(10));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e1cd5; }
    goto L_18e1ccf;
L_18e1ccf:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_18e1cd5;
L_18e1cd5:
    ST16((R(9)), (uint64_t)(uint16_t)R(2));
    ST16((R(9)+0x2ull), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(11) = (R(11) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_18e1ce6;
L_18e1ce6:
    R(0) = LD64((R(13)+0x8ull));
    R(1) = (R(10)+R(10)*4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(2) = (uint32_t)(LD16((R(0)+R(1)*4+0x10ull)));
    R(0) = LD64((R(13)+0x28ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LDS32((R(4)+0x148ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = LDS64((R(4)+0x50ull));
    ST16((R(0)+R(2)*2), (uint64_t)(uint16_t)R(8));
    R(0) = (uint32_t)(LDS32((R(4)+0x148ull)));
    ST32((R(15)), (uint64_t)(uint32_t)R(10));
    ST32((R(1)+R(15)), (uint64_t)(uint32_t)R(0));
    R(1) = LDS64((R(4)+0x40ull));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)+R(15)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LDS32((R(4)+0x140ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18e1d54; }
    goto L_18e1d3a;
L_18e1d3a:
    R(1) = LDS64((R(4)+0x30ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18e1d3full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18e1c40;
L_18e1d44:
    R(4) -= 8; STS64(R(4), 0x18e1d49ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(9) = (uint32_t)(0x2a2ull);
    goto L_18e1f6d;
L_18e1d54:
    R(15) = LDS64((R(4)+0x78ull));
    goto L_18e1d59;
L_18e1d59:
    { uint64_t a_ = LDS8((R(4)+0x138ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = LD64((R(13)+0x38ull));
    ST16((R(0)+0x24ull), (uint64_t)(uint16_t)R(11));
    if (CC_E(&F)) { goto L_18e1edd; }
    goto L_18e1d70;
L_18e1d70:
    R(5) = (uint32_t)(LDS32((R(4)+0x140ull)));
    R(1) = (R(4)+0xa0ull);
    R(2) = LDS64((R(4)+0x80ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(9) = (uint32_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x18e1d95ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1a7aa20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = LDS64((R(4)+0x88ull));
    R(1) = R(0);
    R(9) = (uint32_t)(0x1ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(4) -= 8; STS64(R(4), 0x18e1daeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1a7aa20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(9) = LD64((R(0)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e1de5; }
    goto L_18e1db6;
L_18e1db6:
    R(10) = LDS64((R(4)+0x90ull));
    R(2) = R(14);
    { uint64_t a_ = R(9), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(8) = R(15);
    goto L_18e1dd0;
L_18e1dd0:
    R(0) = (uint32_t)(LD32((R(9)+R(2))));
    R(2) = (R(2)+0x4ull);
    R(1) = (uint32_t)(LD32((R(10)+R(0)*4)));
    ST32((R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18e1de3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18e1dd0; }
    goto L_18e1de5;
L_18e1de5:
    R(0) = LD64((R(13)+0x38ull));
    R(1) = (uint32_t)(LD16((R(0)+0x24ull)));
    R(0) = (uint32_t)(0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t hi_, lo_ = MULU64(R(0), R(1), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(3) = R(0);
    R(0) = 0xffffffffffffffffull;
    if (CC_O(&F)) {
    R(3) = R(0);
    }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e1e68; }
    goto L_18e1e0e;
L_18e1e0e:
    R(4) -= 8; STS64(R(4), 0x18e1e13ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(6) = R(0);
    R(4) -= 8; STS64(R(4), 0x18e1e1bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18e1e24ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e1e31; }
    goto L_18e1e28;
L_18e1e28:
    R(0) = 0x1d27440ull;
    goto L_18e1e44;
L_18e1e31:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f8f18ull;
    R(4) -= 8; STS64(R(4), 0x18e1e44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_18e1e44;
L_18e1e44:
    R(10) = LD64((R(6)));
    R(9) = 0x1d2ae60ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x2d4ull);
    R(2) = R(3);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18e1e63ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(3) = R(0);
    goto L_18e1e6b;
L_18e1e68:
    R(3) = R(7);
    goto L_18e1e6b;
L_18e1e6b:
    R(0) = LD64((R(13)+0x38ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    R(8) = (uint32_t)(LD16((R(0)+0x24ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x18e1e89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e1ea2; }
    goto L_18e1e8d;
L_18e1e8d:
    goto L_18e1e90;
L_18e1e90:
    R(0) = (uint32_t)(LD32((R(14))));
    R(14) = (R(14)+0x4ull);
    { uint64_t a_ = LD16((R(3)+R(0)*8+0x2ull)), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    ST16((R(3)+R(0)*8+0x2ull), r_);
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18e1ea0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18e1e90; }
    goto L_18e1ea2;
L_18e1ea2:
    R(0) = LD64((R(13)+0x38ull));
    R(1) = (uint32_t)(LD16((R(0)+0x24ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_BE(&F)) { goto L_18e1ec6; }
    goto L_18e1eb2;
L_18e1eb2:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD16((R(3)+R(0)*8+0x2ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e1f62; }
    goto L_18e1ec0;
L_18e1ec0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18e1ec4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18e1eb2; }
    goto L_18e1ec6;
L_18e1ec6:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e1edd; }
    goto L_18e1ecb;
L_18e1ecb:
    R(4) -= 8; STS64(R(4), 0x18e1ed0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18e1eddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_18e1edd;
L_18e1edd:
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e1ef9; }
    goto L_18e1ee7;
L_18e1ee7:
    R(4) -= 8; STS64(R(4), 0x18e1eecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18e1ef9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_18e1ef9;
L_18e1ef9:
    R(3) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e1f15; }
    goto L_18e1f03;
L_18e1f03:
    R(4) -= 8; STS64(R(4), 0x18e1f08ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18e1f15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_18e1f15;
L_18e1f15:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18e1f17;
L_18e1f17:
    R(1) = (R(4)+0xa0ull);
    R(4) -= 8; STS64(R(4), 0x18e1f24ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1a789b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(15) = LDS64((R(4)+0xe8ull));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(3) = LDS64((R(4)+0x110ull));
    R(13) = LDS64((R(4)+0xf0ull));
    R(12) = LDS64((R(4)+0xf8ull));
    R(7) = LDS64((R(4)+0x100ull));
    R(5) = LDS64((R(4)+0x108ull));
    { uint64_t a_ = R(4), b_ = 0x118ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_18e1f62:
    R(4) -= 8; STS64(R(4), 0x18e1f67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(9) = (uint32_t)(0x2e2ull);
    goto L_18e1f6d;
L_18e1f6d:
    R(1) = R(0);
    R(8) = 0x1d2ae60ull;
    R(0) = 0x1d2b150ull;
    R(2) = (uint32_t)(0x20ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18e1f8dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18e1f8full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18e1f17;
}

void F_18e1fa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_18e1fa0:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x38ull));
    R(13) = (R(1)+0x18ull);
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = R(1);
    ST64((R(1)), R(5));
    R(14) = R(9);
    ST64((R(1)+0x8ull), R(5));
    R(7) = R(8);
    ST64((R(1)+0x10ull), R(5));
    ST64((R(1)+0x20ull), R(5));
    ST64((R(1)+0x30ull), R(5));
    ST64((R(1)+0x28ull), R(5));
    ST64((R(13)), R(5));
    ST8((R(0)+0x26ull), (uint64_t)(uint8_t)R(2));
    R(0) = LD64((R(1)+0x38ull));
    R(1) = (uint32_t)(LD8((R(0)+0x26ull)));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    R(3) = (R(1)+R(1)*2);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x18e1ff9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = 0x1d2ae60ull;
    STS32((R(4)+0x20ull), 0x76ull);
    R(8) = 0x1d26c78ull;
    R(2) = R(3);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18e201cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(1) = LD64((R(6)+0x38ull));
    ST64((R(6)), R(0));
    R(2) = (uint32_t)(LD8((R(1)+0x26ull)));
    R(1) = R(0);
    R(8) = (R(2)+R(2)*2);
    R(2) = R(7);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x18e203aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(6)+0x38ull));
    ST8((R(0)+0x27ull), (uint64_t)(uint8_t)R(5));
    R(3) = LD64((R(6)+0x10ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e205d; }
    goto L_18e204b;
L_18e204b:
    R(4) -= 8; STS64(R(4), 0x18e2050ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18e205dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_18e205d;
L_18e205d:
    R(3) = LD64((R(6)+0x8ull));
    ST64((R(6)+0x10ull), R(5));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e207c; }
    goto L_18e206a;
L_18e206a:
    R(4) -= 8; STS64(R(4), 0x18e206full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(3);
    R(1) = R(0);
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(9)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18e207cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_18e207c;
L_18e207c:
    R(7) = (uint32_t)(LDS32((R(4)+0xa8ull)));
    ST64((R(6)+0x8ull), R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18e20c0; }
    goto L_18e208f;
L_18e208f:
    R(4) -= 8; STS64(R(4), 0x18e2094ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(0x80ull);
    R(8) = 0x1d2ae60ull;
    R(1) = R(0);
    R(0) = 0x1d2aec0ull;
    STS64((R(4)+0x20ull), R(0));
    R(2) = (uint32_t)((R(9)+0xffffffffffffffa0ull));
    R(4) -= 8; STS64(R(4), 0x18e20b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_18e237d;
L_18e20c0:
    R(0) = LD64((R(6)+0x38ull));
    STS64((R(4)+0x88ull), R(15));
    ST8((R(0)+0x27ull), (uint64_t)(uint8_t)R(7));
    R(0) = LD64((R(6)+0x38ull));
    R(1) = (uint32_t)(LD8((R(0)+0x27ull)));
    R(3) = (R(1)+R(1)*4);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e20ea; }
    goto L_18e20e5;
L_18e20e5:
    R(0) = R(5);
    goto L_18e2112;
L_18e20ea:
    R(4) -= 8; STS64(R(4), 0x18e20efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = 0x1d2ae60ull;
    STS32((R(4)+0x20ull), 0x86ull);
    R(8) = 0x1d26c78ull;
    R(2) = R(3);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18e2112ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_18e2112;
L_18e2112:
    R(15) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    STS64((R(4)+0x80ull), R(12));
    ST64((R(6)+0x8ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e2186; }
    goto L_18e212b;
L_18e212b:
    R(4) -= 8; STS64(R(4), 0x18e2130ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(12) = R(0);
    R(4) -= 8; STS64(R(4), 0x18e2138ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18e2141ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e214e; }
    goto L_18e2145;
L_18e2145:
    R(0) = 0x1d27440ull;
    goto L_18e2161;
L_18e214e:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f8c60ull;
    R(4) -= 8; STS64(R(4), 0x18e2161ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e2161;
L_18e2161:
    R(10) = LD64((R(12)));
    R(9) = 0x1d2ae60ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x88ull);
    R(2) = R(15);
    R(1) = R(12);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18e2181ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(3) = R(0);
    goto L_18e2189;
L_18e2186:
    R(3) = R(5);
    goto L_18e2189;
L_18e2189:
    ST64((R(6)+0x10ull), R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e221a; }
    goto L_18e2195;
L_18e2195:
    R(0) = LDS64((R(4)+0xb0ull));
    R(13) = 0xfffffffffffffff8ull;
    { uint64_t a_ = R(13), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(12) = R(7);
    R(9) = (R(0)+0x8ull);
    goto L_18e21b0;
L_18e21b0:
    R(0) = LD64((R(6)+0x8ull));
    R(11) = (R(9)+R(13));
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(3));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = LD16((R(6)+0x10ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(0)+R(11)+0x10ull), (uint64_t)(uint16_t)R(1));
    R(10) = (uint32_t)(LD16((R(9)+0x8ull)));
    R(0) = LD64((R(6)+0x8ull));
    ST8((R(0)+R(11)+0x12ull), (uint64_t)(uint8_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e21fb; }
    goto L_18e21da;
L_18e21da:
    R(8) = R(3);
    goto L_18e21e0;
L_18e21e0:
    R(0) = (uint32_t)(LD16((R(9)+0xaull)));
    R(8) = (R(8)+0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD8((R(14)+R(0)*4)));
    ST8((R(8)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x18e21f9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_18e21e0; }
    goto L_18e21fb;
L_18e21fb:
    x0_ = XLD((R(9)+0xfffffffffffffff8ull), 16);
    R(0) = LD64((R(6)+0x8ull));
    { uint64_t a_ = R(3), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    XST((R(11)+R(0)), x0_, 16);
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x18e2214ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_18e21b0; }
    goto L_18e2216;
L_18e2216:
    R(13) = (R(6)+0x18ull);
    goto L_18e221a;
L_18e221a:
    R(3) = LDS64((R(4)+0xc0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = R(6);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(4) -= 8; STS64(R(4), 0x18e2233ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_18e0c00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(12) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e236f; }
    goto L_18e2243;
L_18e2243:
    R(14) = (uint32_t)(LDS8((R(4)+0xb8ull)));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e2358; }
    goto L_18e2255;
L_18e2255:
    R(0) = LD64((R(3)));
    R(1) = (R(6)+0x30ull);
    R(8) = LD64((R(6)+0x10ull));
    R(9) = R(13);
    STS64((R(4)+0x28ull), R(1));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = (R(6)+0x28ull);
    STS64((R(4)+0x20ull), R(1));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x18e227aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e2358; }
    goto L_18e2282;
L_18e2282:
    R(0) = LD64((R(6)+0x38ull));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    ST16((R(0)+0x24ull), (uint64_t)(uint16_t)R(15));
    goto L_18e228e;
L_18e228e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e2349; }
    goto L_18e2296;
L_18e2296:
    XSTS((R(4)+0x40ull), x6_, 16);
    R(11) = R(7);
    XSTS((R(4)+0x30ull), x7_, 16);
    x7_ = XLDS(0x1f6e0e4ull, 4);
    goto L_18e22b0;
L_18e22b0:
    R(0) = LD64((R(6)+0x38ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(2) = LD64((R(6)));
    x3_ = x7_;
    R(10) = LD64((R(6)+0x8ull));
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0xffull);
    R(9) = (uint32_t)(LD8((R(0)+0x26ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e232c; }
    goto L_18e22cd;
L_18e22cd:
    x4_ = XLD((R(10)+R(5)+0x4ull), 4);
    x5_ = XLD((R(10)+R(5)), 4);
    x6_ = XLD((R(10)+R(5)+0x8ull), 4);
    goto L_18e22f0;
L_18e22f0:
    R(0) = R(2);
    x2_ = x4_;
    x0_ = x5_;
    x1_ = x6_;
    { uint64_t a_ = R(2), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_MULSS(&x2_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(0)), 4));
    x_MULSS(&x1_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_18e2322; }
    goto L_18e231b;
L_18e231b:
    x3_ = x2_;
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(1));
    goto L_18e2322;
L_18e2322:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), r_ = (a_ + 1) & 0xFFull; F.fcin = CF(&F); FL(F_INC, 8, a_, 1, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x18e232aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_18e22f0; }
    goto L_18e232c;
L_18e232c:
    ST8((R(10)+R(5)+0x13ull), (uint64_t)(uint8_t)R(8));
    { uint64_t a_ = R(5), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x18e2339ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_18e22b0; }
    goto L_18e233f;
L_18e233f:
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x40ull), 16);
    goto L_18e2349;
L_18e2349:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e2373; }
    goto L_18e234e;
L_18e234e:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x18e2356ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_18e0e10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e2375;
L_18e2358:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(14));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x18e2367ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_18e16d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x18e2369ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_18e228e; }
    goto L_18e236f;
L_18e236f:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_18e2375;
L_18e2373:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18e2375;
L_18e2375:
    R(15) = LDS64((R(4)+0x88ull));
    goto L_18e237d;
L_18e237d:
    R(3) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_18e23a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_18e23a0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x30ull), R(2));
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x4cull);
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(8));
    R(13) = (uint32_t)((uint64_t)(uint8_t)R(8));
    R(7) = R(2);
    STS32((R(4)+0x20ull), 0x9ull);
    R(6) = R(1);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x48ull);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(9));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x43ull);
    R(4) -= 8; STS64(R(4), 0x18e23daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1a67e50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e23e8; }
    goto L_18e23de;
L_18e23de:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
L_18e23e8:
    R(1) = LD64((R(6)+0x38ull));
    R(0) = (uint32_t)(0x7fffull);
    STS64((R(4)+0x90ull), R(3));
    R(8) = R(7);
    STS64((R(4)+0x98ull), R(12));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(13));
    STS64((R(4)+0xa0ull), R(14));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (uint32_t)(LD16((R(1)+0x24ull)));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (uint32_t)(LD8((R(1)+0x26ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(3), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(3) = (R(3) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(6)+0x40ull)));
    { unsigned n_ = (unsigned)(0xfull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    STS64((R(4)+0x60ull), R(15));
    { uint64_t a_ = (uint64_t)(uint16_t)R(3), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(3) = (R(3) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x18e2439ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1a734f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(3));
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(13));
    R(4) -= 8; STS64(R(4), 0x18e2448ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1a734f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64((R(6)+0x38ull));
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(13));
    R(1) = (uint32_t)(LD8((R(0)+0x27ull)));
    R(4) -= 8; STS64(R(4), 0x18e245cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1a734f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64((R(6)+0x38ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(9) = (uint32_t)(LD8((R(0)+0x27ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18e24ab; }
    goto L_18e2471;
L_18e2471:
    R(1) = LD64((R(6)+0x8ull));
    R(0) = (uint32_t)((R(9)+0xfffffffffffffffeull));
    { uint64_t a_ = R(1), b_ = 0x26ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((R(0)+R(0)));
    goto L_18e2490;
L_18e2490:
    R(0) = (uint32_t)(LD8((R(1)+0xffffffffffffffecull)));
    R(1) = (R(1)+0x28ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+0xffffffffffffffd8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x18e24a6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_18e2490; }
    goto L_18e24a8;
L_18e24a8:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_18e24ab;
L_18e24ab:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18e24c0; }
    goto L_18e24b0;
L_18e24b0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(6)+0x8ull));
    R(1) = (uint32_t)(LD8((R(0)+R(1)*4+0x12ull)));
    goto L_18e24c0;
L_18e24c0:
    R(0) = (uint32_t)((R(12)+R(15)));
    R(8) = R(7);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(13));
    STS32((R(5)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(4) -= 8; STS64(R(4), 0x18e24d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1a734f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64((R(6)+0x38ull));
    R(9) = R(7);
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(13));
    R(1) = (uint32_t)(LD8((R(0)+0x26ull)));
    R(2) = (uint32_t)((R(1)+R(1)*2));
    R(1) = LD64((R(6)));
    R(4) -= 8; STS64(R(4), 0x18e24efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1a73590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64((R(6)+0x38ull));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(15) = LDS64((R(4)+0x60ull));
    R(12) = LDS64((R(4)+0x98ull));
    { uint64_t a_ = LD8((R(0)+0x27ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18e2605; }
    goto L_18e250c;
L_18e250c:
    goto L_18e2510;
L_18e2510:
    R(1) = LD64((R(6)+0x8ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(0)+R(0)*4);
    x0_ = XLD((R(1)+R(2)*4), 4);
    XSTS((R(5)+0xffffffffffffffd8ull), x0_, 4);
    x1_ = XLD((R(1)+R(2)*4+0x4ull), 4);
    XSTS((R(5)+0xffffffffffffffdcull), x1_, 4);
    x0_ = XLD((R(1)+R(2)*4+0x8ull), 4);
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 4);
    x1_ = XLD((R(1)+R(2)*4+0xcull), 4);
    XSTS((R(5)+0xffffffffffffffe4ull), x1_, 4);
    R(0) = (uint32_t)(LD16((R(1)+R(2)*4+0x10ull)));
    STS16((R(5)+0xffffffffffffffe8ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+R(2)*4+0x12ull)));
    STS8((R(5)+0xffffffffffffffeaull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+R(2)*4+0x13ull)));
    STS8((R(5)+0xffffffffffffffebull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e25e1; }
    goto L_18e2563;
L_18e2563:
    R(1) = (uint32_t)(LDS8((R(5)+0xffffffffffffffd8ull)));
    R(0) = (uint32_t)(LDS8((R(5)+0xffffffffffffffdbull)));
    STS8((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(5)+0xffffffffffffffdaull)));
    STS8((R(5)+0xffffffffffffffdbull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LDS8((R(5)+0xffffffffffffffd9ull)));
    STS8((R(5)+0xffffffffffffffd9ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(5)+0xffffffffffffffdfull)));
    STS8((R(5)+0xffffffffffffffdaull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LDS8((R(5)+0xffffffffffffffdcull)));
    STS8((R(5)+0xffffffffffffffdcull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(5)+0xffffffffffffffdeull)));
    STS8((R(5)+0xffffffffffffffdfull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LDS8((R(5)+0xffffffffffffffddull)));
    STS8((R(5)+0xffffffffffffffddull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(5)+0xffffffffffffffe3ull)));
    STS8((R(5)+0xffffffffffffffdeull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LDS8((R(5)+0xffffffffffffffe0ull)));
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(5)+0xffffffffffffffe2ull)));
    STS8((R(5)+0xffffffffffffffe3ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LDS8((R(5)+0xffffffffffffffe1ull)));
    STS8((R(5)+0xffffffffffffffe1ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(5)+0xffffffffffffffe7ull)));
    STS8((R(5)+0xffffffffffffffe2ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LDS8((R(5)+0xffffffffffffffe4ull)));
    STS8((R(5)+0xffffffffffffffe4ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(5)+0xffffffffffffffe6ull)));
    STS8((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LDS8((R(5)+0xffffffffffffffe5ull)));
    STS8((R(5)+0xffffffffffffffe5ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(5)+0xffffffffffffffe9ull)));
    STS8((R(5)+0xffffffffffffffe6ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LDS8((R(5)+0xffffffffffffffe8ull)));
    STS8((R(5)+0xffffffffffffffe8ull), (uint64_t)(uint8_t)R(0));
    STS8((R(5)+0xffffffffffffffe9ull), (uint64_t)(uint8_t)R(1));
    goto L_18e25e1;
L_18e25e1:
    R(0) = LD64((R(7)));
    R(2) = (R(5)+0xffffffffffffffd8ull);
    R(8) = (uint32_t)(0x14ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18e25f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(6)+0x38ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD8((R(0)+0x27ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x18e25ffull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_18e2510; }
    goto L_18e2605;
L_18e2605:
    R(0) = (uint32_t)(LDS32((R(5)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e262f; }
    goto L_18e260c;
L_18e260c:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_18e2610;
L_18e2610:
    R(2) = LD64((R(6)+0x10ull));
    R(8) = (uint32_t)(0x1ull);
    R(9) = LD64((R(7)));
    { uint64_t a_ = R(2), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(9))); R(4) -= 8; STS64(R(4), 0x18e2626ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x18e262dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_18e2610; }
    goto L_18e262f;
L_18e262f:
    R(0) = LD64((R(6)+0x38ull));
    R(1) = R(7);
    R(9) = LD64((R(7)));
    R(2) = LD64((R(6)+0x18ull));
    R(8) = (uint32_t)(LD16((R(0)+0x24ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(9))); R(4) -= 8; STS64(R(4), 0x18e264full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(6)+0x38ull));
    R(9) = LD64((R(7)));
    R(2) = LD64((R(6)+0x20ull));
    R(1) = (uint32_t)(LD8((R(0)+0x26ull)));
    R(8) = (uint32_t)((R(1)+R(1)*2));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(9))); R(4) -= 8; STS64(R(4), 0x18e2668ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LD8((R(6)+0x40ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(14) = LDS64((R(4)+0xa0ull));
    R(3) = LDS64((R(4)+0x90ull));
    if (CC_E(&F)) { goto L_18e269e; }
    goto L_18e267e;
L_18e267e:
    R(0) = LD64((R(6)+0x38ull));
    R(9) = R(7);
    R(1) = LD64((R(6)+0x30ull));
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(13));
    R(2) = (uint32_t)(LD16((R(0)+0x24ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x18e269eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1a737a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_18e269e;
L_18e269e:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_18e26b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_18e26b0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff88ull);
    { uint64_t a_ = R(4), b_ = 0x160ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)), R(14));
    R(7) = R(1);
    ST64((R(1)+0x8ull), R(14));
    ST64((R(1)+0x10ull), R(14));
    ST64((R(1)+0x18ull), R(14));
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    ST64((R(1)+0x20ull), R(14));
    ST64((R(1)+0x28ull), R(14));
    x1_ = XLD((R(8)+0x8ull), 4);
    x0_ = XLD((R(8)+0x4ull), 4);
    x3_ = x1_;
    x2_ = XLD((R(8)+0xcull), 4);
    x_ADDSS(&x3_, x1_);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x10_ = XLD((R(8)), 4);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x9_ = x10_;
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x_ADDSS(&x9_, x10_);
    x12_ = x0_;
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    x_ADDSS(&x12_, x0_);
    ST64((R(1)+0x30ull), R(9));
    x13_ = XLDS(0x1f6db88ull, 4);
    R(1) = (R(5)+0xffffffffffffffc8ull);
    STS64((R(4)+0x28ull), R(1));
    R(9) = (R(5)+0xffffffffffffffb0ull);
    x4_ = x3_;
    R(1) = (R(5)+0xffffffffffffffbcull);
    x_MULSS(&x3_, x2_);
    x6_ = x9_;
    R(0) = R(2);
    R(2) = (R(8)+0x10ull);
    x_MULSS(&x6_, x1_);
    x8_ = x12_;
    STS64((R(4)+0x20ull), R(1));
    R(8) = R(0);
    x_MULSS(&x8_, x1_);
    x11_ = x12_;
    R(1) = (R(4)+0x40ull);
    x_MULSS(&x12_, x2_);
    x5_ = x9_;
    x_MULSS(&x11_, x0_);
    x7_ = x9_;
    x_MULSS(&x7_, x2_);
    x2_ = x13_;
    x_MULSS(&x5_, x0_);
    x_SUBSS(&x2_, x11_);
    x_MULSS(&x4_, x1_);
    x0_ = x6_;
    x_SUBSS(&x0_, x12_);
    x_MULSS(&x9_, x10_);
    x1_ = x3_;
    x_ADDSS(&x12_, x6_);
    x_SUBSS(&x2_, x4_);
    x_ADDSS(&x1_, x5_);
    XST((R(5)+0xffffffffffffffb8ull), x0_, 4);
    x_SUBSS(&x5_, x3_);
    x0_ = x8_;
    x_SUBSS(&x8_, x7_);
    x_ADDSS(&x0_, x7_);
    XST((R(5)+0xffffffffffffffc8ull), x12_, 4);
    XST((R(5)+0xffffffffffffffb0ull), x2_, 4);
    x2_ = x13_;
    x_SUBSS(&x2_, x9_);
    XST((R(5)+0xffffffffffffffb4ull), x1_, 4);
    XST((R(5)+0xffffffffffffffbcull), x5_, 4);
    XST((R(5)+0xffffffffffffffccull), x8_, 4);
    XST((R(5)+0xffffffffffffffc4ull), x0_, 4);
    x1_ = x2_;
    x_SUBSS(&x2_, x11_);
    x_SUBSS(&x1_, x4_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 4);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x18e282full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1aa2750(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x40ull), 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    R(1) = (uint32_t)(LD32((R(7)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x1_ = XLDS((R(4)+0x44ull), 4);
    x2_ = XLDS((R(4)+0x48ull), 4);
    XSTS((R(4)+0x34ull), x1_, 4);
    XSTS((R(4)+0x38ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e2870; }
    goto L_18e2861;
L_18e2861:
    R(2) = (R(4)+0x30ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18e286eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18c7f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e2897;
L_18e2870:
    R(0) = LD64((R(7)));
    R(1) = (R(1)+R(1)*2);
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e2894; }
    goto L_18e2880;
L_18e2880:
    x0_ = XLDS((R(4)+0x40ull), 4);
    XST((R(2)), x0_, 4);
    XST((R(2)+0x4ull), x1_, 4);
    XST((R(2)+0x8ull), x2_, 4);
    goto L_18e2894;
L_18e2894:
    { uint64_t a_ = LD32((R(7)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x8ull), r_);
    }
    goto L_18e2897;
L_18e2897:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    R(1) = (uint32_t)(LD32((R(7)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x0_ = XLDS((R(4)+0x70ull), 4);
    x1_ = XLDS((R(4)+0x74ull), 4);
    x2_ = XLDS((R(4)+0x78ull), 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    XSTS((R(4)+0x34ull), x1_, 4);
    XSTS((R(4)+0x38ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e28d8; }
    goto L_18e28c9;
L_18e28c9:
    R(2) = (R(4)+0x30ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18e28d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18c7f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e28ff;
L_18e28d8:
    R(0) = LD64((R(7)));
    R(1) = (R(1)+R(1)*2);
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e28fc; }
    goto L_18e28e8;
L_18e28e8:
    x0_ = XLDS((R(4)+0x70ull), 4);
    XST((R(2)), x0_, 4);
    XST((R(2)+0x4ull), x1_, 4);
    XST((R(2)+0x8ull), x2_, 4);
    goto L_18e28fc;
L_18e28fc:
    { uint64_t a_ = LD32((R(7)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x8ull), r_);
    }
    goto L_18e28ff;
L_18e28ff:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    R(1) = (uint32_t)(LD32((R(7)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x0_ = XLDS((R(4)+0x64ull), 4);
    x1_ = XLDS((R(4)+0x68ull), 4);
    x2_ = XLDS((R(4)+0x6cull), 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    XSTS((R(4)+0x34ull), x1_, 4);
    XSTS((R(4)+0x38ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e2940; }
    goto L_18e2931;
L_18e2931:
    R(2) = (R(4)+0x30ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18e293eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18c7f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e2967;
L_18e2940:
    R(0) = LD64((R(7)));
    R(1) = (R(1)+R(1)*2);
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e2964; }
    goto L_18e2950;
L_18e2950:
    x0_ = XLDS((R(4)+0x64ull), 4);
    XST((R(2)), x0_, 4);
    XST((R(2)+0x4ull), x1_, 4);
    XST((R(2)+0x8ull), x2_, 4);
    goto L_18e2964;
L_18e2964:
    { uint64_t a_ = LD32((R(7)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x8ull), r_);
    }
    goto L_18e2967;
L_18e2967:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    R(1) = (uint32_t)(LD32((R(7)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x0_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    x1_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    x2_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    XSTS((R(4)+0x34ull), x1_, 4);
    XSTS((R(4)+0x38ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e29a5; }
    goto L_18e2996;
L_18e2996:
    R(2) = (R(4)+0x30ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18e29a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18c7f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e29cb;
L_18e29a5:
    R(0) = LD64((R(7)));
    R(1) = (R(1)+R(1)*2);
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e29c8; }
    goto L_18e29b5;
L_18e29b5:
    x0_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    XST((R(2)), x0_, 4);
    XST((R(2)+0x4ull), x1_, 4);
    XST((R(2)+0x8ull), x2_, 4);
    goto L_18e29c8;
L_18e29c8:
    { uint64_t a_ = LD32((R(7)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x8ull), r_);
    }
    goto L_18e29cb;
L_18e29cb:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    R(1) = (uint32_t)(LD32((R(7)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x0_ = XLDS((R(4)+0x4cull), 4);
    x1_ = XLDS((R(4)+0x50ull), 4);
    x2_ = XLDS((R(4)+0x54ull), 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    XSTS((R(4)+0x34ull), x1_, 4);
    XSTS((R(4)+0x38ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e2a0c; }
    goto L_18e29fd;
L_18e29fd:
    R(2) = (R(4)+0x30ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18e2a0aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18c7f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e2a33;
L_18e2a0c:
    R(0) = LD64((R(7)));
    R(1) = (R(1)+R(1)*2);
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e2a30; }
    goto L_18e2a1c;
L_18e2a1c:
    x0_ = XLDS((R(4)+0x4cull), 4);
    XST((R(2)), x0_, 4);
    XST((R(2)+0x4ull), x1_, 4);
    XST((R(2)+0x8ull), x2_, 4);
    goto L_18e2a30;
L_18e2a30:
    { uint64_t a_ = LD32((R(7)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x8ull), r_);
    }
    goto L_18e2a33;
L_18e2a33:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    R(1) = (uint32_t)(LD32((R(7)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x0_ = XLDS((R(4)+0x7cull), 4);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x2_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    XSTS((R(4)+0x34ull), x1_, 4);
    XSTS((R(4)+0x38ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e2a72; }
    goto L_18e2a63;
L_18e2a63:
    R(2) = (R(4)+0x30ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18e2a70ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18c7f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e2a99;
L_18e2a72:
    R(0) = LD64((R(7)));
    R(1) = (R(1)+R(1)*2);
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e2a96; }
    goto L_18e2a82;
L_18e2a82:
    x0_ = XLDS((R(4)+0x7cull), 4);
    XST((R(2)), x0_, 4);
    XST((R(2)+0x4ull), x1_, 4);
    XST((R(2)+0x8ull), x2_, 4);
    goto L_18e2a96;
L_18e2a96:
    { uint64_t a_ = LD32((R(7)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x8ull), r_);
    }
    goto L_18e2a99;
L_18e2a99:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    R(1) = (uint32_t)(LD32((R(7)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x0_ = XLDS((R(4)+0x58ull), 4);
    x1_ = XLDS((R(4)+0x5cull), 4);
    x2_ = XLDS((R(4)+0x60ull), 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    XSTS((R(4)+0x34ull), x1_, 4);
    XSTS((R(4)+0x38ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e2ada; }
    goto L_18e2acb;
L_18e2acb:
    R(2) = (R(4)+0x30ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18e2ad8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18c7f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e2b01;
L_18e2ada:
    R(0) = LD64((R(7)));
    R(1) = (R(1)+R(1)*2);
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e2afe; }
    goto L_18e2aea;
L_18e2aea:
    x0_ = XLDS((R(4)+0x58ull), 4);
    XST((R(2)), x0_, 4);
    XST((R(2)+0x4ull), x1_, 4);
    XST((R(2)+0x8ull), x2_, 4);
    goto L_18e2afe;
L_18e2afe:
    { uint64_t a_ = LD32((R(7)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x8ull), r_);
    }
    goto L_18e2b01;
L_18e2b01:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    R(1) = (uint32_t)(LD32((R(7)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x0_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x1_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x2_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    XSTS((R(4)+0x34ull), x1_, 4);
    XSTS((R(4)+0x38ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e2b3f; }
    goto L_18e2b30;
L_18e2b30:
    R(2) = (R(4)+0x30ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18e2b3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18c7f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e2b65;
L_18e2b3f:
    R(0) = LD64((R(7)));
    R(1) = (R(1)+R(1)*2);
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e2b62; }
    goto L_18e2b4f;
L_18e2b4f:
    x0_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    XST((R(2)), x0_, 4);
    XST((R(2)+0x4ull), x1_, 4);
    XST((R(2)+0x8ull), x2_, 4);
    goto L_18e2b62;
L_18e2b62:
    { uint64_t a_ = LD32((R(7)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x8ull), r_);
    }
    goto L_18e2b65;
L_18e2b65:
    x5_ = XLDS((R(4)+0x78ull), 4);
    R(0) = (R(4)+0x30ull);
    x_SUBSS(&x5_, XLDS((R(4)+0x48ull), 4));
    x6_ = XLDS((R(4)+0x70ull), 4);
    x_XORPS(&x11_, x11_);
    x_SUBSS(&x6_, XLDS((R(4)+0x40ull), 4));
    x2_ = XLDS((R(4)+0x74ull), 4);
    x_SUBSS(&x2_, XLDS((R(4)+0x44ull), 4));
    x3_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    x0_ = x5_;
    x_SUBSS(&x3_, XLDS((R(4)+0x44ull), 4));
    x1_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    x_SUBSS(&x1_, XLDS((R(4)+0x48ull), 4));
    x4_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    x7_ = x2_;
    x_SUBSS(&x4_, XLDS((R(4)+0x40ull), 4));
    x_MULSS(&x0_, x3_);
    x_MULSS(&x7_, x1_);
    x_MULSS(&x5_, x4_);
    x_SUBSS(&x7_, x0_);
    x_MULSS(&x2_, x4_);
    x0_ = x6_;
    x_MULSS(&x6_, x3_);
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x6_, x2_);
    x_SUBSS(&x5_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x7_);
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x3_ = x5_;
    x_MULSS(&x3_, x5_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_18e2c38; }
    goto L_18e2c03;
L_18e2c03:
    x_XORPS(&x0_, x0_);
    x2_ = x13_;
    x_SQRTSS(&x0_, x3_);
    x_DIVSS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x2_, x6_);
    XSTS((R(4)+0x30ull), x1_, 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    XSTS((R(4)+0x38ull), x2_, 4);
    goto L_18e2c42;
L_18e2c38:
    STS64((R(4)+0x30ull), R(14));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(14));
    goto L_18e2c42;
L_18e2c42:
    x3_ = XLD((R(0)), 4);
    x4_ = XLD((R(0)+0x4ull), 4);
    x5_ = XLD((R(0)+0x8ull), 4);
    x2_ = XLDS((R(4)+0x44ull), 4);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x1_ = XLDS((R(4)+0x48ull), 4);
    R(0) = (uint32_t)(LD32((R(7)+0x2cull)));
    x10_ = XLDS(0x1f70010ull, 4);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(1) = (uint32_t)(LD32((R(7)+0x28ull)));
    x_MULSS(&x2_, x4_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x5_);
    XSTS((R(4)+0x30ull), x3_, 4);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x34ull), x4_, 4);
    XSTS((R(4)+0x38ull), x5_, 4);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x2_, x10_);
    XSTS((R(4)+0x3cull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e2cb9; }
    goto L_18e2ca9;
L_18e2ca9:
    R(2) = (R(4)+0x30ull);
    R(1) = (R(7)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x18e2cb7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18db870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e2cdc;
L_18e2cb9:
    R(0) = R(1);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(7)+0x20ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_E(&F)) { goto L_18e2cd9; }
    goto L_18e2cc6;
L_18e2cc6:
    XST((R(0)), x3_, 4);
    XST((R(0)+0x4ull), x4_, 4);
    XST((R(0)+0x8ull), x5_, 4);
    XST((R(0)+0xcull), x2_, 4);
    goto L_18e2cd9;
L_18e2cd9:
    { uint64_t a_ = LD32((R(7)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x28ull), r_);
    }
    goto L_18e2cdc;
L_18e2cdc:
    x7_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    R(0) = (R(4)+0x30ull);
    x_SUBSS(&x7_, XLDS((R(4)+0x60ull), 4));
    x8_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x_SUBSS(&x8_, XLDS((R(4)+0x58ull), 4));
    x4_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x_SUBSS(&x4_, XLDS((R(4)+0x5cull), 4));
    x5_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x0_ = x7_;
    x_SUBSS(&x5_, XLDS((R(4)+0x5cull), 4));
    x3_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x_SUBSS(&x3_, XLDS((R(4)+0x60ull), 4));
    x6_ = XLDS((R(4)+0x7cull), 4);
    x9_ = x4_;
    x_SUBSS(&x6_, XLDS((R(4)+0x58ull), 4));
    x_MULSS(&x0_, x5_);
    x_MULSS(&x9_, x3_);
    x_MULSS(&x7_, x6_);
    x_SUBSS(&x9_, x0_);
    x_MULSS(&x4_, x6_);
    x0_ = x8_;
    x_MULSS(&x8_, x5_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x8_, x4_);
    x_SUBSS(&x7_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x9_);
    x1_ = x8_;
    x_MULSS(&x1_, x8_);
    x2_ = x7_;
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_18e2db7; }
    goto L_18e2d80;
L_18e2d80:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    x2_ = x13_;
    x_DIVSS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, x9_);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x2_, x8_);
    XSTS((R(4)+0x30ull), x1_, 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    XSTS((R(4)+0x38ull), x2_, 4);
    goto L_18e2dc1;
L_18e2db7:
    STS64((R(4)+0x30ull), R(14));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(14));
    goto L_18e2dc1;
L_18e2dc1:
    x3_ = XLD((R(0)), 4);
    x4_ = XLD((R(0)+0x4ull), 4);
    x5_ = XLD((R(0)+0x8ull), 4);
    x2_ = XLDS((R(4)+0x5cull), 4);
    x0_ = XLDS((R(4)+0x58ull), 4);
    x1_ = XLDS((R(4)+0x60ull), 4);
    R(0) = (uint32_t)(LD32((R(7)+0x2cull)));
    R(1) = (uint32_t)(LD32((R(7)+0x28ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x_MULSS(&x2_, x4_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x5_);
    XSTS((R(4)+0x30ull), x3_, 4);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x34ull), x4_, 4);
    XSTS((R(4)+0x38ull), x5_, 4);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x2_, x10_);
    XSTS((R(4)+0x3cull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e2e2f; }
    goto L_18e2e1f;
L_18e2e1f:
    R(2) = (R(4)+0x30ull);
    R(1) = (R(7)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x18e2e2dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18db870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e2e52;
L_18e2e2f:
    R(0) = R(1);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(7)+0x20ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_E(&F)) { goto L_18e2e4f; }
    goto L_18e2e3c;
L_18e2e3c:
    XST((R(0)), x3_, 4);
    XST((R(0)+0x4ull), x4_, 4);
    XST((R(0)+0x8ull), x5_, 4);
    XST((R(0)+0xcull), x2_, 4);
    goto L_18e2e4f;
L_18e2e4f:
    { uint64_t a_ = LD32((R(7)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x28ull), r_);
    }
    goto L_18e2e52;
L_18e2e52:
    x5_ = XLDS((R(4)+0x54ull), 4);
    R(0) = (R(4)+0x30ull);
    x_SUBSS(&x5_, XLDS((R(4)+0x48ull), 4));
    x6_ = XLDS((R(4)+0x4cull), 4);
    x_SUBSS(&x6_, XLDS((R(4)+0x40ull), 4));
    x2_ = XLDS((R(4)+0x50ull), 4);
    x_SUBSS(&x2_, XLDS((R(4)+0x44ull), 4));
    x3_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x0_ = x5_;
    x_SUBSS(&x3_, XLDS((R(4)+0x44ull), 4));
    x1_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x_SUBSS(&x1_, XLDS((R(4)+0x48ull), 4));
    x4_ = XLDS((R(4)+0x7cull), 4);
    x7_ = x2_;
    x_SUBSS(&x4_, XLDS((R(4)+0x40ull), 4));
    x_MULSS(&x0_, x3_);
    x_MULSS(&x7_, x1_);
    x_MULSS(&x5_, x4_);
    x_SUBSS(&x7_, x0_);
    x_MULSS(&x2_, x4_);
    x0_ = x6_;
    x_MULSS(&x6_, x3_);
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x6_, x2_);
    x_SUBSS(&x5_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x7_);
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x3_ = x5_;
    x_MULSS(&x3_, x5_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_18e2f22; }
    goto L_18e2eed;
L_18e2eed:
    x_XORPS(&x0_, x0_);
    x2_ = x13_;
    x_SQRTSS(&x0_, x3_);
    x_DIVSS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x2_, x6_);
    XSTS((R(4)+0x30ull), x1_, 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    XSTS((R(4)+0x38ull), x2_, 4);
    goto L_18e2f2c;
L_18e2f22:
    STS64((R(4)+0x30ull), R(14));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(14));
    goto L_18e2f2c;
L_18e2f2c:
    x3_ = XLD((R(0)), 4);
    x4_ = XLD((R(0)+0x4ull), 4);
    x5_ = XLD((R(0)+0x8ull), 4);
    x2_ = XLDS((R(4)+0x44ull), 4);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x1_ = XLDS((R(4)+0x48ull), 4);
    R(0) = (uint32_t)(LD32((R(7)+0x2cull)));
    R(1) = (uint32_t)(LD32((R(7)+0x28ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x_MULSS(&x2_, x4_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x5_);
    XSTS((R(4)+0x30ull), x3_, 4);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x34ull), x4_, 4);
    XSTS((R(4)+0x38ull), x5_, 4);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x2_, x10_);
    XSTS((R(4)+0x3cull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e2f9a; }
    goto L_18e2f8a;
L_18e2f8a:
    R(2) = (R(4)+0x30ull);
    R(1) = (R(7)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x18e2f98ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18db870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e2fbd;
L_18e2f9a:
    R(0) = R(1);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(7)+0x20ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_E(&F)) { goto L_18e2fba; }
    goto L_18e2fa7;
L_18e2fa7:
    XST((R(0)), x3_, 4);
    XST((R(0)+0x4ull), x4_, 4);
    XST((R(0)+0x8ull), x5_, 4);
    XST((R(0)+0xcull), x2_, 4);
    goto L_18e2fba;
L_18e2fba:
    { uint64_t a_ = LD32((R(7)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x28ull), r_);
    }
    goto L_18e2fbd;
L_18e2fbd:
    x7_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    R(0) = (R(4)+0x30ull);
    x_SUBSS(&x7_, XLD((R(5)+0xffffffffffffff9cull), 4));
    x8_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x_SUBSS(&x8_, XLD((R(5)+0xffffffffffffff94ull), 4));
    x4_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x_SUBSS(&x4_, XLD((R(5)+0xffffffffffffff98ull), 4));
    x5_ = XLDS((R(4)+0x5cull), 4);
    x0_ = x7_;
    x_SUBSS(&x5_, XLD((R(5)+0xffffffffffffff98ull), 4));
    x3_ = XLDS((R(4)+0x60ull), 4);
    x_SUBSS(&x3_, XLD((R(5)+0xffffffffffffff9cull), 4));
    x6_ = XLDS((R(4)+0x58ull), 4);
    x9_ = x4_;
    x_SUBSS(&x6_, XLD((R(5)+0xffffffffffffff94ull), 4));
    x_MULSS(&x0_, x5_);
    x_MULSS(&x9_, x3_);
    x_MULSS(&x7_, x6_);
    x_SUBSS(&x9_, x0_);
    x_MULSS(&x4_, x6_);
    x0_ = x8_;
    x_MULSS(&x8_, x5_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x8_, x4_);
    x_SUBSS(&x7_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x9_);
    x1_ = x8_;
    x_MULSS(&x1_, x8_);
    x2_ = x7_;
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_18e3094; }
    goto L_18e305d;
L_18e305d:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    x2_ = x13_;
    x_DIVSS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, x9_);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x2_, x8_);
    XSTS((R(4)+0x30ull), x1_, 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    XSTS((R(4)+0x38ull), x2_, 4);
    goto L_18e309e;
L_18e3094:
    STS64((R(4)+0x30ull), R(14));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(14));
    goto L_18e309e;
L_18e309e:
    x3_ = XLD((R(0)), 4);
    x4_ = XLD((R(0)+0x4ull), 4);
    x5_ = XLD((R(0)+0x8ull), 4);
    x2_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    x0_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    x1_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    R(0) = (uint32_t)(LD32((R(7)+0x2cull)));
    R(1) = (uint32_t)(LD32((R(7)+0x28ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x_MULSS(&x2_, x4_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x5_);
    XSTS((R(4)+0x30ull), x3_, 4);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x34ull), x4_, 4);
    XSTS((R(4)+0x38ull), x5_, 4);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x2_, x10_);
    XSTS((R(4)+0x3cull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e3109; }
    goto L_18e30f9;
L_18e30f9:
    R(2) = (R(4)+0x30ull);
    R(1) = (R(7)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x18e3107ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18db870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e312c;
L_18e3109:
    R(0) = R(1);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(7)+0x20ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_E(&F)) { goto L_18e3129; }
    goto L_18e3116;
L_18e3116:
    XST((R(0)), x3_, 4);
    XST((R(0)+0x4ull), x4_, 4);
    XST((R(0)+0x8ull), x5_, 4);
    XST((R(0)+0xcull), x2_, 4);
    goto L_18e3129;
L_18e3129:
    { uint64_t a_ = LD32((R(7)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x28ull), r_);
    }
    goto L_18e312c;
L_18e312c:
    x5_ = XLDS((R(4)+0x6cull), 4);
    R(0) = (R(4)+0x30ull);
    x_SUBSS(&x5_, XLDS((R(4)+0x48ull), 4));
    x6_ = XLDS((R(4)+0x64ull), 4);
    x_SUBSS(&x6_, XLDS((R(4)+0x40ull), 4));
    x2_ = XLDS((R(4)+0x68ull), 4);
    x_SUBSS(&x2_, XLDS((R(4)+0x44ull), 4));
    x3_ = XLDS((R(4)+0x5cull), 4);
    x0_ = x5_;
    x_SUBSS(&x3_, XLDS((R(4)+0x44ull), 4));
    x1_ = XLDS((R(4)+0x60ull), 4);
    x_SUBSS(&x1_, XLDS((R(4)+0x48ull), 4));
    x4_ = XLDS((R(4)+0x58ull), 4);
    x7_ = x2_;
    x_SUBSS(&x4_, XLDS((R(4)+0x40ull), 4));
    x_MULSS(&x0_, x3_);
    x_MULSS(&x7_, x1_);
    x_MULSS(&x5_, x4_);
    x_SUBSS(&x7_, x0_);
    x_MULSS(&x2_, x4_);
    x0_ = x6_;
    x_MULSS(&x6_, x3_);
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x6_, x2_);
    x_SUBSS(&x5_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x7_);
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x3_ = x5_;
    x_MULSS(&x3_, x5_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_18e31fe; }
    goto L_18e31c9;
L_18e31c9:
    x_XORPS(&x0_, x0_);
    x2_ = x13_;
    x_SQRTSS(&x0_, x3_);
    x_DIVSS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x2_, x6_);
    XSTS((R(4)+0x30ull), x1_, 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    XSTS((R(4)+0x38ull), x2_, 4);
    goto L_18e3208;
L_18e31fe:
    STS64((R(4)+0x30ull), R(14));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(14));
    goto L_18e3208;
L_18e3208:
    x3_ = XLD((R(0)), 4);
    x4_ = XLD((R(0)+0x4ull), 4);
    x5_ = XLD((R(0)+0x8ull), 4);
    x2_ = XLDS((R(4)+0x44ull), 4);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x1_ = XLDS((R(4)+0x48ull), 4);
    R(0) = (uint32_t)(LD32((R(7)+0x2cull)));
    R(1) = (uint32_t)(LD32((R(7)+0x28ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x_MULSS(&x2_, x4_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x5_);
    XSTS((R(4)+0x30ull), x3_, 4);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x34ull), x4_, 4);
    XSTS((R(4)+0x38ull), x5_, 4);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x2_, x10_);
    XSTS((R(4)+0x3cull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e3276; }
    goto L_18e3266;
L_18e3266:
    R(2) = (R(4)+0x30ull);
    R(1) = (R(7)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x18e3274ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18db870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e3299;
L_18e3276:
    R(0) = R(1);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(7)+0x20ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_E(&F)) { goto L_18e3296; }
    goto L_18e3283;
L_18e3283:
    XST((R(0)), x3_, 4);
    XST((R(0)+0x4ull), x4_, 4);
    XST((R(0)+0x8ull), x5_, 4);
    XST((R(0)+0xcull), x2_, 4);
    goto L_18e3296;
L_18e3296:
    { uint64_t a_ = LD32((R(7)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x28ull), r_);
    }
    goto L_18e3299;
L_18e3299:
    x2_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    R(0) = (R(4)+0x30ull);
    x_SUBSS(&x2_, XLDS((R(4)+0x78ull), 4));
    x7_ = XLDS((R(4)+0x7cull), 4);
    x_SUBSS(&x7_, XLDS((R(4)+0x70ull), 4));
    x4_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x_SUBSS(&x4_, XLDS((R(4)+0x74ull), 4));
    x3_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x0_ = x2_;
    x_SUBSS(&x3_, XLDS((R(4)+0x78ull), 4));
    x5_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x_SUBSS(&x5_, XLDS((R(4)+0x74ull), 4));
    x6_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x8_ = x4_;
    x_SUBSS(&x6_, XLDS((R(4)+0x70ull), 4));
    x_MULSS(&x8_, x3_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x8_, x0_);
    x_MULSS(&x4_, x6_);
    x0_ = x7_;
    x_MULSS(&x7_, x5_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x7_, x4_);
    x_SUBSS(&x2_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x8_);
    x1_ = x7_;
    x_MULSS(&x1_, x7_);
    x3_ = x2_;
    x_MULSS(&x3_, x2_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_18e336d; }
    goto L_18e3336;
L_18e3336:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x3_);
    x_DIVSS(&x13_, x0_);
    x1_ = x13_;
    x0_ = x13_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x13_, x7_);
    XSTS((R(4)+0x30ull), x1_, 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    XSTS((R(4)+0x38ull), x13_, 4);
    goto L_18e3377;
L_18e336d:
    STS64((R(4)+0x30ull), R(14));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(14));
    goto L_18e3377;
L_18e3377:
    x3_ = XLD((R(0)), 4);
    x4_ = XLD((R(0)+0x4ull), 4);
    x5_ = XLD((R(0)+0x8ull), 4);
    x2_ = XLDS((R(4)+0x74ull), 4);
    x0_ = XLDS((R(4)+0x70ull), 4);
    x1_ = XLDS((R(4)+0x78ull), 4);
    R(0) = (uint32_t)(LD32((R(7)+0x2cull)));
    R(1) = (uint32_t)(LD32((R(7)+0x28ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x_MULSS(&x2_, x4_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x5_);
    XSTS((R(4)+0x30ull), x3_, 4);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x34ull), x4_, 4);
    XSTS((R(4)+0x38ull), x5_, 4);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x2_, x10_);
    XSTS((R(4)+0x3cull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e33e5; }
    goto L_18e33d5;
L_18e33d5:
    R(2) = (R(4)+0x30ull);
    R(1) = (R(7)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x18e33e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18db870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e3408;
L_18e33e5:
    R(0) = R(1);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(7)+0x20ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_E(&F)) { goto L_18e3405; }
    goto L_18e33f2;
L_18e33f2:
    XST((R(0)), x3_, 4);
    XST((R(0)+0x4ull), x4_, 4);
    XST((R(0)+0x8ull), x5_, 4);
    XST((R(0)+0xcull), x2_, 4);
    goto L_18e3405;
L_18e3405:
    { uint64_t a_ = LD32((R(7)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x28ull), r_);
    }
    goto L_18e3408;
L_18e3408:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(1) = (uint32_t)(LD32((R(7)+0x18ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    ST32((R(5)+0x80ull), 0xbull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e3432; }
    goto L_18e3420;
L_18e3420:
    R(2) = (R(5)+0x80ull);
    R(1) = (R(7)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x18e3430ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18e5cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e344a;
L_18e3432:
    R(0) = LD64((R(7)+0x10ull));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e3447; }
    goto L_18e343f;
L_18e343f:
    R(0) = (uint32_t)(LD32((R(5)+0x80ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    goto L_18e3447;
L_18e3447:
    { uint64_t a_ = LD32((R(7)+0x18ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x18ull), r_);
    }
    goto L_18e344a;
L_18e344a:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(1) = (uint32_t)(LD32((R(7)+0x18ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    ST32((R(5)+0x80ull), 0x10017ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e3474; }
    goto L_18e3462;
L_18e3462:
    R(2) = (R(5)+0x80ull);
    R(1) = (R(7)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x18e3472ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18e5cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e348c;
L_18e3474:
    R(0) = LD64((R(7)+0x10ull));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e3489; }
    goto L_18e3481;
L_18e3481:
    R(0) = (uint32_t)(LD32((R(5)+0x80ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    goto L_18e3489;
L_18e3489:
    { uint64_t a_ = LD32((R(7)+0x18ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x18ull), r_);
    }
    goto L_18e348c;
L_18e348c:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(1) = (uint32_t)(LD32((R(7)+0x18ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    ST32((R(5)+0x80ull), 0x3000full);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e34b6; }
    goto L_18e34a4;
L_18e34a4:
    R(2) = (R(5)+0x80ull);
    R(1) = (R(7)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x18e34b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18e5cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e34ce;
L_18e34b6:
    R(0) = LD64((R(7)+0x10ull));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e34cb; }
    goto L_18e34c3;
L_18e34c3:
    R(0) = (uint32_t)(LD32((R(5)+0x80ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    goto L_18e34cb;
L_18e34cb:
    { uint64_t a_ = LD32((R(7)+0x18ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x18ull), r_);
    }
    goto L_18e34ce;
L_18e34ce:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(1) = (uint32_t)(LD32((R(7)+0x18ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    ST32((R(5)+0x80ull), 0x20010ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e34f8; }
    goto L_18e34e6;
L_18e34e6:
    R(2) = (R(5)+0x80ull);
    R(1) = (R(7)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x18e34f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18e5cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e3510;
L_18e34f8:
    R(0) = LD64((R(7)+0x10ull));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e350d; }
    goto L_18e3505;
L_18e3505:
    R(0) = (uint32_t)(LD32((R(5)+0x80ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    goto L_18e350d;
L_18e350d:
    { uint64_t a_ = LD32((R(7)+0x18ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x18ull), r_);
    }
    goto L_18e3510;
L_18e3510:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(1) = (uint32_t)(LD32((R(7)+0x18ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    ST32((R(5)+0x80ull), 0x106000dull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e353a; }
    goto L_18e3528;
L_18e3528:
    R(2) = (R(5)+0x80ull);
    R(1) = (R(7)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x18e3538ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18e5cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e3552;
L_18e353a:
    R(0) = LD64((R(7)+0x10ull));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e354f; }
    goto L_18e3547;
L_18e3547:
    R(0) = (uint32_t)(LD32((R(5)+0x80ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    goto L_18e354f;
L_18e354f:
    { uint64_t a_ = LD32((R(7)+0x18ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x18ull), r_);
    }
    goto L_18e3552;
L_18e3552:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(1) = (uint32_t)(LD32((R(7)+0x18ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    ST32((R(5)+0x80ull), 0x1070015ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e357c; }
    goto L_18e356a;
L_18e356a:
    R(2) = (R(5)+0x80ull);
    R(1) = (R(7)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x18e357aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18e5cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e3594;
L_18e357c:
    R(0) = LD64((R(7)+0x10ull));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e3591; }
    goto L_18e3589;
L_18e3589:
    R(0) = (uint32_t)(LD32((R(5)+0x80ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    goto L_18e3591;
L_18e3591:
    { uint64_t a_ = LD32((R(7)+0x18ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x18ull), r_);
    }
    goto L_18e3594;
L_18e3594:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(1) = (uint32_t)(LD32((R(7)+0x18ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    ST32((R(5)+0x80ull), 0x1050009ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e35be; }
    goto L_18e35ac;
L_18e35ac:
    R(2) = (R(5)+0x80ull);
    R(1) = (R(7)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x18e35bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18e5cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e35d6;
L_18e35be:
    R(0) = LD64((R(7)+0x10ull));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e35d3; }
    goto L_18e35cb;
L_18e35cb:
    R(0) = (uint32_t)(LD32((R(5)+0x80ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    goto L_18e35d3;
L_18e35d3:
    { uint64_t a_ = LD32((R(7)+0x18ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x18ull), r_);
    }
    goto L_18e35d6;
L_18e35d6:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(1) = (uint32_t)(LD32((R(7)+0x18ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    ST32((R(5)+0x80ull), 0x1040012ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e3600; }
    goto L_18e35ee;
L_18e35ee:
    R(2) = (R(5)+0x80ull);
    R(1) = (R(7)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x18e35feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18e5cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e3618;
L_18e3600:
    R(0) = LD64((R(7)+0x10ull));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e3615; }
    goto L_18e360d;
L_18e360d:
    R(0) = (uint32_t)(LD32((R(5)+0x80ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    goto L_18e3615;
L_18e3615:
    { uint64_t a_ = LD32((R(7)+0x18ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x18ull), r_);
    }
    goto L_18e3618;
L_18e3618:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(1) = (uint32_t)(LD32((R(7)+0x18ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    ST32((R(5)+0x80ull), 0x2000013ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e3642; }
    goto L_18e3630;
L_18e3630:
    R(2) = (R(5)+0x80ull);
    R(1) = (R(7)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x18e3640ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18e5cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e365a;
L_18e3642:
    R(0) = LD64((R(7)+0x10ull));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e3657; }
    goto L_18e364f;
L_18e364f:
    R(0) = (uint32_t)(LD32((R(5)+0x80ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    goto L_18e3657;
L_18e3657:
    { uint64_t a_ = LD32((R(7)+0x18ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x18ull), r_);
    }
    goto L_18e365a;
L_18e365a:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(1) = (uint32_t)(LD32((R(7)+0x18ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    ST32((R(5)+0x80ull), 0x2040006ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e3684; }
    goto L_18e3672;
L_18e3672:
    R(2) = (R(5)+0x80ull);
    R(1) = (R(7)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x18e3682ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18e5cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e369c;
L_18e3684:
    R(0) = LD64((R(7)+0x10ull));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e3699; }
    goto L_18e3691;
L_18e3691:
    R(0) = (uint32_t)(LD32((R(5)+0x80ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    goto L_18e3699;
L_18e3699:
    { uint64_t a_ = LD32((R(7)+0x18ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x18ull), r_);
    }
    goto L_18e369c;
L_18e369c:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(1) = (uint32_t)(LD32((R(7)+0x18ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    ST32((R(5)+0x80ull), 0x2050014ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e36c6; }
    goto L_18e36b4;
L_18e36b4:
    R(2) = (R(5)+0x80ull);
    R(1) = (R(7)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x18e36c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18e5cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e36de;
L_18e36c6:
    R(0) = LD64((R(7)+0x10ull));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e36db; }
    goto L_18e36d3;
L_18e36d3:
    R(0) = (uint32_t)(LD32((R(5)+0x80ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    goto L_18e36db;
L_18e36db:
    { uint64_t a_ = LD32((R(7)+0x18ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x18ull), r_);
    }
    goto L_18e36de;
L_18e36de:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(1) = (uint32_t)(LD32((R(7)+0x18ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    ST32((R(5)+0x80ull), 0x2010000ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e3708; }
    goto L_18e36f6;
L_18e36f6:
    R(2) = (R(5)+0x80ull);
    R(1) = (R(7)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x18e3706ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18e5cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e3720;
L_18e3708:
    R(0) = LD64((R(7)+0x10ull));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e371d; }
    goto L_18e3715;
L_18e3715:
    R(0) = (uint32_t)(LD32((R(5)+0x80ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    goto L_18e371d;
L_18e371d:
    { uint64_t a_ = LD32((R(7)+0x18ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x18ull), r_);
    }
    goto L_18e3720;
L_18e3720:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(1) = (uint32_t)(LD32((R(7)+0x18ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    ST32((R(5)+0x80ull), 0x3030016ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e374a; }
    goto L_18e3738;
L_18e3738:
    R(2) = (R(5)+0x80ull);
    R(1) = (R(7)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x18e3748ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18e5cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e3762;
L_18e374a:
    R(0) = LD64((R(7)+0x10ull));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e375f; }
    goto L_18e3757;
L_18e3757:
    R(0) = (uint32_t)(LD32((R(5)+0x80ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    goto L_18e375f;
L_18e375f:
    { uint64_t a_ = LD32((R(7)+0x18ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x18ull), r_);
    }
    goto L_18e3762;
L_18e3762:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(1) = (uint32_t)(LD32((R(7)+0x18ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    ST32((R(5)+0x80ull), 0x3070004ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e378c; }
    goto L_18e377a;
L_18e377a:
    R(2) = (R(5)+0x80ull);
    R(1) = (R(7)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x18e378aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18e5cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e37a4;
L_18e378c:
    R(0) = LD64((R(7)+0x10ull));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e37a1; }
    goto L_18e3799;
L_18e3799:
    R(0) = (uint32_t)(LD32((R(5)+0x80ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    goto L_18e37a1;
L_18e37a1:
    { uint64_t a_ = LD32((R(7)+0x18ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x18ull), r_);
    }
    goto L_18e37a4;
L_18e37a4:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(1) = (uint32_t)(LD32((R(7)+0x18ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    ST32((R(5)+0x80ull), 0x3060011ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e37ce; }
    goto L_18e37bc;
L_18e37bc:
    R(2) = (R(5)+0x80ull);
    R(1) = (R(7)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x18e37ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18e5cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e37e6;
L_18e37ce:
    R(0) = LD64((R(7)+0x10ull));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e37e3; }
    goto L_18e37db;
L_18e37db:
    R(0) = (uint32_t)(LD32((R(5)+0x80ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    goto L_18e37e3;
L_18e37e3:
    { uint64_t a_ = LD32((R(7)+0x18ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x18ull), r_);
    }
    goto L_18e37e6;
L_18e37e6:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(1) = (uint32_t)(LD32((R(7)+0x18ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    ST32((R(5)+0x80ull), 0x3020002ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e3810; }
    goto L_18e37fe;
L_18e37fe:
    R(2) = (R(5)+0x80ull);
    R(1) = (R(7)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x18e380eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18e5cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e3828;
L_18e3810:
    R(0) = LD64((R(7)+0x10ull));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e3825; }
    goto L_18e381d;
L_18e381d:
    R(0) = (uint32_t)(LD32((R(5)+0x80ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    goto L_18e3825;
L_18e3825:
    { uint64_t a_ = LD32((R(7)+0x18ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x18ull), r_);
    }
    goto L_18e3828;
L_18e3828:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(1) = (uint32_t)(LD32((R(7)+0x18ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    ST32((R(5)+0x80ull), 0x4000003ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e3852; }
    goto L_18e3840;
L_18e3840:
    R(2) = (R(5)+0x80ull);
    R(1) = (R(7)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x18e3850ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18e5cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e386a;
L_18e3852:
    R(0) = LD64((R(7)+0x10ull));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e3867; }
    goto L_18e385f;
L_18e385f:
    R(0) = (uint32_t)(LD32((R(5)+0x80ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    goto L_18e3867;
L_18e3867:
    { uint64_t a_ = LD32((R(7)+0x18ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x18ull), r_);
    }
    goto L_18e386a;
L_18e386a:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(1) = (uint32_t)(LD32((R(7)+0x18ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    ST32((R(5)+0x80ull), 0x402000eull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e3894; }
    goto L_18e3882;
L_18e3882:
    R(2) = (R(5)+0x80ull);
    R(1) = (R(7)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x18e3892ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18e5cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e38ac;
L_18e3894:
    R(0) = LD64((R(7)+0x10ull));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e38a9; }
    goto L_18e38a1;
L_18e38a1:
    R(0) = (uint32_t)(LD32((R(5)+0x80ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    goto L_18e38a9;
L_18e38a9:
    { uint64_t a_ = LD32((R(7)+0x18ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x18ull), r_);
    }
    goto L_18e38ac;
L_18e38ac:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(1) = (uint32_t)(LD32((R(7)+0x18ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    ST32((R(5)+0x80ull), 0x4060007ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e38d6; }
    goto L_18e38c4;
L_18e38c4:
    R(2) = (R(5)+0x80ull);
    R(1) = (R(7)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x18e38d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18e5cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e38ee;
L_18e38d6:
    R(0) = LD64((R(7)+0x10ull));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e38eb; }
    goto L_18e38e3;
L_18e38e3:
    R(0) = (uint32_t)(LD32((R(5)+0x80ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    goto L_18e38eb;
L_18e38eb:
    { uint64_t a_ = LD32((R(7)+0x18ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x18ull), r_);
    }
    goto L_18e38ee;
L_18e38ee:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(1) = (uint32_t)(LD32((R(7)+0x18ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    ST32((R(5)+0x80ull), 0x4040008ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e3918; }
    goto L_18e3906;
L_18e3906:
    R(2) = (R(5)+0x80ull);
    R(1) = (R(7)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x18e3916ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18e5cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e3930;
L_18e3918:
    R(0) = LD64((R(7)+0x10ull));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e392d; }
    goto L_18e3925;
L_18e3925:
    R(0) = (uint32_t)(LD32((R(5)+0x80ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    goto L_18e392d;
L_18e392d:
    { uint64_t a_ = LD32((R(7)+0x18ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x18ull), r_);
    }
    goto L_18e3930;
L_18e3930:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(1) = (uint32_t)(LD32((R(7)+0x18ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    ST32((R(5)+0x80ull), 0x501000aull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e395a; }
    goto L_18e3948;
L_18e3948:
    R(2) = (R(5)+0x80ull);
    R(1) = (R(7)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x18e3958ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18e5cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e3972;
L_18e395a:
    R(0) = LD64((R(7)+0x10ull));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e396f; }
    goto L_18e3967;
L_18e3967:
    R(0) = (uint32_t)(LD32((R(5)+0x80ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    goto L_18e396f;
L_18e396f:
    { uint64_t a_ = LD32((R(7)+0x18ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x18ull), r_);
    }
    goto L_18e3972;
L_18e3972:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(1) = (uint32_t)(LD32((R(7)+0x18ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    ST32((R(5)+0x80ull), 0x5050005ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e399c; }
    goto L_18e398a;
L_18e398a:
    R(2) = (R(5)+0x80ull);
    R(1) = (R(7)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x18e399aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18e5cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e39b4;
L_18e399c:
    R(0) = LD64((R(7)+0x10ull));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e39b1; }
    goto L_18e39a9;
L_18e39a9:
    R(0) = (uint32_t)(LD32((R(5)+0x80ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    goto L_18e39b1;
L_18e39b1:
    { uint64_t a_ = LD32((R(7)+0x18ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x18ull), r_);
    }
    goto L_18e39b4;
L_18e39b4:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(1) = (uint32_t)(LD32((R(7)+0x18ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    ST32((R(5)+0x80ull), 0x507000cull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e39de; }
    goto L_18e39cc;
L_18e39cc:
    R(2) = (R(5)+0x80ull);
    R(1) = (R(7)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x18e39dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18e5cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e39f6;
L_18e39de:
    R(0) = LD64((R(7)+0x10ull));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e39f3; }
    goto L_18e39eb;
L_18e39eb:
    R(0) = (uint32_t)(LD32((R(5)+0x80ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    goto L_18e39f3;
L_18e39f3:
    { uint64_t a_ = LD32((R(7)+0x18ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x18ull), r_);
    }
    goto L_18e39f6;
L_18e39f6:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(1) = (uint32_t)(LD32((R(7)+0x18ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    ST32((R(5)+0x80ull), 0x5030001ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e3a20; }
    goto L_18e3a0e;
L_18e3a0e:
    R(2) = (R(5)+0x80ull);
    R(1) = (R(7)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x18e3a1eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18e5cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e3a38;
L_18e3a20:
    R(0) = LD64((R(7)+0x10ull));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e3a35; }
    goto L_18e3a2d;
L_18e3a2d:
    R(0) = (uint32_t)(LD32((R(5)+0x80ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    goto L_18e3a35;
L_18e3a35:
    { uint64_t a_ = LD32((R(7)+0x18ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x18ull), r_);
    }
    goto L_18e3a38;
L_18e3a38:
    R(11) = (R(4)+0x160ull);
    R(0) = R(7);
    R(3) = LD64((R(11)+0x28ull));
    R(6) = LD64((R(11)+0x30ull));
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
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_18e3a80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_18e3a80:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(5) = R(8);
    R(3) = R(2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e3b05; }
    goto L_18e3a9d;
L_18e3a9d:
    STS64((R(4)+0x40ull), R(7));
    R(4) -= 8; STS64(R(4), 0x18e3aa7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x18e3aafull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18e3ab9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e3ac6; }
    goto L_18e3abd;
L_18e3abd:
    R(0) = 0x1d27440ull;
    goto L_18e3ad9;
L_18e3ac6:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f8f48ull;
    R(4) -= 8; STS64(R(4), 0x18e3ad9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_18e3ad9;
L_18e3ad9:
    R(10) = LD64((R(7)));
    R(9) = R(5);
    R(8) = R(0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18e3af0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(7) = LDS64((R(4)+0x40ull));
    R(3) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_18e3b05:
    R(3) = LDS64((R(4)+0x48ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_18e3b20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_18e3b20:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = (uint32_t)(LD32((R(1)+0x18ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x10ull), x10_, 16);
    x10_ = x1_;
    R(13) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e3bb1; }
    goto L_18e3b47;
L_18e3b47:
    R(10) = LD64((R(1)+0x10ull));
    R(7) = (uint32_t)(0xffull);
    goto L_18e3b50;
L_18e3b50:
    R(1) = (uint32_t)(LD8((R(10)+R(9)*4+0x3ull)));
    { uint64_t a_ = LD8((R(10)+R(8)*4+0x3ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    if (CC_NE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(8) = (uint32_t)R(8); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18e3b7a; }
    goto L_18e3b70;
L_18e3b70:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = LD8((R(10)+R(9)*4+0x3ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e3b7d; }
    goto L_18e3b7a;
L_18e3b7a:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_18e3b7d;
L_18e3b7d:
    R(0) = (uint32_t)(LD16((R(10)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(7), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e3e18; }
    goto L_18e3b8b;
L_18e3b8b:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e3e18; }
    goto L_18e3b95;
L_18e3b95:
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(0)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(1) = (uint32_t)(LD8((R(10)+R(0)*4+0x2ull)));
    { uint64_t a_ = LD8((R(10)+R(2)*4+0x2ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e3e18; }
    goto L_18e3bac;
L_18e3bac:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x18e3bafull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_18e3b50; }
    goto L_18e3bb1;
L_18e3bb1:
    STS64((R(4)+0x90ull), R(5));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x98ull), R(6));
    STS64((R(4)+0xa0ull), R(14));
    STS64((R(4)+0x60ull), R(15));
    XSTS((R(4)+0x50ull), x6_, 16);
    XSTS((R(4)+0x40ull), x7_, 16);
    XSTS((R(4)+0x30ull), x8_, 16);
    XSTS((R(4)+0x20ull), x9_, 16);
    XSTS((R(4)), x11_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e3dcd; }
    goto L_18e3bf4;
L_18e3bf4:
    R(3) = LD64((R(13)+0x10ull));
    x_XORPS(&x8_, x8_);
    R(6) = LD64((R(13)));
    R(11) = LD64((R(13)+0x20ull));
    x11_ = XLDS(0x1f70010ull, 4);
    x9_ = XLDS(0x1f6db88ull, 4);
    goto L_18e3c20;
L_18e3c20:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(LD8((R(3)+R(1)*4+0x2ull)));
    R(1) = (uint32_t)(LD8((R(3)+R(1)*4+0x3ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(5) = (R(0)+R(0)*2);
    x2_ = XLD((R(11)+R(9)*8+0x4ull), 4);
    x_MULSS(&x2_, XLD((R(6)+R(5)*4+0x4ull), 4));
    x0_ = XLD((R(11)+R(9)*8), 4);
    x_MULSS(&x0_, XLD((R(6)+R(5)*4), 4));
    x1_ = XLD((R(11)+R(9)*8+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(6)+R(5)*4+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, XLD((R(11)+R(9)*8+0xcull), 4));
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_18e3e2b; }
    goto L_18e3c74;
L_18e3c74:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = x10_;
    x_XORPS(&x0_, x11_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e3e2b; }
    goto L_18e3c8c;
L_18e3c8c:
    { uint64_t a_ = LD8((R(3)+R(8)*4+0x3ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = (uint32_t)((R(2)+0x1ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(7));
    if (CC_NE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18e3cab; }
    goto L_18e3ca3;
L_18e3ca3:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD8((R(3)+R(7)*4+0x3ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e3cae; }
    goto L_18e3cab;
L_18e3cab:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_18e3cae;
L_18e3cae:
    R(10) = (uint32_t)((R(14)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18e3cc1; }
    goto L_18e3cb7;
L_18e3cb7:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = LD8((R(3)+R(10)*4+0x3ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e3cc4; }
    goto L_18e3cc1;
L_18e3cc1:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_18e3cc4;
L_18e3cc4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e3dc2; }
    goto L_18e3ccd;
L_18e3ccd:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (uint32_t)(LD8((R(3)+R(0)*4+0x2ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = (R(1)+R(1)*2);
    x2_ = XLD((R(6)+R(2)*4+0x4ull), 4);
    x_SUBSS(&x2_, XLD((R(6)+R(5)*4+0x4ull), 4));
    x5_ = XLD((R(6)+R(2)*4+0x8ull), 4);
    x_SUBSS(&x5_, XLD((R(6)+R(5)*4+0x8ull), 4));
    x6_ = XLD((R(6)+R(2)*4), 4);
    x_SUBSS(&x6_, XLD((R(6)+R(5)*4), 4));
    R(1) = (uint32_t)(LD8((R(3)+R(0)*4+0x2ull)));
    x7_ = x2_;
    x0_ = x5_;
    R(0) = (R(1)+R(1)*2);
    x3_ = XLD((R(6)+R(0)*4+0x4ull), 4);
    x_SUBSS(&x3_, XLD((R(6)+R(2)*4+0x4ull), 4));
    x1_ = XLD((R(6)+R(0)*4+0x8ull), 4);
    x_SUBSS(&x1_, XLD((R(6)+R(2)*4+0x8ull), 4));
    x4_ = XLD((R(6)+R(0)*4), 4);
    x_SUBSS(&x4_, XLD((R(6)+R(2)*4), 4));
    x_MULSS(&x0_, x3_);
    x_MULSS(&x7_, x1_);
    x_MULSS(&x2_, x4_);
    x_SUBSS(&x7_, x0_);
    x_MULSS(&x5_, x4_);
    x0_ = x6_;
    x_MULSS(&x6_, x3_);
    x_MULSS(&x0_, x1_);
    x_XORPS(&x3_, x3_);
    x_SUBSS(&x6_, x2_);
    x_SUBSS(&x5_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x7_);
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x2_ = x5_;
    x_MULSS(&x2_, x5_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x8_).f[0]);
    if (CC_NE(&F)) { goto L_18e3d8c; }
    goto L_18e3d80;
L_18e3d80:
    x7_ = x9_;
    x5_ = x8_;
    x6_ = x8_;
    goto L_18e3d8c;
L_18e3d8c:
    x0_ = x9_;
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x5_, XLD((R(11)+R(9)*8+0x4ull), 4));
    x_MULSS(&x7_, XLD((R(11)+R(9)*8), 4));
    x_MULSS(&x6_, x0_);
    x_ADDSS(&x5_, x7_);
    x_MULSS(&x6_, XLD((R(11)+R(9)*8+0x8ull), 4));
    x_ADDSS(&x5_, x6_);
    rt_ucomi(&F, x5_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_18e3e2b; }
    goto L_18e3dc2;
L_18e3dc2:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x18e3dc7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_18e3c20; }
    goto L_18e3dcd;
L_18e3dcd:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18e3dcf;
L_18e3dcf:
    x9_ = XLDS((R(4)+0x20ull), 16);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x6_ = XLDS((R(4)+0x50ull), 16);
    R(15) = LDS64((R(4)+0x60ull));
    R(14) = LDS64((R(4)+0xa0ull));
    R(6) = LDS64((R(4)+0x98ull));
    R(5) = LDS64((R(4)+0x90ull));
    x11_ = XLDS((R(4)), 16);
    x10_ = XLDS((R(4)+0x10ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
L_18e3e18:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x10_ = XLDS((R(4)+0x10ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
L_18e3e2b:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x18e3e2dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_18e3dcf;
}

void F_18e3e30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_18e3e30:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffea0ull);
    { uint64_t a_ = R(4), b_ = 0x260ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = LD64((R(1)+0x38ull));
    x_XORPS(&x2_, x2_);
    R(3) = LD64((R(1)+0x20ull));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = R(8);
    XSTS((R(4)+0x30ull), x2_, 4);
    R(8) = (uint32_t)(LD32((R(1)+0x10ull)));
    R(6) = R(2);
    R(2) = LD64((R(1)+0x8ull));
    R(14) = R(1);
    XSTS((R(4)+0x34ull), x2_, 4);
    x3_ = x2_;
    XSTS((R(4)+0x38ull), x2_, 4);
    x4_ = x2_;
    XSTS((R(4)+0x1e0ull), x13_, 16);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    STS64((R(5)+0x1a0ull), R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18e3f58; }
    goto L_18e3ea3;
L_18e3ea3:
    R(0) = (uint32_t)((R(8)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (R(2)+0x14ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((R(0)*4));
    goto L_18e3ec0;
L_18e3ec0:
    x_ADDSS(&x2_, XLD((R(1)+0xffffffffffffffecull), 4));
    XSTS((R(4)+0x30ull), x2_, 4);
    x_ADDSS(&x3_, XLD((R(1)+0xfffffffffffffff0ull), 4));
    XSTS((R(4)+0x34ull), x3_, 4);
    x_ADDSS(&x4_, XLD((R(1)+0xfffffffffffffff4ull), 4));
    XSTS((R(4)+0x38ull), x4_, 4);
    x_ADDSS(&x2_, XLD((R(1)+0xfffffffffffffff8ull), 4));
    XSTS((R(4)+0x30ull), x2_, 4);
    x_ADDSS(&x3_, XLD((R(1)+0xfffffffffffffffcull), 4));
    XSTS((R(4)+0x34ull), x3_, 4);
    x_ADDSS(&x4_, XLD((R(1)), 4));
    XSTS((R(4)+0x38ull), x4_, 4);
    x_ADDSS(&x2_, XLD((R(1)+0x4ull), 4));
    XSTS((R(4)+0x30ull), x2_, 4);
    x_ADDSS(&x3_, XLD((R(1)+0x8ull), 4));
    XSTS((R(4)+0x34ull), x3_, 4);
    x_ADDSS(&x4_, XLD((R(1)+0xcull), 4));
    XSTS((R(4)+0x38ull), x4_, 4);
    x_ADDSS(&x2_, XLD((R(1)+0x10ull), 4));
    XSTS((R(4)+0x30ull), x2_, 4);
    x_ADDSS(&x3_, XLD((R(1)+0x14ull), 4));
    XSTS((R(4)+0x34ull), x3_, 4);
    x_ADDSS(&x4_, XLD((R(1)+0x18ull), 4));
    { uint64_t a_ = R(1), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XSTS((R(4)+0x38ull), x4_, 4);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x18e3f4bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_18e3ec0; }
    goto L_18e3f51;
L_18e3f51:
    R(2) = LDS64((R(5)+0x1a0ull));
    goto L_18e3f58;
L_18e3f58:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18e3f9c; }
    goto L_18e3f5d;
L_18e3f5d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (R(0)+R(0)*2);
    R(2) = (R(2)+R(1)*4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_18e3f72;
L_18e3f72:
    x_ADDSS(&x2_, XLD((R(2)+0xfffffffffffffff8ull), 4));
    XSTS((R(4)+0x30ull), x2_, 4);
    x_ADDSS(&x3_, XLD((R(2)+0xfffffffffffffffcull), 4));
    XSTS((R(4)+0x34ull), x3_, 4);
    x_ADDSS(&x4_, XLD((R(2)), 4));
    { uint64_t a_ = R(2), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XSTS((R(4)+0x38ull), x4_, 4);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x18e3f9aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_18e3f72; }
    goto L_18e3f9c;
L_18e3f9c:
    x13_ = XLDS(0x1f6db88ull, 4);
    x_XORPS(&x0_, x0_);
    R(12) = (uint32_t)(LD32((R(14)+0x40ull)));
    x1_ = x13_;
    x0_.f[0] = (float)((int64_t)(int64_t)R(8));
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x2_, x1_);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x4_, x1_);
    XSTS((R(4)+0x30ull), x2_, 4);
    XSTS((R(4)+0x34ull), x3_, 4);
    XSTS((R(4)+0x38ull), x4_, 4);
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e3fe1; }
    goto L_18e3fdc;
L_18e3fdc:
    R(12) = R(13);
    goto L_18e400c;
L_18e3fe1:
    R(4) -= 8; STS64(R(4), 0x18e3fe6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = 0x1d2b1c0ull;
    STS32((R(4)+0x20ull), 0x345ull);
    R(8) = 0x1d26c78ull;
    R(2) = R(12);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18e4009ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(12) = R(0);
    goto L_18e400c;
L_18e400c:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    STS64((R(5)+0x1b8ull), R(12));
    { uint64_t a_ = LD32((R(14)+0x40ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18e4035; }
    goto L_18e401c;
L_18e401c:
    goto L_18e4020;
L_18e4020:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD8((R(15)+R(2)*4)));
    ST8((R(2)+R(12)), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(14)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x18e4033ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_18e4020; }
    goto L_18e4035;
L_18e4035:
    R(0) = (uint32_t)(LD32((R(14)+0x28ull)));
    R(15) = (R(0)+R(0)*4);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(15), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(15) = r_;
    } }
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e404b; }
    goto L_18e4046;
L_18e4046:
    R(15) = R(13);
    goto L_18e4076;
L_18e404b:
    R(4) -= 8; STS64(R(4), 0x18e4050ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = 0x1d2b1c0ull;
    STS32((R(4)+0x20ull), 0x34bull);
    R(8) = 0x1d26c78ull;
    R(2) = R(15);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18e4073ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(15) = R(0);
    goto L_18e4076;
L_18e4076:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = LD32((R(14)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18e40ae; }
    goto L_18e407f;
L_18e407f:
    goto L_18e4080;
L_18e4080:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = (R(1)+R(1)*4);
    x0_ = XLD((R(3)+R(2)*4), 16);
    XST((R(15)+R(2)*4), x0_, 16);
    R(0) = (uint32_t)(LD8((R(3)+R(2)*4+0x10ull)));
    ST8((R(15)+R(2)*4+0x12ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD16((R(3)+R(2)*4+0x12ull)));
    ST16((R(15)+R(2)*4+0x10ull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(14)+0x28ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x18e40acull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_18e4080; }
    goto L_18e40ae;
L_18e40ae:
    { uint64_t a_ = LD8((R(14)+0x48ull)), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(9) = (R(4)+0x30ull);
    R(0) = (uint32_t)(0xffull);
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(13));
    STS16((R(5)+0xcull), (uint64_t)(uint16_t)R(0));
    R(8) = (R(5)+0x30ull);
    R(0) = LD64((R(14)+0x8ull));
    R(1) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(5)+0xffffffffffffffc8ull), R(0));
    x1_ = x13_;
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    STS32((R(5)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x28ull)));
    STS32((R(5)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x40ull)));
    STS32((R(5)), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(13));
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(13));
    STS32((R(5)+0x8ull), 0xff0000ull);
    STS64((R(5)+0xffffffffffffffe0ull), R(15));
    STS64((R(5)+0xfffffffffffffff8ull), R(12));
    if (CC_E(&F)) { goto L_18e410e; }
    goto L_18e4107;
L_18e4107:
    R(4) -= 8; STS64(R(4), 0x18e410cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18d15a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e4113;
L_18e410e:
    R(4) -= 8; STS64(R(4), 0x18e4113ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18d1560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e4113;
L_18e4113:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e451b; }
    goto L_18e411b;
L_18e411b:
    R(3) = (uint32_t)(LD32((R(14)+0x10ull)));
    XSTS((R(4)+0x250ull), x6_, 16);
    XSTS((R(4)+0x240ull), x7_, 16);
    XSTS((R(4)+0x230ull), x8_, 16);
    XSTS((R(4)+0x220ull), x9_, 16);
    XSTS((R(4)+0x210ull), x10_, 16);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    XSTS((R(4)+0x200ull), x11_, 16);
    XSTS((R(4)+0x1f0ull), x12_, 16);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e4190; }
    goto L_18e4165;
L_18e4165:
    R(4) -= 8; STS64(R(4), 0x18e416aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = 0x1d2b1c0ull;
    STS32((R(4)+0x20ull), 0x362ull);
    R(8) = 0x1d26c78ull;
    R(2) = R(3);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18e418dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(13) = R(0);
    goto L_18e4190;
L_18e4190:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(14)+0x10ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18e41bd; }
    goto L_18e4199;
L_18e4199:
    R(0) = LDS64((R(5)+0x1a0ull));
    goto L_18e41a0;
L_18e41a0:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(8)+R(8)*2);
    x0_ = XLD((R(0)+R(1)*4), 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    XST((R(13)+R(2)*8), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(14)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x18e41bbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_18e41a0; }
    goto L_18e41bd;
L_18e41bd:
    x0_ = XLDS((R(5)+0x48ull), 8);
    R(8) = (R(4)+0x50ull);
    x1_ = XLDS((R(5)+0x60ull), 8);
    R(2) = (R(4)+0x60ull);
    x_CVTPD2PS(&x0_, x0_);
    R(1) = (R(4)+0x40ull);
    x_CVTPD2PS(&x1_, x1_);
    XSTS((R(4)+0x60ull), x0_, 4);
    x0_ = XLDS((R(5)+0x78ull), 8);
    x_CVTPD2PS(&x0_, x0_);
    XSTS((R(4)+0x64ull), x1_, 4);
    x1_ = XLDS((R(5)+0x50ull), 8);
    XSTS((R(4)+0x68ull), x0_, 4);
    x0_ = XLDS((R(5)+0x68ull), 8);
    x_CVTPD2PS(&x0_, x0_);
    x_CVTPD2PS(&x1_, x1_);
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = XLDS((R(5)+0x58ull), 8);
    XSTS((R(4)+0x6cull), x1_, 4);
    x1_ = XLDS((R(5)+0x80ull), 8);
    x_CVTPD2PS(&x0_, x0_);
    x_CVTPD2PS(&x1_, x1_);
    XSTS((R(4)+0x78ull), x0_, 4);
    x0_ = XLDS((R(5)+0x88ull), 8);
    XSTS((R(4)+0x74ull), x1_, 4);
    x1_ = XLDS((R(5)+0x70ull), 8);
    x_CVTPD2PS(&x0_, x0_);
    x_CVTPD2PS(&x1_, x1_);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    XSTS((R(4)+0x7cull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x18e425dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18fb4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = XLDS((R(4)+0x58ull), 4);
    x2_ = x13_;
    x10_ = XLDS((R(4)+0x54ull), 4);
    x0_ = x12_;
    x3_ = XLDS((R(4)+0x5cull), 4);
    x_ADDSS(&x0_, x12_);
    x9_ = XLDS((R(4)+0x50ull), 4);
    x7_ = x12_;
    x1_ = x10_;
    x4_ = x12_;
    x_ADDSS(&x1_, x10_);
    x11_ = x10_;
    x8_ = x9_;
    x6_ = x3_;
    x_MULSS(&x4_, x0_);
    x_ADDSS(&x8_, x9_);
    x5_ = x3_;
    x_MULSS(&x3_, x0_);
    x_MULSS(&x12_, x1_);
    x_MULSS(&x5_, x1_);
    x_MULSS(&x11_, x1_);
    x1_ = x3_;
    x_MULSS(&x7_, x8_);
    x_MULSS(&x10_, x8_);
    x_SUBSS(&x2_, x11_);
    x0_ = x7_;
    x_MULSS(&x6_, x8_);
    x_SUBSS(&x0_, x5_);
    x_MULSS(&x9_, x8_);
    x_ADDSS(&x1_, x10_);
    x_SUBSS(&x2_, x4_);
    x_SUBSS(&x13_, x9_);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 4);
    x_SUBSS(&x10_, x3_);
    x0_ = x12_;
    x_ADDSS(&x5_, x7_);
    XSTS((R(5)+0xffffffffffffff8cull), x1_, 4);
    x_SUBSS(&x12_, x6_);
    x_ADDSS(&x0_, x6_);
    XSTS((R(5)+0xffffffffffffff88ull), x2_, 4);
    x1_ = x13_;
    x_SUBSS(&x13_, x11_);
    x_SUBSS(&x1_, x4_);
    XSTS((R(5)+0xffffffffffffff94ull), x10_, 4);
    XSTS((R(5)+0xffffffffffffffa0ull), x5_, 4);
    XSTS((R(5)+0xffffffffffffffa4ull), x12_, 4);
    x12_ = XLDS((R(5)+0x30ull), 16);
    XSTS((R(5)+0xffffffffffffff98ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffff9cull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffa8ull), x13_, 4);
    x8_ = XLDS(0x1f6e0e4ull, 4);
    R(12) = (R(5)+0xffffffffffffff90ull);
    x13_ = XLDS(0x1d2b218ull, 4);
    STS64((R(5)+0x1a0ull), 0x3ull);
    goto L_18e4370;
L_18e4370:
    x9_ = XLD((R(12)+0xfffffffffffffff8ull), 4);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x10_ = XLD((R(12)+0xfffffffffffffffcull), 4);
    x11_ = XLD((R(12)), 4);
    goto L_18e4390;
L_18e4390:
    x_XORPS(&x6_, x6_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x6_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_MULSS(&x6_, x13_);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x18e43a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x18e43b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LD32((R(14)+0x10ull)));
    R(0) = (R(5)+0xffffffffffffffb0ull);
    x1_ = x9_;
    XSTS((R(4)+0x4cull), x0_, 4);
    x_MULSS(&x1_, x7_);
    R(9) = (R(5)+0x10ull);
    R(8) = (R(5)+0x20ull);
    R(2) = R(13);
    x2_ = x10_;
    XSTS((R(5)+0xffffffffffffffb0ull), x12_, 16);
    x_MULSS(&x2_, x7_);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x40ull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x1_, x7_);
    XSTS((R(4)+0x44ull), x2_, 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    x6_ = XLDS((R(4)+0x40ull), 16);
    XSTS((R(5)+0x10ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x18e440dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18e4570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(5)+0x20ull), 16);
    x_ANDPS(&x0_, XLDS(0x1d2b1b0ull, 16));
    x2_ = x0_;
    x3_ = x0_;
    x_SHUFPS(&x2_, x0_, 85);
    x1_ = x2_;
    x_SHUFPS(&x3_, x0_, 170);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x1_, x3_);
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    if (CC_A(&F)) { goto L_18e4471; }
    goto L_18e4437;
L_18e4437:
    XST((R(6)), x0_, 4);
    x8_ = x1_;
    x1_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(6)+0x4ull), x2_, 4);
    XST((R(6)+0x8ull), x3_, 4);
    XST((R(7)), x6_, 16);
    x_ANDPS(&x1_, XLDS(0x1d2b1b0ull, 16));
    x0_ = x1_;
    XST((R(7)+0x10ull), x1_, 4);
    x_SHUFPS(&x0_, x1_, 85);
    x_SHUFPS(&x1_, x1_, 170);
    XST((R(7)+0x18ull), x1_, 4);
    XST((R(7)+0x14ull), x0_, 4);
    goto L_18e4471;
L_18e4471:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x14ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x18e4476ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_18e4390; }
    goto L_18e447c;
L_18e447c:
    { uint64_t a_ = R(12), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = LDS64((R(5)+0x1a0ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(5)+0x1a0ull), r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x18e4488ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_18e4370; }
    goto L_18e448e;
L_18e448e:
    x12_ = XLDS((R(4)+0x1f0ull), 16);
    x11_ = XLDS((R(4)+0x200ull), 16);
    x10_ = XLDS((R(4)+0x210ull), 16);
    x9_ = XLDS((R(4)+0x220ull), 16);
    x8_ = XLDS((R(4)+0x230ull), 16);
    x7_ = XLDS((R(4)+0x240ull), 16);
    x6_ = XLDS((R(4)+0x250ull), 16);
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e44e2; }
    goto L_18e44d0;
L_18e44d0:
    R(4) -= 8; STS64(R(4), 0x18e44d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(13);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18e44e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_18e44e2;
L_18e44e2:
    R(3) = LDS64((R(5)+0x1b8ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e4500; }
    goto L_18e44ee;
L_18e44ee:
    R(4) -= 8; STS64(R(4), 0x18e44f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18e4500ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_18e4500;
L_18e4500:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e4517; }
    goto L_18e4505;
L_18e4505:
    R(4) -= 8; STS64(R(4), 0x18e450aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(15);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18e4517ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_18e4517;
L_18e4517:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18e454b;
L_18e451b:
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e4532; }
    goto L_18e4520;
L_18e4520:
    R(4) -= 8; STS64(R(4), 0x18e4525ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(12);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18e4532ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_18e4532;
L_18e4532:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e4549; }
    goto L_18e4537;
L_18e4537:
    R(4) -= 8; STS64(R(4), 0x18e453cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(15);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18e4549ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_18e4549;
L_18e4549:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_18e454b;
L_18e454b:
    R(11) = (R(4)+0x260ull);
    R(3) = LD64((R(11)+0x48ull));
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_18e4570(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_18e4570:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6e0e4ull, 4);
    R(10) = R(9);
    R(9) = LDS64((R(4)+0xc0ull));
    XST((R(0)+0x8ull), x0_, 4);
    x5_ = XLD((R(0)+0x8ull), 4);
    x0_ = XLDS(0x1f6d850ull, 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0x8ull), x0_, 4);
    x8_ = XLD((R(0)+0x8ull), 4);
    x_SHUFPS(&x8_, x8_, 0);
    x_SHUFPS(&x5_, x5_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e46d9; }
    goto L_18e45c8;
L_18e45c8:
    x7_ = XLD((R(10)), 16);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x6_ = x7_;
    x1_ = XLDS(0x1f6e1a0ull, 4);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XST((R(0)+0x28ull), x0_, 4);
    x10_ = XLD((R(0)+0x28ull), 4);
    x_SHUFPS(&x7_, x7_, 255);
    XSTS((R(4)+0x10ull), x13_, 16);
    x9_ = x7_;
    x13_ = XLDS(0x1d2b1b0ull, 16);
    x_ANDPS(&x6_, x13_);
    XST((R(0)+0x8ull), x1_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    x11_ = x6_;
    x_MULPS(&x9_, x7_);
    x12_ = x6_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)), x14_, 16);
    x14_ = XLD((R(9)), 16);
    x_ADDPS(&x9_, x0_);
    x_SHUFPS(&x11_, x6_, 210);
    x_SHUFPS(&x12_, x6_, 201);
    x_SHUFPS(&x10_, x10_, 0);
    goto L_18e4650;
L_18e4650:
    x4_ = XLD((R(2)), 16);
    x0_ = x6_;
    x_SUBPS(&x4_, x14_);
    x2_ = x9_;
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_ANDPS(&x4_, x13_);
    x_MULPS(&x0_, x4_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 210);
    x_MULPS(&x2_, x4_);
    x_MULPS(&x1_, x12_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x_MULPS(&x0_, x11_);
    x_SUBPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x1_, x7_);
    x_MULPS(&x0_, x6_);
    x_SUBPS(&x2_, x1_);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x2_, x10_);
    x_MINPS(&x5_, x2_);
    x_MAXPS(&x8_, x2_);
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x18e46b4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_18e4650; }
    goto L_18e46b6;
L_18e46b6:
    x14_ = XLDS((R(4)), 16);
    x13_ = XLDS((R(4)+0x10ull), 16);
    x12_ = XLDS((R(4)+0x20ull), 16);
    x11_ = XLDS((R(4)+0x30ull), 16);
    x10_ = XLDS((R(4)+0x40ull), 16);
    x9_ = XLDS((R(4)+0x50ull), 16);
    goto L_18e46d9;
L_18e46d9:
    x_XORPS(&x1_, x1_);
    x6_ = x8_;
    x_SUBPS(&x6_, x5_);
    XST((R(8)), x6_, 16);
    x4_ = XLD((R(10)), 16);
    x7_ = x4_;
    x5_ = x4_;
    x_ADDPS(&x7_, x4_);
    x_SHUFPS(&x5_, x4_, 255);
    x_ANDPS(&x4_, XLDS(0x1d2b1b0ull, 16));
    x_MULPS(&x5_, x7_);
    x3_ = x7_;
    x_SHUFPS(&x3_, x7_, 0);
    x2_ = x7_;
    x_SHUFPS(&x2_, x7_, 85);
    x_SHUFPS(&x7_, x7_, 170);
    x_ADDPS(&x5_, XLDS(0x1d2b1a0ull, 16));
    x_MULPS(&x3_, x4_);
    x_MULPS(&x7_, x4_);
    x_SUBPS(&x1_, x5_);
    x_MULPS(&x2_, x4_);
    x0_ = x5_;
    x_ANDPS(&x1_, XLDS(0x1d2b1b0ull, 16));
    x_SHUFPS(&x0_, x1_, 219);
    x_ADDPS(&x3_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x5_, x1_, 199);
    x_SHUFPS(&x0_, x0_, 210);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x5_, x5_, 201);
    x0_ = XLDS(0x1f6da9cull, 4);
    x_ADDPS(&x7_, x5_);
    XSTS((R(4)+0xa0ull), x0_, 4);
    x1_ = XLDS((R(4)+0xa0ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x6_);
    x6_ = XLDS((R(4)+0x80ull), 16);
    x_SUBPS(&x8_, x1_);
    x1_ = x8_;
    x0_ = x8_;
    x_SHUFPS(&x1_, x8_, 0);
    x_SHUFPS(&x0_, x8_, 85);
    x_MULPS(&x1_, x3_);
    x_SHUFPS(&x8_, x8_, 170);
    x_MULPS(&x8_, x7_);
    x_ADDPS(&x1_, XLD((R(9)), 16));
    x7_ = XLDS((R(4)+0x70ull), 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x1_, x8_);
    x8_ = XLDS((R(4)+0x60ull), 16);
    XST((R(9)), x1_, 16);
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_18e47d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_18e47d0:
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffe0a0ull);
    R(0) = (uint32_t)(0x2060ull);
    R(4) -= 8; STS64(R(4), 0x18e47f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    R(8) = R(2);
    STS64((R(4)+0x2058ull), R(6));
    x3_ = x2_;
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x2050ull), R(12));
    STS64((R(4)+0x2048ull), R(14));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x2040ull), R(15));
    R(12) = R(1);
    XSTS((R(4)+0x2030ull), x6_, 16);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(6));
    XSTS((R(4)+0x2020ull), x7_, 16);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    XSTS((R(4)+0x1ff0ull), x10_, 16);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x10_ = XLDS(0x1f70010ull, 4);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(2));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x40ull), R(6));
    STS64((R(4)+0x48ull), R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e4900; }
    goto L_18e4869;
L_18e4869:
    x4_ = XLD((R(8)+0x4ull), 4);
    R(1) = (R(5)+0xfffffffffffffff2ull);
    x5_ = XLD((R(8)), 4);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x6_ = XLD((R(8)+0x8ull), 4);
    x7_ = XLD((R(8)+0xcull), 4);
    R(9) = LD64((R(12)));
    goto L_18e4890;
L_18e4890:
    x2_ = x4_;
    x0_ = x5_;
    x_MULSS(&x2_, XLD((R(9)+0x4ull), 4));
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(9)), 4));
    x_MULSS(&x1_, XLD((R(9)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x7_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_18e48c2; }
    goto L_18e48bb;
L_18e48bb:
    R(2) = (uint32_t)(0x2ull);
    goto L_18e48d1;
L_18e48c2:
    x0_ = x3_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x_XORPS(&x0_, x10_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_A(&F));
    goto L_18e48d1;
L_18e48d1:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e48e4; }
    goto L_18e48d8;
L_18e48d8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_18e4935; }
    goto L_18e48de;
L_18e48de:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_18e48ea; }
    goto L_18e48e4;
L_18e48e4:
    ST16((R(1)+0xffffffffffffffffull), 0xffffull);
    goto L_18e48ea;
L_18e48ea:
    ST8((R(1)+0xfffffffffffffffeull), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x18e48fcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_18e4890; }
    goto L_18e48fe;
L_18e48fe:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_18e4900;
L_18e4900:
    STS64((R(4)+0x2090ull), R(3));
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e49b4; }
    goto L_18e4912;
L_18e4912:
    R(4) -= 8; STS64(R(4), 0x18e4917ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x18e491full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18e4928ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e4941; }
    goto L_18e492c;
L_18e492c:
    R(8) = 0x1d27440ull;
    goto L_18e4957;
L_18e4935:
    ST8((R(1)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    ST8((R(1)), 0xffull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x18e493full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_18e48ea;
L_18e4941:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f8d40ull;
    R(4) -= 8; STS64(R(4), 0x18e4954ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = R(0);
    goto L_18e4957;
L_18e4957:
    R(0) = LD64((R(3)));
    R(9) = 0x1d2b1c0ull;
    R(2) = (uint32_t)(0x38ull);
    STS32((R(4)+0x20ull), 0x1d2ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18e4974ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e49ac; }
    goto L_18e497c;
L_18e497c:
    ST64((R(0)), R(6));
    R(2) = R(12);
    ST64((R(0)+0x8ull), R(6));
    R(1) = R(3);
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(6));
    ST64((R(0)+0x28ull), R(6));
    R(0) = LD64((R(12)+0x30ull));
    ST64((R(3)+0x30ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18e49a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_18e5600(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e5589;
L_18e49ac:
    R(3) = R(6);
    goto L_18e5589;
L_18e49b4:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS16((R(4)+0x32ull), (uint64_t)(uint16_t)R(0));
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(12)+0x28ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18e52ae; }
    goto L_18e49d0;
L_18e49d0:
    XSTS((R(4)+0x2010ull), x8_, 16);
    R(7) = (uint32_t)(0xffull);
    XSTS((R(4)+0x2000ull), x9_, 16);
    goto L_18e49f0;
L_18e49f0:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0xffull);
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS8((R(5)+0x1f98ull), (uint64_t)(uint8_t)R(8));
    R(2) = (uint32_t)((R(3)+0x1ull));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(2));
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(8));
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(8));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    goto L_18e4a27;
L_18e4a22:
    R(10) = (uint32_t)(LDS32((R(4)+0x64ull)));
    goto L_18e4a27;
L_18e4a27:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(12)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18e4a3e; }
    goto L_18e4a2e;
L_18e4a2e:
    R(0) = LD64((R(12)+0x10ull));
    R(1) = (uint32_t)(LD8((R(0)+R(2)*4+0x3ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LDS32((R(4)+0x50ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e4a49; }
    goto L_18e4a3e;
L_18e4a3e:
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(2));
    goto L_18e4a49;
L_18e4a49:
    R(12) = LD64((R(12)+0x10ull));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(5)+0xffffffffffffffc0ull), R(1));
    R(0) = (uint64_t)(int64_t)(int16_t)(LD16((R(12)+R(13)*4)));
    R(11) = (uint32_t)(LD8((R(12)+R(13)*4+0x2ull)));
    R(10) = R(0);
    STS64((R(5)+0xffffffffffffffc8ull), R(0));
    R(7) = (R(11)+R(11)*2);
    R(2) = (uint32_t)(LD8((R(5)+R(7)+0xfffffffffffffff0ull)));
    { uint64_t a_ = LDS32((R(4)+0x60ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    STS32((R(4)+0x60ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e4d99; }
    goto L_18e4a7f;
L_18e4a7f:
    R(1) = (uint32_t)(LD8((R(12)+R(1)*4+0x2ull)));
    R(0) = (R(1)+R(1)*2);
    { uint64_t a_ = LD8((R(5)+R(0)+0xfffffffffffffff0ull)), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e4d8c; }
    goto L_18e4a93;
L_18e4a93:
    R(0) = (uint32_t)(LD8((R(5)+R(7)+0xfffffffffffffff1ull)));
    R(7) = (uint32_t)(LDS16((R(4)+0x32ull)));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(6));
    ST16((R(5)+R(13)*2+0xaf0ull), (uint64_t)(uint16_t)R(6));
    ST8((R(5)+R(2)*4+0x2f2ull), (uint64_t)(uint8_t)R(0));
    ST8((R(5)+R(2)*4+0x2f3ull), (uint64_t)(uint8_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18e4aef; }
    goto L_18e4abd;
L_18e4abd:
    R(0) = (uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(10));
    R(1) = (uint64_t)(int64_t)(int16_t)(LD16((R(5)+R(0)*2+0xaf0ull)));
    ST16((R(5)+R(2)*4+0x2f0ull), (uint64_t)(uint16_t)R(1));
    ST16((R(5)+R(1)*4+0x2f0ull), (uint64_t)(uint16_t)R(6));
    R(8) = (uint32_t)(LD8((R(5)+R(1)*4+0x2f2ull)));
    STS8((R(5)+0x1f98ull), (uint64_t)(uint8_t)R(8));
    goto L_18e4d45;
L_18e4aef:
    R(0) = (R(1)+R(1)*2);
    { uint64_t a_ = LD8((R(5)+R(0)+0xfffffffffffffff0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e4ba2; }
    goto L_18e4afe;
L_18e4afe:
    { uint64_t a_ = LD8((R(5)+R(0)+0xfffffffffffffff1ull)), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (R(5)+R(0)+0xfffffffffffffff1ull);
    if (CC_NE(&F)) { goto L_18e4b92; }
    goto L_18e4b0e;
L_18e4b0e:
    R(0) = LDS64((R(5)+0x1f80ull));
    R(1) = (R(1)+R(1)*2);
    R(0) = LD64((R(0)));
    R(8) = (R(0)+R(1)*4);
    R(0) = (uint32_t)(LDS32((R(4)+0x4cull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e4b47; }
    goto L_18e4b2d;
L_18e4b2d:
    R(2) = R(8);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x18e4b3aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_18c7f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(LDS8((R(4)+0x30ull)));
    R(14) = (uint32_t)(LDS32((R(4)+0x48ull)));
    goto L_18e4b77;
L_18e4b47:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (R(0)+R(0)*2);
    R(0) = LDS64((R(4)+0x40ull));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e4b6f; }
    goto L_18e4b5c;
L_18e4b5c:
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_18e4b6f;
L_18e4b6f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(14));
    goto L_18e4b77;
L_18e4b77:
    R(0) = LDS64((R(5)+0xffffffffffffffc0ull));
    R(1) = (uint32_t)(LD8((R(12)+R(0)*4+0x2ull)));
    R(0) = (R(5)+0xfffffffffffffff1ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(0) = (R(0)+R(1)*2);
    ST8((R(0)), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    goto L_18e4b92;
L_18e4b92:
    R(8) = (uint32_t)(LD8((R(0))));
    STS8((R(5)+0x1f98ull), (uint64_t)(uint8_t)R(8));
    goto L_18e4d45;
L_18e4ba2:
    R(7) = (uint32_t)(LD8((R(12)+R(13)*4+0x3ull)));
    R(2) = (R(5)+0xffffffffffffff98ull);
    R(1) = LDS64((R(5)+0xffffffffffffffc8ull));
    R(0) = LDS64((R(5)+0x1f80ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    R(3) = (uint32_t)(LD8((R(12)+R(1)*4+0x3ull)));
    R(1) = (R(4)+0x70ull);
    R(0) = LD64((R(0)+0x20ull));
    R(12) = LDS64((R(5)+0x1f88ull));
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x3_ = XLD((R(7)), 4);
    x6_ = XLD((R(7)+0x4ull), 4);
    x1_ = XLD((R(3)), 4);
    x4_ = XLD((R(3)+0x4ull), 4);
    x7_ = XLD((R(3)+0x8ull), 4);
    x8_ = XLD((R(7)+0x8ull), 4);
    x0_ = XLD((R(12)), 4);
    x2_ = XLD((R(12)+0x4ull), 4);
    x5_ = XLD((R(12)+0x8ull), 4);
    XSTS((R(4)+0x74ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffff80ull), x4_, 4);
    XSTS((R(5)+0xffffffffffffff8cull), x7_, 4);
    XSTS((R(4)+0x70ull), x3_, 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    XSTS((R(4)+0x7cull), x6_, 4);
    XSTS((R(5)+0xffffffffffffff84ull), x2_, 4);
    XSTS((R(5)+0xffffffffffffff88ull), x8_, 4);
    XSTS((R(5)+0xffffffffffffff90ull), x5_, 4);
    R(4) -= 8; STS64(R(4), 0x18e4c43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_18db240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(12)+0xcull), 4);
    x1_ = XLD((R(3)+0xcull), 4);
    x8_ = x0_;
    x6_ = XLD((R(7)+0xcull), 4);
    x_MULSS(&x8_, XLDS((R(5)+0xffffffffffffffb4ull), 4));
    R(0) = (uint32_t)(LDS32((R(4)+0x4cull)));
    x7_ = XLDS((R(5)+0xffffffffffffffb0ull), 4);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x9_ = XLDS((R(5)+0xffffffffffffffb8ull), 4);
    x2_ = XLDS((R(5)+0xffffffffffffffa4ull), 4);
    x3_ = XLDS((R(5)+0xffffffffffffffacull), 4);
    x4_ = XLDS((R(5)+0xffffffffffffff98ull), 4);
    x5_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x9_, x0_);
    x0_ = x1_;
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffffa8ull), 4));
    x_MULSS(&x2_, x1_);
    x_MULSS(&x3_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, XLDS((R(5)+0xffffffffffffff9cull), 4));
    x_MULSS(&x4_, x6_);
    x_MULSS(&x5_, x6_);
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x4_, x2_);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x8_, x1_);
    x_ADDSS(&x7_, x4_);
    x_ADDSS(&x9_, x5_);
    x_XORPS(&x8_, x10_);
    XSTS((R(5)+0xffffffffffffffd4ull), x8_, 4);
    x_XORPS(&x7_, x10_);
    XSTS((R(5)+0xffffffffffffffd0ull), x7_, 4);
    x_XORPS(&x9_, x10_);
    XSTS((R(5)+0xffffffffffffffd8ull), x9_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e4cff; }
    goto L_18e4cea;
L_18e4cea:
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x18e4cf8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_18c7f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(14) = (uint32_t)(LDS32((R(4)+0x48ull)));
    goto L_18e4d2c;
L_18e4cff:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (R(0)+R(0)*2);
    R(0) = LDS64((R(4)+0x40ull));
    R(0) = (R(0)+R(1)*4);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e4d24; }
    goto L_18e4d14;
L_18e4d14:
    XST((R(0)), x7_, 4);
    XST((R(0)+0x4ull), x8_, 4);
    XST((R(0)+0x8ull), x9_, 4);
    goto L_18e4d24;
L_18e4d24:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(14));
    goto L_18e4d2c;
L_18e4d2c:
    R(9) = (uint32_t)(LDS8((R(4)+0x30ull)));
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(15));
    R(7) = (uint32_t)(LDS16((R(4)+0x32ull)));
    STS8((R(5)+0x1f98ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    goto L_18e4d45;
L_18e4d45:
    { uint64_t a_ = (uint64_t)(uint16_t)R(6), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(6) = (R(6) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e5169; }
    goto L_18e4d52;
L_18e4d52:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e5169; }
    goto L_18e4d5b;
L_18e4d5b:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(6));
    R(10) = (uint32_t)((uint64_t)(uint16_t)R(6));
    { uint64_t a_ = (uint64_t)(uint16_t)R(6), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(6) = (R(6) & ~0xFFFFull) | (uint16_t)(r_);
    }
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(10));
    ST8((R(5)+R(0)*4+0x2f3ull), (uint64_t)(uint8_t)R(7));
    R(7) = (uint32_t)(0xffull);
    ST16((R(5)+R(0)*4+0x2f0ull), (uint64_t)(uint16_t)R(7));
    ST8((R(5)+R(0)*4+0x2f2ull), (uint64_t)(uint8_t)R(8));
    goto L_18e5173;
L_18e4d8c:
    R(1) = LDS64((R(5)+0xffffffffffffffc0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e5108; }
    goto L_18e4d99;
L_18e4d99:
    R(1) = (uint32_t)(LD8((R(12)+R(1)*4+0x2ull)));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD8((R(0)+R(1)*2)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e5103; }
    goto L_18e4db0;
L_18e4db0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18e4e35; }
    goto L_18e4db9;
L_18e4db9:
    R(0) = (uint64_t)(int64_t)(int16_t)(LD16((R(12)+R(13)*4)));
    R(1) = (uint64_t)(int64_t)(int16_t)(LD16((R(5)+R(0)*2+0xaf0ull)));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(6));
    R(9) = (uint32_t)(LD8((R(5)+R(1)*4+0x2f3ull)));
    R(2) = (uint32_t)((R(1)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_18e4dea; }
    goto L_18e4dda;
L_18e4dda:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD8((R(5)+R(0)*4+0x2f3ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e4e1f; }
    goto L_18e4dea;
L_18e4dea:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18e4e1f; }
    goto L_18e4df4;
L_18e4df4:
    R(8) = (R(5)+R(1)*4+0x2efull);
    goto L_18e4e00;
L_18e4e00:
    R(0) = (uint32_t)(LD8((R(8))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e4e17; }
    goto L_18e4e09;
L_18e4e09:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x18e4e15ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_18e4e00; }
    goto L_18e4e17;
L_18e4e17:
    R(8) = (uint32_t)(LDS8((R(5)+0x1f98ull)));
    goto L_18e4e1f;
L_18e4e1f:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(9) = (uint32_t)(LD8((R(5)+R(0)*4+0x2f2ull)));
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(9));
    goto L_18e5080;
L_18e4e35:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e4edf; }
    goto L_18e4e3d;
L_18e4e3d:
    { uint64_t a_ = LD8((R(5)+R(7)+0xfffffffffffffff1ull)), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e4ec3; }
    goto L_18e4e44;
L_18e4e44:
    R(0) = LDS64((R(5)+0x1f80ull));
    R(1) = (R(11)+R(11)*2);
    R(0) = LD64((R(0)));
    R(9) = (R(0)+R(1)*4);
    R(0) = (uint32_t)(LDS32((R(4)+0x4cull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e4e7f; }
    goto L_18e4e63;
L_18e4e63:
    R(2) = R(9);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x18e4e70ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_18c7f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(LDS8((R(5)+0x1f98ull)));
    R(14) = (uint32_t)(LDS32((R(4)+0x48ull)));
    goto L_18e4eaf;
L_18e4e7f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (R(0)+R(0)*2);
    R(0) = LDS64((R(4)+0x40ull));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e4ea7; }
    goto L_18e4e94;
L_18e4e94:
    R(0) = (uint32_t)(LD32((R(9))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_18e4ea7;
L_18e4ea7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(14));
    goto L_18e4eaf;
L_18e4eaf:
    R(1) = (uint32_t)(LD8((R(12)+R(13)*4+0x2ull)));
    R(0) = (R(5)+0xfffffffffffffff1ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST8((R(0)+R(1)*2), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    goto L_18e4ec3;
L_18e4ec3:
    R(1) = (uint32_t)(LD8((R(12)+R(13)*4+0x2ull)));
    R(0) = (R(5)+0xfffffffffffffff1ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(9) = (uint32_t)(LD8((R(0)+R(1)*2)));
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(9));
    goto L_18e5080;
L_18e4edf:
    R(1) = LDS64((R(5)+0xffffffffffffffc8ull));
    R(2) = (R(4)+0x70ull);
    R(7) = (uint32_t)(LD8((R(12)+R(13)*4+0x3ull)));
    R(0) = LDS64((R(5)+0x1f80ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    R(3) = (uint32_t)(LD8((R(12)+R(1)*4+0x3ull)));
    R(1) = (R(5)+0xffffffffffffff98ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(0) = LD64((R(0)+0x20ull));
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = LDS64((R(5)+0x1f88ull));
    x3_ = XLD((R(7)), 4);
    x0_ = XLD((R(0)), 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x5_ = XLD((R(0)+0x8ull), 4);
    x6_ = XLD((R(7)+0x4ull), 4);
    x8_ = XLD((R(7)+0x8ull), 4);
    x1_ = XLD((R(3)), 4);
    x4_ = XLD((R(3)+0x4ull), 4);
    x7_ = XLD((R(3)+0x8ull), 4);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffacull), x2_, 4);
    XSTS((R(5)+0xffffffffffffffb8ull), x5_, 4);
    XSTS((R(5)+0xffffffffffffff98ull), x3_, 4);
    XSTS((R(5)+0xffffffffffffff9cull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffa4ull), x6_, 4);
    XSTS((R(5)+0xffffffffffffffa8ull), x4_, 4);
    XSTS((R(5)+0xffffffffffffffb0ull), x8_, 4);
    XSTS((R(5)+0xffffffffffffffb4ull), x7_, 4);
    R(4) -= 8; STS64(R(4), 0x18e4f76ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_18db240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(3)+0xcull), 4);
    x6_ = XLD((R(7)+0xcull), 4);
    R(0) = LDS64((R(5)+0x1f88ull));
    x7_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    x9_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    x2_ = XLDS((R(4)+0x7cull), 4);
    x0_ = XLD((R(0)+0xcull), 4);
    x3_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    x8_ = x0_;
    x_MULSS(&x8_, XLDS((R(5)+0xffffffffffffff8cull), 4));
    R(0) = (uint32_t)(LDS32((R(4)+0x4cull)));
    x4_ = XLDS((R(4)+0x70ull), 4);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x5_ = XLDS((R(4)+0x78ull), 4);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x9_, x0_);
    x0_ = x1_;
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffff80ull), 4));
    x_MULSS(&x2_, x1_);
    x_MULSS(&x3_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, XLDS((R(4)+0x74ull), 4));
    x_MULSS(&x4_, x6_);
    x_MULSS(&x5_, x6_);
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x4_, x2_);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x8_, x1_);
    x_ADDSS(&x7_, x4_);
    x_ADDSS(&x9_, x5_);
    x_XORPS(&x8_, x10_);
    XSTS((R(5)+0xffffffffffffffe0ull), x8_, 4);
    x_XORPS(&x7_, x10_);
    XSTS((R(5)+0xffffffffffffffdcull), x7_, 4);
    x_XORPS(&x9_, x10_);
    XSTS((R(5)+0xffffffffffffffe4ull), x9_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e503b; }
    goto L_18e5026;
L_18e5026:
    R(2) = (R(5)+0xffffffffffffffdcull);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x18e5034ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_18c7f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(14) = (uint32_t)(LDS32((R(4)+0x48ull)));
    goto L_18e5068;
L_18e503b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (R(0)+R(0)*2);
    R(0) = LDS64((R(4)+0x40ull));
    R(0) = (R(0)+R(1)*4);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e5060; }
    goto L_18e5050;
L_18e5050:
    XST((R(0)), x7_, 4);
    XST((R(0)+0x4ull), x8_, 4);
    XST((R(0)+0x8ull), x9_, 4);
    goto L_18e5060;
L_18e5060:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(14));
    goto L_18e5068;
L_18e5068:
    R(8) = (uint32_t)(LDS8((R(5)+0x1f98ull)));
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(15));
    R(3) = (uint32_t)(LDS32((R(4)+0x5cull)));
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    goto L_18e5080;
L_18e5080:
    R(7) = (uint32_t)(0xffull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e50b8; }
    goto L_18e508a;
L_18e508a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e50b8; }
    goto L_18e508f;
L_18e508f:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(6));
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(6));
    { uint64_t a_ = (uint64_t)(uint16_t)R(6), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(6) = (R(6) & ~0xFFFFull) | (uint16_t)(r_);
    }
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS16((R(4)+0x32ull)));
    ST8((R(5)+R(0)*4+0x2f2ull), (uint64_t)(uint8_t)R(8));
    ST8((R(5)+R(0)*4+0x2f3ull), (uint64_t)(uint8_t)R(1));
    ST16((R(5)+R(0)*4+0x2f0ull), (uint64_t)(uint16_t)R(7));
    goto L_18e50b8;
L_18e50b8:
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(12)+R(13)*4))));
    R(0) = (uint32_t)(LDS16((R(4)+0x32ull)));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(6));
    ST16((R(5)+R(13)*2+0xaf0ull), (uint64_t)(uint16_t)R(6));
    ST8((R(5)+R(2)*4+0x2f2ull), (uint64_t)(uint8_t)R(9));
    ST8((R(5)+R(2)*4+0x2f3ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18e50fe; }
    goto L_18e50e1;
L_18e50e1:
    R(0) = (uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(1));
    R(1) = (uint64_t)(int64_t)(int16_t)(LD16((R(5)+R(0)*2+0xaf0ull)));
    ST16((R(5)+R(2)*4+0x2f0ull), (uint64_t)(uint16_t)R(1));
    ST16((R(5)+R(1)*4+0x2f0ull), (uint64_t)(uint16_t)R(6));
    goto L_18e50fe;
L_18e50fe:
    { uint64_t a_ = (uint64_t)(uint16_t)R(6), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(6) = (R(6) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_18e516e;
L_18e5103:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e5169; }
    goto L_18e5108;
L_18e5108:
    R(0) = LDS64((R(5)+0xffffffffffffffc0ull));
    R(1) = (uint32_t)(LD8((R(12)+R(0)*4+0x2ull)));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD8((R(0)+R(1)*2)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e5169; }
    goto L_18e511f;
L_18e511f:
    R(0) = (uint32_t)(LD8((R(5)+R(7)+0xfffffffffffffff1ull)));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(6));
    ST16((R(5)+R(13)*2+0xaf0ull), (uint64_t)(uint16_t)R(6));
    ST8((R(5)+R(2)*4+0x2f2ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS16((R(4)+0x32ull)));
    ST8((R(5)+R(2)*4+0x2f3ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18e5166; }
    goto L_18e5148;
L_18e5148:
    R(0) = (uint64_t)(int64_t)(int16_t)(LD16((R(12)+R(13)*4)));
    R(1) = (uint64_t)(int64_t)(int16_t)(LD16((R(5)+R(0)*2+0xaf0ull)));
    ST16((R(5)+R(2)*4+0x2f0ull), (uint64_t)(uint16_t)R(1));
    ST16((R(5)+R(1)*4+0x2f0ull), (uint64_t)(uint16_t)R(6));
    goto L_18e5166;
L_18e5166:
    { uint64_t a_ = (uint64_t)(uint16_t)R(6), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(6) = (R(6) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_18e5169;
L_18e5169:
    R(7) = (uint32_t)(0xffull);
    goto L_18e516e;
L_18e516e:
    R(10) = (uint32_t)(LDS32((R(4)+0x38ull)));
    goto L_18e5173;
L_18e5173:
    R(2) = (uint32_t)(LDS32((R(4)+0x58ull)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(12) = LDS64((R(5)+0x1f80ull));
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LDS32((R(4)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x18e518eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_18e4a22; }
    goto L_18e5194;
L_18e5194:
    R(11) = (uint32_t)(LDS32((R(4)+0x60ull)));
    R(3) = (uint32_t)(LDS32((R(4)+0x68ull)));
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e51f7; }
    goto L_18e51a7;
L_18e51a7:
    R(13) = (uint32_t)(LDS16((R(4)+0x32ull)));
    R(11) = (uint32_t)(LDS32((R(4)+0x50ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(12)+0x20ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(13), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(13) = (R(13) & ~0xFFFFull) | (uint16_t)(r_);
    }
    STS16((R(4)+0x32ull), (uint64_t)(uint16_t)R(13));
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(5)+R(1)*8+0x16f0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(5)+R(1)*8+0x16f4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(5)+R(1)*8+0x16f8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(5)+R(1)*8+0x16fcull), (uint64_t)(uint32_t)R(0));
    goto L_18e5202;
L_18e51f7:
    R(13) = (uint32_t)(LDS16((R(4)+0x32ull)));
    R(11) = (uint32_t)(LDS32((R(4)+0x50ull)));
    goto L_18e5202;
L_18e5202:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e522f; }
    goto L_18e5207;
L_18e5207:
    R(2) = (uint32_t)(LDS32((R(4)+0x34ull)));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(10));
    ST16((R(5)+R(2)*4+0xef0ull), (uint64_t)(uint16_t)R(0));
    ST8((R(5)+R(2)*4+0xef2ull), (uint64_t)(uint8_t)R(9));
    ST8((R(5)+R(2)*4+0xef3ull), (uint64_t)(uint8_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(2));
    goto L_18e5233;
L_18e522f:
    R(2) = (uint32_t)(LDS32((R(4)+0x34ull)));
    goto L_18e5233;
L_18e5233:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(0x0ull);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LD32((R(12)+0x28ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x18e5245ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_18e49f0; }
    goto L_18e524b;
L_18e524b:
    x9_ = XLDS((R(4)+0x2000ull), 16);
    x8_ = XLDS((R(4)+0x2010ull), 16);
    R(7) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e52a9; }
    goto L_18e5266;
L_18e5266:
    R(8) = LDS64((R(5)+0x1f88ull));
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(13));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(13), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(13) = (R(13) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(8))));
    STS16((R(4)+0x32ull), (uint64_t)(uint16_t)R(13));
    ST32((R(5)+R(1)*8+0x16f0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(5)+R(1)*8+0x16f4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(5)+R(1)*8+0x16f8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xcull)));
    ST32((R(5)+R(1)*8+0x16fcull), (uint64_t)(uint32_t)R(0));
    goto L_18e52a9;
L_18e52a9:
    R(13) = (uint32_t)(LDS32((R(4)+0x4cull)));
    goto L_18e52ae;
L_18e52ae:
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (uint32_t)((R(2)+0xffffffffffffffffull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e5337; }
    goto L_18e52bb;
L_18e52bb:
    R(10) = (uint32_t)(0x1ull);
    goto L_18e52c1;
L_18e52c1:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(8) = (uint32_t)(LD8((R(5)+R(0)*4+0xef3ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = LD8((R(5)+R(11)*4+0xef2ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e532c; }
    goto L_18e52da;
L_18e52da:
    R(1) = (uint32_t)((R(10)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18e533c; }
    goto L_18e52e2;
L_18e52e2:
    R(0) = (uint32_t)(LDS32((R(4)+0x34ull)));
    R(2) = (R(5)+0xef2ull);
    R(2) = (R(2)+R(1)*4);
    goto L_18e52f1;
L_18e52f1:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = LD8((R(2))), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e5308; }
    goto L_18e52f6;
L_18e52f6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x18e52feull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_18e52f1; }
    goto L_18e5300;
L_18e5300:
    R(3) = R(14);
    goto L_18e5589;
L_18e5308:
    R(0) = (uint32_t)(LD32((R(5)+R(11)*4+0xef0ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(5)+R(1)*4+0xef0ull)));
    ST32((R(5)+R(11)*4+0xef0ull), (uint64_t)(uint32_t)R(1));
    ST32((R(5)+R(2)*4+0xef0ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(LDS32((R(4)+0x34ull)));
    goto L_18e532c;
L_18e532c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x18e5335ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_18e52c1; }
    goto L_18e5337;
L_18e5337:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e5344; }
    goto L_18e533c;
L_18e533c:
    R(3) = R(14);
    goto L_18e5589;
L_18e5344:
    R(4) -= 8; STS64(R(4), 0x18e5349ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x18e5351ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18e535aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e5367; }
    goto L_18e535e;
L_18e535e:
    R(8) = 0x1d27440ull;
    goto L_18e537d;
L_18e5367:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f8d40ull;
    R(4) -= 8; STS64(R(4), 0x18e537aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = R(0);
    goto L_18e537d;
L_18e537d:
    R(10) = LD64((R(3)));
    R(9) = 0x1d2b1c0ull;
    R(2) = (uint32_t)(0x38ull);
    STS32((R(4)+0x20ull), 0x30cull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18e539bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e53c5; }
    goto L_18e53a3;
L_18e53a3:
    R(0) = LD64((R(12)+0x30ull));
    ST64((R(3)), R(14));
    ST64((R(3)+0x8ull), R(14));
    ST64((R(3)+0x10ull), R(14));
    ST64((R(3)+0x18ull), R(14));
    ST64((R(3)+0x20ull), R(14));
    ST64((R(3)+0x28ull), R(14));
    ST64((R(3)+0x30ull), R(0));
    goto L_18e53c8;
L_18e53c5:
    R(3) = R(14);
    goto L_18e53c8;
L_18e53c8:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    STS32((R(5)+0x1f80ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD32((R(12)+0x8ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18e5452; }
    goto L_18e53d8;
L_18e53d8:
    goto L_18e53e0;
L_18e53e0:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD8((R(0)+R(1)*2)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e5448; }
    goto L_18e53f0;
L_18e53f0:
    R(0) = LD64((R(12)));
    R(1) = (R(1)+R(1)*2);
    R(2) = (R(0)+R(1)*4);
    R(0) = (uint32_t)(LD32((R(3)+0xcull)));
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e5414; }
    goto L_18e540a;
L_18e540a:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18e5412ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_18c7f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e543a;
L_18e5414:
    R(0) = LD64((R(3)));
    R(1) = (R(1)+R(1)*2);
    R(8) = (R(0)+R(1)*4);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e5437; }
    goto L_18e5424;
L_18e5424:
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(8)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_18e5437;
L_18e5437:
    { uint64_t a_ = LD32((R(3)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x8ull), r_);
    }
    goto L_18e543a;
L_18e543a:
    R(2) = (uint32_t)(LDS32((R(5)+0x1f80ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(5)+0x1f80ull), (uint64_t)(uint32_t)R(2));
    goto L_18e5448;
L_18e5448:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LD32((R(12)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x18e5450ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_18e53e0; }
    goto L_18e5452;
L_18e5452:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18e54b7; }
    goto L_18e5457;
L_18e5457:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18e5460;
L_18e5460:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD32((R(3)+0xcull)));
    R(2) = (R(7)+R(1)*4);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18e5483; }
    goto L_18e5479;
L_18e5479:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18e5481ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_18c7f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e54a9;
L_18e5483:
    R(0) = LD64((R(3)));
    R(1) = (R(1)+R(1)*2);
    R(8) = (R(0)+R(1)*4);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e54a6; }
    goto L_18e5493;
L_18e5493:
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(8)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_18e54a6;
L_18e54a6:
    { uint64_t a_ = LD32((R(3)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x8ull), r_);
    }
    goto L_18e54a9;
L_18e54a9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x18e54b0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_18e5460; }
    goto L_18e54b2;
L_18e54b2:
    R(13) = (uint32_t)(LDS32((R(4)+0x4cull)));
    goto L_18e54b7;
L_18e54b7:
    R(2) = (uint32_t)(LDS32((R(4)+0x34ull)));
    R(8) = (R(5)+0x1f80ull);
    R(14) = (uint32_t)((uint64_t)(uint16_t)R(6));
    R(1) = (R(3)+0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x18e54d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_18e5ea0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(15) = (uint32_t)(LDS16((R(4)+0x32ull)));
    R(1) = (R(3)+0x20ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(8) = (R(5)+0xffffffffffffffdcull);
    R(4) -= 8; STS64(R(4), 0x18e54e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_18e5f10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LDS32((R(4)+0x34ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18e5559; }
    goto L_18e54ef;
L_18e54ef:
    R(7) = (uint32_t)(LDS32((R(4)+0x34ull)));
    R(11) = (uint32_t)((R(15)+0xffffffffffffffffull));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(9) = (R(5)+0xef2ull);
    { uint64_t b_ = (uint64_t)(uint32_t)R(10), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_18e5510;
L_18e5510:
    R(0) = LD64((R(3)+0x10ull));
    R(1) = (uint32_t)(LD16((R(9)+0xfffffffffffffffeull)));
    R(9) = (R(9)+0x4ull);
    ST8((R(0)+R(14)*4+0x3ull), (uint64_t)(uint8_t)R(11));
    R(0) = LD64((R(3)+0x10ull));
    ST16((R(0)+R(14)*4), (uint64_t)(uint16_t)R(1));
    R(0) = (uint32_t)((R(14)+R(10)));
    R(2) = LD64((R(3)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(5)+R(1)*4+0x2f0ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD8((R(9)+0xfffffffffffffffcull)));
    ST8((R(2)+R(14)*4+0x2ull), (uint64_t)(uint8_t)R(0));
    R(14) = (uint32_t)((R(14)+0x1ull));
    R(0) = (uint32_t)((R(10)+R(14)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x18e5552ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_18e5510; }
    goto L_18e5554;
L_18e5554:
    R(7) = LDS64((R(4)+0x40ull));
    goto L_18e5559;
L_18e5559:
    R(1) = LD64((R(3)+0x10ull));
    R(2) = (R(5)+0x2f0ull);
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(6));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x18e5571ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(3)+0x20ull));
    R(2) = (R(5)+0x16f0ull);
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(15));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x18e5589ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e5589;
L_18e5589:
    x10_ = XLDS((R(4)+0x1ff0ull), 16);
    x7_ = XLDS((R(4)+0x2020ull), 16);
    x6_ = XLDS((R(4)+0x2030ull), 16);
    R(15) = LDS64((R(4)+0x2040ull));
    R(14) = LDS64((R(4)+0x2048ull));
    R(12) = LDS64((R(4)+0x2050ull));
    R(6) = LDS64((R(4)+0x2058ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e55e7; }
    goto L_18e55cb;
L_18e55cb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18e55e7; }
    goto L_18e55d0;
L_18e55d0:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e55e7; }
    goto L_18e55d5;
L_18e55d5:
    R(4) -= 8; STS64(R(4), 0x18e55daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18e55e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_18e55e7;
L_18e55e7:
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x2090ull));
    { uint64_t a_ = R(4), b_ = 0x2060ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_18e5600(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14];
L_18e5600:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = R(2);
    R(8) = (R(4)+0x20ull);
    R(2) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(6) = R(1);
    R(4) -= 8; STS64(R(4), 0x18e5628ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_18e5f70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = (uint32_t)(LD32((R(14)+0x18ull)));
    R(8) = (R(4)+0x40ull);
    R(1) = (R(6)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x18e563aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_18e5ea0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = (uint32_t)(LD32((R(14)+0x28ull)));
    R(8) = (R(4)+0x20ull);
    R(1) = (R(6)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x18e564cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_18e5f10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(14)+0x8ull)));
    R(2) = LD64((R(14)));
    R(1) = LD64((R(6)));
    R(8) = (uint32_t)((R(0)+R(0)*2));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(4) -= 8; STS64(R(4), 0x18e5663ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(8) = (uint32_t)(LD32((R(14)+0x18ull)));
    R(2) = LD64((R(14)+0x10ull));
    R(1) = LD64((R(6)+0x10ull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(4) -= 8; STS64(R(4), 0x18e5678ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(8) = (uint32_t)(LD32((R(14)+0x28ull)));
    R(2) = LD64((R(14)+0x20ull));
    R(1) = LD64((R(6)+0x20ull));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(3) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; TAIL F_1cb9390(c); return;
}

void F_18e56b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_18e56b0:
    R(10) = R(2);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18e57a8; }
    goto L_18e56bc;
L_18e56bc:
    R(0) = R(2);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0xfull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18e577b; }
    goto L_18e56d4;
L_18e56d4:
    R(11) = (R(2)+0xffffffffffffffd0ull);
    R(2) = (R(1)+0x18ull);
    goto L_18e56e0;
L_18e56e0:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e56ff; }
    goto L_18e56e5;
L_18e56e5:
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(2)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(2)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xcull)));
    ST32((R(2)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    goto L_18e56ff;
L_18e56ff:
    R(9) = (R(2)+0xfffffffffffffff8ull);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e5722; }
    goto L_18e5708;
L_18e5708:
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xcull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_18e5722;
L_18e5722:
    R(9) = (R(2)+0x8ull);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e5746; }
    goto L_18e572b;
L_18e572b:
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xcull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    goto L_18e5746;
L_18e5746:
    R(9) = (R(2)+0x18ull);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e576a; }
    goto L_18e574f;
L_18e574f:
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xcull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    goto L_18e576a;
L_18e576a:
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x18e5775ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_18e56e0; }
    goto L_18e577b;
L_18e577b:
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18e57a8; }
    goto L_18e5780;
L_18e5780:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e579f; }
    goto L_18e5785;
L_18e5785:
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xcull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    goto L_18e579f;
L_18e579f:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x18e57a6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_18e5780; }
    goto L_18e57a8;
L_18e57a8:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_18e57b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_18e57b0:
    R(11) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = LD64((R(1)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XST((R(11)+0xffffffffffffff88ull), x9_, 16);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x40ull), x10_, 16);
    x_XORPS(&x9_, x9_);
    XSTS((R(4)+0x10ull), x13_, 16);
    R(14) = R(1);
    R(3) = (uint32_t)(LD32((R(15)+0x8ull)));
    x13_ = x1_;
    XSTS((R(4)), x14_, 16);
    x14_ = x2_;
    STS32((R(4)+0xe0ull), (uint64_t)(uint32_t)R(0));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0xd0ull), (uint64_t)(uint32_t)R(3));
    x10_ = x9_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e5c83; }
    goto L_18e5811;
L_18e5811:
    ST64((R(11)+0x10ull), R(5));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(11)+0xffffffffffffffd0ull), R(6));
    ST64((R(11)+0xffffffffffffffc8ull), R(13));
    R(13) = (uint32_t)(LD32((R(1)+0x8ull)));
    XST((R(11)+0xffffffffffffffb8ull), x6_, 16);
    XSTS((R(4)+0x70ull), x7_, 16);
    XST((R(11)+0xffffffffffffff98ull), x8_, 16);
    XSTS((R(4)+0x30ull), x11_, 16);
    x11_ = XLD(0x20b3574ull, 4);
    XSTS((R(4)+0x20ull), x12_, 16);
    x12_ = XLDS(0x1f6db88ull, 4);
    goto L_18e5851;
L_18e5851:
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x5_ = x9_;
    x4_ = x9_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18e5a49; }
    goto L_18e5866;
L_18e5866:
    R(15) = LD64((R(14)+0x30ull));
    R(0) = (uint32_t)((R(13)+0xfffffffffffffffcull));
    R(2) = LD64((R(14)));
    { uint64_t a_ = R(2), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = LD64((R(15)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(11) = (uint32_t)((R(0)*4));
    x6_ = XLD((R(8)+R(1)+0xcull), 4);
    goto L_18e5890;
L_18e5890:
    x2_ = XLD((R(2)+0xfffffffffffffff0ull), 4);
    x7_ = XLD((R(2)+0xffffffffffffffecull), 4);
    x3_ = x2_;
    x_MULSS(&x3_, XLD((R(8)+R(1)+0x4ull), 4));
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(8)+R(1)), 4));
    x8_ = XLD((R(2)+0xfffffffffffffff4ull), 4);
    x1_ = x8_;
    x_MULSS(&x1_, XLD((R(8)+R(1)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, x6_);
    rt_ucomi(&F, x5_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_18e58d2; }
    goto L_18e58cf;
L_18e58cf:
    x5_ = x3_;
    goto L_18e58d2;
L_18e58d2:
    x_MULSS(&x2_, XLD((R(8)+R(1)+0x4ull), 4));
    x_MULSS(&x7_, XLD((R(8)+R(1)), 4));
    x_MULSS(&x8_, XLD((R(8)+R(1)+0x8ull), 4));
    x_ADDSS(&x2_, x7_);
    x_ADDSS(&x2_, x8_);
    x_ADDSS(&x2_, x6_);
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_18e58fb; }
    goto L_18e58f8;
L_18e58f8:
    x4_ = x2_;
    goto L_18e58fb;
L_18e58fb:
    x2_ = XLD((R(2)+0xfffffffffffffffcull), 4);
    x7_ = XLD((R(2)+0xfffffffffffffff8ull), 4);
    x3_ = x2_;
    x_MULSS(&x3_, XLD((R(8)+R(1)+0x4ull), 4));
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(8)+R(1)), 4));
    x8_ = XLD((R(2)), 4);
    x1_ = x8_;
    x_MULSS(&x1_, XLD((R(8)+R(1)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, x6_);
    rt_ucomi(&F, x5_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_18e593c; }
    goto L_18e5939;
L_18e5939:
    x5_ = x3_;
    goto L_18e593c;
L_18e593c:
    x_MULSS(&x2_, XLD((R(8)+R(1)+0x4ull), 4));
    x_MULSS(&x7_, XLD((R(8)+R(1)), 4));
    x_MULSS(&x8_, XLD((R(8)+R(1)+0x8ull), 4));
    x_ADDSS(&x2_, x7_);
    x_ADDSS(&x2_, x8_);
    x_ADDSS(&x2_, x6_);
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_18e5965; }
    goto L_18e5962;
L_18e5962:
    x4_ = x2_;
    goto L_18e5965;
L_18e5965:
    x2_ = XLD((R(2)+0x8ull), 4);
    x7_ = XLD((R(2)+0x4ull), 4);
    x3_ = x2_;
    x_MULSS(&x3_, XLD((R(8)+R(1)+0x4ull), 4));
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(8)+R(1)), 4));
    x8_ = XLD((R(2)+0xcull), 4);
    x1_ = x8_;
    x_MULSS(&x1_, XLD((R(8)+R(1)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, x6_);
    rt_ucomi(&F, x5_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_18e59a7; }
    goto L_18e59a4;
L_18e59a4:
    x5_ = x3_;
    goto L_18e59a7;
L_18e59a7:
    x_MULSS(&x2_, XLD((R(8)+R(1)+0x4ull), 4));
    x_MULSS(&x7_, XLD((R(8)+R(1)), 4));
    x_MULSS(&x8_, XLD((R(8)+R(1)+0x8ull), 4));
    x_ADDSS(&x2_, x7_);
    x_ADDSS(&x2_, x8_);
    x_ADDSS(&x2_, x6_);
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_18e59d0; }
    goto L_18e59cd;
L_18e59cd:
    x4_ = x2_;
    goto L_18e59d0;
L_18e59d0:
    x2_ = XLD((R(2)+0x14ull), 4);
    x7_ = XLD((R(2)+0x10ull), 4);
    x3_ = x2_;
    x_MULSS(&x3_, XLD((R(8)+R(1)+0x4ull), 4));
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(8)+R(1)), 4));
    x8_ = XLD((R(2)+0x18ull), 4);
    x1_ = x8_;
    x_MULSS(&x1_, XLD((R(8)+R(1)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, x6_);
    rt_ucomi(&F, x5_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_18e5a12; }
    goto L_18e5a0f;
L_18e5a0f:
    x5_ = x3_;
    goto L_18e5a12;
L_18e5a12:
    x_MULSS(&x2_, XLD((R(8)+R(1)+0x4ull), 4));
    x_MULSS(&x7_, XLD((R(8)+R(1)), 4));
    x_MULSS(&x8_, XLD((R(8)+R(1)+0x8ull), 4));
    x_ADDSS(&x2_, x7_);
    x_ADDSS(&x2_, x8_);
    x_ADDSS(&x2_, x6_);
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_18e5a3b; }
    goto L_18e5a38;
L_18e5a38:
    x4_ = x2_;
    goto L_18e5a3b;
L_18e5a3b:
    { uint64_t a_ = R(2), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x18e5a43ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_18e5890; }
    goto L_18e5a49;
L_18e5a49:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18e5aeb; }
    goto L_18e5a52;
L_18e5a52:
    R(15) = LD64((R(14)+0x30ull));
    R(9) = (R(11)+0x1ull);
    R(2) = LD64((R(14)));
    R(9) = (R(11)+R(9)*2);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(10) = LD64((R(15)));
    R(9) = (R(2)+R(9)*4);
    x8_ = XLD((R(8)+R(10)+0xcull), 4);
    goto L_18e5a75;
L_18e5a75:
    x2_ = XLD((R(9)+0xfffffffffffffffcull), 4);
    x6_ = XLD((R(9)+0xfffffffffffffff8ull), 4);
    x3_ = x2_;
    x_MULSS(&x3_, XLD((R(8)+R(10)+0x4ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(8)+R(10)), 4));
    x7_ = XLD((R(9)), 4);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(8)+R(10)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, x8_);
    rt_ucomi(&F, x5_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_18e5ab8; }
    goto L_18e5ab5;
L_18e5ab5:
    x5_ = x3_;
    goto L_18e5ab8;
L_18e5ab8:
    x_MULSS(&x2_, XLD((R(8)+R(10)+0x4ull), 4));
    x_MULSS(&x6_, XLD((R(8)+R(10)), 4));
    x_MULSS(&x7_, XLD((R(8)+R(10)+0x8ull), 4));
    x_ADDSS(&x2_, x6_);
    x_ADDSS(&x2_, x7_);
    x_ADDSS(&x2_, x8_);
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_18e5ae1; }
    goto L_18e5ade;
L_18e5ade:
    x4_ = x2_;
    goto L_18e5ae1;
L_18e5ae1:
    { uint64_t a_ = R(9), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x18e5ae9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_18e5a75; }
    goto L_18e5aeb;
L_18e5aeb:
    x0_ = x5_;
    x_SUBSS(&x0_, x4_);
    rt_ucomi(&F, x0_.f[0], (x13_).f[0]);
    if (CC_AE(&F)) { goto L_18e5afc; }
    goto L_18e5af8;
L_18e5af8:
    x0_ = x12_;
    goto L_18e5afc;
L_18e5afc:
    x_DIVSS(&x5_, x0_);
    rt_ucomi(&F, x5_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_18e5c39; }
    goto L_18e5b0a;
L_18e5b0a:
    R(5) = (uint32_t)(LD32((R(14)+0x28ull)));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e5c1b; }
    goto L_18e5b18;
L_18e5b18:
    R(10) = LD64((R(14)+0x20ull));
    R(6) = LD64((R(15)));
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_18e5b23;
L_18e5b23:
    x2_ = XLD((R(10)+0xfffffffffffffffcull), 4);
    rt_ucomi(&F, x2_.f[0], (XLD((R(8)+R(6)), 4)).f[0]);
    if (CC_NE(&F)) { goto L_18e5b5d; }
    goto L_18e5b30;
L_18e5b30:
    x0_ = XLD((R(10)), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)+R(6)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_18e5b5d; }
    goto L_18e5b3d;
L_18e5b3d:
    x0_ = XLD((R(10)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)+R(6)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_18e5b5d; }
    goto L_18e5b4b;
L_18e5b4b:
    x0_ = XLD((R(10)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)+R(6)+0xcull), 4)).f[0]);
    if (CC_E(&F)) { goto L_18e5c02; }
    goto L_18e5b5d;
L_18e5b5d:
    x1_ = XLD((R(8)+R(6)+0x4ull), 4);
    x_MULSS(&x1_, XLD((R(10)), 4));
    x_MULSS(&x2_, XLD((R(8)+R(6)), 4));
    x0_ = XLD((R(10)+0x4ull), 4);
    x_MULSS(&x0_, XLD((R(8)+R(6)+0x8ull), 4));
    x_ADDSS(&x1_, x2_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_18e5c06; }
    goto L_18e5b8a;
L_18e5b8a:
    R(3) = (uint32_t)(LD32((R(14)+0x18ull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e5c06; }
    goto L_18e5b95;
L_18e5b95:
    R(11) = LD64((R(14)+0x10ull));
    goto L_18e5ba0;
L_18e5ba0:
    R(0) = (uint32_t)(LD8((R(11)+R(9)*4+0x3ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e5bf8; }
    goto L_18e5baa;
L_18e5baa:
    R(0) = (uint32_t)(LD8((R(11)+R(9)*4+0x2ull)));
    R(15) = LD64((R(14)+0x30ull));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(14)));
    R(2) = LD64((R(15)));
    x2_ = XLD((R(8)+R(2)+0x4ull), 4);
    x_MULSS(&x2_, XLD((R(0)+R(1)*4+0x4ull), 4));
    x0_ = XLD((R(8)+R(2)), 4);
    x_MULSS(&x0_, XLD((R(0)+R(1)*4), 4));
    x1_ = XLD((R(8)+R(2)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(0)+R(1)*4+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, XLD((R(8)+R(2)+0xcull), 4));
    rt_ucomi(&F, x2_.f[0], (x9_).f[0]);
    if (CC_B(&F)) { goto L_18e5c02; }
    goto L_18e5bf8;
L_18e5bf8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x18e5bfeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_18e5ba0; }
    goto L_18e5c00;
L_18e5c00:
    goto L_18e5c06;
L_18e5c02:
    x5_ = x9_;
    goto L_18e5c06;
L_18e5c06:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x18e5c0eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_18e5b23; }
    goto L_18e5c14;
L_18e5c14:
    R(3) = (uint32_t)(LDS32((R(4)+0xd0ull)));
    goto L_18e5c1b;
L_18e5c1b:
    rt_ucomi(&F, x5_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_18e5c32; }
    goto L_18e5c21;
L_18e5c21:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(12));
    STS32((R(4)+0xe0ull), (uint64_t)(uint32_t)R(12));
    x10_ = x5_;
    goto L_18e5c39;
L_18e5c32:
    R(7) = (uint32_t)(LDS32((R(4)+0xe0ull)));
    goto L_18e5c39;
L_18e5c39:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x18e5c43ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_18e5851; }
    goto L_18e5c49;
L_18e5c49:
    x12_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x11_ = XLDS((R(4)+0x30ull), 16);
    x8_ = XLDS((R(4)+0x60ull), 16);
    x7_ = XLDS((R(4)+0x70ull), 16);
    x6_ = XLDS((R(4)+0x80ull), 16);
    R(13) = LDS64((R(4)+0x90ull));
    R(6) = LDS64((R(4)+0x98ull));
    R(5) = LDS64((R(4)+0xd8ull));
    goto L_18e5c83;
L_18e5c83:
    x9_ = XLDS((R(4)+0x50ull), 16);
    x13_ = XLDS((R(4)+0x10ull), 16);
    rt_ucomi(&F, x10_.f[0], (x14_).f[0]);
    x10_ = XLDS((R(4)+0x40ull), 16);
    x14_ = XLDS((R(4)), 16);
    if (CC_A(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(0) = (uint32_t)R(0); }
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_18e5cc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_18e5cc0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    R(6) = R(2);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_18e5ce9; }
    goto L_18e5ce4;
L_18e5ce4:
    R(5) = (uint32_t)((R(0)+0x1ull));
    goto L_18e5cf0;
L_18e5ce9:
    R(5) = (uint32_t)((R(0)+R(0)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e5d0d; }
    goto L_18e5cf0;
L_18e5cf0:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(8) = 0x1d273d0ull;
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = (uint32_t)(0x229ull);
    R(4) -= 8; STS64(R(4), 0x18e5d08ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18e3a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    goto L_18e5d0f;
L_18e5d0d:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18e5d0f;
L_18e5d0f:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = R(7);
    R(2) = LD64((R(3)));
    R(8) = (R(7)+R(0)*4);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18e5d37; }
    goto L_18e5d21;
L_18e5d21:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e5d2a; }
    goto L_18e5d26;
L_18e5d26:
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    goto L_18e5d2a;
L_18e5d2a:
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x18e5d35ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_18e5d21; }
    goto L_18e5d37;
L_18e5d37:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = (R(7)+R(0)*4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e5d47; }
    goto L_18e5d43;
L_18e5d43:
    R(0) = (uint32_t)(LD32((R(6))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    goto L_18e5d47;
L_18e5d47:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = LD64((R(3)));
    if (CC_L(&F)) { goto L_18e5d67; }
    goto L_18e5d50;
L_18e5d50:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e5d67; }
    goto L_18e5d55;
L_18e5d55:
    R(4) -= 8; STS64(R(4), 0x18e5d5aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18e5d67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_18e5d67;
L_18e5d67:
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(6) = LDS64((R(4)+0x40ull));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(5));
    R(5) = LDS64((R(4)+0x38ull));
    R(0) = (R(7)+R(1)*4);
    ST64((R(3)), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(1));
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

void F_18e5d90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_18e5d90:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    R(3) = (uint32_t)(LD32((R(1)+0x18ull)));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e5de9; }
    goto L_18e5da4;
L_18e5da4:
    STS64((R(4)+0x10ull), R(7));
    R(7) = LD64((R(1)+0x10ull));
    R(9) = (R(7)+0x3ull);
    goto L_18e5db1;
L_18e5db1:
    R(1) = (uint32_t)(LD8((R(9))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = LD8((R(7)+R(2)*4+0x3ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e5dd4; }
    goto L_18e5dbe;
L_18e5dbe:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((R(8)+0x1ull));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_BE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(1) = (uint32_t)R(1); }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_18e5dd7;
L_18e5dd4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_18e5dd7;
L_18e5dd7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x18e5ddfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_18e5db1; }
    goto L_18e5de1;
L_18e5de1:
    R(7) = LDS64((R(4)+0x10ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    goto L_18e5de9;
L_18e5de9:
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_18e5df0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_18e5df0:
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
    if (CC_E(&F)) { goto L_18e5e2a; }
    goto L_18e5e0d;
L_18e5e0d:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = 0x1d273d0ull;
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = (uint32_t)(0x229ull);
    R(4) -= 8; STS64(R(4), 0x18e5e25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18e3a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    goto L_18e5e2c;
L_18e5e2a:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18e5e2c;
L_18e5e2c:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(2) = LD64((R(3)));
    R(8) = (R(7)+R(0)*4);
    R(0) = R(7);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18e5e56; }
    goto L_18e5e3e;
L_18e5e3e:
    goto L_18e5e40;
L_18e5e40:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e5e49; }
    goto L_18e5e45;
L_18e5e45:
    R(1) = (uint32_t)(LD32((R(2))));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    goto L_18e5e49;
L_18e5e49:
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x18e5e54ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_18e5e40; }
    goto L_18e5e56;
L_18e5e56:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = LD64((R(3)));
    if (CC_L(&F)) { goto L_18e5e76; }
    goto L_18e5e5f;
L_18e5e5f:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e5e76; }
    goto L_18e5e64;
L_18e5e64:
    R(4) -= 8; STS64(R(4), 0x18e5e69ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(5);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18e5e76ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_18e5e76;
L_18e5e76:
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

void F_18e5ea0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_18e5ea0:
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
    if (CC_BE(&F)) { goto L_18e5ec9; }
    goto L_18e5ec2;
L_18e5ec2:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x18e5ec9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; F_18e5df0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_18e5ec9;
L_18e5ec9:
    R(9) = LD64((R(3)));
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(2) = (R(9)+R(7)*4);
    R(0) = (R(9)+R(0)*4);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18e5ef2; }
    goto L_18e5edc;
L_18e5edc:
    goto L_18e5ee0;
L_18e5ee0:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e5ee9; }
    goto L_18e5ee5;
L_18e5ee5:
    R(1) = (uint32_t)(LD32((R(6))));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    goto L_18e5ee9;
L_18e5ee9:
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; rt_loop_tick(c, 0x18e5ef0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_18e5ee0; }
    goto L_18e5ef2;
L_18e5ef2:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; return;
}

void F_18e5f10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_18e5f10:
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
    if (CC_BE(&F)) { goto L_18e5f39; }
    goto L_18e5f32;
L_18e5f32:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x18e5f39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18dc770(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_18e5f39;
L_18e5f39:
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(2) = R(7);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(8) = R(6);
    { uint64_t a_ = R(2), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x18e5f55ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18e56b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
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

void F_18e5f70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_18e5f70:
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
    if (CC_BE(&F)) { goto L_18e5f99; }
    goto L_18e5f92;
L_18e5f92:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x18e5f99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18df6e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_18e5f99;
L_18e5f99:
    R(9) = LD64((R(3)));
    R(1) = (R(7)+R(7)*2);
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(8) = R(6);
    R(2) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(1) = (R(9)+R(1)*4);
    R(4) -= 8; STS64(R(4), 0x18e5fb7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_188a9e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_18e5fd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18e5fd0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe38ull);
    { uint64_t a_ = R(4), b_ = 0x290ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x1f0ull));
    R(3) = R(2);
    R(14) = LD64((R(5)+0x1f8ull));
    R(2) = (R(5)+0x40ull);
    R(15) = LD64((R(5)+0x200ull));
    R(6) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(8) = R(7);
    x0_ = XLD((R(7)), 16);
    ST64((R(5)+0xffffffffffffffc0ull), R(1));
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(9)), x0_, 16);
    R(9) = R(14);
    ST64((R(5)+0xffffffffffffffc8ull), R(1));
    R(1) = (R(5)+0xffffffffffffff80ull);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    STS64((R(4)+0x20ull), R(15));
    R(4) -= 8; STS64(R(4), 0x18e6074ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18ed9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(5)+0x58ull), 4);
    x_XORPS(&x9_, x9_);
    x7_ = XLD((R(5)+0x50ull), 4);
    x0_ = x3_;
    x_SUBSS(&x0_, XLD((R(14)+0x18ull), 4));
    x15_ = XLD((R(5)+0x54ull), 4);
    x2_ = x7_;
    x_SUBSS(&x2_, XLD((R(14)+0x10ull), 4));
    x10_ = XLDS(0x1f70010ull, 4);
    x1_ = x15_;
    x_SUBSS(&x1_, XLD((R(14)+0x14ull), 4));
    x11_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x6_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x8_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x14_ = XLD((R(5)+0x44ull), 4);
    XST((R(3)+0x8ull), x0_, 4);
    x0_ = x7_;
    XST((R(3)+0x4ull), x1_, 4);
    x1_ = x15_;
    XST((R(3)), x2_, 4);
    x2_ = x3_;
    x_SUBSS(&x0_, XLD((R(14)+0x10ull), 4));
    x_SUBSS(&x1_, XLD((R(14)+0x14ull), 4));
    x_SUBSS(&x2_, XLD((R(14)+0x18ull), 4));
    R(14) = (uint32_t)(LD32((R(7)+0x1c4ull)));
    R(12) = (uint32_t)(LD32((R(7)+0x1c8ull)));
    R(13) = (uint32_t)(LD32((R(7)+0x1ccull)));
    XST((R(5)+0x60ull), x0_, 4);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 4);
    x0_ = x7_;
    x_SUBSS(&x0_, XLD((R(15)+0x10ull), 4));
    XST((R(5)+0x9cull), x1_, 4);
    XST((R(5)+0xffffffffffffffd4ull), x1_, 4);
    x1_ = x15_;
    x_SUBSS(&x1_, XLD((R(15)+0x14ull), 4));
    XST((R(5)+0x88ull), x2_, 4);
    XST((R(5)+0xffffffffffffffd8ull), x2_, 4);
    x2_ = x3_;
    x_SUBSS(&x2_, XLD((R(15)+0x18ull), 4));
    XST((R(5)+0x84ull), x0_, 4);
    XST((R(5)+0xffffffffffffffdcull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    XST((R(5)+0xffffffffffffffe8ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    XST((R(5)+0x80ull), x1_, 4);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 4);
    XST((R(5)+0xa0ull), x2_, 4);
    XST((R(5)+0xffffffffffffffe4ull), x2_, 4);
    XST((R(5)+0xffffffffffffffecull), x1_, 4);
    XST((R(5)+0xfffffffffffffff4ull), x7_, 4);
    XST((R(5)+0xfffffffffffffff8ull), x15_, 4);
    XST((R(5)+0xfffffffffffffffcull), x3_, 4);
    ST32((R(5)+0x70ull), (uint64_t)(uint32_t)R(14));
    ST32((R(5)+0x74ull), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = LD8((R(5)+0x208ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x12_ = XLD((R(5)+0x48ull), 4);
    x5_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x13_ = XLD((R(5)+0x4cull), 4);
    if (CC_NE(&F)) { goto L_18e6227; }
    goto L_18e61ba;
L_18e61ba:
    x3_ = XLD((R(5)+0x40ull), 4);
    x0_ = x6_;
    x_MULSS(&x0_, x14_);
    x2_ = x8_;
    x_MULSS(&x2_, x3_);
    x1_ = x11_;
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x40ull), x3_, 4);
    x0_ = x5_;
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x9_).f[0]);
    if (CC_AE(&F)) { goto L_18e6232; }
    goto L_18e61f8;
L_18e61f8:
    x_XORPS(&x3_, x10_);
    x_XORPS(&x14_, x10_);
    x_XORPS(&x12_, x10_);
    XSTS((R(4)+0x40ull), x3_, 4);
    x_XORPS(&x13_, x10_);
    XST((R(5)+0x40ull), x3_, 4);
    XST((R(5)+0x44ull), x14_, 4);
    XST((R(5)+0x48ull), x12_, 4);
    XST((R(5)+0x4cull), x13_, 4);
    goto L_18e6232;
L_18e6227:
    x0_ = XLD((R(5)+0x40ull), 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    goto L_18e6232;
L_18e6232:
    x1_ = XLDS(0x1f6dca8ull, 4);
    R(8) = (R(5)+0x40ull);
    x_SUBSS(&x7_, XLD((R(5)+0xffffffffffffff90ull), 4));
    x_SUBSS(&x15_, XLD((R(5)+0xffffffffffffff94ull), 4));
    x3_ = x6_;
    XSTS((R(4)+0x54ull), x5_, 4);
    x_XORPS(&x3_, x10_);
    R(2) = (R(5)+0x8cull);
    x4_ = x11_;
    XSTS((R(4)+0x4cull), x3_, 4);
    x_MULSS(&x7_, x1_);
    R(1) = (R(4)+0x48ull);
    x_MULSS(&x15_, x1_);
    x_XORPS(&x4_, x10_);
    x0_ = x8_;
    XSTS((R(4)+0x50ull), x4_, 4);
    x_XORPS(&x0_, x10_);
    x2_ = x3_;
    XSTS((R(4)+0x68ull), x0_, 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLD((R(5)+0x58ull), 4);
    x_SUBSS(&x0_, XLD((R(5)+0xffffffffffffff98ull), 4));
    x_MULSS(&x2_, x15_);
    x_MULSS(&x0_, x1_);
    x1_ = x4_;
    XST((R(5)+0x208ull), x0_, 4);
    x0_ = x5_;
    x_MULSS(&x1_, XLD((R(5)+0x208ull), 4));
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x0_, XLDS(0x1f6da9cull, 4));
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = XLDS((R(4)+0x68ull), 4);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x2_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x2_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(5)+0x208ull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x70ull), 4);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x68ull), 4);
    XSTS((R(4)+0x7cull), x1_, 4);
    x1_ = x0_;
    x_MULSS(&x0_, XLD((R(5)+0x208ull), 4));
    x10_ = XLDS((R(4)+0x7cull), 4);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x10_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x3_, x7_);
    XSTS((R(4)+0x7cull), x10_, 4);
    x10_ = x4_;
    x_MULSS(&x10_, x7_);
    x_MULSS(&x4_, x2_);
    x_SUBSS(&x10_, x0_);
    x0_ = XLDS((R(4)+0x70ull), 4);
    x_MULSS(&x0_, x15_);
    x_MULSS(&x10_, x5_);
    x_ADDSS(&x10_, x0_);
    x0_ = XLDS((R(4)+0x70ull), 4);
    x_MULSS(&x0_, XLD((R(5)+0x208ull), 4));
    x_ADDSS(&x10_, x1_);
    x1_ = XLDS((R(4)+0x68ull), 4);
    x_MULSS(&x1_, x15_);
    x_SUBSS(&x1_, x3_);
    XST((R(5)+0x10ull), x10_, 4);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x1_, x4_);
    XSTS((R(4)+0x68ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x18e63abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x15_ = XLD((R(0)), 4);
    x0_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(4)+0x5cull), x15_, 4);
    XST((R(5)+0xd0ull), x15_, 4);
    XSTS((R(4)+0x60ull), x0_, 4);
    XST((R(5)+0xd4ull), x0_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    x7_ = x8_;
    XSTS((R(4)+0x64ull), x0_, 4);
    x_ADDSS(&x7_, x8_);
    XST((R(5)+0xd8ull), x0_, 4);
    x2_ = x6_;
    x0_ = XLD((R(0)+0xcull), 4);
    x5_ = x11_;
    XSTS((R(4)+0x78ull), x0_, 4);
    x3_ = x11_;
    XST((R(5)+0xdcull), x0_, 4);
    x1_ = x11_;
    x0_ = XLDS((R(4)+0x7cull), 4);
    x_ADDSS(&x1_, x11_);
    XST((R(5)+0xe0ull), x0_, 4);
    x8_ = x6_;
    x0_ = XLDS((R(4)+0x68ull), 4);
    x4_ = x11_;
    x11_ = XLDS(0x1f6db88ull, 4);
    XST((R(5)+0xe8ull), x0_, 4);
    x0_ = x6_;
    x_ADDSS(&x0_, x6_);
    x_MULSS(&x2_, x7_);
    x_MULSS(&x4_, x1_);
    XST((R(5)+0x208ull), x2_, 4);
    x2_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x_MULSS(&x3_, x0_);
    x6_ = x2_;
    x_MULSS(&x8_, x0_);
    XST((R(5)+0x1e8ull), x3_, 4);
    x3_ = x2_;
    x_MULSS(&x3_, x0_);
    x_MULSS(&x5_, x7_);
    XSTS((R(4)+0x58ull), x3_, 4);
    x3_ = x2_;
    x_MULSS(&x3_, x1_);
    x2_ = x11_;
    x0_ = x5_;
    x_MULSS(&x6_, x7_);
    x_SUBSS(&x0_, XLDS((R(4)+0x58ull), 4));
    x1_ = x3_;
    XST((R(5)+0xe4ull), x10_, 4);
    x_ADDSS(&x1_, XLD((R(5)+0x208ull), 4));
    x_SUBSS(&x2_, x8_);
    XST((R(5)+0x20ull), x0_, 4);
    x0_ = XLD((R(5)+0x208ull), 4);
    x_SUBSS(&x0_, x3_);
    XST((R(5)+0x1cull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x_SUBSS(&x2_, x4_);
    XST((R(5)+0x208ull), x0_, 4);
    x0_ = x1_;
    x1_ = XLD((R(5)+0x1e8ull), 4);
    x_MULSS(&x0_, x7_);
    x7_ = XLDS((R(4)+0x40ull), 4);
    XST((R(5)+0x18ull), x2_, 4);
    x2_ = x11_;
    x_SUBSS(&x2_, x0_);
    x0_ = XLD((R(5)+0x208ull), 4);
    XST((R(5)+0x24ull), x0_, 4);
    x0_ = XLDS((R(4)+0x58ull), 4);
    x_ADDSS(&x0_, x5_);
    x5_ = x7_;
    x_ADDSS(&x5_, x7_);
    x3_ = x2_;
    x_SUBSS(&x2_, x8_);
    x_SUBSS(&x3_, x4_);
    x4_ = x1_;
    x_ADDSS(&x4_, x6_);
    x_SUBSS(&x1_, x6_);
    XSTS((R(4)+0x58ull), x0_, 4);
    XST((R(5)+0x30ull), x0_, 4);
    x0_ = x14_;
    XSTS((R(4)+0x6cull), x2_, 4);
    XST((R(5)+0x1d0ull), x3_, 4);
    XST((R(5)+0x1d8ull), x4_, 4);
    XST((R(5)+0x2cull), x4_, 4);
    XST((R(5)+0x28ull), x3_, 4);
    XST((R(5)+0x1e8ull), x1_, 4);
    XST((R(5)+0x34ull), x1_, 4);
    XST((R(5)+0x38ull), x2_, 4);
    x10_ = XLDS(0x1f70010ull, 16);
    x_ADDSS(&x0_, x14_);
    x1_ = x12_;
    x_MULSS(&x7_, x5_);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_ADDSS(&x1_, x12_);
    x3_ = x12_;
    x_MULSS(&x3_, x5_);
    x2_ = x12_;
    x_MULSS(&x12_, x0_);
    x8_ = x13_;
    R(15) = (uint32_t)((R(3)+0x1ull));
    x_MULSS(&x8_, x0_);
    x4_ = x13_;
    x_MULSS(&x2_, x1_);
    x6_ = x14_;
    x_MULSS(&x6_, x0_);
    x_MULSS(&x13_, x1_);
    x_MULSS(&x4_, x5_);
    x_MULSS(&x14_, x5_);
    x5_ = x11_;
    XSTS((R(4)+0x74ull), x12_, 4);
    x_SUBSS(&x5_, x7_);
    XSTS((R(4)+0x40ull), x8_, 4);
    x8_ = x13_;
    x1_ = XLDS((R(4)+0x40ull), 4);
    x_ADDSS(&x8_, x14_);
    XST((R(5)+0xffffffffffffffb0ull), x13_, 4);
    x12_ = x11_;
    x_SUBSS(&x12_, x6_);
    x13_ = x3_;
    x_SUBSS(&x13_, x1_);
    x0_ = x5_;
    x_SUBSS(&x0_, x2_);
    XST((R(5)+0x64ull), x8_, 4);
    x_ADDSS(&x1_, x3_);
    x_SUBSS(&x5_, x6_);
    x_SUBSS(&x12_, x2_);
    XST((R(5)+0x6cull), x13_, 4);
    XST((R(5)+0x78ull), x0_, 4);
    x0_ = XLDS((R(4)+0x74ull), 4);
    XSTS((R(4)+0x40ull), x1_, 4);
    x2_ = x0_;
    XST((R(5)+0x68ull), x12_, 4);
    x_ADDSS(&x2_, x4_);
    XST((R(5)+0xffffffffffffffb4ull), x5_, 4);
    x_SUBSS(&x0_, x4_);
    x_SUBSS(&x14_, XLD((R(5)+0xffffffffffffffb0ull), 4));
    XST((R(5)+0x7cull), x2_, 4);
    XSTS((R(4)+0x74ull), x0_, 4);
    XST((R(5)+0xffffffffffffffb0ull), x14_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e6893; }
    goto L_18e6671;
L_18e6671:
    x0_ = XLD((R(7)+0x1a0ull), 4);
    R(0) = (R(4)+0x48ull);
    x_SUBSS(&x0_, XLDS((R(4)+0x7cull), 4));
    x1_ = XLD((R(7)+0x1a4ull), 4);
    R(10) = (R(7)+0x138ull);
    x_SUBSS(&x1_, XLD((R(5)+0x10ull), 4));
    x14_ = XLD((R(5)+0x60ull), 4);
    R(3) = (R(4)+0x48ull);
    x15_ = XLD((R(5)+0x9cull), 4);
    R(11) = (R(5)+0x1cull);
    x12_ = XLD((R(5)+0x88ull), 4);
    R(12) = (uint32_t)((R(15)+0x2ull));
    x8_ = XLD((R(5)+0x84ull), 4);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x13_ = XLD((R(5)+0x80ull), 4);
    x9_ = XLD((R(5)+0xa0ull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLD((R(7)+0x1a8ull), 4);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_SUBSS(&x0_, XLDS((R(4)+0x68ull), 4));
    { unsigned n_ = (unsigned)(0x0ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    XSTS((R(4)+0x4cull), x1_, 4);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x50ull), x0_, 4);
    goto L_18e6705;
L_18e6705:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e684d; }
    goto L_18e670e;
L_18e670e:
    x7_ = XLD((R(7)+R(3)+0x1acull), 4);
    R(8) = R(6);
    x5_ = XLD((R(11)), 4);
    x3_ = x15_;
    x4_ = XLD((R(11)+0x4ull), 4);
    x0_ = x12_;
    x6_ = XLD((R(11)+0xfffffffffffffffcull), 4);
    x2_ = x12_;
    R(0) = (uint32_t)(LD32((R(3))));
    x1_ = x14_;
    ST16((R(8)+0x4eull), (uint64_t)(uint16_t)R(14));
    { uint64_t a_ = R(6), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    XST((R(8)), x6_, 4);
    x_XORPS(&x7_, x10_);
    XST((R(8)+0x4ull), x5_, 4);
    XST((R(8)+0x8ull), x4_, 4);
    x_MULSS(&x0_, x5_);
    ST64((R(5)+0xffffffffffffffc8ull), R(6));
    x_MULSS(&x3_, x4_);
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x1_, x5_);
    x0_ = x14_;
    x_MULSS(&x0_, x4_);
    XST((R(8)+0x10ull), x3_, 4);
    x3_ = x13_;
    x_MULSS(&x3_, x4_);
    x_SUBSS(&x2_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x6_);
    XST((R(8)+0x14ull), x2_, 4);
    x_SUBSS(&x1_, x0_);
    x0_ = x9_;
    x2_ = x9_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x2_, x6_);
    XST((R(8)+0x18ull), x1_, 4);
    x_SUBSS(&x3_, x0_);
    XST((R(8)+0x20ull), x6_, 4);
    x1_ = x8_;
    XST((R(8)+0x24ull), x5_, 4);
    x0_ = x8_;
    XST((R(8)+0x28ull), x4_, 4);
    x_MULSS(&x0_, x4_);
    XST((R(8)+0x30ull), x3_, 4);
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x2_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x6_);
    XST((R(8)+0x34ull), x2_, 4);
    x_SUBSS(&x1_, x0_);
    XST((R(8)+0x38ull), x1_, 4);
    R(2) = (uint32_t)(LD16((R(8)+0x4cull)));
    ST32((R(8)+0xcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x21ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    XST((R(8)+0x1cull), x7_, 4);
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(0) = (uint32_t)(LD32((R(10)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) {
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(2));
    }
    ST16((R(8)+0x4cull), (uint64_t)(uint16_t)R(1));
    R(0) = (uint32_t)(LD32((R(10)+0xfffffffffffffff8ull)));
    ST32((R(8)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+0xfffffffffffffffcull)));
    ST32((R(8)+0x44ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(10)), 4);
    x_XORPS(&x0_, x10_);
    XST((R(8)+0x2cull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(10))));
    ST32((R(8)+0x3cull), (uint64_t)(uint32_t)R(0));
    goto L_18e684d;
L_18e684d:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(12), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18e685full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18e6705; }
    goto L_18e6865;
L_18e6865:
    x8_ = XLD((R(5)+0x64ull), 4);
    x_XORPS(&x9_, x9_);
    x12_ = XLD((R(5)+0x68ull), 4);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x13_ = XLD((R(5)+0x6cull), 4);
    x15_ = XLDS((R(4)+0x5cull), 4);
    R(7) = LD64((R(5)+0x1f0ull));
    R(14) = (uint32_t)(LD32((R(5)+0x70ull)));
    R(12) = (uint32_t)(LD32((R(5)+0x74ull)));
    goto L_18e6893;
L_18e6893:
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = 0x38ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e7232; }
    goto L_18e689d;
L_18e689d:
    x2_ = XLDS((R(4)+0x60ull), 4);
    R(0) = (R(4)+0x48ull);
    x_MULSS(&x2_, XLD((R(7)+0x194ull), 4));
    x0_ = x15_;
    x_MULSS(&x0_, XLD((R(7)+0x190ull), 4));
    x14_ = XLDS((R(4)+0x64ull), 4);
    x5_ = XLDS((R(4)+0x78ull), 4);
    x1_ = x14_;
    x_MULSS(&x1_, XLD((R(7)+0x198ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(7)+0x19cull), 4));
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(7)+0x190ull), 16);
    rt_ucomi(&F, x2_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { goto L_18e68fd; }
    goto L_18e68f9;
L_18e68f9:
    x_XORPS(&x0_, x10_);
    goto L_18e68fd;
L_18e68fd:
    XSTS((R(4)+0x48ull), x0_, 16);
    x2_ = XLD((R(0)), 4);
    x7_ = XLD((R(0)+0xcull), 4);
    x_XORPS(&x2_, x10_);
    x3_ = XLD((R(0)+0x4ull), 4);
    x0_ = x2_;
    x4_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x3_, x10_);
    x_MULSS(&x0_, x5_);
    x_XORPS(&x4_, x10_);
    x1_ = x3_;
    x6_ = x7_;
    x_MULSS(&x1_, x14_);
    x14_ = x7_;
    x_MULSS(&x14_, XLDS((R(4)+0x60ull), 4));
    x_MULSS(&x6_, x15_);
    x_ADDSS(&x6_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLDS((R(4)+0x60ull), 4));
    x_ADDSS(&x6_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x15_);
    x15_ = x4_;
    x_MULSS(&x4_, XLDS((R(4)+0x64ull), 4));
    x_MULSS(&x15_, x5_);
    x_SUBSS(&x6_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x5_);
    x5_ = x7_;
    x_MULSS(&x5_, XLDS((R(4)+0x78ull), 4));
    x_ADDSS(&x14_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, XLDS((R(4)+0x64ull), 4));
    x_ADDSS(&x14_, x1_);
    x1_ = x2_;
    x_MULSS(&x2_, XLDS((R(4)+0x5cull), 4));
    x_MULSS(&x1_, XLDS((R(4)+0x60ull), 4));
    x_SUBSS(&x14_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, XLDS((R(4)+0x64ull), 4));
    x_SUBSS(&x5_, x2_);
    x_ADDSS(&x15_, x0_);
    x0_ = x3_;
    x_MULSS(&x3_, XLDS((R(4)+0x60ull), 4));
    x_MULSS(&x0_, XLDS((R(4)+0x5cull), 4));
    x_SUBSS(&x5_, x3_);
    x_ADDSS(&x15_, x1_);
    x_SUBSS(&x5_, x4_);
    x_SUBSS(&x15_, x0_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e6f30; }
    goto L_18e69e3;
L_18e69e3:
    rt_ucomi(&F, x9_.f[0], (XLD((R(7)+0x180ull), 4)).f[0]);
    x5_ = XLD((R(7)+0x1b8ull), 4);
    x3_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x_ADDSS(&x5_, x5_);
    x0_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x4_ = XLD((R(7)+0x1c0ull), 4);
    x2_ = XLD((R(7)+0x1bcull), 4);
    x_ADDSS(&x4_, x4_);
    x_ADDSS(&x2_, x2_);
    XST((R(5)+0xc8ull), x11_, 4);
    x_MULSS(&x3_, x5_);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x1_ = x0_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x3_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x70ull), 4);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, XLD((R(5)+0xffffffffffffff8cull), 4));
    x_ADDSS(&x1_, x0_);
    XST((R(5)+0x1f0ull), x1_, 4);
    x0_ = XLD((R(5)+0x1f0ull), 4);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x0_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x_MULSS(&x1_, x5_);
    XST((R(5)+0x1f0ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x70ull), 4);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, XLD((R(5)+0xffffffffffffff8cull), 4));
    x_ADDSS(&x1_, x0_);
    XSTS((R(4)+0x40ull), x1_, 4);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x1_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x0_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x_MULSS(&x1_, x2_);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x_MULSS(&x0_, x5_);
    x5_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x_SUBSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x70ull), 4);
    x_MULSS(&x0_, x4_);
    x4_ = XLDS((R(4)+0x40ull), 4);
    x_XORPS(&x4_, x10_);
    x_MULSS(&x1_, XLD((R(5)+0xffffffffffffff8cull), 4));
    XSTS((R(4)+0x40ull), x4_, 4);
    x_ADDSS(&x1_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x3_);
    x3_ = XLD((R(5)+0x1f0ull), 4);
    x_XORPS(&x3_, x10_);
    x_ADDSS(&x1_, x0_);
    XST((R(5)+0x1f0ull), x3_, 4);
    x0_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)+0xa8ull), x0_, 16);
    XST((R(5)+0xb8ull), x0_, 16);
    x_XORPS(&x1_, x10_);
    XSTS((R(4)+0x74ull), x1_, 4);
    x1_ = x0_;
    if (CC_E(&F)) { goto L_18e6c52; }
    goto L_18e6b54;
L_18e6b54:
    x4_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    R(8) = (R(5)+0x40ull);
    x0_ = XLD((R(0)), 4);
    R(2) = (R(5)+0xffffffffffffffa0ull);
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffff8cull), 4));
    R(1) = (R(5)+0xa8ull);
    x1_ = XLD((R(0)+0x8ull), 4);
    x2_ = x7_;
    x_MULSS(&x2_, XLD((R(5)+0xffffffffffffff80ull), 4));
    x3_ = x7_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x3_, x4_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(0)+0x4ull), 4);
    x0_ = x1_;
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x2_, x0_);
    x0_ = x1_;
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffff8cull), 4));
    x1_ = XLD((R(0)), 4);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x3_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x2_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    x2_ = x7_;
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffff80ull), 4));
    x_MULSS(&x7_, XLD((R(5)+0xffffffffffffff8cull), 4));
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x2_, x5_);
    x1_ = XLD((R(0)+0x4ull), 4);
    x_MULSS(&x1_, XLD((R(5)+0xffffffffffffff80ull), 4));
    x_SUBSS(&x3_, x0_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffff8cull), 4));
    x_ADDSS(&x2_, x0_);
    XST((R(5)+0xffffffffffffffa4ull), x3_, 4);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(0)), 4);
    x0_ = x1_;
    x_MULSS(&x1_, XLD((R(5)+0xffffffffffffff80ull), 4));
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x7_, x1_);
    x_SUBSS(&x2_, x0_);
    x0_ = XLD((R(0)+0x4ull), 4);
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x7_, x0_);
    XST((R(5)+0xffffffffffffffa8ull), x2_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x7_, x0_);
    XST((R(5)+0xffffffffffffffacull), x7_, 4);
    R(4) -= 8; STS64(R(4), 0x18e6c3aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18ed730(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(5)+0x1f0ull), 4);
    x4_ = XLDS((R(4)+0x40ull), 4);
    x7_ = XLD((R(5)+0xc8ull), 4);
    goto L_18e6c56;
L_18e6c52:
    x7_ = x11_;
    goto L_18e6c56;
L_18e6c56:
    x5_ = XLDS((R(4)+0x74ull), 4);
    R(9) = (uint32_t)(0x102ull);
    { unsigned n_ = (unsigned)(0x0ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e6d53; }
    goto L_18e6c75;
L_18e6c75:
    x0_ = XLD((R(5)+0xa8ull), 4);
    R(8) = R(6);
    x2_ = XLD((R(5)+0xacull), 4);
    { uint64_t a_ = R(6), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x1_ = XLD((R(5)+0xb0ull), 4);
    x_XORPS(&x6_, x10_);
    ST64((R(5)+0xffffffffffffffc8ull), R(6));
    ST16((R(8)+0x4eull), (uint64_t)(uint16_t)R(9));
    ST64((R(8)), 0x0ull);
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(3));
    XST((R(8)+0x14ull), x2_, 4);
    XST((R(8)+0x10ull), x0_, 4);
    XST((R(8)+0x18ull), x1_, 4);
    ST64((R(8)+0x20ull), 0x0ull);
    ST32((R(8)+0x28ull), (uint64_t)(uint32_t)R(3));
    XST((R(8)+0x34ull), x2_, 4);
    XST((R(8)+0x30ull), x0_, 4);
    XST((R(8)+0x38ull), x1_, 4);
    { uint64_t a_ = LD16((R(8)+0x4cull)), b_ = 0x40ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(8)+0x4cull), r_);
    }
    R(2) = (uint32_t)(LD16((R(8)+0x4cull)));
    XST((R(8)+0xcull), x6_, 4);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x21ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    x_MULSS(&x0_, x3_);
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    x_MULSS(&x2_, x4_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    XST((R(8)+0x1cull), x2_, 4);
    R(0) = (uint32_t)(LD32((R(7)+0x18cull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) {
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(2));
    }
    ST16((R(8)+0x4cull), (uint64_t)(uint16_t)R(1));
    R(0) = (uint32_t)(LD32((R(7)+0x180ull)));
    ST32((R(8)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x184ull)));
    ST32((R(8)+0x44ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(7)+0x188ull), 4);
    x_XORPS(&x0_, x10_);
    XST((R(8)+0x2cull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(7)+0x188ull)));
    ST32((R(8)+0x3cull), (uint64_t)(uint32_t)R(0));
    goto L_18e6d53;
L_18e6d53:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e6e43; }
    goto L_18e6d65;
L_18e6d65:
    x0_ = XLD((R(5)+0xb4ull), 4);
    R(8) = R(6);
    x2_ = XLD((R(5)+0xb8ull), 4);
    { uint64_t a_ = R(6), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x1_ = XLD((R(5)+0xbcull), 4);
    x_XORPS(&x14_, x10_);
    ST64((R(5)+0xffffffffffffffc8ull), R(6));
    ST16((R(8)+0x4eull), (uint64_t)(uint16_t)R(9));
    ST64((R(8)), 0x0ull);
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(3));
    XST((R(8)+0x10ull), x0_, 4);
    XST((R(8)+0x14ull), x2_, 4);
    XST((R(8)+0x18ull), x1_, 4);
    ST64((R(8)+0x20ull), 0x0ull);
    ST32((R(8)+0x28ull), (uint64_t)(uint32_t)R(3));
    XST((R(8)+0x30ull), x0_, 4);
    XST((R(8)+0x34ull), x2_, 4);
    XST((R(8)+0x38ull), x1_, 4);
    XST((R(8)+0xcull), x14_, 4);
    { uint64_t a_ = LD16((R(8)+0x4cull)), b_ = 0x40ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(8)+0x4cull), r_);
    }
    x_MULSS(&x0_, x3_);
    x_MULSS(&x2_, x4_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    XST((R(8)+0x1cull), x2_, 4);
    R(0) = (uint32_t)(LD32((R(7)+0x18cull)));
    R(2) = (uint32_t)(LD16((R(8)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x21ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) {
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(2));
    }
    ST16((R(8)+0x4cull), (uint64_t)(uint16_t)R(1));
    R(0) = (uint32_t)(LD32((R(7)+0x180ull)));
    ST32((R(8)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x184ull)));
    ST32((R(8)+0x44ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(7)+0x188ull), 4);
    x_XORPS(&x0_, x10_);
    XST((R(8)+0x2cull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(7)+0x188ull)));
    ST32((R(8)+0x3cull), (uint64_t)(uint32_t)R(0));
    goto L_18e6e43;
L_18e6e43:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e722b; }
    goto L_18e6e53;
L_18e6e53:
    x0_ = XLD((R(5)+0xc0ull), 4);
    R(8) = R(6);
    x1_ = XLD((R(5)+0xc4ull), 4);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(6), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x_XORPS(&x15_, x10_);
    ST64((R(5)+0xffffffffffffffc8ull), R(6));
    ST16((R(8)+0x4eull), (uint64_t)(uint16_t)R(9));
    ST64((R(8)), R(15));
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(15));
    XST((R(8)+0x10ull), x0_, 4);
    XST((R(8)+0x14ull), x1_, 4);
    XST((R(8)+0x18ull), x7_, 4);
    ST64((R(8)+0x20ull), R(15));
    ST32((R(8)+0x28ull), (uint64_t)(uint32_t)R(15));
    XST((R(8)+0x30ull), x0_, 4);
    XST((R(8)+0x34ull), x1_, 4);
    XST((R(8)+0x38ull), x7_, 4);
    XST((R(8)+0xcull), x15_, 4);
    { uint64_t a_ = LD16((R(8)+0x4cull)), b_ = 0x40ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(8)+0x4cull), r_);
    }
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x7_, x5_);
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x1_, x7_);
    XST((R(8)+0x1cull), x1_, 4);
    R(0) = (uint32_t)(LD32((R(7)+0x18cull)));
    R(2) = (uint32_t)(LD16((R(8)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x21ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) {
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(2));
    }
    ST16((R(8)+0x4cull), (uint64_t)(uint16_t)R(1));
    R(0) = (uint32_t)(LD32((R(7)+0x180ull)));
    ST32((R(8)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x184ull)));
    ST32((R(8)+0x44ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(7)+0x188ull), 4);
    x_XORPS(&x0_, x10_);
    XST((R(8)+0x2cull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(7)+0x188ull)));
    ST32((R(8)+0x3cull), (uint64_t)(uint32_t)R(0));
    goto L_18e6f24;
L_18e6f24:
    x15_ = XLDS((R(4)+0x5cull), 4);
    goto L_18e7235;
L_18e6f30:
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e6ff6; }
    goto L_18e6f3d;
L_18e6f3d:
    x1_ = XLD((R(7)+0x1b8ull), 4);
    R(8) = R(6);
    x0_ = x6_;
    { uint64_t a_ = R(6), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x_MULSS(&x0_, XLDS(0x1f6e1f0ull, 4));
    ST64((R(5)+0xffffffffffffffc8ull), R(6));
    ST16((R(8)+0x4eull), (uint64_t)(uint16_t)R(15));
    ST64((R(8)), R(15));
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(15));
    XST((R(8)+0x10ull), x12_, 4);
    XST((R(8)+0x14ull), x8_, 4);
    XST((R(8)+0x18ull), x13_, 4);
    ST64((R(8)+0x20ull), R(15));
    ST32((R(8)+0x28ull), (uint64_t)(uint32_t)R(15));
    XST((R(8)+0x30ull), x12_, 4);
    XST((R(8)+0x34ull), x8_, 4);
    XST((R(8)+0x38ull), x13_, 4);
    { uint64_t a_ = LD16((R(8)+0x4cull)), b_ = 0x40ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(8)+0x4cull), r_);
    }
    R(2) = (uint32_t)(LD16((R(8)+0x4cull)));
    XST((R(8)+0xcull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x21ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    XST((R(8)+0x1cull), x1_, 4);
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(0) = (uint32_t)(LD32((R(7)+0x17cull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) {
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(2));
    }
    ST16((R(8)+0x4cull), (uint64_t)(uint16_t)R(1));
    R(0) = (uint32_t)(LD32((R(7)+0x170ull)));
    ST32((R(8)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x174ull)));
    ST32((R(8)+0x44ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(7)+0x178ull), 4);
    x_XORPS(&x0_, x10_);
    XST((R(8)+0x2cull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(7)+0x178ull)));
    ST32((R(8)+0x3cull), (uint64_t)(uint32_t)R(0));
    goto L_18e6ff6;
L_18e6ff6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18e6ffaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18e6f24; }
    goto L_18e7000;
L_18e7000:
    x4_ = XLDS(0x1f6dca8ull, 4);
    x0_ = x6_;
    x_MULSS(&x6_, x9_);
    x1_ = x15_;
    x_MULSS(&x1_, x9_);
    x2_ = x14_;
    x_MULSS(&x0_, x4_);
    x3_ = x5_;
    x_MULSS(&x2_, x9_);
    x_MULSS(&x3_, x5_);
    x_ADDSS(&x2_, x0_);
    x0_ = x14_;
    x_MULSS(&x14_, x4_);
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x15_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x3_, x9_);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x1_, x6_);
    x_MULSS(&x15_, x2_);
    x_SUBSS(&x6_, x14_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x6_, x5_);
    x_ADDSS(&x1_, x3_);
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x6_, x15_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e714d; }
    goto L_18e7088;
L_18e7088:
    x0_ = XLD((R(7)+0x1bcull), 4);
    R(8) = R(6);
    x2_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    { uint64_t a_ = R(6), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x3_ = XLD((R(5)+0x78ull), 4);
    x4_ = XLD((R(5)+0x7cull), 4);
    ST16((R(8)+0x4eull), (uint64_t)(uint16_t)R(15));
    ST64((R(8)), 0x0ull);
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(15));
    XST((R(8)+0x10ull), x2_, 4);
    XST((R(8)+0x14ull), x3_, 4);
    XST((R(8)+0x18ull), x4_, 4);
    ST64((R(8)+0x20ull), 0x0ull);
    ST32((R(8)+0x28ull), (uint64_t)(uint32_t)R(15));
    XST((R(8)+0x30ull), x2_, 4);
    XST((R(8)+0x34ull), x3_, 4);
    XST((R(8)+0x38ull), x4_, 4);
    { uint64_t a_ = LD16((R(8)+0x4cull)), b_ = 0x40ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(8)+0x4cull), r_);
    }
    R(2) = (uint32_t)(LD16((R(8)+0x4cull)));
    XST((R(8)+0x1cull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x21ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    XST((R(8)+0xcull), x6_, 4);
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(0) = (uint32_t)(LD32((R(7)+0x16cull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST64((R(5)+0xffffffffffffffc8ull), R(6));
    if (CC_E(&F)) {
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(2));
    }
    ST16((R(8)+0x4cull), (uint64_t)(uint16_t)R(1));
    R(0) = (uint32_t)(LD32((R(7)+0x160ull)));
    ST32((R(8)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x164ull)));
    ST32((R(8)+0x44ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(7)+0x168ull), 4);
    x_XORPS(&x0_, x10_);
    XST((R(8)+0x2cull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(7)+0x168ull)));
    ST32((R(8)+0x3cull), (uint64_t)(uint32_t)R(0));
    goto L_18e714d;
L_18e714d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18e7151ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18e6f24; }
    goto L_18e7157;
L_18e7157:
    x0_ = XLD((R(7)+0x1c0ull), 4);
    R(8) = R(6);
    x3_ = XLDS((R(4)+0x40ull), 4);
    { uint64_t a_ = R(6), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x2_ = XLDS((R(4)+0x74ull), 4);
    x_XORPS(&x1_, x10_);
    x4_ = XLD((R(5)+0xffffffffffffffb4ull), 4);
    x15_ = XLDS((R(4)+0x5cull), 4);
    ST16((R(8)+0x4eull), (uint64_t)(uint16_t)R(15));
    ST64((R(8)), 0x0ull);
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(15));
    XST((R(8)+0x10ull), x3_, 4);
    XST((R(8)+0x14ull), x2_, 4);
    XST((R(8)+0x18ull), x4_, 4);
    ST64((R(8)+0x20ull), 0x0ull);
    ST32((R(8)+0x28ull), (uint64_t)(uint32_t)R(15));
    XST((R(8)+0x30ull), x3_, 4);
    XST((R(8)+0x34ull), x2_, 4);
    XST((R(8)+0x38ull), x4_, 4);
    { uint64_t a_ = LD16((R(8)+0x4cull)), b_ = 0x40ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(8)+0x4cull), r_);
    }
    R(2) = (uint32_t)(LD16((R(8)+0x4cull)));
    XST((R(8)+0x1cull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x21ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    XST((R(8)+0xcull), x1_, 4);
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(0) = (uint32_t)(LD32((R(7)+0x16cull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST64((R(5)+0xffffffffffffffc8ull), R(6));
    if (CC_E(&F)) {
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(2));
    }
    ST16((R(8)+0x4cull), (uint64_t)(uint16_t)R(1));
    R(0) = (uint32_t)(LD32((R(7)+0x160ull)));
    ST32((R(8)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x164ull)));
    ST32((R(8)+0x44ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(7)+0x168ull), 4);
    x_XORPS(&x0_, x10_);
    XST((R(8)+0x2cull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(7)+0x168ull)));
    ST32((R(8)+0x3cull), (uint64_t)(uint32_t)R(0));
    goto L_18e7235;
L_18e722b:
    x15_ = XLDS((R(4)+0x5cull), 4);
    goto L_18e7232;
L_18e7232:
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18e7235;
L_18e7235:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x38ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e81b4; }
    goto L_18e723f;
L_18e723f:
    rt_ucomi(&F, x15_.f[0], (x9_).f[0]);
    R(3) = (R(5)+0x8cull);
    x7_ = XLDS((R(4)+0x78ull), 4);
    if (CC_E(&F)) { goto L_18e72ae; }
    goto L_18e7252;
L_18e7252:
    x1_ = x15_;
    x0_ = x7_;
    x_MULSS(&x0_, x7_);
    x2_ = x11_;
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    x1_ = x15_;
    x_DIVSS(&x2_, x0_);
    x0_ = x2_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x0_, x9_);
    XST((R(5)+0x8cull), x1_, 4);
    XST((R(5)+0x90ull), x0_, 4);
    XST((R(5)+0x94ull), x0_, 4);
    x0_ = x7_;
    x_MULSS(&x0_, x2_);
    XST((R(5)+0x98ull), x0_, 4);
    goto L_18e72bc;
L_18e72ae:
    x0_ = XLDS(0x1f6f840ull, 16);
    XST((R(5)+0x8cull), x0_, 16);
    goto L_18e72bc;
L_18e72bc:
    x2_ = XLD((R(3)), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    x6_ = XLD((R(3)+0xcull), 4);
    x_XORPS(&x2_, x10_);
    x5_ = XLD((R(3)+0x8ull), 4);
    x0_ = x2_;
    x3_ = XLD((R(3)+0x4ull), 4);
    x_XORPS(&x5_, x10_);
    x_MULSS(&x0_, x7_);
    x_XORPS(&x3_, x10_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x30ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x1_ = x5_;
    x4_ = x6_;
    x_MULSS(&x1_, XLDS((R(4)+0x60ull), 4));
    x14_ = x6_;
    x_MULSS(&x14_, XLDS((R(4)+0x60ull), 4));
    x_MULSS(&x4_, x15_);
    x_ADDSS(&x4_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, XLDS((R(4)+0x64ull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, XLDS((R(4)+0x64ull), 4));
    x_SUBSS(&x4_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x7_);
    XST((R(5)+0xffffffffffffffa0ull), x4_, 4);
    x_ADDSS(&x14_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x14_, x1_);
    x1_ = x5_;
    x_MULSS(&x5_, XLDS((R(4)+0x64ull), 4));
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x14_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLDS((R(4)+0x64ull), 4));
    XST((R(5)+0xffffffffffffffa4ull), x14_, 4);
    x_ADDSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x2_, x15_);
    x_MULSS(&x0_, XLDS((R(4)+0x60ull), 4));
    XST((R(5)+0x1f0ull), x1_, 4);
    x1_ = x3_;
    x7_ = XLD((R(5)+0x1f0ull), 4);
    x_MULSS(&x3_, XLDS((R(4)+0x60ull), 4));
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x7_, x1_);
    x_SUBSS(&x7_, x0_);
    XST((R(5)+0x1f0ull), x7_, 4);
    x7_ = x6_;
    x_MULSS(&x7_, XLDS((R(4)+0x78ull), 4));
    x15_ = XLD((R(5)+0x1f0ull), 4);
    XST((R(5)+0xffffffffffffffa8ull), x15_, 4);
    x_SUBSS(&x7_, x2_);
    x_SUBSS(&x7_, x3_);
    x_SUBSS(&x7_, x5_);
    XST((R(5)+0xffffffffffffffacull), x7_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x30ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e7423; }
    goto L_18e73ce;
L_18e73ce:
    { uint64_t a_ = LD8((R(7)+0x1deull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e73ef; }
    goto L_18e73d7;
L_18e73d7:
    R(9) = (R(5)+0xffffffffffffff80ull);
    R(2) = R(7);
    R(8) = (R(5)+0xffffffffffffffa0ull);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x18e73ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18f51b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = LD64((R(5)+0xffffffffffffffc8ull));
    goto L_18e73ef;
L_18e73ef:
    { uint64_t a_ = LD8((R(7)+0x1dfull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e7ffd; }
    goto L_18e73fc;
L_18e73fc:
    STS8((R(4)+0x28ull), 0x1ull);
    R(9) = (R(5)+0xffffffffffffff80ull);
    R(8) = (R(5)+0xffffffffffffffa0ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(2) = R(7);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x18e741aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18f56c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = LD64((R(5)+0xffffffffffffffc8ull));
    goto L_18e7ffd;
L_18e7423:
    R(13) = (uint32_t)(0x801ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e7a23; }
    goto L_18e7433;
L_18e7433:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e76c5; }
    goto L_18e743d;
L_18e743d:
    { uint64_t a_ = LD8((R(7)+0x1dfull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e746d; }
    goto L_18e7446;
L_18e7446:
    STS8((R(4)+0x28ull), 0x0ull);
    R(9) = (R(5)+0xffffffffffffff80ull);
    R(8) = (R(5)+0xffffffffffffffa0ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(2) = R(7);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x18e7464ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18f56c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = LD64((R(5)+0xffffffffffffffc8ull));
    goto L_18e7a23;
L_18e746d:
    x0_ = XLD((R(7)+0x104ull), 4);
    x1_ = x7_;
    XST((R(5)+0xffffffffffffffb4ull), x0_, 4);
    x_ADDSS(&x1_, x11_);
    x0_ = x14_;
    R(4) -= 8; STS64(R(4), 0x18e748bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd9804(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x9_.f[0], (XLD((R(7)+0xfcull), 4)).f[0]);
    x5_ = XLD((R(5)+0xffffffffffffffb4ull), 4);
    x4_ = x0_;
    x1_ = XLD((R(7)+0x100ull), 4);
    x3_ = x5_;
    x_MULSS(&x4_, XLDS(0x1f6de40ull, 4));
    x_XORPS(&x3_, x10_);
    XST((R(5)+0x1f0ull), x1_, 4);
    if (CC_B(&F)) { goto L_18e74c6; }
    goto L_18e74bc;
L_18e74bc:
    rt_ucomi(&F, x9_.f[0], (XLD((R(7)+0xf8ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18e74d2; }
    goto L_18e74c6;
L_18e74c6:
    x1_ = x9_;
    XST((R(5)+0x1f0ull), x1_, 4);
    goto L_18e74d2;
L_18e74d2:
    x14_ = XLD((R(5)+0x1d8ull), 4);
    x0_ = x3_;
    x_ADDSS(&x0_, x1_);
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_18e75d5; }
    goto L_18e74eb;
L_18e74eb:
    x2_ = XLD((R(5)+0x208ull), 4);
    x_SUBSS(&x3_, x4_);
    x1_ = XLD((R(5)+0x1d0ull), 4);
    R(1) = R(6);
    x_XORPS(&x2_, x10_);
    x_XORPS(&x1_, x10_);
    { uint64_t a_ = R(6), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x0_ = x14_;
    x_XORPS(&x0_, x10_);
    ST64((R(5)+0xffffffffffffffc8ull), R(6));
    ST16((R(1)+0x4eull), (uint64_t)(uint16_t)R(15));
    x_XORPS(&x3_, x10_);
    ST64((R(1)), 0x0ull);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(15));
    XST((R(1)+0x10ull), x2_, 4);
    XST((R(1)+0x14ull), x1_, 4);
    XST((R(1)+0x18ull), x0_, 4);
    ST64((R(1)+0x20ull), 0x0ull);
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(15));
    XST((R(1)+0x30ull), x2_, 4);
    XST((R(1)+0x34ull), x1_, 4);
    XST((R(1)+0x38ull), x0_, 4);
    { uint64_t a_ = LD16((R(1)+0x4cull)), b_ = 0x40ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(1)+0x4cull), r_);
    }
    R(2) = (uint32_t)(LD16((R(1)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x10ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    XST((R(1)+0xcull), x3_, 4);
    rt_ucomi(&F, x9_.f[0], (XLD((R(7)+0xfcull), 4)).f[0]);
    if (CC_B(&F)) { goto L_18e75af; }
    goto L_18e7574;
L_18e7574:
    rt_ucomi(&F, x9_.f[0], (XLD((R(7)+0xf8ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_18e75af; }
    goto L_18e757e;
L_18e757e:
    rt_ucomi(&F, x3_.f[0], (x9_).f[0]);
    ST16((R(1)+0x4eull), (uint64_t)(uint16_t)R(13));
    R(0) = (uint32_t)(LD32((R(7)+0xf0ull)));
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xf4ull)));
    ST32((R(1)+0x44ull), (uint64_t)(uint32_t)R(0));
    if (CC_BE(&F)) { goto L_18e759f; }
    goto L_18e759b;
L_18e759b:
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x8ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_18e759f;
L_18e759f:
    rt_ucomi(&F, x9_.f[0], (XLD((R(7)+0xf0ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18e75c5; }
    goto L_18e75a9;
L_18e75a9:
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_18e75c5;
L_18e75af:
    R(0) = (uint32_t)(LD32((R(7)+0xf8ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xfcull)));
    ST32((R(1)+0x44ull), (uint64_t)(uint32_t)R(0));
    goto L_18e75c5;
L_18e75c5:
    x1_ = XLD((R(5)+0x1f0ull), 4);
    ST16((R(1)+0x4cull), (uint64_t)(uint16_t)R(2));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(15));
    goto L_18e75d5;
L_18e75d5:
    x2_ = XLD((R(5)+0x208ull), 4);
    x0_ = x5_;
    x_SUBSS(&x0_, x1_);
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    x0_ = XLD((R(5)+0x1d0ull), 4);
    if (CC_BE(&F)) { goto L_18e7a3c; }
    goto L_18e75f5;
L_18e75f5:
    R(1) = R(6);
    x_SUBSS(&x5_, x4_);
    { uint64_t a_ = R(6), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    ST64((R(5)+0xffffffffffffffc8ull), R(6));
    ST16((R(1)+0x4eull), (uint64_t)(uint16_t)R(15));
    ST64((R(1)), 0x0ull);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(15));
    XST((R(1)+0x10ull), x2_, 4);
    XST((R(1)+0x14ull), x0_, 4);
    XST((R(1)+0x18ull), x14_, 4);
    ST64((R(1)+0x20ull), 0x0ull);
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(15));
    XST((R(1)+0x30ull), x2_, 4);
    XST((R(1)+0x34ull), x0_, 4);
    XST((R(1)+0x38ull), x14_, 4);
    { uint64_t a_ = LD16((R(1)+0x4cull)), b_ = 0x40ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(1)+0x4cull), r_);
    }
    R(2) = (uint32_t)(LD16((R(1)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x10ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    XST((R(1)+0xcull), x5_, 4);
    rt_ucomi(&F, x9_.f[0], (XLD((R(7)+0xfcull), 4)).f[0]);
    if (CC_B(&F)) { goto L_18e76a2; }
    goto L_18e765c;
L_18e765c:
    rt_ucomi(&F, x9_.f[0], (XLD((R(7)+0xf8ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_18e76a2; }
    goto L_18e7666;
L_18e7666:
    rt_ucomi(&F, x5_.f[0], (x9_).f[0]);
    ST16((R(1)+0x4eull), (uint64_t)(uint16_t)R(13));
    R(0) = (uint32_t)(LD32((R(7)+0xf0ull)));
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xf4ull)));
    ST32((R(1)+0x44ull), (uint64_t)(uint32_t)R(0));
    if (CC_BE(&F)) { goto L_18e7687; }
    goto L_18e7683;
L_18e7683:
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x8ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_18e7687;
L_18e7687:
    rt_ucomi(&F, x9_.f[0], (XLD((R(7)+0xf0ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18e76b8; }
    goto L_18e7691;
L_18e7691:
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(15));
    ST16((R(1)+0x4cull), (uint64_t)(uint16_t)R(2));
    goto L_18e7a3c;
L_18e76a2:
    R(0) = (uint32_t)(LD32((R(7)+0xf8ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xfcull)));
    ST32((R(1)+0x44ull), (uint64_t)(uint32_t)R(0));
    goto L_18e76b8;
L_18e76b8:
    ST16((R(1)+0x4cull), (uint64_t)(uint16_t)R(2));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(15));
    goto L_18e7a3c;
L_18e76c5:
    { uint64_t a_ = LD8((R(7)+0x1dfull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e79f8; }
    goto L_18e76d2;
L_18e76d2:
    x14_ = XLDS((R(4)+0x58ull), 4);
    R(15) = (R(4)+0x48ull);
    x1_ = XLD((R(7)+0x104ull), 4);
    x3_ = x13_;
    x_MULSS(&x3_, XLD((R(5)+0x1e8ull), 4));
    x0_ = x8_;
    x_MULSS(&x0_, XLDS((R(4)+0x6cull), 4));
    x4_ = x12_;
    x_MULSS(&x4_, XLDS((R(4)+0x6cull), 4));
    x5_ = x8_;
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x5_, x14_);
    XST((R(5)+0x1f0ull), x1_, 4);
    x2_ = x8_;
    x_MULSS(&x2_, XLD((R(5)+0x1e8ull), 4));
    x0_ = x13_;
    x_MULSS(&x0_, x14_);
    x1_ = x13_;
    x_MULSS(&x1_, XLDS((R(4)+0x6cull), 4));
    x_SUBSS(&x4_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, XLD((R(5)+0x1e8ull), 4));
    x_SUBSS(&x5_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x14_);
    x14_ = x4_;
    x_MULSS(&x14_, x4_);
    x_ADDSS(&x2_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x2_, x1_);
    x1_ = x5_;
    x_ADDSS(&x14_, x0_);
    x_MULSS(&x1_, x5_);
    x_XORPS(&x2_, x10_);
    x_ADDSS(&x14_, x1_);
    rt_ucomi(&F, x14_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_18e77ba; }
    goto L_18e778a;
L_18e778a:
    x_XORPS(&x0_, x0_);
    x1_ = x11_;
    x_SQRTSS(&x0_, x14_);
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x4_, x1_);
    x_MULSS(&x5_, x1_);
    XSTS((R(4)+0x48ull), x3_, 4);
    XSTS((R(4)+0x4cull), x4_, 4);
    XSTS((R(4)+0x50ull), x5_, 4);
    goto L_18e77cb;
L_18e77ba:
    STS64((R(4)+0x48ull), 0x0ull);
    STS32((R(4)+0x50ull), 0x0ull);
    goto L_18e77cb;
L_18e77cb:
    x_MAXSS(&x2_, XLDS(0x1f6e1d0ull, 4));
    x_MINSS(&x2_, x11_);
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x18e77e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd91d4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x9_.f[0], (XLD((R(7)+0xfcull), 4)).f[0]);
    x4_ = XLD((R(5)+0x1f0ull), 4);
    x5_ = x0_;
    x14_ = XLD((R(7)+0x100ull), 4);
    x3_ = x4_;
    x_XORPS(&x3_, x10_);
    if (CC_B(&F)) { goto L_18e780f; }
    goto L_18e7805;
L_18e7805:
    rt_ucomi(&F, x9_.f[0], (XLD((R(7)+0xf8ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18e7813; }
    goto L_18e780f;
L_18e780f:
    x14_ = x9_;
    goto L_18e7813;
L_18e7813:
    x0_ = x3_;
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_ADDSS(&x0_, x14_);
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_18e78fe; }
    goto L_18e7827;
L_18e7827:
    x2_ = XLD((R(15)), 4);
    x_SUBSS(&x3_, x5_);
    x1_ = XLD((R(15)+0x4ull), 4);
    R(1) = R(6);
    x0_ = XLD((R(15)+0x8ull), 4);
    x_XORPS(&x2_, x10_);
    x_XORPS(&x1_, x10_);
    x_XORPS(&x0_, x10_);
    { uint64_t a_ = R(6), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    ST16((R(1)+0x4eull), (uint64_t)(uint16_t)R(8));
    x_XORPS(&x3_, x10_);
    ST64((R(1)), R(8));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(8));
    XST((R(1)+0x10ull), x2_, 4);
    XST((R(1)+0x14ull), x1_, 4);
    XST((R(1)+0x18ull), x0_, 4);
    ST64((R(1)+0x20ull), R(8));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(8));
    XST((R(1)+0x30ull), x2_, 4);
    XST((R(1)+0x34ull), x1_, 4);
    XST((R(1)+0x38ull), x0_, 4);
    { uint64_t a_ = LD16((R(1)+0x4cull)), b_ = 0x40ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(1)+0x4cull), r_);
    }
    R(2) = (uint32_t)(LD16((R(1)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x10ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    XST((R(1)+0xcull), x3_, 4);
    rt_ucomi(&F, x9_.f[0], (XLD((R(7)+0xfcull), 4)).f[0]);
    ST64((R(5)+0xffffffffffffffc8ull), R(6));
    if (CC_B(&F)) { goto L_18e78e0; }
    goto L_18e78a5;
L_18e78a5:
    rt_ucomi(&F, x9_.f[0], (XLD((R(7)+0xf8ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_18e78e0; }
    goto L_18e78af;
L_18e78af:
    rt_ucomi(&F, x3_.f[0], (x9_).f[0]);
    ST16((R(1)+0x4eull), (uint64_t)(uint16_t)R(13));
    R(0) = (uint32_t)(LD32((R(7)+0xf0ull)));
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xf4ull)));
    ST32((R(1)+0x44ull), (uint64_t)(uint32_t)R(0));
    if (CC_BE(&F)) { goto L_18e78d0; }
    goto L_18e78cc;
L_18e78cc:
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x8ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_18e78d0;
L_18e78d0:
    rt_ucomi(&F, x9_.f[0], (XLD((R(7)+0xf0ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18e78f6; }
    goto L_18e78da;
L_18e78da:
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_18e78f6;
L_18e78e0:
    R(0) = (uint32_t)(LD32((R(7)+0xf8ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xfcull)));
    ST32((R(1)+0x44ull), (uint64_t)(uint32_t)R(0));
    goto L_18e78f6;
L_18e78f6:
    ST16((R(1)+0x4cull), (uint64_t)(uint16_t)R(2));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(8));
    goto L_18e78fe;
L_18e78fe:
    x0_ = x4_;
    x_SUBSS(&x0_, x14_);
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_18e7a23; }
    goto L_18e790f;
L_18e790f:
    x0_ = XLD((R(15)), 4);
    x_SUBSS(&x4_, x5_);
    x1_ = XLD((R(15)+0x4ull), 4);
    R(1) = R(6);
    x2_ = XLD((R(15)+0x8ull), 4);
    { uint64_t a_ = R(6), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0xffffffffffffffc8ull), R(6));
    ST16((R(1)+0x4eull), (uint64_t)(uint16_t)R(8));
    ST64((R(1)), 0x0ull);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(8));
    XST((R(1)+0x10ull), x0_, 4);
    XST((R(1)+0x14ull), x1_, 4);
    XST((R(1)+0x18ull), x2_, 4);
    ST64((R(1)+0x20ull), R(15));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(15));
    XST((R(1)+0x30ull), x0_, 4);
    XST((R(1)+0x34ull), x1_, 4);
    XST((R(1)+0x38ull), x2_, 4);
    { uint64_t a_ = LD16((R(1)+0x4cull)), b_ = 0x40ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(1)+0x4cull), r_);
    }
    R(2) = (uint32_t)(LD16((R(1)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x10ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    XST((R(1)+0xcull), x4_, 4);
    rt_ucomi(&F, x9_.f[0], (XLD((R(7)+0xfcull), 4)).f[0]);
    if (CC_B(&F)) { goto L_18e79bf; }
    goto L_18e7984;
L_18e7984:
    rt_ucomi(&F, x9_.f[0], (XLD((R(7)+0xf8ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_18e79bf; }
    goto L_18e798e;
L_18e798e:
    rt_ucomi(&F, x4_.f[0], (x9_).f[0]);
    ST16((R(1)+0x4eull), (uint64_t)(uint16_t)R(13));
    R(0) = (uint32_t)(LD32((R(7)+0xf0ull)));
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xf4ull)));
    ST32((R(1)+0x44ull), (uint64_t)(uint32_t)R(0));
    if (CC_BE(&F)) { goto L_18e79af; }
    goto L_18e79ab;
L_18e79ab:
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x8ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_18e79af;
L_18e79af:
    rt_ucomi(&F, x9_.f[0], (XLD((R(7)+0xf0ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18e79d5; }
    goto L_18e79b9;
L_18e79b9:
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_18e79d5;
L_18e79bf:
    R(0) = (uint32_t)(LD32((R(7)+0xf8ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xfcull)));
    ST32((R(1)+0x44ull), (uint64_t)(uint32_t)R(0));
    goto L_18e79d5;
L_18e79d5:
    x2_ = XLD((R(5)+0x208ull), 4);
    x0_ = XLD((R(5)+0x1d0ull), 4);
    x14_ = XLD((R(5)+0x1d8ull), 4);
    ST16((R(1)+0x4cull), (uint64_t)(uint16_t)R(2));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(15));
    goto L_18e7a3f;
L_18e79f8:
    R(4) -= 8; STS64(R(4), 0x18e79fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(8) = 0x1d2b7b0ull;
    R(0) = 0x1d2b810ull;
    R(9) = (uint32_t)(0x3f8ull);
    R(2) = (uint32_t)(0x8ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18e7a23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e7a23;
L_18e7a23:
    x14_ = XLD((R(5)+0x1d8ull), 4);
    x0_ = XLD((R(5)+0x1d0ull), 4);
    x2_ = XLD((R(5)+0x208ull), 4);
    goto L_18e7a3c;
L_18e7a3c:
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18e7a3f;
L_18e7a3f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e7ffd; }
    goto L_18e7a49;
L_18e7a49:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e7cc8; }
    goto L_18e7a53;
L_18e7a53:
    { uint64_t a_ = LD8((R(7)+0x1dfull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e7a83; }
    goto L_18e7a5c;
L_18e7a5c:
    STS8((R(4)+0x28ull), 0x1ull);
    R(9) = (R(5)+0xffffffffffffff80ull);
    R(8) = (R(5)+0xffffffffffffffa0ull);
    STS8((R(4)+0x20ull), 0x0ull);
    R(2) = R(7);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x18e7a7aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18f56c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = LD64((R(5)+0xffffffffffffffc8ull));
    goto L_18e7ffd;
L_18e7a83:
    x14_ = XLD((R(7)+0x108ull), 4);
    x_ADDSS(&x7_, x11_);
    x0_ = x15_;
    x1_ = x7_;
    R(4) -= 8; STS64(R(4), 0x18e7a9dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd9804(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x9_.f[0], (XLD((R(7)+0xfcull), 4)).f[0]);
    x1_ = XLD((R(7)+0x100ull), 4);
    x4_ = x0_;
    x_MULSS(&x4_, XLDS(0x1f6de40ull, 4));
    x3_ = x14_;
    XST((R(5)+0x1f0ull), x1_, 4);
    x_XORPS(&x3_, x10_);
    if (CC_B(&F)) { goto L_18e7ad4; }
    goto L_18e7aca;
L_18e7aca:
    rt_ucomi(&F, x9_.f[0], (XLD((R(7)+0xf8ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18e7ae0; }
    goto L_18e7ad4;
L_18e7ad4:
    x1_ = x9_;
    XST((R(5)+0x1f0ull), x1_, 4);
    goto L_18e7ae0;
L_18e7ae0:
    x5_ = XLDS((R(4)+0x58ull), 4);
    x0_ = x3_;
    x7_ = XLD((R(5)+0x1e8ull), 4);
    x_ADDSS(&x0_, x1_);
    x15_ = XLDS((R(4)+0x6cull), 4);
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_18e7be5; }
    goto L_18e7b05;
L_18e7b05:
    R(1) = R(6);
    x_SUBSS(&x3_, x4_);
    { uint64_t a_ = R(6), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x2_ = x5_;
    x_XORPS(&x2_, x10_);
    ST64((R(5)+0xffffffffffffffc8ull), R(6));
    x1_ = x7_;
    x0_ = x15_;
    ST16((R(1)+0x4eull), (uint64_t)(uint16_t)R(15));
    x_XORPS(&x1_, x10_);
    ST64((R(1)), 0x0ull);
    x_XORPS(&x0_, x10_);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(15));
    x_XORPS(&x3_, x10_);
    XST((R(1)+0x10ull), x2_, 4);
    XST((R(1)+0x14ull), x1_, 4);
    XST((R(1)+0x18ull), x0_, 4);
    ST64((R(1)+0x20ull), 0x0ull);
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(15));
    XST((R(1)+0x30ull), x2_, 4);
    XST((R(1)+0x34ull), x1_, 4);
    XST((R(1)+0x38ull), x0_, 4);
    { uint64_t a_ = LD16((R(1)+0x4cull)), b_ = 0x40ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(1)+0x4cull), r_);
    }
    R(2) = (uint32_t)(LD16((R(1)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x10ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    XST((R(1)+0xcull), x3_, 4);
    rt_ucomi(&F, x9_.f[0], (XLD((R(7)+0xfcull), 4)).f[0]);
    if (CC_B(&F)) { goto L_18e7bbf; }
    goto L_18e7b84;
L_18e7b84:
    rt_ucomi(&F, x9_.f[0], (XLD((R(7)+0xf8ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_18e7bbf; }
    goto L_18e7b8e;
L_18e7b8e:
    rt_ucomi(&F, x3_.f[0], (x9_).f[0]);
    ST16((R(1)+0x4eull), (uint64_t)(uint16_t)R(13));
    R(0) = (uint32_t)(LD32((R(7)+0xf0ull)));
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xf4ull)));
    ST32((R(1)+0x44ull), (uint64_t)(uint32_t)R(0));
    if (CC_BE(&F)) { goto L_18e7baf; }
    goto L_18e7bab;
L_18e7bab:
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x8ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_18e7baf;
L_18e7baf:
    rt_ucomi(&F, x9_.f[0], (XLD((R(7)+0xf0ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18e7bd5; }
    goto L_18e7bb9;
L_18e7bb9:
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_18e7bd5;
L_18e7bbf:
    R(0) = (uint32_t)(LD32((R(7)+0xf8ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xfcull)));
    ST32((R(1)+0x44ull), (uint64_t)(uint32_t)R(0));
    goto L_18e7bd5;
L_18e7bd5:
    x1_ = XLD((R(5)+0x1f0ull), 4);
    ST16((R(1)+0x4cull), (uint64_t)(uint16_t)R(2));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(15));
    goto L_18e7be5;
L_18e7be5:
    x0_ = x14_;
    x_SUBSS(&x0_, x1_);
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_18e7ffd; }
    goto L_18e7bf6;
L_18e7bf6:
    R(1) = R(6);
    x_SUBSS(&x14_, x4_);
    { uint64_t a_ = R(6), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    ST64((R(5)+0xffffffffffffffc8ull), R(6));
    ST16((R(1)+0x4eull), (uint64_t)(uint16_t)R(15));
    ST64((R(1)), 0x0ull);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(15));
    XST((R(1)+0x10ull), x5_, 4);
    XST((R(1)+0x14ull), x7_, 4);
    XST((R(1)+0x18ull), x15_, 4);
    ST64((R(1)+0x20ull), 0x0ull);
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(15));
    XST((R(1)+0x30ull), x5_, 4);
    XST((R(1)+0x34ull), x7_, 4);
    XST((R(1)+0x38ull), x15_, 4);
    { uint64_t a_ = LD16((R(1)+0x4cull)), b_ = 0x40ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(1)+0x4cull), r_);
    }
    R(2) = (uint32_t)(LD16((R(1)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x10ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    XST((R(1)+0xcull), x14_, 4);
    rt_ucomi(&F, x9_.f[0], (XLD((R(7)+0xfcull), 4)).f[0]);
    if (CC_B(&F)) { goto L_18e7ca5; }
    goto L_18e7c5f;
L_18e7c5f:
    rt_ucomi(&F, x9_.f[0], (XLD((R(7)+0xf8ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_18e7ca5; }
    goto L_18e7c69;
L_18e7c69:
    rt_ucomi(&F, x14_.f[0], (x9_).f[0]);
    ST16((R(1)+0x4eull), (uint64_t)(uint16_t)R(13));
    R(0) = (uint32_t)(LD32((R(7)+0xf0ull)));
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xf4ull)));
    ST32((R(1)+0x44ull), (uint64_t)(uint32_t)R(0));
    if (CC_BE(&F)) { goto L_18e7c8a; }
    goto L_18e7c86;
L_18e7c86:
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x8ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_18e7c8a;
L_18e7c8a:
    rt_ucomi(&F, x9_.f[0], (XLD((R(7)+0xf0ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18e7cbb; }
    goto L_18e7c94;
L_18e7c94:
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(15));
    ST16((R(1)+0x4cull), (uint64_t)(uint16_t)R(2));
    goto L_18e7ffd;
L_18e7ca5:
    R(0) = (uint32_t)(LD32((R(7)+0xf8ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xfcull)));
    ST32((R(1)+0x44ull), (uint64_t)(uint32_t)R(0));
    goto L_18e7cbb;
L_18e7cbb:
    ST16((R(1)+0x4cull), (uint64_t)(uint16_t)R(2));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(15));
    goto L_18e7ffd;
L_18e7cc8:
    { uint64_t a_ = LD8((R(7)+0x1dfull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e7fd2; }
    goto L_18e7cd5;
L_18e7cd5:
    x4_ = x13_;
    R(15) = (R(4)+0x48ull);
    x_MULSS(&x4_, XLD((R(5)+0x1d0ull), 4));
    x5_ = x12_;
    x_MULSS(&x5_, x14_);
    x7_ = x8_;
    x_MULSS(&x7_, x2_);
    x3_ = x8_;
    x_MULSS(&x3_, x0_);
    x1_ = x13_;
    x_MULSS(&x1_, x14_);
    x0_ = x12_;
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x3_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x14_);
    x14_ = XLD((R(7)+0x108ull), 4);
    x_SUBSS(&x4_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x3_, x1_);
    x_SUBSS(&x5_, x0_);
    x_XORPS(&x4_, x10_);
    x0_ = x12_;
    x_MULSS(&x0_, XLD((R(5)+0x1d0ull), 4));
    x_XORPS(&x5_, x10_);
    x_SUBSS(&x7_, x0_);
    x2_ = x5_;
    x_MULSS(&x2_, x5_);
    x0_ = x4_;
    x_MULSS(&x0_, x4_);
    x_XORPS(&x7_, x10_);
    x1_ = x7_;
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_18e7dae; }
    goto L_18e7d79;
L_18e7d79:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    x2_ = x11_;
    x_DIVSS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x2_, x7_);
    XSTS((R(4)+0x48ull), x1_, 4);
    XSTS((R(4)+0x4cull), x0_, 4);
    XSTS((R(4)+0x50ull), x2_, 4);
    goto L_18e7dbf;
L_18e7dae:
    STS64((R(4)+0x48ull), 0x0ull);
    STS32((R(4)+0x50ull), 0x0ull);
    goto L_18e7dbf;
L_18e7dbf:
    x_MAXSS(&x3_, XLDS(0x1f6e1d0ull, 4));
    x7_ = XLD((R(15)), 4);
    x15_ = XLD((R(15)+0x4ull), 4);
    x_MINSS(&x3_, x11_);
    x0_ = x3_;
    R(4) -= 8; STS64(R(4), 0x18e7ddfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd91d4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x9_.f[0], (XLD((R(7)+0xfcull), 4)).f[0]);
    x5_ = XLD((R(7)+0x100ull), 4);
    x3_ = x14_;
    x_XORPS(&x3_, x10_);
    x4_ = x0_;
    if (CC_B(&F)) { goto L_18e7e06; }
    goto L_18e7dfc;
L_18e7dfc:
    rt_ucomi(&F, x9_.f[0], (XLD((R(7)+0xf8ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18e7e0a; }
    goto L_18e7e06;
L_18e7e06:
    x5_ = x9_;
    goto L_18e7e0a;
L_18e7e0a:
    x0_ = x3_;
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_ADDSS(&x0_, x5_);
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_18e7ef0; }
    goto L_18e7e1d;
L_18e7e1d:
    x0_ = XLD((R(15)+0x8ull), 4);
    x_SUBSS(&x3_, x4_);
    R(1) = R(6);
    x_XORPS(&x0_, x10_);
    { uint64_t a_ = R(6), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x2_ = x7_;
    x_XORPS(&x2_, x10_);
    ST64((R(5)+0xffffffffffffffc8ull), R(6));
    x1_ = x15_;
    ST16((R(1)+0x4eull), (uint64_t)(uint16_t)R(8));
    x_XORPS(&x1_, x10_);
    ST64((R(1)), R(8));
    x_XORPS(&x3_, x10_);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(8));
    XST((R(1)+0x10ull), x2_, 4);
    XST((R(1)+0x14ull), x1_, 4);
    XST((R(1)+0x18ull), x0_, 4);
    ST64((R(1)+0x20ull), R(8));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(8));
    XST((R(1)+0x30ull), x2_, 4);
    XST((R(1)+0x34ull), x1_, 4);
    XST((R(1)+0x38ull), x0_, 4);
    { uint64_t a_ = LD16((R(1)+0x4cull)), b_ = 0x40ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(1)+0x4cull), r_);
    }
    R(2) = (uint32_t)(LD16((R(1)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x10ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    XST((R(1)+0xcull), x3_, 4);
    rt_ucomi(&F, x9_.f[0], (XLD((R(7)+0xfcull), 4)).f[0]);
    if (CC_B(&F)) { goto L_18e7ed2; }
    goto L_18e7e97;
L_18e7e97:
    rt_ucomi(&F, x9_.f[0], (XLD((R(7)+0xf8ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_18e7ed2; }
    goto L_18e7ea1;
L_18e7ea1:
    rt_ucomi(&F, x3_.f[0], (x9_).f[0]);
    ST16((R(1)+0x4eull), (uint64_t)(uint16_t)R(13));
    R(0) = (uint32_t)(LD32((R(7)+0xf0ull)));
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xf4ull)));
    ST32((R(1)+0x44ull), (uint64_t)(uint32_t)R(0));
    if (CC_BE(&F)) { goto L_18e7ec2; }
    goto L_18e7ebe;
L_18e7ebe:
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x8ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_18e7ec2;
L_18e7ec2:
    rt_ucomi(&F, x9_.f[0], (XLD((R(7)+0xf0ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18e7ee8; }
    goto L_18e7ecc;
L_18e7ecc:
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_18e7ee8;
L_18e7ed2:
    R(0) = (uint32_t)(LD32((R(7)+0xf8ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xfcull)));
    ST32((R(1)+0x44ull), (uint64_t)(uint32_t)R(0));
    goto L_18e7ee8;
L_18e7ee8:
    ST16((R(1)+0x4cull), (uint64_t)(uint16_t)R(2));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(8));
    goto L_18e7ef0;
L_18e7ef0:
    x0_ = x14_;
    x_SUBSS(&x0_, x5_);
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_18e7ffd; }
    goto L_18e7f01;
L_18e7f01:
    x0_ = XLD((R(15)+0x8ull), 4);
    x_SUBSS(&x14_, x4_);
    R(1) = R(6);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(6), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    ST64((R(5)+0xffffffffffffffc8ull), R(6));
    ST16((R(1)+0x4eull), (uint64_t)(uint16_t)R(8));
    ST64((R(1)), 0x0ull);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(8));
    XST((R(1)+0x10ull), x7_, 4);
    XST((R(1)+0x14ull), x15_, 4);
    XST((R(1)+0x18ull), x0_, 4);
    ST64((R(1)+0x20ull), R(15));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(15));
    XST((R(1)+0x30ull), x7_, 4);
    XST((R(1)+0x34ull), x15_, 4);
    XST((R(1)+0x38ull), x0_, 4);
    { uint64_t a_ = LD16((R(1)+0x4cull)), b_ = 0x40ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(1)+0x4cull), r_);
    }
    R(2) = (uint32_t)(LD16((R(1)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x10ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    XST((R(1)+0xcull), x14_, 4);
    rt_ucomi(&F, x9_.f[0], (XLD((R(7)+0xfcull), 4)).f[0]);
    if (CC_B(&F)) { goto L_18e7fb2; }
    goto L_18e7f6f;
L_18e7f6f:
    rt_ucomi(&F, x9_.f[0], (XLD((R(7)+0xf8ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_18e7fb2; }
    goto L_18e7f79;
L_18e7f79:
    rt_ucomi(&F, x14_.f[0], (x9_).f[0]);
    ST16((R(1)+0x4eull), (uint64_t)(uint16_t)R(13));
    R(0) = (uint32_t)(LD32((R(7)+0xf0ull)));
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xf4ull)));
    ST32((R(1)+0x44ull), (uint64_t)(uint32_t)R(0));
    if (CC_BE(&F)) { goto L_18e7f9a; }
    goto L_18e7f96;
L_18e7f96:
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x8ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_18e7f9a;
L_18e7f9a:
    rt_ucomi(&F, x9_.f[0], (XLD((R(7)+0xf0ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18e7fc8; }
    goto L_18e7fa4;
L_18e7fa4:
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(15));
    ST16((R(1)+0x4cull), (uint64_t)(uint16_t)R(2));
    goto L_18e8000;
L_18e7fb2:
    R(0) = (uint32_t)(LD32((R(7)+0xf8ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xfcull)));
    ST32((R(1)+0x44ull), (uint64_t)(uint32_t)R(0));
    goto L_18e7fc8;
L_18e7fc8:
    ST16((R(1)+0x4cull), (uint64_t)(uint16_t)R(2));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(15));
    goto L_18e8000;
L_18e7fd2:
    R(4) -= 8; STS64(R(4), 0x18e7fd7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(8) = 0x1d2b7b0ull;
    R(0) = 0x1d2b810ull;
    R(9) = (uint32_t)(0x408ull);
    R(2) = (uint32_t)(0x8ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18e7ffdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e7ffd;
L_18e7ffd:
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18e8000;
L_18e8000:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e81b4; }
    goto L_18e800a;
L_18e800a:
    x7_ = XLD((R(3)), 4);
    x_XORPS(&x2_, x2_);
    x1_ = XLD((R(3)+0x4ull), 4);
    x0_ = x7_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLD((R(3)+0x8ull), 4);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x1_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x1_, x0_);
    x_SQRTSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x9_).f[0]);
    if (CC_E(&F)) { goto L_18e8057; }
    goto L_18e8047;
L_18e8047:
    x1_ = x11_;
    x_DIVSS(&x1_, x2_);
    x_MULSS(&x7_, x1_);
    x_MULSS(&x6_, x1_);
    goto L_18e8057;
L_18e8057:
    x_MAXSS(&x6_, XLDS(0x1f6e1d0ull, 4));
    x_MINSS(&x6_, x11_);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x18e806cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd93c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x7_.f[0], (x9_).f[0]);
    x6_ = x0_;
    x_MULSS(&x6_, XLDS(0x1f6dca8ull, 4));
    if (CC_AE(&F)) { goto L_18e8081; }
    goto L_18e807d;
L_18e807d:
    x_XORPS(&x6_, x10_);
    goto L_18e8081;
L_18e8081:
    rt_ucomi(&F, x9_.f[0], (XLD((R(7)+0xe0ull), 4)).f[0]);
    x14_ = XLD((R(7)+0xe4ull), 4);
    x7_ = XLD((R(7)+0xe8ull), 4);
    x3_ = XLD((R(7)+0xecull), 4);
    if (CC_B(&F)) { goto L_18e80ae; }
    goto L_18e80a4;
L_18e80a4:
    rt_ucomi(&F, x9_.f[0], (XLD((R(7)+0xdcull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18e80b2; }
    goto L_18e80ae;
L_18e80ae:
    x14_ = x9_;
    goto L_18e80b2;
L_18e80b2:
    x0_ = x3_;
    x_ADDSS(&x0_, x14_);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_18e813e; }
    goto L_18e80bf;
L_18e80bf:
    R(2) = R(6);
    x_SUBSS(&x3_, x6_);
    x2_ = x12_;
    R(8) = (R(7)+0xd4ull);
    x_XORPS(&x2_, x10_);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    x1_ = x8_;
    x0_ = x13_;
    ST16((R(2)+0x4eull), (uint64_t)(uint16_t)R(15));
    x_XORPS(&x1_, x10_);
    ST64((R(2)), 0x0ull);
    x_XORPS(&x0_, x10_);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(6), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    XST((R(2)+0x10ull), x2_, 4);
    x_XORPS(&x3_, x10_);
    XST((R(2)+0x14ull), x1_, 4);
    XST((R(2)+0x18ull), x0_, 4);
    ST64((R(2)+0x20ull), 0x0ull);
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(15));
    XST((R(2)+0x30ull), x2_, 4);
    XST((R(2)+0x34ull), x1_, 4);
    XST((R(2)+0x38ull), x0_, 4);
    { uint64_t a_ = LD16((R(2)+0x4cull)), b_ = 0x40ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(2)+0x4cull), r_);
    }
    XST((R(2)+0xcull), x3_, 4);
    ST64((R(5)+0xffffffffffffffc8ull), R(6));
    R(4) -= 8; STS64(R(4), 0x18e813eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18ecdb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e813e;
L_18e813e:
    x0_ = x7_;
    x_SUBSS(&x0_, x14_);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_18e81b4; }
    goto L_18e814b;
L_18e814b:
    R(2) = R(6);
    x_SUBSS(&x7_, x6_);
    { uint64_t a_ = R(6), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(8) = (R(7)+0xd4ull);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    ST64((R(5)+0xffffffffffffffc8ull), R(6));
    ST16((R(2)+0x4eull), (uint64_t)(uint16_t)R(15));
    ST64((R(2)), 0x0ull);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(15));
    XST((R(2)+0x10ull), x12_, 4);
    XST((R(2)+0x14ull), x8_, 4);
    XST((R(2)+0x18ull), x13_, 4);
    ST64((R(2)+0x20ull), 0x0ull);
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(15));
    XST((R(2)+0x30ull), x12_, 4);
    XST((R(2)+0x34ull), x8_, 4);
    XST((R(2)+0x38ull), x13_, 4);
    { uint64_t a_ = LD16((R(2)+0x4cull)), b_ = 0x40ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(2)+0x4cull), r_);
    }
    XST((R(2)+0xcull), x7_, 4);
    R(4) -= 8; STS64(R(4), 0x18e81b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18ecdb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e81b4;
L_18e81b4:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e843c; }
    goto L_18e81be;
L_18e81be:
    { uint64_t a_ = LD8((R(7)+0x1dcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e8391; }
    goto L_18e81cb;
L_18e81cb:
    R(9) = (R(4)+0x48ull);
    R(1) = R(7);
    R(8) = (R(5)+0x18ull);
    R(2) = (R(5)+0xd0ull);
    R(4) -= 8; STS64(R(4), 0x18e81e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18edcb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    rt_ucomi(&F, x7_.f[0], (XLD((R(7)+0x1d0ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_18e8345; }
    goto L_18e81f3;
L_18e81f3:
    rt_ucomi(&F, x9_.f[0], (XLD((R(7)+0x74ull), 4)).f[0]);
    R(8) = (R(7)+0x68ull);
    x14_ = XLD((R(7)+0x7cull), 4);
    x_DIVSS(&x11_, x7_);
    x5_ = x11_;
    x6_ = x11_;
    x_MULSS(&x5_, XLDS((R(4)+0x48ull), 4));
    x_MULSS(&x6_, XLDS((R(4)+0x4cull), 4));
    x_MULSS(&x11_, XLDS((R(4)+0x50ull), 4));
    if (CC_B(&F)) { goto L_18e8231; }
    goto L_18e8224;
L_18e8224:
    rt_ucomi(&F, x9_.f[0], (XLD((R(8)+0x8ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_18e8231; }
    goto L_18e822b;
L_18e822b:
    x9_ = XLD((R(8)+0x10ull), 4);
    goto L_18e8231;
L_18e8231:
    x_ADDSS(&x9_, x7_);
    rt_ucomi(&F, x9_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_18e8345; }
    goto L_18e8240;
L_18e8240:
    x2_ = XLD((R(5)+0xffffffffffffffd4ull), 4);
    x_SUBSS(&x14_, x7_);
    x3_ = XLD((R(5)+0xffffffffffffffd8ull), 4);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    x1_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    R(2) = R(6);
    x0_ = x3_;
    x4_ = x2_;
    x_MULSS(&x0_, x6_);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(6), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x_MULSS(&x4_, x11_);
    ST16((R(2)+0x4eull), (uint64_t)(uint16_t)R(0));
    XST((R(2)), x5_, 4);
    XST((R(2)+0x4ull), x6_, 4);
    x_SUBSS(&x4_, x0_);
    XST((R(2)+0x8ull), x11_, 4);
    x0_ = x1_;
    x_MULSS(&x3_, x5_);
    ST64((R(5)+0xffffffffffffffc8ull), R(6));
    x_MULSS(&x0_, x11_);
    XST((R(2)+0x10ull), x4_, 4);
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x2_, x5_);
    x_SUBSS(&x1_, x2_);
    x2_ = XLD((R(5)+0xffffffffffffffe0ull), 4);
    XST((R(2)+0x14ull), x3_, 4);
    x4_ = x2_;
    x3_ = XLD((R(5)+0xffffffffffffffe4ull), 4);
    x0_ = x3_;
    x_MULSS(&x4_, x11_);
    XST((R(2)+0x18ull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffdcull), 4);
    XST((R(2)+0x20ull), x5_, 4);
    XST((R(2)+0x24ull), x6_, 4);
    XST((R(2)+0x28ull), x11_, 4);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x3_, x5_);
    x_SUBSS(&x4_, x0_);
    x_MULSS(&x2_, x5_);
    x0_ = x1_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x11_);
    x_SUBSS(&x1_, x2_);
    XST((R(2)+0x30ull), x4_, 4);
    x_SUBSS(&x3_, x0_);
    XST((R(2)+0x38ull), x1_, 4);
    XST((R(2)+0x34ull), x3_, 4);
    XST((R(2)+0xcull), x14_, 4);
    R(4) -= 8; STS64(R(4), 0x18e831eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18ecdb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x38ull), 4);
    x1_ = XLD((R(5)+0x34ull), 4);
    XSTS((R(4)+0x6cull), x2_, 4);
    x2_ = XLD((R(5)+0x2cull), 4);
    XST((R(5)+0x1d8ull), x2_, 4);
    XST((R(5)+0x1e8ull), x1_, 4);
    goto L_18e836c;
L_18e8345:
    x0_ = XLD((R(5)+0x38ull), 4);
    x14_ = XLD((R(5)+0x2cull), 4);
    XSTS((R(4)+0x6cull), x0_, 4);
    x0_ = XLD((R(5)+0x34ull), 4);
    XST((R(5)+0x1e8ull), x0_, 4);
    XST((R(5)+0x1d8ull), x14_, 4);
    goto L_18e836c;
L_18e836c:
    x0_ = XLD((R(5)+0x30ull), 4);
    x1_ = XLD((R(5)+0x28ull), 4);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLD((R(5)+0x24ull), 4);
    XST((R(5)+0x208ull), x0_, 4);
    XST((R(5)+0x1d0ull), x1_, 4);
    goto L_18e8391;
L_18e8391:
    { uint64_t a_ = LD8((R(7)+0x1ddull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e843c; }
    goto L_18e839e;
L_18e839e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e83d3; }
    goto L_18e83a4;
L_18e83a4:
    x0_ = XLD((R(7)+0x94ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0x98ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_18e83d3; }
    goto L_18e83b5;
L_18e83b5:
    x2_ = XLDS((R(4)+0x7cull), 4);
    R(2) = (R(7)+0x80ull);
    R(9) = (R(5)+0x18ull);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x18e83cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18f5400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = LD64((R(5)+0xffffffffffffffc8ull));
    goto L_18e83d3;
L_18e83d3:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e8407; }
    goto L_18e83d9;
L_18e83d9:
    x0_ = XLD((R(7)+0xb0ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0xb4ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_18e8407; }
    goto L_18e83ea;
L_18e83ea:
    x2_ = XLD((R(5)+0x10ull), 4);
    R(2) = (R(7)+0x9cull);
    R(9) = (R(5)+0x24ull);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x18e8403ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18f5400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = LD64((R(5)+0xffffffffffffffc8ull));
    goto L_18e8407;
L_18e8407:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e843c; }
    goto L_18e840d;
L_18e840d:
    x0_ = XLD((R(7)+0xccull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0xd0ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_18e843c; }
    goto L_18e841e;
L_18e841e:
    x2_ = XLDS((R(4)+0x68ull), 4);
    R(2) = (R(7)+0xb8ull);
    R(9) = (R(5)+0x30ull);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x18e8438ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18f5400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = LD64((R(5)+0xffffffffffffffc8ull));
    goto L_18e843c;
L_18e843c:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x38ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e84e6; }
    goto L_18e844b;
L_18e844b:
    x6_ = XLDS((R(4)+0x6cull), 4);
    R(0) = R(6);
    x5_ = XLD((R(5)+0x1e8ull), 4);
    R(1) = (uint32_t)(0x800ull);
    x4_ = XLDS((R(4)+0x58ull), 4);
    x0_ = x13_;
    x_MULSS(&x0_, x5_);
    x3_ = x8_;
    ST16((R(0)+0x4eull), (uint64_t)(uint16_t)R(1));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)), R(1));
    x2_ = x13_;
    ST32((R(0)+0x8ull), (uint64_t)(uint32_t)R(1));
    x1_ = x12_;
    x_MULSS(&x3_, x6_);
    { uint64_t a_ = R(6), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x_MULSS(&x2_, x4_);
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x1_, x5_);
    x0_ = x12_;
    x_MULSS(&x0_, x6_);
    XST((R(0)+0x10ull), x3_, 4);
    x_SUBSS(&x2_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x4_);
    XST((R(0)+0x14ull), x2_, 4);
    x_SUBSS(&x1_, x0_);
    XST((R(0)+0x18ull), x1_, 4);
    ST64((R(0)+0x20ull), R(1));
    ST32((R(0)+0x28ull), (uint64_t)(uint32_t)R(1));
    XST((R(0)+0x30ull), x3_, 4);
    XST((R(0)+0x34ull), x2_, 4);
    XST((R(0)+0x38ull), x1_, 4);
    { uint64_t a_ = LD16((R(0)+0x4cull)), b_ = 0x50ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(0)+0x4cull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xffffffefull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    goto L_18e8589;
L_18e84e6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e85b0; }
    goto L_18e84ef;
L_18e84ef:
    x6_ = XLD((R(5)+0x1d8ull), 4);
    R(0) = R(6);
    x5_ = XLD((R(5)+0x1d0ull), 4);
    R(1) = (uint32_t)(0x800ull);
    x4_ = XLD((R(5)+0x208ull), 4);
    x0_ = x13_;
    x_MULSS(&x0_, x5_);
    x3_ = x8_;
    ST16((R(0)+0x4eull), (uint64_t)(uint16_t)R(1));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)), R(1));
    x2_ = x13_;
    ST32((R(0)+0x8ull), (uint64_t)(uint32_t)R(1));
    x1_ = x12_;
    x_MULSS(&x3_, x6_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xffffffdfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x_MULSS(&x2_, x4_);
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x1_, x5_);
    x0_ = x12_;
    x_MULSS(&x0_, x6_);
    XST((R(0)+0x10ull), x3_, 4);
    x_SUBSS(&x2_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x4_);
    XST((R(0)+0x14ull), x2_, 4);
    x_SUBSS(&x1_, x0_);
    XST((R(0)+0x18ull), x1_, 4);
    ST64((R(0)+0x20ull), R(1));
    ST32((R(0)+0x28ull), (uint64_t)(uint32_t)R(1));
    XST((R(0)+0x30ull), x3_, 4);
    XST((R(0)+0x34ull), x2_, 4);
    XST((R(0)+0x38ull), x1_, 4);
    { uint64_t a_ = LD16((R(0)+0x4cull)), b_ = 0x50ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(0)+0x4cull), r_);
    }
    goto L_18e8589;
L_18e8589:
    x_MULSS(&x8_, x5_);
    ST64((R(5)+0xffffffffffffffc8ull), R(6));
    x_MULSS(&x12_, x4_);
    x_MULSS(&x13_, x6_);
    x_ADDSS(&x8_, x12_);
    x_ADDSS(&x8_, x13_);
    x_XORPS(&x8_, x10_);
    XST((R(0)+0xcull), x8_, 4);
    goto L_18e85b0;
L_18e85b0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x38ull), R(1));
    R(9) = (R(5)+0xe0ull);
    R(1) = (R(4)+0x48ull);
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS64((R(4)+0x30ull), R(1));
    R(8) = (R(5)+0x40ull);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(1) = (R(5)+0xffffffffffffffc0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(2) = (R(5)+0xffffffffffffff80ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x18e85eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18f2af0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(5)+0x1f8ull));
    R(11) = (R(4)+0x290ull);
    x2_ = XLDS((R(4)+0x48ull), 4);
    x1_ = XLDS((R(4)+0x4cull), 4);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_ADDSS(&x2_, XLD((R(0)+0x10ull), 4));
    x_ADDSS(&x1_, XLD((R(0)+0x14ull), 4));
    x_ADDSS(&x0_, XLD((R(0)+0x18ull), 4));
    R(0) = LD64((R(5)+0x210ull));
    R(1) = LD64((R(5)+0xffffffffffffffc8ull));
    { uint64_t a_ = R(1), b_ = LD64((R(5)+0xffffffffffffffc0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(3) = LD64((R(11)+0x50ull));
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
    XST((R(0)), x2_, 4);
    x2_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    XST((R(0)+0x4ull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffa4ull), 4);
    XST((R(0)+0x8ull), x0_, 4);
    R(0) = LD64((R(5)+0x200ull));
    x0_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    x_ADDSS(&x2_, XLD((R(0)+0x10ull), 4));
    x_ADDSS(&x1_, XLD((R(0)+0x14ull), 4));
    x_ADDSS(&x0_, XLD((R(0)+0x18ull), 4));
    R(0) = LD64((R(5)+0x218ull));
    XST((R(0)), x2_, 4);
    XST((R(0)+0x4ull), x1_, 4);
    XST((R(0)+0x8ull), x0_, 4);
    R(0) = 0x6666666666666667ull;
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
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
