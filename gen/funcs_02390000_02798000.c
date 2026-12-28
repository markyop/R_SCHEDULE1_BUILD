#define LIFTED 1
#include "rt.h"
void F_2793fec(CPU* __restrict);
void F_2794850(CPU* __restrict);
void F_2794864(CPU* __restrict);
void F_2795110(CPU* __restrict);
void F_279538c(CPU* __restrict);
void F_27953b8(CPU* __restrict);
void F_27953c4(CPU* __restrict);
void F_2795400(CPU* __restrict);
void F_2796c1c(CPU* __restrict);
void F_2798024(CPU* __restrict);
void F_27980bc(CPU* __restrict);
void F_27981a4(CPU* __restrict);
void F_279822c(CPU* __restrict);
void F_27982cc(CPU* __restrict);
void F_279839c(CPU* __restrict);
void F_2798480(CPU* __restrict);
void F_27984a0(CPU* __restrict);
void F_27984b0(CPU* __restrict);
void F_27984b4(CPU* __restrict);
void F_27984ec(CPU* __restrict);
void F_2798534(CPU* __restrict);
void F_279856c(CPU* __restrict);
void F_27986bc(CPU* __restrict);
void F_2798704(CPU* __restrict);
void F_279874c(CPU* __restrict);
void F_2798794(CPU* __restrict);
void F_27987e8(CPU* __restrict);
void F_2798890(CPU* __restrict);
void F_27988d0(CPU* __restrict);
void F_2798900(CPU* __restrict);
void F_2798930(CPU* __restrict);
void F_2798980(CPU* __restrict);
void F_2798a50(CPU* __restrict);
void F_2798b20(CPU* __restrict);
void F_2798be0(CPU* __restrict);
void F_2799aa0(CPU* __restrict);
void F_2799b60(CPU* __restrict);
void F_2799b80(CPU* __restrict);
void F_2799f80(CPU* __restrict);
void F_279a220(CPU* __restrict);
void F_279a440(CPU* __restrict);
void F_279a7b0(CPU* __restrict);
void F_279ab00(CPU* __restrict);
void F_279ae20(CPU* __restrict);
void F_279b100(CPU* __restrict);
void F_279b120(CPU* __restrict);
void F_279b3c0(CPU* __restrict);
void F_279b3e0(CPU* __restrict);
void F_279b600(CPU* __restrict);
void F_279b620(CPU* __restrict);
void F_279b820(CPU* __restrict);
void F_279bda0(CPU* __restrict);
void F_279c100(CPU* __restrict);
void F_279c630(CPU* __restrict);
void F_279c6d0(CPU* __restrict);
void F_279c770(CPU* __restrict);
void F_279c800(CPU* __restrict);
void F_279c820(CPU* __restrict);
void F_279ce80(CPU* __restrict);
void F_279cff0(CPU* __restrict);
void F_279d150(CPU* __restrict);
void F_279d170(CPU* __restrict);
void F_279d540(CPU* __restrict);
void F_279d700(CPU* __restrict);
void F_279d8d0(CPU* __restrict);
void F_279d8f0(CPU* __restrict);
void F_279dd00(CPU* __restrict);
void F_279df00(CPU* __restrict);
void F_279e100(CPU* __restrict);
void F_279e120(CPU* __restrict);
void F_279e300(CPU* __restrict);
void F_279e320(CPU* __restrict);
void F_279e590(CPU* __restrict);
void F_279eb00(CPU* __restrict);
void F_279eb20(CPU* __restrict);
void F_279ed50(CPU* __restrict);
void F_279f310(CPU* __restrict);
void F_279f4f0(CPU* __restrict);
void F_279f7b0(CPU* __restrict);
void F_279fbd0(CPU* __restrict);
void F_27ac5e4(CPU* __restrict);
void F_27b45e0(CPU* __restrict);
void F_27b4730(CPU* __restrict);
void F_27b4870(CPU* __restrict);
void F_27b49b0(CPU* __restrict);
void F_27b49d0(CPU* __restrict);
void F_27b49e0(CPU* __restrict);
void F_27b49f0(CPU* __restrict);
void F_27b4a00(CPU* __restrict);
void F_27b4a10(CPU* __restrict);
void F_27b4a20(CPU* __restrict);
void F_27b4c50(CPU* __restrict);
void F_27b50f0(CPU* __restrict);
void F_27b5120(CPU* __restrict);
void F_27b5270(CPU* __restrict);
void F_27b5460(CPU* __restrict);
void F_27b54e0(CPU* __restrict);
void F_27b5500(CPU* __restrict);
void F_27b5590(CPU* __restrict);
void F_27b5660(CPU* __restrict);
void F_27b56f0(CPU* __restrict);
void F_27b5710(CPU* __restrict);
void F_27b57a0(CPU* __restrict);
void F_27b5930(CPU* __restrict);
void F_27b5bb0(CPU* __restrict);
void F_27b5db0(CPU* __restrict);
void F_27b5fe0(CPU* __restrict);
void F_27b61f0(CPU* __restrict);
void F_27b6210(CPU* __restrict);
void F_27b6230(CPU* __restrict);
void F_27b62f0(CPU* __restrict);
void F_27b63c0(CPU* __restrict);
void F_27b69c0(CPU* __restrict);
void F_27b6a60(CPU* __restrict);
void F_27b6b20(CPU* __restrict);
void F_27b6ea0(CPU* __restrict);
void F_27b7240(CPU* __restrict);
void F_27b73f0(CPU* __restrict);
void F_27b7690(CPU* __restrict);

void F_2798024(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_2798024:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = R(1);
    R(7) = R(8);
    R(1) = R(8);
    R(6) = R(2);
    R(4) -= 8; STS64(R(4), 0x2798049ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_2795400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = (R(4)+0x48ull);
    R(8) = R(7);
    R(2) = R(6);
    R(1) = R(5);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x279805eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_2793fec(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = R(7);
    R(2) = R(6);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x279806cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_279538c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_2798093; }
    goto L_2798070;
L_2798070:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (R(4)+0x48ull);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x2798080ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_27953b8(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = R(7);
    R(2) = R(6);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x2798091ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_27953c4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_27980a3;
L_2798093:
    R(8) = R(7);
    R(2) = R(6);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x27980a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_279538c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_27980a3;
L_27980a3:
    R(5) = LDS64((R(4)+0x38ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(3) = LDS64((R(4)+0x30ull));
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

void F_27980bc(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_27980bc:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = R(2);
    R(6) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279819d; }
    goto L_27980e4;
L_27980e4:
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(2))), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_2798185; }
    goto L_27980f1;
L_27980f1:
    R(0) = LD64((R(6)+0x30ull));
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0xcull)));
    R(4) -= 8; STS64(R(4), 0x27980feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2794864(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = LD64((R(6)+0x30ull));
    STS64((R(4)+0x68ull), R(7));
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0xcull)));
    R(4) -= 8; STS64(R(4), 0x2798117ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2794864(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(15) = (uint32_t)(LD32((R(0)+R(3))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_279817a; }
    goto L_2798120;
L_2798120:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    R(13) = (R(0)+R(0)*4);
    goto L_2798127;
L_2798127:
    R(6) = (uint64_t)(int64_t)(int32_t)(LD32((R(7))));
    R(4) -= 8; STS64(R(4), 0x279812full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2794864(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x4ull)));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = LDS64((R(4)+0x60ull));
    R(7) = LD64((R(0)+0x30ull));
    R(4) -= 8; STS64(R(4), 0x2798144ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2794850(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(8) = R(7);
    R(2) = R(6);
    R(1) = (R(0)+R(13)*4);
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x2798156ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2796c1c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2798172; }
    goto L_279815a;
L_279815a:
    R(7) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    STS64((R(4)+0x68ull), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x279816eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_2798127; }
    goto L_2798170;
L_2798170:
    goto L_2798175;
L_2798172:
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_2798175;
L_2798175:
    R(6) = LDS64((R(4)+0x60ull));
    goto L_279817a;
L_279817a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(14))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x279817full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_27980f1; }
    goto L_2798185;
L_2798185:
    R(3) = LDS64((R(4)+0x70ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((uint64_t)(uint8_t)R(12));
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_279819d:
    R(4) -= 8; STS64(R(4), 0x27981a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_27ac5e4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x27981a2ull, "int3"); return;
}

void F_27981a4(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7];
L_27981a4:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = R(1);
    { uint64_t a_ = LD32((R(1))), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_2798211; }
    goto L_27981c1;
L_27981c1:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_27981c3;
L_27981c3:
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x4ull)));
    R(4) -= 8; STS64(R(4), 0x27981ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_2794850(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD32((R(0)+R(3)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_27981f1; }
    goto L_27981d6;
L_27981d6:
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x4ull)));
    R(4) -= 8; STS64(R(4), 0x27981dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_2794850(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(3)+0x4ull)));
    R(4) -= 8; STS64(R(4), 0x27981ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_2794850(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_27981f3;
L_27981f1:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_27981f3;
L_27981f3:
    R(1) = (R(0)+0x8ull);
    R(2) = 0x61a0650ull;
    R(4) -= 8; STS64(R(4), 0x2798203ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_2795110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2798228; }
    goto L_2798207;
L_2798207:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(7))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x279820full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7];  } goto L_27981c3; }
    goto L_2798211;
L_2798211:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_2798213;
L_2798213:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; return;
L_2798228:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x279822aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7];  } goto L_2798213;
}

void F_279822c(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_279822c:
    R(8) = LD64((R(2)));
    R(11) = 0x2390000ull;
    R(10) = R(1);
    R(9) = R(2);
    R(1) = (uint32_t)(LD8((R(8))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(11)+0x388ee28ull)));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(LD8((R(1)+R(11)+0x388ee38ull)));
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST64((R(2)), R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(10)+0x14ull), (uint64_t)(uint32_t)R(1));
    ST32((R(10)+0x10ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2798290; }
    goto L_2798275;
L_2798275:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2798290; }
    goto L_279827a;
L_279827a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_27982c9; }
    goto L_279827f;
L_279827f:
    R(0) = LD64((R(2)));
    R(1) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(2)), R(0));
    ST32((R(10)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_2798290:
    R(0) = LD64((R(2)));
    R(1) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(2)), R(0));
    ST32((R(10)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(2) = LD64((R(2)));
    R(1) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(11)+0x388ee28ull)));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(LD8((R(1)+R(11)+0x388ee38ull)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST64((R(9)), R(2));
    ST32((R(10)+0x1cull), (uint64_t)(uint32_t)R(0));
    goto L_27982c9;
L_27982c9:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_27982cc(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_27982cc:
    R(11) = R(4);
    ST64((R(11)+0x18ull), R(3));
    ST64((R(11)+0x20ull), R(9));
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x8ull));
    R(5) = (R(5) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    ST64((R(11)+0x8ull), R(0));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = R(9);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(3) = R(1);
    R(6) = (R(0)+0xffffffffffffffffull);
    R(15) = R(6);
    { uint64_t a_ = LD32((R(1))), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_2798351; }
    goto L_279830e;
L_279830e:
    R(12) = (uint32_t)(LD32((R(11)+0x10ull)));
    goto L_2798312;
L_2798312:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_279831d; }
    goto L_2798317;
L_2798317:
    R(6) = R(0);
    R(5) = (R(5) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_279831d;
L_279831d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2798328; }
    goto L_2798322;
L_2798322:
    R(15) = R(0);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_2798328;
L_2798328:
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2798332; }
    goto L_279832d;
L_279832d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_279834c; }
    goto L_2798332;
L_2798332:
    R(2) = (R(4)+0x60ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x279833full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_279822c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_279834c; }
    goto L_2798345;
L_2798345:
    R(0) = LDS64((R(4)+0x60ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x279834aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_2798312;
L_279834c:
    R(12) = LDS64((R(4)+0x78ull));
    goto L_2798351;
L_2798351:
    R(0) = LD64((R(12)));
    ST64((R(12)+0x8ull), R(6));
    x0_ = XLD((R(3)), 16);
    XST((R(0)), x0_, 16);
    x1_ = XLD((R(3)+0x10ull), 16);
    XST((R(0)+0x10ull), x1_, 16);
    R(0) = LDS64((R(4)+0x80ull));
    R(1) = LD64((R(0)));
    ST64((R(0)+0x8ull), R(15));
    x0_ = XLD((R(3)), 16);
    XST((R(1)), x0_, 16);
    x1_ = XLD((R(3)+0x10ull), 16);
    R(3) = LDS64((R(4)+0x70ull));
    XST((R(1)+0x10ull), x1_, 16);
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_279839c(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0];
L_279839c:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LDS64((R(4)+0x60ull));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(6) = R(8);
    R(10) = R(1);
    R(2) = LD64((R(7)+0x8ull));
    { uint64_t a_ = R(2), b_ = LD64((R(8)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_2798439; }
    goto L_27983c2;
L_27983c2:
    { uint64_t a_ = LD64((R(1)+0x8ull)), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_2798439; }
    goto L_27983c8;
L_27983c8:
    R(1) = LD64((R(8)+0x8ull));
    R(0) = R(2);
    { uint64_t a_ = R(0), b_ = LD64((R(10)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_2798408; }
    goto L_27983db;
L_27983db:
    x0_ = XLD((R(10)), 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    { uint64_t a_ = R(2), b_ = LD64((R(10)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_2798435; }
    goto L_27983ea;
L_27983ea:
    R(1) = LDS64((R(4)+0x20ull));
    R(2) = (R(4)+0x28ull);
    R(4) -= 8; STS64(R(4), 0x27983f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->x[0] = x0_; F_279822c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(0) = LDS64((R(4)+0x28ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD64((R(7)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->x[0] = x0_; rt_loop_tick(c, 0x2798404ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  } goto L_27983ea; }
    goto L_2798406;
L_2798406:
    goto L_2798435;
L_2798408:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x0_ = XLD((R(7)), 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    { uint64_t a_ = LD64((R(8)+0x8ull)), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_2798435; }
    goto L_2798419;
L_2798419:
    R(1) = LDS64((R(4)+0x20ull));
    R(2) = (R(4)+0x28ull);
    R(4) -= 8; STS64(R(4), 0x2798428ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->x[0] = x0_; F_279822c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(1) = LDS64((R(4)+0x28ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD64((R(6)+0x8ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->x[0] = x0_; rt_loop_tick(c, 0x2798433ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  } goto L_2798419; }
    goto L_2798435;
L_2798435:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_279843c;
L_2798439:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_279843c;
L_279843c:
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->x[0] = x0_; return;
}

void F_2798480(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_2798480:
    STS64((R(4)+0x8ull), R(1));
    STS64((R(4)+0x18ull), R(2));
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(8));
    R(9) = 0x19930520ull;
    c->r[9] = r9_; TAIL F_27984a0(c); return;
}

void F_27984a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4];
L_27984a0:
    R(4) += 8; c->r[4] = r4_; return;
}

void F_27984b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4];
L_27984b0:
    R(4) += 8; c->r[4] = r4_; return;
}

void F_27984b4(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_27984b4:
    R(0) = LDS64(0x53d67a8ull);
    R(2) = 0x2393390ull;
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_27984ea; }
    goto L_27984c7;
L_27984c7:
    R(0) = LD64((c->gsbase+(0x30ull)));
    R(1) = LD64((R(1)+0x98ull));
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_27984e3; }
    goto L_27984dd;
L_27984dd:
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_27984ea; }
    goto L_27984e3;
L_27984e3:
    R(1) = (uint32_t)(0xdull);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; rt_trap(c, 0x27984e8ull, "int"); return;
L_27984ea:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_27984ec(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8];
L_27984ec:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_27984f4;
L_27984f4:
    R(2) = 0x61bc2b8ull;
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(3)+R(3)*4);
    R(1) = (R(2)+R(1)*8);
    R(2) = (uint32_t)(0xfa0ull);
    R(4) -= 8; STS64(R(4), 0x2798510ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; F_27987e8(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2798525; }
    goto L_2798514;
L_2798514:
    { uint64_t a_ = LD32(0x61bc2e0ull), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32(0x61bc2e0ull, r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; rt_loop_tick(c, 0x279851full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8];  } goto L_27984f4; }
    goto L_2798521;
L_2798521:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_279852c;
L_2798525:
    R(4) -= 8; STS64(R(4), 0x279852aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; F_2798534(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_279852c;
L_279852c:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_2798534(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4];
L_2798534:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(LD32(0x61bc2e0ull));
    goto L_279855f;
L_2798542:
    R(0) = 0x61bc2b8ull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(1) = (R(3)+R(3)*4);
    R(1) = (R(0)+R(1)*8);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x53d6128ull); R(4) -= 8; STS64(R(4), 0x2798559ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    { uint64_t a_ = LD32(0x61bc2e0ull), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32(0x61bc2e0ull, r_);
    }
    goto L_279855f;
L_279855f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; rt_loop_tick(c, 0x2798561ull); r0_ = c->r[0]; r1_ = c->r[1]; r3_ = c->r[3]; r4_ = c->r[4];  } goto L_2798542; }
    goto L_2798563;
L_2798563:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_279856c(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_279856c:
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
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(15) = 0x2390000ull;
    { uint64_t a_ = R(14), b_ = 0xffffffffffffffffull, r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(12) = R(9);
    R(5) = R(8);
    R(13) = R(2);
    R(0) = LD64((R(15)+R(7)*8+0x3e2c300ull));
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279865e; }
    goto L_27985b0;
L_27985b0:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2798660; }
    goto L_27985b9;
L_27985b9:
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2798656; }
    goto L_27985c2;
L_27985c2:
    R(6) = (uint32_t)(LD32((R(5))));
    R(3) = LD64((R(15)+R(6)*8+0x3e2c2e8ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_27985de; }
    goto L_27985d3;
L_27985d3:
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_279869d; }
    goto L_27985dc;
L_27985dc:
    goto L_2798649;
L_27985de:
    R(15) = LD64((R(15)+R(6)*8+0x388fd50ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(15);
    R(8) = (uint32_t)(0x800ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x53d6430ull); R(4) -= 8; STS64(R(4), 0x27985f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_279867d; }
    goto L_27985ff;
L_27985ff:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x53d6370ull); R(4) -= 8; STS64(R(4), 0x2798605ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x57ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2798637; }
    goto L_279860a;
L_279860a:
    R(8) = (uint32_t)((R(3)+0x7ull));
    R(1) = R(15);
    R(2) = 0x5c1fde8ull;
    R(4) -= 8; STS64(R(4), 0x279861dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_27b45e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2798637; }
    goto L_2798621;
L_2798621:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x53d6430ull); R(4) -= 8; STS64(R(4), 0x279862full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_279867d; }
    goto L_2798637;
L_2798637:
    R(0) = R(14);
    R(15) = 0x2390000ull;
    { uint64_t o_ = ATXCHG64((R(15)+R(6)*8+0x3e2c2e8ull), R(0));
    R(0) = o_;
    }
    goto L_2798649;
L_2798649:
    { uint64_t a_ = R(5), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x2798650ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_27985c2; }
    goto L_2798656;
L_2798656:
    { uint64_t o_ = ATXCHG64((R(15)+R(7)*8+0x3e2c300ull), R(14));
    R(14) = o_;
    }
    goto L_279865e;
L_279865e:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_2798660;
L_2798660:
    R(3) = LDS64((R(4)+0x50ull));
    R(5) = LDS64((R(4)+0x58ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_279867d:
    R(0) = R(3);
    R(15) = 0x2390000ull;
    { uint64_t o_ = ATXCHG64((R(15)+R(6)*8+0x3e2c2e8ull), R(0));
    R(0) = o_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279869d; }
    goto L_2798694;
L_2798694:
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x53d6178ull); R(4) -= 8; STS64(R(4), 0x279869dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_279869d;
L_279869d:
    R(2) = R(13);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x53d60b0ull); R(4) -= 8; STS64(R(4), 0x27986a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x27986acull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_2798656; }
    goto L_27986ae;
L_27986ae:
    R(1) = R(0);
    { uint64_t o_ = ATXCHG64((R(15)+R(7)*8+0x3e2c300ull), R(1));
    R(1) = o_;
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x27986b9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_2798660;
}

void F_27986bc(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_27986bc:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(9) = 0x5c1fe00ull;
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = 0x5c1fdf8ull;
    R(2) = 0x5c1fe00ull;
    R(4) -= 8; STS64(R(4), 0x27986e1ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_279856c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_27986f5; }
    goto L_27986e6;
L_27986e6:
    R(1) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x53d67b8ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_27986f5:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x53d60c8ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_2798704(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_2798704:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(9) = 0x5c1fe18ull;
    R(1) = (uint32_t)(0x1ull);
    R(8) = 0x5c1fe10ull;
    R(2) = 0x5c1fe18ull;
    R(4) -= 8; STS64(R(4), 0x279872bull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_279856c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279873e; }
    goto L_2798732;
L_2798732:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x53d67b8ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_279873e:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x53d60e0ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_279874c(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_279874c:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(9) = 0x5c1fe28ull;
    R(1) = (uint32_t)(0x2ull);
    R(8) = 0x5c1fe20ull;
    R(2) = 0x5c1fe28ull;
    R(4) -= 8; STS64(R(4), 0x2798773ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_279856c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2798786; }
    goto L_279877a;
L_279877a:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x53d67b8ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_2798786:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x53d60d0ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_2798794(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_2798794:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    R(9) = 0x5c1fe40ull;
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = 0x5c1fe40ull;
    R(1) = (uint32_t)(0x3ull);
    R(8) = 0x5c1fe38ull;
    R(4) -= 8; STS64(R(4), 0x27987c2ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_279856c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(3);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_27987d4; }
    goto L_27987cc;
L_27987cc:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x53d67b8ull); R(4) -= 8; STS64(R(4), 0x27987d2ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_27987da;
L_27987d4:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x53d60d8ull); R(4) -= 8; STS64(R(4), 0x27987daull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_27987da;
L_27987da:
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_27987e8(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_27987e8:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(9) = 0x5c1fe58ull;
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(8) = 0x5c1fe50ull;
    R(7) = R(1);
    R(2) = 0x5c1fe58ull;
    R(1) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x279881eull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_279856c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2798833; }
    goto L_2798828;
L_2798828:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x53d67b8ull); R(4) -= 8; STS64(R(4), 0x2798831ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_2798839;
L_2798833:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x53d6460ull); R(4) -= 8; STS64(R(4), 0x2798839ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_2798839;
L_2798839:
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_2798890(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_2798890:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x30ull), R(1));
    STS64((R(4)+0x38ull), R(2));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(8));
    R(2) = LD64((R(2)));
    R(0) = R(1);
    R(4) -= 8; STS64(R(4), 0x27988aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_2798480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x27988b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(4) -= 8; STS64(R(4), 0x27988b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_27984b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = LDS64((R(4)+0x38ull));
    R(2) = LD64((R(2)));
    R(8) = (uint32_t)(0x2ull);
    R(4) -= 8; STS64(R(4), 0x27988cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_2798480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_27988d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_27988d0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x30ull), R(1));
    STS64((R(4)+0x38ull), R(2));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(8));
    R(2) = LD64((R(2)));
    R(0) = R(1);
    R(4) -= 8; STS64(R(4), 0x27988eeull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; F_2798480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x27988f0ull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(4) -= 8; STS64(R(4), 0x27988f5ull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; F_27984b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_2798900(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_2798900:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x30ull), R(1));
    STS64((R(4)+0x38ull), R(2));
    R(2) = LDS64((R(4)+0x38ull));
    R(2) = LD64((R(2)));
    R(8) = (uint32_t)(0x2ull);
    R(4) -= 8; STS64(R(4), 0x2798921ull); c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_2798480(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_2798930(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_2798930:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x30ull), R(1));
    STS64((R(4)+0x38ull), R(2));
    STS64((R(4)+0x40ull), R(8));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(9));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(0) = R(1);
    R(4) -= 8; STS64(R(4), 0x2798953ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_2798480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LDS64((R(4)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x279895aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(4) -= 8; STS64(R(4), 0x279895full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_27984b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = LDS64((R(4)+0x38ull));
    R(8) = (uint32_t)(0x2ull);
    R(4) -= 8; STS64(R(4), 0x2798972ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_2798480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_2798980(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_2798980:
    R(1) = 0x7fffffffffffffffull;
    x_XORPS(&x2_, x2_);
    memcpy(&x2_, &x0_, 8);
    x3_ = x0_;
    R(8) = x2_.q[0];
    R(0) = R(8);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = 0x4340000000000000ull;
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_27989dc; }
    goto L_27989ae;
L_27989ae:
    R(1) = 0x7ff0000000000000ull;
    XST((R(2)), x0_, 8);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_27989c9; }
    goto L_27989c1;
L_27989c1:
    x_ADDSD(&x3_, x3_);
    x0_ = x3_;
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_27989c9:
    R(0) = 0x8000000000000000ull;
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = R(8) & ~0ull; x0_ = t_; }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_27989dc:
    R(1) = 0x3ff0000000000000ull;
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_27989fc; }
    goto L_27989eb;
L_27989eb:
    R(0) = 0x8000000000000000ull;
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(2)), R(8));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_27989fc:
    R(0) = R(8);
    R(1) = (uint32_t)(0x33ull);
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = R(0) & ~0ull; x1_ = t_; }
    rt_ucomi(&F, x3_.g[0], (x1_).g[0]);
    XST((R(2)), x1_, 8);
    if (CC_P(&F)) { goto L_2798a3b; }
    goto L_2798a27;
L_2798a27:
    if (CC_NE(&F)) { goto L_2798a3b; }
    goto L_2798a29;
L_2798a29:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.g[0], (x3_).g[0]);
    if (CC_BE(&F)) { goto L_2798a3b; }
    goto L_2798a32;
L_2798a32:
    x0_ = XLDS(0x54e3348ull, 8);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_2798a3b:
    x_SUBSD(&x3_, x1_);
    x0_ = x3_;
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_2798a50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x2_ = c->x[2];
L_2798a50:
    { uint64_t a_ = LD32(0x619f6b0ull), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[2] = x2_; TAIL F_27b4a00(c); return; }
    goto L_2798a5d;
L_2798a5d:
    goto L_2798a70;
L_2798a70:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x2_, x2_);
    memcpy(&x2_, &x0_, 8);
    R(1) = 0x7fffffffffffffffull;
    R(2) = x2_.q[0];
    R(0) = R(2);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(8) = R(0);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = 0x433ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_2798abd; }
    goto L_2798aa6;
L_2798aa6:
    R(1) = 0x7ff0000000000000ull;
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_2798b19; }
    goto L_2798ab5;
L_2798ab5:
    R(1) = R(2);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[2] = x2_; TAIL F_27b49b0(c); return;
L_2798abd:
    { uint64_t a_ = R(8), b_ = 0x3ffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_2798ae9; }
    goto L_2798ac6;
L_2798ac6:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2798b19; }
    goto L_2798acb;
L_2798acb:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2798ae0; }
    goto L_2798ad0;
L_2798ad0:
    R(0) = 0x8000000000000000ull;
    { XMM t_ = {0}; t_.q[0] = R(0) & ~0ull; x0_ = t_; }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[2] = x2_; return;
L_2798ae0:
    x0_ = XLDS(0x53d6bd8ull, 8);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[2] = x2_; return;
L_2798ae9:
    R(1) = (uint32_t)(0x33ull);
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = R(0) & ~0ull; x0_ = t_; }
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2798b19; }
    goto L_2798b0c;
L_2798b0c:
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2798b19; }
    goto L_2798b11;
L_2798b11:
    x_ADDSD(&x0_, XLDS(0x53d6bd8ull, 8));
    goto L_2798b19;
L_2798b19:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[2] = x2_; return;
}

void F_2798b20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x2_ = c->x[2];
L_2798b20:
    { uint64_t a_ = LD32(0x619f6b0ull), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[2] = x2_; TAIL F_27b49e0(c); return; }
    goto L_2798b2d;
L_2798b2d:
    goto L_2798b40;
L_2798b40:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x2_, x2_);
    memcpy(&x2_, &x0_, 8);
    R(1) = 0x7fffffffffffffffull;
    R(2) = x2_.q[0];
    R(0) = R(2);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(8) = R(0);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = 0x433ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_2798b8d; }
    goto L_2798b76;
L_2798b76:
    R(1) = 0x7ff0000000000000ull;
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_2798bdd; }
    goto L_2798b85;
L_2798b85:
    R(1) = R(2);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[2] = x2_; TAIL F_27b49b0(c); return;
L_2798b8d:
    { uint64_t a_ = R(8), b_ = 0x3ffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_2798bad; }
    goto L_2798b96;
L_2798b96:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2798bdd; }
    goto L_2798b9b;
L_2798b9b:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2798ba9; }
    goto L_2798ba0;
L_2798ba0:
    x0_ = XLDS(0x53d6de0ull, 8);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[2] = x2_; return;
L_2798ba9:
    x_XORPS(&x0_, x0_);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[2] = x2_; return;
L_2798bad:
    R(1) = (uint32_t)(0x33ull);
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = R(0) & ~0ull; x0_ = t_; }
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2798bdd; }
    goto L_2798bd0;
L_2798bd0:
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2798bdd; }
    goto L_2798bd5;
L_2798bd5:
    x_SUBSD(&x0_, XLDS(0x53d6bd8ull, 8));
    goto L_2798bdd;
L_2798bdd:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[2] = x2_; return;
}

void F_2798be0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_2798be0:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x20ull), x6_, 16);
    XSTS((R(4)+0x30ull), x7_, 16);
    { uint64_t a_ = LD32(0x61bc728ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2799396; }
    goto L_2798bfd;
L_2798bfd:
    x_PUNPCKLDQ(&x1_, x0_);
    x_PXOR(&x5_, x5_);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    R(1) = (uint32_t)((uint32_t)x0_.q[0]);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_2799040; }
    goto L_2798c23;
L_2798c23:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_27990f0; }
    goto L_2798c2e;
L_2798c2e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_2798f60; }
    goto L_2798c3a;
L_2798c3a:
    x_CVTPS2PD(&x0_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x3f880000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_2798d90; }
    goto L_2798c4a;
L_2798c4a:
    x_PSHUFD(&x2_, x0_, 238);
    x_PAND(&x2_, XLDS(0x5c1ff60ull, 16));
    R(1) = x2_.q[0];
    { unsigned n_ = (unsigned)(0x2cull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(1), b_ = 0x0ull, r_ = (a_ + b_ + ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_ADC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3fe00ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2cull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { XMM t_ = {0}; t_.q[0] = R(1) & ~0ull; x1_ = t_; }
    x_POR(&x2_, XLDS(0x5c1ff40ull, 16));
    x_PSHUFD(&x3_, x2_, 238);
    { XMM t_ = x3_; x_PSRLQ(&t_, immx(52)); x3_ = t_; }
    x_PSUBQ(&x3_, XLDS(0x5c1ff50ull, 16));
    x_CVTDQ2PD(&x3_, x3_);
    R(1) = 0x5c262e0ull;
    x_SUBSD(&x1_, x2_);
    x_MULSD(&x1_, XLD((R(1)+R(0)*8), 8));
    x2_ = x1_;
    x4_ = XLDS(0x5c1fea4ull, 8);
    x_MULSD(&x4_, x1_);
    x_MULSD(&x1_, x2_);
    x_ADDSD(&x4_, XLDS(0x5c1ff40ull, 8));
    x_MULSD(&x1_, x4_);
    x_ADDSD(&x1_, x2_);
    x_MULSD(&x3_, XLDS(0x5c1feacull, 8));
    R(1) = 0x5c1ff70ull;
    x_ADDSD(&x3_, XLD((R(1)+R(0)*8), 8));
    x_SUBSD(&x3_, x1_);
    goto L_2798cde;
L_2798cde:
    x_MULSD(&x0_, x3_);
    rt_ucomi(&F, x0_.g[0], (XLDS(0x5c1feb4ull, 8)).g[0]);
    if (CC_A(&F)) { goto L_2799340; }
    goto L_2798cf0;
L_2798cf0:
    rt_ucomi(&F, x0_.g[0], (XLDS(0x5c1febcull, 8)).g[0]);
    if (CC_BE(&F)) { goto L_2799310; }
    goto L_2798cfe;
L_2798cfe:
    x3_ = x0_;
    x_MULPD(&x3_, XLDS(0x5c1ff30ull, 16));
    x_CVTPD2DQ(&x4_, x3_);
    x_CVTDQ2PD(&x2_, x4_);
    x_MULSD(&x2_, XLDS(0x5c1fec4ull, 8));
    R(1) = (uint32_t)((uint32_t)x4_.q[0]);
    x_SUBSD(&x0_, x2_);
    x1_ = x0_;
    x3_ = XLDS(0x5c1feccull, 8);
    x_MULSD(&x3_, x0_);
    x_MULSD(&x0_, x1_);
    x_ADDSD(&x3_, XLDS(0x5c1ff40ull, 8));
    x_MULSD(&x0_, x3_);
    x_ADDSD(&x0_, x1_);
    R(0) = 0x3full;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = 0x5c260e0ull;
    x_MULSD(&x0_, XLD((R(1)+R(0)*8), 8));
    x_ADDSD(&x0_, XLD((R(1)+R(0)*8), 8));
    { XMM t_ = x4_; x_PSRAD(&t_, immx(6)); x4_ = t_; }
    { XMM t_ = x4_; x_PSLLQ(&t_, immx(52)); x4_ = t_; }
    x_PADDQ(&x4_, x0_);
    x_CVTSD2SS(&x0_, x4_);
    x_ORPS(&x0_, x5_);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_2798d90:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_2798dfa; }
    goto L_2798d96;
L_2798d96:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2798e90; }
    goto L_2798d9f;
L_2798d9f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4b000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_2798dfa; }
    goto L_2798dab;
L_2798dab:
    { uint64_t a_ = LD32(0x619f6b0ull), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_2798ddb; }
    goto L_2798db4;
L_2798db4:
    ST32((R(4)+0x40ull), c->mxcsr);
    R(2) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1f80ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(2));
    c->mxcsr = (uint32_t)LD32((R(4)+0x50ull));
    R(2) = (uint32_t)(CVTR32((double)(x1_).f[0]));
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(2));
    c->mxcsr = (uint32_t)LD32((R(4)+0x40ull));
    goto L_2798de1;
L_2798ddb:
    x_ROUNDSS(&x2_, x1_, 8);
    goto L_2798de1;
L_2798de1:
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_NE(&F)) { goto L_2799370; }
    goto L_2798dea;
L_2798dea:
    R(2) = (uint32_t)(CVTR32((double)(x1_).f[0]));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    unsigned k_ = n_; uint64_t fl_ = rt_flags(&F), cf_ = fl_ & 1, of_; r_ = a_;
    of_ = ((a_ >> 31) & 1) ^ cf_;
    for (unsigned i_ = 0; i_ < k_; i_++) { uint64_t o_ = r_ & 1; r_ = (r_ >> 1) | (cf_ << 31); cf_ = o_; }
    rt_setflags(&F, (fl_ & ~0x801ull) | cf_ | (of_ << 11));
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    if (CC_AE(&F)) { goto L_2798dfa; }
    goto L_2798df2;
L_2798df2:
    x5_ = XLDS(0x5c1feecull, 4);
    goto L_2798dfa;
L_2798dfa:
    x_PSHUFD(&x3_, x0_, 238);
    x_SUBSD(&x3_, XLDS(0x5c1fedcull, 8));
    R(2) = x3_.q[0];
    { uint64_t v_ = R(2); unsigned n_ = (unsigned)(0x3full) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(2) = v_ & ~(1ull << n_);
    }
    { uint64_t a_ = R(2), b_ = LDS64(0x5c1fed4ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x2798e18ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_2798c4a; }
    goto L_2798e1e;
L_2798e1e:
    x7_ = XLDS(0x5c1ff00ull, 16);
    x1_ = x3_;
    x6_ = x3_;
    x_ADDSD(&x1_, XLDS(0x5c1fee4ull, 8));
    x_DIVSD(&x6_, x1_);
    x2_ = x6_;
    x_MULSD(&x6_, x3_);
    x_ADDSD(&x2_, x2_);
    x1_ = x2_;
    x_MULSD(&x1_, x2_);
    x_PSHUFD(&x4_, x1_, 68);
    x_MULPD(&x4_, x7_);
    x_MULSD(&x2_, x1_);
    x_ADDPD(&x4_, XLDS(0x5c1ff10ull, 16));
    x_MULSD(&x1_, x1_);
    x_MULSD(&x1_, x2_);
    x_UNPCKLPD(&x2_, x1_);
    x_MULPD(&x2_, x4_);
    x_PSHUFD(&x1_, x2_, 238);
    x_ADDSD(&x2_, x1_);
    x_SUBSD(&x2_, x6_);
    x_ADDSD(&x3_, x2_);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x2798e84ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_2798cde;
L_2798e90:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint32_t)x1_.q[0]);
    R(0) = (uint32_t)(0x0ull);
    R(10) = (uint32_t)(0x0ull);
    R(1) = (uint32_t)(0x7f800000ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    if (CC_L(&F)) {
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(10) = (uint32_t)R(10); }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)(0x80000000ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4b000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    if (CC_G(&F)) { goto L_2798f25; }
    goto L_2798ecc;
L_2798ecc:
    { uint64_t a_ = LD32(0x619f6b0ull), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_2798f01; }
    goto L_2798ed5;
L_2798ed5:
    ST32((R(4)+0x40ull), c->mxcsr);
    R(8) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1f80ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(8));
    c->mxcsr = (uint32_t)LD32((R(4)+0x50ull));
    R(8) = (uint32_t)(CVTR32((double)(x1_).f[0]));
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(8));
    c->mxcsr = (uint32_t)LD32((R(4)+0x40ull));
    goto L_2798f07;
L_2798f01:
    x_ROUNDSS(&x2_, x1_, 8);
    goto L_2798f07;
L_2798f07:
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_NE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    if (CC_NE(&F)) { goto L_2798f25; }
    goto L_2798f0f;
L_2798f0f:
    R(8) = (uint32_t)(CVTR32((double)(x1_).f[0]));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    unsigned k_ = n_; uint64_t fl_ = rt_flags(&F), cf_ = fl_ & 1, of_; r_ = a_;
    of_ = ((a_ >> 31) & 1) ^ cf_;
    for (unsigned i_ = 0; i_ < k_; i_++) { uint64_t o_ = r_ & 1; r_ = (r_ >> 1) | (cf_ << 31); cf_ = o_; }
    rt_setflags(&F, (fl_ & ~0x801ull) | cf_ | (of_ << 11));
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    if (CC_AE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    if (CC_AE(&F)) { goto L_2798f25; }
    goto L_2798f1c;
L_2798f1c:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_2798f25;
L_2798f25:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2798f41; }
    goto L_2798f31;
L_2798f31:
    R(9) = (uint32_t)(LDS32(0x5c1fe84ull));
    x2_ = x0_;
    R(4) -= 8; STS64(R(4), 0x2798f41ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27b4a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_2798f41;
L_2798f41:
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_2798f60:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_27991d0; }
    goto L_2798f69;
L_2798f69:
    R(1) = (uint32_t)((uint32_t)x0_.q[0]);
    R(2) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2798f90; }
    goto L_2798f79;
L_2798f79:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xff800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2798fa0; }
    goto L_2798f81;
L_2798f81:
    goto L_2799250;
L_2798f90:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_2799210; }
    goto L_2798f99;
L_2798f99:
    goto L_2799230;
L_2798fa0:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x0ull);
    R(1) = (uint32_t)(0x7f800000ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)(0x80000000ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4b000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    if (CC_G(&F)) { goto L_279901c; }
    goto L_2798fce;
L_2798fce:
    { uint64_t a_ = LD32(0x619f6b0ull), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_2799003; }
    goto L_2798fd7;
L_2798fd7:
    ST32((R(4)+0x40ull), c->mxcsr);
    R(8) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1f80ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(8));
    c->mxcsr = (uint32_t)LD32((R(4)+0x50ull));
    R(8) = (uint32_t)(CVTR32((double)(x1_).f[0]));
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(8));
    c->mxcsr = (uint32_t)LD32((R(4)+0x40ull));
    goto L_2799009;
L_2799003:
    x_ROUNDSS(&x2_, x1_, 8);
    goto L_2799009;
L_2799009:
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_NE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    if (CC_NE(&F)) { goto L_279901c; }
    goto L_2799011;
L_2799011:
    R(8) = (uint32_t)(CVTR32((double)(x1_).f[0]));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    unsigned k_ = n_; uint64_t fl_ = rt_flags(&F), cf_ = fl_ & 1, of_; r_ = a_;
    of_ = ((a_ >> 31) & 1) ^ cf_;
    for (unsigned i_ = 0; i_ < k_; i_++) { uint64_t o_ = r_ & 1; r_ = (r_ >> 1) | (cf_ << 31); cf_ = o_; }
    rt_setflags(&F, (fl_ & ~0x801ull) | cf_ | (of_ << 11));
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    if (CC_AE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    goto L_279901c;
L_279901c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_2799040:
    if (CC_A(&F)) { goto L_27990d0; }
    goto L_2799046;
L_2799046:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_2799250; }
    goto L_2799052;
L_2799052:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_27991f0; }
    goto L_279905e;
L_279905e:
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_B(&F)) { goto L_2799080; }
    goto L_2799068;
L_2799068:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_2799210; }
    goto L_2799074;
L_2799074:
    goto L_2799230;
L_2799080:
    R(2) = (uint32_t)(0x1ull);
    R(0) = (uint32_t)(0x0ull);
    R(8) = (uint32_t)(0x7f800000ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2799230; }
    goto L_2799099;
L_2799099:
    if (CC_NE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_27990bf; }
    goto L_27990af;
L_27990af:
    x2_ = x0_;
    R(9) = (uint32_t)(LDS32(0x5c1fe84ull));
    R(4) -= 8; STS64(R(4), 0x27990bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27b4a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_27990bf;
L_27990bf:
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_27990d0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_27992b0; }
    goto L_27990dc;
L_27990dc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x3f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_27991a0; }
    goto L_27990e9;
L_27990e9:
    goto L_2799280;
L_27990f0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2799160; }
    goto L_27990f5;
L_27990f5:
    R(2) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x27990ffull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_2798c2e; }
    goto L_2799105;
L_2799105:
    R(9) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_279912b; }
    goto L_279911a;
L_279911a:
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_279912b:
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x400000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x2_ = t_; }
    R(9) = (uint32_t)(LDS32(0x5c1fe88ull));
    R(4) -= 8; STS64(R(4), 0x2799145ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27b4a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_2799160:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_27991d0; }
    goto L_2799168;
L_2799168:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7fc00000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_27991d0; }
    goto L_2799170;
L_2799170:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x400000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x2_ = t_; }
    R(9) = (uint32_t)(LDS32(0x5c1fe88ull));
    R(4) -= 8; STS64(R(4), 0x2799188ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27b4a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_27991a0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fc00000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_27991d0; }
    goto L_27991a7;
L_27991a7:
    R(2) = (uint32_t)(0x3f800000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x2_ = t_; }
    R(9) = (uint32_t)(LDS32(0x5c1fe8cull));
    R(4) -= 8; STS64(R(4), 0x27991bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27b4a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_27991d0:
    R(2) = (uint32_t)(0x3f800000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_27991f0:
    R(2) = (uint32_t)(0x3f800000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_2799210:
    x_PXOR(&x0_, x0_);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_2799230:
    R(2) = (uint32_t)(0x7f800000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_2799250:
    R(1) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x400000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(9) = (uint32_t)(LDS32(0x5c1fe88ull));
    R(4) -= 8; STS64(R(4), 0x279926aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27b4a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_2799280:
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x400000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    R(9) = (uint32_t)(LDS32(0x5c1fe8cull));
    R(4) -= 8; STS64(R(4), 0x2799299ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27b4a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_27992b0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xffc00000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_27992e4; }
    goto L_27992b9;
L_27992b9:
    R(1) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x400000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(9) = (uint32_t)(LDS32(0x5c1fe90ull));
    R(4) -= 8; STS64(R(4), 0x27992d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27b4a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_27992e4:
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x400000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    R(9) = (uint32_t)(LDS32(0x5c1fe90ull));
    R(4) -= 8; STS64(R(4), 0x27992fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27b4a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_2799310:
    x_PXOR(&x2_, x2_);
    x_ORPS(&x2_, x5_);
    R(9) = (uint32_t)(LDS32(0x5c1fe98ull));
    R(4) -= 8; STS64(R(4), 0x2799323ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27b4a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_2799340:
    R(2) = (uint32_t)(0x7f800000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x2_ = t_; }
    x_ORPS(&x2_, x5_);
    R(9) = (uint32_t)(LDS32(0x5c1fea0ull));
    R(4) -= 8; STS64(R(4), 0x2799358ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27b4a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_2799370:
    R(2) = (uint32_t)(0xffc00000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x2_ = t_; }
    R(9) = (uint32_t)(LDS32(0x5c1fe94ull));
    R(4) -= 8; STS64(R(4), 0x2799385ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27b4a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_2799396:
    { XMM t_ = x1_; x_PUNPCKLDQ(&t_, x0_); x1_ = t_; }
    { XMM t_ = x5_; x_PXOR(&t_, x5_); x5_ = t_; }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    R(1) = (uint32_t)((uint32_t)x0_.q[0]);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_2799740; }
    goto L_27993bf;
L_27993bf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_27997e0; }
    goto L_27993ca;
L_27993ca:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_27996a0; }
    goto L_27993d6;
L_27993d6:
    x_CVTPS2PD(&x0_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x3f880000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_2799530; }
    goto L_27993e7;
L_27993e7:
    x_PSHUFD(&x2_, x0_, 238);
    { XMM t_ = x2_; x_PAND(&t_, XLDS(0x5c1ff60ull, 16)); x2_ = t_; }
    R(1) = x2_.q[0];
    { unsigned n_ = (unsigned)(0x2cull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(1), b_ = 0x0ull, r_ = (a_ + b_ + ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_ADC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3fe00ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2cull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { XMM t_ = {0}; t_.q[0] = R(1) & ~0ull; x1_ = t_; }
    { XMM t_ = x2_; x_POR(&t_, XLDS(0x5c1ff40ull, 16)); x2_ = t_; }
    x_PSHUFD(&x3_, x2_, 238);
    { XMM t_ = x3_; x_PSRLQ(&t_, immx(52)); x3_ = t_; }
    { XMM t_ = x3_; x_PSUBQ(&t_, XLDS(0x5c1ff50ull, 16)); x3_ = t_; }
    x_CVTDQ2PD(&x3_, x3_);
    R(1) = 0x5c262e0ull;
    { XMM t_ = x1_; x_SUBSD(&t_, x2_); x1_ = t_; }
    { XMM t_ = x1_; x_MULSD(&t_, XLD((R(1)+R(0)*8), 8)); x1_ = t_; }
    x2_ = x1_;
    x4_ = XLDS(0x5c1fea4ull, 8);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_trap(c, 0x279944bull, "VFMADD213SD: no handler"); return;
L_279948b:
    rt_ucomi(&F, x0_.g[0], (XLDS(0x5c1febcull, 8)).g[0]);
    if (CC_BE(&F)) { goto L_2799a10; }
    goto L_2799499;
L_2799499:
    { XMM t_ = x0_; x_MULPD(&t_, XLDS(0x5c1ff30ull, 16)); x3_ = t_; }
    x_CVTPD2DQ(&x4_, x3_);
    x_CVTDQ2PD(&x2_, x4_);
    R(1) = (uint32_t)((uint32_t)x4_.q[0]);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_trap(c, 0x27994adull, "VFNMADD231SD: no handler"); return;
L_2799530:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_279956b; }
    goto L_2799536;
L_2799536:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2799600; }
    goto L_279953f;
L_279953f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4b000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_279956b; }
    goto L_279954b;
L_279954b:
    { XMM t_ = x2_; x_ROUNDSS(&t_, x1_, 8); x2_ = t_; }
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_NE(&F)) { goto L_2799a70; }
    goto L_279955b;
L_279955b:
    R(2) = (uint32_t)(CVTR32((double)(x1_).f[0]));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    unsigned k_ = n_; uint64_t fl_ = rt_flags(&F), cf_ = fl_ & 1, of_; r_ = a_;
    of_ = ((a_ >> 31) & 1) ^ cf_;
    for (unsigned i_ = 0; i_ < k_; i_++) { uint64_t o_ = r_ & 1; r_ = (r_ >> 1) | (cf_ << 31); cf_ = o_; }
    rt_setflags(&F, (fl_ & ~0x801ull) | cf_ | (of_ << 11));
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    if (CC_AE(&F)) { goto L_279956b; }
    goto L_2799563;
L_2799563:
    x5_ = XLDS(0x5c1feecull, 4);
    goto L_279956b;
L_279956b:
    x_PSHUFD(&x3_, x0_, 238);
    { XMM t_ = x3_; x_SUBSD(&t_, XLDS(0x5c1fedcull, 8)); x3_ = t_; }
    R(2) = x3_.q[0];
    { uint64_t v_ = R(2); unsigned n_ = (unsigned)(0x3full) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(2) = v_ & ~(1ull << n_);
    }
    { uint64_t a_ = R(2), b_ = LDS64(0x5c1fed4ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x2799589ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_27993e7; }
    goto L_279958f;
L_279958f:
    x_PSHUFD(&x5_, x5_, 68);
    x1_ = x3_;
    { XMM t_ = x5_; memcpy(&t_, &x3_, 8); x5_ = t_; }
    { XMM t_ = x1_; x_ADDSD(&t_, XLDS(0x5c1fee4ull, 8)); x1_ = t_; }
    { XMM t_ = x5_; x_DIVSD(&t_, x1_); x5_ = t_; }
    x2_ = x5_;
    { XMM t_ = x5_; x_MULSD(&t_, x3_); x5_ = t_; }
    { XMM t_ = x2_; x_ADDSD(&t_, x2_); x2_ = t_; }
    x1_ = x2_;
    { XMM t_ = x1_; x_MULSD(&t_, x2_); x1_ = t_; }
    x_PSHUFD(&x4_, x1_, 68);
    { XMM t_ = x4_; x_MULPD(&t_, XLDS(0x5c1ff00ull, 16)); x4_ = t_; }
    { XMM t_ = x2_; x_MULSD(&t_, x1_); x2_ = t_; }
    { XMM t_ = x4_; x_ADDPD(&t_, XLDS(0x5c1ff10ull, 16)); x4_ = t_; }
    { XMM t_ = x1_; x_MULSD(&t_, x1_); x1_ = t_; }
    { XMM t_ = x1_; x_MULSD(&t_, x2_); x1_ = t_; }
    { XMM t_ = x2_; x_UNPCKLPD(&t_, x1_); x2_ = t_; }
    { XMM t_ = x2_; x_MULPD(&t_, x4_); x2_ = t_; }
    x_PSHUFD(&x1_, x2_, 238);
    { XMM t_ = x1_; x_ADDSD(&t_, x2_); x2_ = t_; }
    { XMM t_ = x2_; x_SUBSD(&t_, x5_); x2_ = t_; }
    x_PSHUFD(&x5_, x5_, 238);
    { XMM t_ = x3_; x_ADDSD(&t_, x2_); x3_ = t_; }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x27995fbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_2798cde;
L_2799600:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint32_t)x1_.q[0]);
    R(0) = (uint32_t)(0x0ull);
    R(10) = (uint32_t)(0x0ull);
    R(1) = (uint32_t)(0x7f800000ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    if (CC_L(&F)) {
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(10) = (uint32_t)R(10); }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)(0x80000000ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4b000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    if (CC_G(&F)) { goto L_2799660; }
    goto L_279963c;
L_279963c:
    { XMM t_ = x2_; x_ROUNDSS(&t_, x1_, 8); x2_ = t_; }
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_NE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    if (CC_NE(&F)) { goto L_2799660; }
    goto L_279964b;
L_279964b:
    R(8) = (uint32_t)(CVTR32((double)(x1_).f[0]));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    unsigned k_ = n_; uint64_t fl_ = rt_flags(&F), cf_ = fl_ & 1, of_; r_ = a_;
    of_ = ((a_ >> 31) & 1) ^ cf_;
    for (unsigned i_ = 0; i_ < k_; i_++) { uint64_t o_ = r_ & 1; r_ = (r_ >> 1) | (cf_ << 31); cf_ = o_; }
    rt_setflags(&F, (fl_ & ~0x801ull) | cf_ | (of_ << 11));
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    if (CC_AE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    if (CC_AE(&F)) { goto L_2799660; }
    goto L_2799657;
L_2799657:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_2799660;
L_2799660:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x279966aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_2798f41; }
    goto L_2799670;
L_2799670:
    R(9) = (uint32_t)(LDS32(0x5c1fe84ull));
    x2_ = x0_;
    R(4) -= 8; STS64(R(4), 0x2799680ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27b4a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_27996a0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_27998b0; }
    goto L_27996a9;
L_27996a9:
    R(1) = (uint32_t)((uint32_t)x0_.q[0]);
    R(2) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_27996d0; }
    goto L_27996b9;
L_27996b9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xff800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_27996e0; }
    goto L_27996c1;
L_27996c1:
    goto L_2799950;
L_27996d0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_27998f0; }
    goto L_27996d9;
L_27996d9:
    goto L_2799910;
L_27996e0:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x0ull);
    R(1) = (uint32_t)(0x7f800000ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)(0x80000000ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4b000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    if (CC_G(&F)) { goto L_2799727; }
    goto L_279970e;
L_279970e:
    { XMM t_ = x2_; x_ROUNDSS(&t_, x1_, 8); x2_ = t_; }
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_NE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    if (CC_NE(&F)) { goto L_2799727; }
    goto L_279971d;
L_279971d:
    R(8) = (uint32_t)(CVTR32((double)(x1_).f[0]));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    unsigned k_ = n_; uint64_t fl_ = rt_flags(&F), cf_ = fl_ & 1, of_; r_ = a_;
    of_ = ((a_ >> 31) & 1) ^ cf_;
    for (unsigned i_ = 0; i_ < k_; i_++) { uint64_t o_ = r_ & 1; r_ = (r_ >> 1) | (cf_ << 31); cf_ = o_; }
    rt_setflags(&F, (fl_ & ~0x801ull) | cf_ | (of_ << 11));
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    if (CC_AE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    goto L_2799727;
L_2799727:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_2799740:
    if (CC_A(&F)) { goto L_27997b0; }
    goto L_2799742;
L_2799742:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_2799950; }
    goto L_279974e;
L_279974e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_27998d0; }
    goto L_279975a;
L_279975a:
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_B(&F)) { goto L_2799780; }
    goto L_2799764;
L_2799764:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_27998f0; }
    goto L_2799770;
L_2799770:
    goto L_2799910;
L_2799780:
    R(0) = (uint32_t)(0x0ull);
    R(8) = (uint32_t)(0x7f800000ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_27997b0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_27999b0; }
    goto L_27997bc;
L_27997bc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x3f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2799880; }
    goto L_27997c9;
L_27997c9:
    x0_ = x1_;
    goto L_2799980;
L_27997e0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2799840; }
    goto L_27997e5;
L_27997e5:
    R(2) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x27997efull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_27993ca; }
    goto L_27997f5;
L_27997f5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_279980e; }
    goto L_27997fd;
L_27997fd:
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_279980e:
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x400000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x2_ = t_; }
    R(9) = (uint32_t)(LDS32(0x5c1fe88ull));
    R(4) -= 8; STS64(R(4), 0x2799828ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27b4a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_2799840:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_27998b0; }
    goto L_2799848;
L_2799848:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7fc00000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_27998b0; }
    goto L_2799850;
L_2799850:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x400000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x2_ = t_; }
    R(9) = (uint32_t)(LDS32(0x5c1fe88ull));
    R(4) -= 8; STS64(R(4), 0x2799868ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27b4a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_2799880:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fc00000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_27998b0; }
    goto L_2799887;
L_2799887:
    R(2) = (uint32_t)(0x3f800000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x2_ = t_; }
    R(9) = (uint32_t)(LDS32(0x5c1fe8cull));
    R(4) -= 8; STS64(R(4), 0x279989cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27b4a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_27998b0:
    R(2) = (uint32_t)(0x3f800000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_27998d0:
    R(2) = (uint32_t)(0x3f800000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_27998f0:
    { XMM t_ = x0_; x_PXOR(&t_, x0_); x0_ = t_; }
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_2799910:
    R(2) = (uint32_t)(0x7f800000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_2799950:
    R(1) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x400000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(9) = (uint32_t)(LDS32(0x5c1fe88ull));
    R(4) -= 8; STS64(R(4), 0x279996aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27b4a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_2799980:
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x400000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    R(9) = (uint32_t)(LDS32(0x5c1fe8cull));
    R(4) -= 8; STS64(R(4), 0x2799999ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27b4a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_27999b0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xffc00000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_27999e4; }
    goto L_27999b9;
L_27999b9:
    R(1) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x400000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(9) = (uint32_t)(LDS32(0x5c1fe90ull));
    R(4) -= 8; STS64(R(4), 0x27999d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27b4a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_27999e4:
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x400000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    R(9) = (uint32_t)(LDS32(0x5c1fe90ull));
    R(4) -= 8; STS64(R(4), 0x27999fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27b4a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_2799a10:
    { XMM t_ = x2_; x_PXOR(&t_, x2_); x2_ = t_; }
    { XMM t_ = x2_; x_ORPS(&t_, x5_); x2_ = t_; }
    R(9) = (uint32_t)(LDS32(0x5c1fe98ull));
    R(4) -= 8; STS64(R(4), 0x2799a24ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27b4a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_2799a40:
    R(2) = (uint32_t)(0x7f800000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x2_ = t_; }
    { XMM t_ = x2_; x_ORPS(&t_, x5_); x2_ = t_; }
    R(9) = (uint32_t)(LDS32(0x5c1fea0ull));
    R(4) -= 8; STS64(R(4), 0x2799a59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27b4a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_2799a70:
    R(2) = (uint32_t)(0xffc00000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x2_ = t_; }
    R(9) = (uint32_t)(LDS32(0x5c1fe94ull));
    R(4) -= 8; STS64(R(4), 0x2799a85ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27b4a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_2799aa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x2_ = c->x[2];
L_2799aa0:
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = x0_;
    R(1) = 0x7ff0000000000000ull;
    x_XORPS(&x0_, x0_);
    memcpy(&x0_, &x2_, 8);
    R(2) = x0_.q[0];
    R(0) = R(2);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2799b33; }
    goto L_2799ac8;
L_2799ac8:
    R(0) = 0xfffffffffffffull;
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2799ae3; }
    goto L_2799ad7;
L_2799ad7:
    R(1) = R(2);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[2] = x2_; TAIL F_27b49b0(c); return;
L_2799ae3:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_2799b33; }
    goto L_2799ae8;
L_2799ae8:
    STS32((R(4)+0x40ull), 0x1ull);
    R(1) = 0x5c20778ull;
    R(2) = (uint32_t)(0x5ull);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x38ull), x0_, 8);
    R(8) = 0xfff8000000000000ull;
    XSTS((R(4)+0x30ull), x2_, 8);
    STS32((R(4)+0x28ull), 0x21ull);
    R(9) = (uint32_t)((R(2)+0xfffffffffffffffcull));
    STS32((R(4)+0x20ull), 0x8ull);
    R(4) -= 8; STS64(R(4), 0x2799b2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[2] = x2_; F_27b4730(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[2] = x2_; return;
L_2799b33:
    R(0) = 0x7fffffffffffffffull;
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t v_ = R(2); unsigned n_ = (unsigned)(0x3full) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_B(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[2] = x2_; rt_loop_tick(c, 0x2799b4dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2];  } goto L_2799ae8; }
    goto L_2799b4f;
L_2799b4f:
    x_SQRTSD(&x0_, x0_);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[2] = x2_; return;
}

void F_2799b60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0];
L_2799b60:
    R(0) = (uint32_t)(LD32(0x61bc728ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { c->r[0] = r0_; TAIL F_27b4c50(c); return; }
    goto L_2799b71;
L_2799b71:
    c->r[0] = r0_; TAIL F_2799b80(c); return;
}

void F_2799b80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_2799b80:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x30ull), x6_, 16);
    R(12) = 0x7fffffffffffffffull;
    XSTS((R(4)+0x20ull), x7_, 16);
    x_XORPS(&x6_, x6_);
    x_XORPS(&x7_, x7_);
    R(15) = 0x7ff0000000000000ull;
    x_CVTSS2SD(&x7_, x1_);
    x_CVTSS2SD(&x6_, x0_);
    x2_ = x7_;
    R(7) = x2_.q[0];
    x2_ = x6_;
    R(3) = x2_.q[0];
    R(0) = R(7);
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(6) = R(3);
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x7ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(14) = R(7);
    R(5) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_2799c1e; }
    goto L_2799c06;
L_2799c06:
    x0_ = x1_;
    goto L_2799c09;
L_2799c09:
    x_XORPS(&x1_, x1_);
    memcpy(&x1_, &x0_, 4);
    R(1) = (uint32_t)((uint32_t)x1_.q[0]);
    R(4) -= 8; STS64(R(4), 0x2799c19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27b49d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_2799f51;
L_2799c1e:
    { uint64_t a_ = R(5), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x2799c21ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_2799c09; }
    goto L_2799c23;
L_2799c23:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2799c51; }
    goto L_2799c28;
L_2799c28:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_2799d92; }
    goto L_2799c31;
L_2799c31:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_2799dbb; }
    goto L_2799c3a;
L_2799c3a:
    R(1) = (uint32_t)(0x20ull);
    R(4) -= 8; STS64(R(4), 0x2799c44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27b50f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x53d6d9cull, 4);
    goto L_2799f51;
L_2799c51:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2799c64; }
    goto L_2799c56;
L_2799c56:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_2799c6e; }
    goto L_2799c5b;
L_2799c5b:
    R(1) = (uint32_t)((R(14)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x2799c64ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27b50f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_2799c64;
L_2799c64:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1aull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_2799c9c; }
    goto L_2799c69;
L_2799c69:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_2799c85; }
    goto L_2799c6e;
L_2799c6e:
    R(1) = (uint32_t)(0x20ull);
    R(4) -= 8; STS64(R(4), 0x2799c78ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27b50f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x53d6dd8ull, 4);
    goto L_2799f51;
L_2799c85:
    R(1) = (uint32_t)(0x20ull);
    R(4) -= 8; STS64(R(4), 0x2799c8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27b50f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x53d6d38ull, 4);
    goto L_2799f51;
L_2799c9c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfffffff3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_2799da8; }
    goto L_2799ca5;
L_2799ca5:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_2799da8; }
    goto L_2799cae;
L_2799cae:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xffffff6aull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_2799cda; }
    goto L_2799cb6;
L_2799cb6:
    R(1) = (uint32_t)(0x30ull);
    R(4) -= 8; STS64(R(4), 0x2799cc0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27b50f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_2799cd2; }
    goto L_2799cc5;
L_2799cc5:
    x0_ = XLDS(0x53d78ecull, 4);
    goto L_2799f51;
L_2799cd2:
    x_XORPS(&x0_, x0_);
    goto L_2799f51;
L_2799cda:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xffffff82ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_2799d9b; }
    goto L_2799ce3;
L_2799ce3:
    R(0) = 0x4630000000000000ull;
    { XMM t_ = {0}; t_.q[0] = R(0) & ~0ull; x1_ = t_; }
    R(0) = 0x8000000000000000ull;
    x_MULSD(&x1_, x6_);
    x_DIVSD(&x1_, x7_);
    R(8) = x1_.q[0];
    R(9) = R(8);
    { uint64_t a_ = R(8), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = R(8);
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x64ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_2799d3a; }
    goto L_2799d20;
L_2799d20:
    { uint64_t a_ = R(2), b_ = 0x64ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = 0x800fffffffffffffull;
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_2799d7b;
L_2799d3a:
    R(0) = 0x801fffffffffffffull;
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = 0x10000000000000ull;
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(0x65ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x36ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_2799d64; }
    goto L_2799d60;
L_2799d60:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_2799d7b;
L_2799d64:
    R(1) = (uint32_t)(0x64ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = R(8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_2799d7b;
L_2799d7b:
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = R(9) & ~0ull; x6_ = t_; }
    { uint64_t a_ = R(15), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2799d92; }
    goto L_2799d88;
L_2799d88:
    R(1) = (uint32_t)(0x30ull);
    R(4) -= 8; STS64(R(4), 0x2799d92ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27b50f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_2799d92;
L_2799d92:
    x_CVTPD2PS(&x0_, x6_);
    goto L_2799f51;
L_2799d9b:
    x_DIVSD(&x6_, x7_);
    x_CVTPD2PS(&x0_, x6_);
    goto L_2799f51;
L_2799da8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xffffffe6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_2799dd2; }
    goto L_2799dad;
L_2799dad:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_2799dd2; }
    goto L_2799db2;
L_2799db2:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x2799db5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_2799c3a; }
    goto L_2799dbb;
L_2799dbb:
    R(1) = (uint32_t)(0x20ull);
    R(4) -= 8; STS64(R(4), 0x2799dc5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27b50f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x53d6decull, 4);
    goto L_2799f51;
L_2799dd2:
    { uint64_t a_ = R(5), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2799e29; }
    goto L_2799dd7;
L_2799dd7:
    { uint64_t a_ = R(14), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2799e29; }
    goto L_2799ddc;
L_2799ddc:
    R(1) = (uint32_t)(0x20ull);
    R(4) -= 8; STS64(R(4), 0x2799de6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27b50f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_2799e0a; }
    goto L_2799deb;
L_2799deb:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_2799dfd; }
    goto L_2799df0;
L_2799df0:
    x0_ = XLDS(0x5c20f40ull, 4);
    goto L_2799f51;
L_2799dfd:
    x0_ = XLDS(0x5c20f30ull, 4);
    goto L_2799f51;
L_2799e0a:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_2799e1c; }
    goto L_2799e0f;
L_2799e0f:
    x0_ = XLDS(0x53d81bcull, 4);
    goto L_2799f51;
L_2799e1c:
    x0_ = XLDS(0x53d7be4ull, 4);
    goto L_2799f51;
L_2799e29:
    x5_ = XLDS(0x53d7690ull, 8);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_2799e39; }
    goto L_2799e36;
L_2799e36:
    x_XORPS(&x7_, x5_);
    goto L_2799e39;
L_2799e39:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_2799e41; }
    goto L_2799e3e;
L_2799e3e:
    x_XORPS(&x6_, x5_);
    goto L_2799e41;
L_2799e41:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x6_.g[0], (x7_).g[0]);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2799e57; }
    goto L_2799e4e;
L_2799e4e:
    x0_ = x7_;
    x7_ = x6_;
    x6_ = x0_;
    goto L_2799e57;
L_2799e57:
    x4_ = x6_;
    x_DIVSD(&x4_, x7_);
    rt_ucomi(&F, x4_.g[0], (XLDS(0x5c20f08ull, 8)).g[0]);
    if (CC_BE(&F)) { goto L_2799ed3; }
    goto L_2799e68;
L_2799e68:
    x2_ = XLDS(0x5c20f38ull, 8);
    x_XORPS(&x1_, x1_);
    x_MULSD(&x4_, x2_);
    x3_ = x6_;
    x_MULSD(&x3_, x2_);
    x_ADDSD(&x4_, XLDS(0x53d6bd0ull, 8));
    R(1) = (uint32_t)(CVTT32((double)(x4_).g[0]));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff0ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x1_.g[0] = (double)((int64_t)(int64_t)R(0));
    R(0) = 0x5c20780ull;
    x0_ = x1_;
    x_MULSD(&x1_, x6_);
    x_MULSD(&x0_, x7_);
    x_MULSD(&x7_, x2_);
    x_SUBSD(&x3_, x0_);
    x_ADDSD(&x1_, x7_);
    x_DIVSD(&x3_, x1_);
    x0_ = x3_;
    x4_ = x3_;
    x_ADDSD(&x4_, XLD((R(0)+R(1)*8), 8));
    x_MULSD(&x0_, x3_);
    x_MULSD(&x0_, x3_);
    x_MULSD(&x0_, XLDS(0x5c20f20ull, 8));
    goto L_2799f17;
L_2799ed3:
    x0_ = XLDS(0x54dfa50ull, 8);
    rt_ucomi(&F, x0_.g[0], (x4_).g[0]);
    if (CC_A(&F)) { goto L_2799f1b; }
    goto L_2799ee1;
L_2799ee1:
    x1_ = XLDS(0x5c20f18ull, 8);
    x2_ = x4_;
    x_MULSD(&x2_, x4_);
    x0_ = x2_;
    x_MULSD(&x0_, XLDS(0x5c20f10ull, 8));
    x_SUBSD(&x1_, x0_);
    x0_ = XLDS(0x5c20f28ull, 8);
    x_MULSD(&x1_, x2_);
    x_MULSD(&x2_, x4_);
    x_SUBSD(&x0_, x1_);
    x_MULSD(&x0_, x2_);
    goto L_2799f17;
L_2799f17:
    x_SUBSD(&x4_, x0_);
    goto L_2799f1b;
L_2799f1b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2799f2e; }
    goto L_2799f1f;
L_2799f1f:
    x0_ = XLDS(0x53d81f8ull, 8);
    x_SUBSD(&x0_, x4_);
    x4_ = x0_;
    goto L_2799f2e;
L_2799f2e:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_2799f42; }
    goto L_2799f33;
L_2799f33:
    x0_ = XLDS(0x53d8200ull, 8);
    x_SUBSD(&x0_, x4_);
    x4_ = x0_;
    goto L_2799f42;
L_2799f42:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_2799f4a; }
    goto L_2799f47;
L_2799f47:
    x_XORPS(&x4_, x5_);
    goto L_2799f4a;
L_2799f4a:
    x_XORPS(&x0_, x0_);
    x_CVTSD2SS(&x0_, x4_);
    goto L_2799f51;
L_2799f51:
    R(3) = LDS64((R(4)+0x60ull));
    R(5) = LDS64((R(4)+0x68ull));
    R(6) = LDS64((R(4)+0x70ull));
    R(7) = LDS64((R(4)+0x78ull));
    x6_ = XLDS((R(4)+0x30ull), 16);
    x7_ = XLDS((R(4)+0x20ull), 16);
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_2799f80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_2799f80:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x_XORPD(&x2_, x2_);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_279a211; }
    goto L_2799f9b;
L_2799f9b:
    x_CVTSS2SD(&x0_, x0_);
    R(2) = x0_.q[0];
    R(10) = x0_.q[0];
    { uint64_t v_ = R(10); unsigned n_ = (unsigned)(0x3full) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(10) = v_ & ~(1ull << n_);
    }
    R(8) = (uint32_t)(0x1ull);
    x1_ = x0_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3f490fdbull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_2799fe0; }
    goto L_2799fbf;
L_2799fbf:
    x2_ = x0_;
    x_MULSD(&x2_, x2_);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(10);
    x5_ = XLDS(0x5c20f60ull, 8);
    goto L_279a140;
L_2799fe0:
    { XMM t_ = {0}; t_.q[0] = R(10) & ~0ull; x0_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x48f42400ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_279a110; }
    goto L_2799ff0;
L_2799ff0:
    x2_ = x0_;
    x3_ = XLDS(0x5c20f70ull, 8);
    x4_ = x0_;
    x5_ = XLDS(0x5c20f60ull, 8);
    x_MULSD(&x2_, x3_);
    R(9) = R(10);
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    x_ADDSD(&x2_, x5_);
    x3_ = XLDS(0x5c20fa0ull, 8);
    x_CVTTPD2DQ(&x0_, x2_);
    x1_ = XLDS(0x5c20fb0ull, 8);
    x_CVTDQ2PD(&x2_, x0_);
    x_MULSD(&x3_, x2_);
    x_SUBSD(&x4_, x3_);
    x_MULSD(&x1_, x2_);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x4_;
    x_SUBSD(&x0_, x1_);
    x3_ = XLDS(0x5c20fc0ull, 8);
    R(1) = x0_.q[0];
    x5_ = XLDS(0x5c20fd0ull, 8);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { unsigned n_ = (unsigned)(0x35ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0xfull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_279a094; }
    goto L_279a06c;
L_279a06c:
    x1_ = x4_;
    x_MULSD(&x3_, x2_);
    x_MULSD(&x5_, x2_);
    x_SUBSD(&x4_, x3_);
    x_SUBSD(&x1_, x4_);
    x_SUBSD(&x1_, x3_);
    x_SUBSD(&x5_, x1_);
    x0_ = x4_;
    x1_ = x5_;
    x_SUBSD(&x0_, x5_);
    goto L_279a094;
L_279a094:
    { uint64_t a_ = R(1), b_ = 0x3f2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_279a140; }
    goto L_279a0a1;
L_279a0a1:
    { uint64_t a_ = R(1), b_ = 0x3deull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_279a0f0; }
    goto L_279a0aa;
L_279a0aa:
    x2_ = x0_;
    x_MULSD(&x2_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_279a0d0; }
    goto L_279a0b7;
L_279a0b7:
    x3_ = XLDS(0x5c20f80ull, 8);
    x_MULSD(&x3_, x0_);
    x_MULSD(&x3_, x2_);
    x_SUBSD(&x0_, x3_);
    goto L_279a1f4;
L_279a0d0:
    x0_ = XLDS(0x5c20f50ull, 8);
    x_MULSD(&x2_, XLDS(0x5c20f60ull, 8));
    x_SUBSD(&x0_, x2_);
    goto L_279a1f4;
L_279a0f0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_279a1f4; }
    goto L_279a0f9;
L_279a0f9:
    x0_ = XLDS(0x5c20f50ull, 8);
    goto L_279a1f4;
L_279a110:
    STS64((R(4)+0x20ull), R(2));
    STS64((R(4)+0x30ull), R(10));
    R(4) -= 8; STS64(R(4), 0x279a11full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_27b5120(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LDS64((R(4)+0x20ull));
    R(10) = LDS64((R(4)+0x30ull));
    R(8) = (uint32_t)(0x1ull);
    x1_ = x0_;
    x5_ = XLDS(0x5c20f60ull, 8);
    goto L_279a140;
L_279a140:
    x2_ = x0_;
    x_MULSD(&x2_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_279a1a0; }
    goto L_279a14d;
L_279a14d:
    x1_ = XLDS(0x5c27478ull, 8);
    x_MULSD(&x1_, x2_);
    x4_ = x2_;
    x_MULSD(&x4_, x2_);
    x5_ = XLDS(0x5c27468ull, 8);
    x_MULSD(&x5_, x2_);
    x3_ = x0_;
    x_MULSD(&x3_, x2_);
    x_ADDSD(&x1_, XLDS(0x5c27470ull, 8));
    x_MULSD(&x1_, x4_);
    x_ADDSD(&x5_, XLDS(0x5c27460ull, 8));
    x_ADDSD(&x1_, x5_);
    x_MULSD(&x1_, x3_);
    x_ADDSD(&x0_, x1_);
    goto L_279a1f4;
L_279a1a0:
    x1_ = XLDS(0x5c27450ull, 8);
    x4_ = x2_;
    x_MULSD(&x1_, x2_);
    x3_ = XLDS(0x5c27440ull, 8);
    x_MULSD(&x4_, x2_);
    x0_ = XLDS(0x5c27430ull, 8);
    x_MULSD(&x3_, x2_);
    x_MULSD(&x0_, x2_);
    x_ADDSD(&x1_, XLDS(0x5c27448ull, 8));
    x_MULSD(&x1_, x4_);
    x_ADDSD(&x3_, XLDS(0x5c27438ull, 8));
    x_ADDSD(&x1_, x3_);
    x_MULSD(&x1_, x4_);
    x_ADDSD(&x0_, XLDS(0x5c20f50ull, 8));
    x_ADDSD(&x0_, x1_);
    goto L_279a1f4;
L_279a1f4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_279a208; }
    goto L_279a1fc;
L_279a1fc:
    x_XORPD(&x2_, x2_);
    x_SUBSD(&x2_, x0_);
    x0_ = x2_;
    goto L_279a208;
L_279a208:
    x_CVTSD2SS(&x0_, x0_);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_279a211:
    R(4) -= 8; STS64(R(4), 0x279a216ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_27b5500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_279a220(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x5_ = c->x[5];
L_279a220:
    { uint64_t a_ = LD32(0x61bc728ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; TAIL F_2799f80(c); return; }
    goto L_279a22d;
L_279a22d:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_279a435; }
    goto L_279a244;
L_279a244:
    { XMM t_ = x0_; x_CVTSS2SD(&t_, x0_); x5_ = t_; }
    R(9) = x5_.q[0];
    { uint64_t v_ = R(9); unsigned n_ = (unsigned)(0x3full) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(9) = v_ & ~(1ull << n_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3f490fdbull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_279a300; }
    goto L_279a25d;
L_279a25d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3c000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_279a2a0; }
    goto L_279a264;
L_279a264:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x39000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_279a280; }
    goto L_279a26b;
L_279a26b:
    { XMM t_ = x0_; x_ADDSS(&t_, XLDS(0x5c21050ull, 4)); x1_ = t_; }
    x0_ = XLDS(0x5c21058ull, 4);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; return;
L_279a280:
    { XMM t_ = x5_; x_MULSD(&t_, XLDS(0x5c20f60ull, 8)); x0_ = t_; }
    c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; rt_trap(c, 0x279a288ull, "VFNMADD213SD: no handler"); return;
L_279a2a0:
    x0_ = x5_;
    x2_ = XLDS(0x5c20f50ull, 16);
    { XMM t_ = x0_; x_MULSD(&t_, x0_); x3_ = t_; }
    { XMM t_ = x3_; x_MULSD(&t_, XLDS(0x5c20f60ull, 8)); x1_ = t_; }
    { XMM t_ = x2_; x_SUBSD(&t_, x1_); x2_ = t_; }
    x1_ = XLDS(0x5c27448ull, 8);
    c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; rt_trap(c, 0x279a2c4ull, "VFMADD231SD: no handler"); return;
L_279a300:
    { XMM t_ = {0}; t_.q[0] = R(9) & ~0ull; x0_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4f490fdbull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_279a370; }
    goto L_279a30c;
L_279a30c:
    { XMM t_ = x0_; x_ANDPD(&t_, XLDS(0x5c21000ull, 16)); x1_ = t_; }
    x2_ = XLDS(0x5c20f70ull, 16);
    c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; rt_trap(c, 0x279a31cull, "VFMADD213SD: no handler"); return;
L_279a370:
    { XMM t_ = {0}; t_.q[0] = R(9) & ~0ull; x0_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4f490fdbull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_279a390; }
    goto L_279a37c;
L_279a37c:
    R(4) -= 8; STS64(R(4), 0x279a381ull); c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; F_27b5460(c); r0_ = c->r[0]; r4_ = c->r[4]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x5_ = c->x[5]; 
    goto L_279a395;
L_279a390:
    R(4) -= 8; STS64(R(4), 0x279a395ull); c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; F_27b5270(c); r0_ = c->r[0]; r4_ = c->r[4]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x5_ = c->x[5]; 
    goto L_279a395;
L_279a395:
    { uint64_t v_ = R(0); unsigned n_ = (unsigned)(0x0ull) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_279a3d0; }
    goto L_279a39c;
L_279a39c:
    x1_ = XLDS(0x5c27470ull, 8);
    { XMM t_ = x0_; x_MULSD(&t_, x0_); x3_ = t_; }
    c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; rt_trap(c, 0x279a3a8ull, "VFMADD231SD: no handler"); return;
L_279a3d0:
    x2_ = XLDS(0x5c20f50ull, 16);
    { XMM t_ = x0_; x_MULSD(&t_, x0_); x3_ = t_; }
    { XMM t_ = x3_; x_MULSD(&t_, XLDS(0x5c20f60ull, 8)); x1_ = t_; }
    { XMM t_ = x2_; x_SUBSD(&t_, x1_); x2_ = t_; }
    x1_ = XLDS(0x5c27448ull, 8);
    c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; rt_trap(c, 0x279a3f0ull, "VFMADD231SD: no handler"); return;
L_279a418:
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { XMM t_ = {0}; t_.q[0] = R(0) & ~0ull; x3_ = t_; }
    { XMM t_ = x0_; x_XORPD(&t_, x3_); x0_ = t_; }
    { XMM t_ = x0_; x_CVTSD2SS(&t_, x0_); x0_ = t_; }
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; return;
L_279a435:
    R(4) -= 8; STS64(R(4), 0x279a43aull); c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; F_27b5500(c); r0_ = c->r[0]; r4_ = c->r[4]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; return;
}

void F_279a440(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_279a440:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x_XORPD(&x2_, x2_);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_279a7a0; }
    goto L_279a45b;
L_279a45b:
    x3_ = x0_;
    x_CVTSS2SD(&x0_, x0_);
    R(2) = x0_.q[0];
    R(10) = x0_.q[0];
    { uint64_t v_ = R(10); unsigned n_ = (unsigned)(0x3full) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(10) = v_ & ~(1ull << n_);
    }
    R(8) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3f490fdbull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_279a540; }
    goto L_279a483;
L_279a483:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3c000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_279a4e0; }
    goto L_279a48a;
L_279a48a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x39000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_279a4b0; }
    goto L_279a491;
L_279a491:
    x0_ = x3_;
    x1_ = x0_;
    x_MULSS(&x1_, XLDS(0x5c21190ull, 4));
    x_ADDSS(&x1_, XLDS(0x5c21198ull, 4));
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_279a4b0:
    x2_ = x0_;
    x4_ = XLDS(0x5c210e0ull, 8);
    x_MULSD(&x2_, x2_);
    x_MULSD(&x2_, x0_);
    x_MULSD(&x2_, x4_);
    x_SUBSD(&x0_, x2_);
    goto L_279a796;
L_279a4e0:
    x2_ = x0_;
    x_MULSD(&x2_, x0_);
    x1_ = XLDS(0x5c27478ull, 8);
    x_MULSD(&x1_, x2_);
    x4_ = x2_;
    x5_ = XLDS(0x5c27468ull, 8);
    x_MULSD(&x4_, x2_);
    x3_ = x0_;
    x_MULSD(&x5_, x2_);
    x_MULSD(&x3_, x2_);
    x_ADDSD(&x1_, XLDS(0x5c27470ull, 8));
    x_MULSD(&x1_, x4_);
    x_ADDSD(&x5_, XLDS(0x5c27460ull, 8));
    x_ADDSD(&x1_, x5_);
    x_MULSD(&x1_, x3_);
    x_ADDSD(&x0_, x1_);
    goto L_279a796;
L_279a540:
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(11) = (uint32_t)(0x0ull);
    if (CC_E(&F)) { goto L_279a559; }
    goto L_279a54b;
L_279a54b:
    R(11) = (uint32_t)(0x1ull);
    x_SUBSD(&x2_, x0_);
    x0_ = x2_;
    goto L_279a559;
L_279a559:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4b742400ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_279a690; }
    goto L_279a564;
L_279a564:
    x2_ = x0_;
    x3_ = XLDS(0x5c210c0ull, 8);
    x4_ = x0_;
    x5_ = XLDS(0x5c210b0ull, 8);
    x_MULSD(&x2_, x3_);
    R(9) = R(10);
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    x_ADDSD(&x2_, x5_);
    x3_ = XLDS(0x5c210d0ull, 8);
    x_CVTTPD2DQ(&x0_, x2_);
    x1_ = XLDS(0x5c210f0ull, 8);
    x_CVTDQ2PD(&x2_, x0_);
    x_MULSD(&x3_, x2_);
    x_SUBSD(&x4_, x3_);
    x_MULSD(&x1_, x2_);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x4_;
    x_SUBSD(&x0_, x1_);
    x3_ = XLDS(0x5c21100ull, 8);
    R(1) = x0_.q[0];
    x5_ = XLDS(0x5c21110ull, 8);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { unsigned n_ = (unsigned)(0x35ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0xfull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_279a608; }
    goto L_279a5e0;
L_279a5e0:
    x1_ = x4_;
    x_MULSD(&x3_, x2_);
    x_MULSD(&x5_, x2_);
    x_SUBSD(&x4_, x3_);
    x_SUBSD(&x1_, x4_);
    x_SUBSD(&x1_, x3_);
    x_SUBSD(&x5_, x1_);
    x0_ = x4_;
    x1_ = x5_;
    x_SUBSD(&x0_, x5_);
    goto L_279a608;
L_279a608:
    { uint64_t a_ = R(1), b_ = 0x3f2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_279a6be; }
    goto L_279a615;
L_279a615:
    { uint64_t a_ = R(1), b_ = 0x3deull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_279a670; }
    goto L_279a61e;
L_279a61e:
    x2_ = x0_;
    x_MULSD(&x2_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_279a650; }
    goto L_279a62b;
L_279a62b:
    x3_ = XLDS(0x5c210e0ull, 8);
    x_MULSD(&x3_, x0_);
    x_MULSD(&x3_, x2_);
    x_SUBSD(&x0_, x3_);
    goto L_279a774;
L_279a650:
    x0_ = XLDS(0x5c21090ull, 8);
    x_MULSD(&x2_, XLDS(0x5c210b0ull, 8));
    x_SUBSD(&x0_, x2_);
    goto L_279a774;
L_279a670:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_279a774; }
    goto L_279a679;
L_279a679:
    x0_ = XLDS(0x5c21090ull, 8);
    goto L_279a774;
L_279a690:
    STS64((R(4)+0x20ull), R(11));
    R(2) = (R(4)+0x38ull);
    R(8) = (R(4)+0x30ull);
    R(1) = x0_.q[0];
    R(4) -= 8; STS64(R(4), 0x279a6a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_27b57a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LDS64((R(4)+0x20ull));
    R(8) = (uint32_t)(0x1ull);
    x1_ = XLDS((R(4)+0x38ull), 8);
    R(0) = (uint32_t)(LDS32((R(4)+0x30ull)));
    goto L_279a6be;
L_279a6be:
    x2_ = x0_;
    x_MULSD(&x2_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_279a720; }
    goto L_279a6cb;
L_279a6cb:
    x1_ = XLDS(0x5c27478ull, 8);
    x_MULSD(&x1_, x2_);
    x4_ = x2_;
    x_MULSD(&x4_, x2_);
    x5_ = XLDS(0x5c27468ull, 8);
    x_MULSD(&x5_, x2_);
    x3_ = x0_;
    x_MULSD(&x3_, x2_);
    x_ADDSD(&x1_, XLDS(0x5c27470ull, 8));
    x_MULSD(&x1_, x4_);
    x_ADDSD(&x5_, XLDS(0x5c27460ull, 8));
    x_ADDSD(&x1_, x5_);
    x_MULSD(&x1_, x3_);
    x_ADDSD(&x0_, x1_);
    goto L_279a774;
L_279a720:
    x1_ = XLDS(0x5c27450ull, 8);
    x4_ = x2_;
    x_MULSD(&x1_, x2_);
    x3_ = XLDS(0x5c27440ull, 8);
    x_MULSD(&x4_, x2_);
    x0_ = XLDS(0x5c27430ull, 8);
    x_MULSD(&x3_, x2_);
    x_MULSD(&x0_, x2_);
    x_ADDSD(&x1_, XLDS(0x5c27448ull, 8));
    x_MULSD(&x1_, x4_);
    x_ADDSD(&x3_, XLDS(0x5c27438ull, 8));
    x_ADDSD(&x1_, x3_);
    x_MULSD(&x1_, x4_);
    x_ADDSD(&x0_, XLDS(0x5c21090ull, 8));
    x_ADDSD(&x0_, x1_);
    goto L_279a774;
L_279a774:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((~(uint64_t)(uint32_t)R(1)) & 0xFFFFFFFFull);
    R(11) = (uint32_t)((~(uint64_t)(uint32_t)R(11)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_279a796; }
    goto L_279a78a;
L_279a78a:
    x2_ = x0_;
    x_XORPD(&x0_, x0_);
    x_SUBSD(&x0_, x2_);
    goto L_279a796;
L_279a796:
    x_CVTSD2SS(&x0_, x0_);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_279a7a0:
    R(4) -= 8; STS64(R(4), 0x279a7a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_27b5660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_279a7b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_279a7b0:
    { uint64_t a_ = LD32(0x61bc728ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; TAIL F_279a440(c); return; }
    goto L_279a7bd;
L_279a7bd:
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_279aaf8; }
    goto L_279a7d0;
L_279a7d0:
    { XMM t_ = x0_; x_CVTSS2SD(&t_, x0_); x5_ = t_; }
    R(9) = x5_.q[0];
    { uint64_t v_ = R(9); unsigned n_ = (unsigned)(0x3full) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(9) = v_ & ~(1ull << n_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3f490fdbull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_279a870; }
    goto L_279a7e9;
L_279a7e9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3c000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_279a830; }
    goto L_279a7f0;
L_279a7f0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x39000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_279a810; }
    goto L_279a7f7;
L_279a7f7:
    x1_ = x0_;
    { XMM t_ = x0_; x_MULSS(&t_, XLDS(0x5c21190ull, 4)); x1_ = t_; }
    { XMM t_ = x1_; x_ADDSS(&t_, XLDS(0x5c21198ull, 4)); x1_ = t_; }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_279a810:
    { XMM t_ = x5_; x_MULSD(&t_, x5_); x1_ = t_; }
    { XMM t_ = x1_; x_MULSD(&t_, x5_); x0_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_trap(c, 0x279a818ull, "VFNMADD132SD: no handler"); return;
L_279a830:
    x0_ = x5_;
    x1_ = XLDS(0x5c27470ull, 8);
    { XMM t_ = x0_; x_MULSD(&t_, x0_); x3_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_trap(c, 0x279a840ull, "VFMADD231SD: no handler"); return;
L_279a870:
    { XMM t_ = {0}; t_.q[0] = R(9) & ~0ull; x0_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4b800456ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_279a8e0; }
    goto L_279a87c;
L_279a87c:
    x1_ = x0_;
    x2_ = XLDS(0x5c210c0ull, 16);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_trap(c, 0x279a888ull, "VFMADD213SD: no handler"); return;
L_279a8e0:
    R(9) = 0x5c27480ull;
    R(11) = x0_.q[0];
    R(1) = R(11);
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(11) = r_;
    } }
    { uint64_t a_ = R(11), b_ = 0x3ffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(10) = R(11);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(10), b_ = 0x86ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t b_ = R(10), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(10) = r_;
    }
    R(0) = LD64((R(9)+R(10)));
    { unsigned n_ = (unsigned)(0xcull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { unsigned n_ = (unsigned)(0xcull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t v_ = R(1); unsigned n_ = (unsigned)(0x34ull) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = v_ | (1ull << n_);
    }
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    x0_ = XLD((R(9)+R(10)), 16);
    { uint64_t hi_, lo_ = MULU64(R(0), R(1), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(8) = R(0);
    R(10) = R(2);
    R(0) = x0_.q[0];
    { uint64_t hi_, lo_ = MULU64(R(0), R(1), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    { uint64_t a_ = R(11), b_ = 0x7ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(11) = r_;
    }
    x_PSRLDQ(&x0_, x0_, 8);
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t ci_ = CF(&F), a_ = R(2), b_ = 0x0ull, r_ = (a_ + b_ + ci_) & ~0ull;
    F.fcin = ci_; FL(F_ADC, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(9) = R(0);
    R(10) = R(2);
    R(0) = x0_.q[0];
    { uint64_t hi_, lo_ = MULU64(R(0), R(1), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(1) = 0x36ull;
    R(0) = R(10);
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = 0;
    FL(F_LOGIC, 64, 0, 0, 0);
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    if (CC_AE(&F)) { goto L_279a980; }
    goto L_279a96d;
L_279a96d:
    R(10) = (~R(10)) & ~0ull;
    R(9) = (~R(9)) & ~0ull;
    R(8) = (~R(8)) & ~0ull;
    R(2) = 0x8000000000000000ull;
    goto L_279a980;
L_279a980:
    { uint64_t ci_ = CF(&F), a_ = R(0), b_ = 0x0ull, r_ = (a_ + b_ + ci_) & ~0ull;
    F.fcin = ci_; FL(F_ADC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x3ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x4_ = t_; }
    R(1) = R(11);
    { uint64_t a_ = R(1), b_ = 0xaull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(11) = R(1);
    { uint64_t v_ = R(10); rt_setzf(&F, v_ == 0); if (v_) {
    R(1) = 63 - CLZ64(v_);
    } }
    if (CC_NE(&F)) { goto L_279a9bb; }
    goto L_279a9a6;
L_279a9a6:
    R(10) = R(9);
    R(9) = R(8);
    R(8) = 0x0ull;
    { uint64_t v_ = R(10); rt_setzf(&F, v_ == 0); if (v_) {
    R(1) = 63 - CLZ64(v_);
    } }
    { uint64_t a_ = R(11), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    goto L_279a9bb;
L_279a9bb:
    { uint64_t a_ = R(11), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x34ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_279a9f0; }
    goto L_279a9c8;
L_279a9c8:
    if (CC_E(&F)) { goto L_279aa0f; }
    goto L_279a9ca;
L_279a9ca:
    R(8) = R(10);
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_279aa0f;
L_279a9f0:
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    R(0) = R(9);
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_279aa0f;
L_279aa0f:
    { uint64_t a_ = R(11), b_ = 0x3ffull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t v_ = R(10); unsigned n_ = (unsigned)(0x34ull) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(10) = v_ & ~(1ull << n_);
    }
    R(1) = R(11);
    { uint64_t a_ = R(10), b_ = R(2), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(1), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = R(10) & ~0ull; x0_ = t_; }
    { XMM t_ = x0_; x_MULSD(&t_, XLDS(0x5c21140ull, 8)); x0_ = t_; }
    goto L_279aa35;
L_279aa35:
    R(0) = x4_.q[0];
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279aa80; }
    goto L_279aa44;
L_279aa44:
    x1_ = XLDS(0x5c27470ull, 8);
    { XMM t_ = x0_; x_MULSD(&t_, x0_); x3_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_trap(c, 0x279aa50ull, "VFMADD231SD: no handler"); return;
L_279aa80:
    x2_ = XLDS(0x5c21090ull, 16);
    { XMM t_ = x0_; x_MULSD(&t_, x0_); x3_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_trap(c, 0x279aa8cull, "VFMADD231SD: no handler"); return;
L_279aac5:
    { XMM t_ = x4_; x_PCMPEQQ(&t_, XLDS(0x5c21130ull, 16)); x2_ = t_; }
    { XMM t_ = x4_; x_PCMPEQQ(&t_, XLDS(0x5c210a0ull, 16)); x3_ = t_; }
    { XMM t_ = x2_; x_ORPD(&t_, x3_); x3_ = t_; }
    { XMM t_ = x3_; x_ANDNPD(&t_, XLDS(0x5c21070ull, 16)); x3_ = t_; }
    { XMM t_ = x0_; x_XORPD(&t_, x3_); x0_ = t_; }
    { XMM t_ = x5_; x_ANDNPD(&t_, XLDS(0x5c21070ull, 16)); x1_ = t_; }
    { XMM t_ = x1_; x_XORPD(&t_, x0_); x0_ = t_; }
    goto L_279aaf3;
L_279aaf3:
    { XMM t_ = x0_; x_CVTSD2SS(&t_, x0_); x0_ = t_; }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_279aaf8:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; TAIL F_27b5660(c); return;
}

void F_279ab00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_279ab00:
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_279ae15; }
    goto L_279ab13;
L_279ab13:
    x_CVTSS2SD(&x5_, x0_);
    R(9) = x5_.q[0];
    { uint64_t v_ = R(9); unsigned n_ = (unsigned)(0x3full) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(9) = v_ & ~(1ull << n_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3f490fdbull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_279abd5; }
    goto L_279ab2c;
L_279ab2c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x39000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_279ab80; }
    goto L_279ab33;
L_279ab33:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x32000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_279ab50; }
    goto L_279ab3a;
L_279ab3a:
    x1_ = x0_;
    x_MULSS(&x1_, XLDS(0x5c21278ull, 4));
    x_ADDSS(&x1_, XLDS(0x5c21288ull, 4));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_279ab50:
    x2_ = x5_;
    x_MULSD(&x2_, x2_);
    x0_ = x2_;
    x_MULSD(&x0_, x5_);
    x_MULSD(&x0_, XLDS(0x5c21228ull, 8));
    x_ADDSD(&x0_, x5_);
    goto L_279ae10;
L_279ab80:
    x0_ = x5_;
    x1_ = x0_;
    x_MULSD(&x1_, x0_);
    x3_ = XLDS(0x5c211f8ull, 8);
    x_MULSD(&x3_, x1_);
    x_ADDSD(&x3_, XLDS(0x5c211f0ull, 8));
    x2_ = XLDS(0x5c21210ull, 8);
    x_MULSD(&x2_, x1_);
    x_ADDSD(&x2_, XLDS(0x5c21208ull, 8));
    x_MULSD(&x2_, x1_);
    x_ADDSD(&x2_, XLDS(0x5c21200ull, 8));
    x_DIVSD(&x3_, x2_);
    x_MULSD(&x1_, x0_);
    x_MULSD(&x1_, x3_);
    x_ADDSD(&x0_, x1_);
    goto L_279ae10;
L_279abd5:
    { XMM t_ = {0}; t_.q[0] = R(9) & ~0ull; x0_ = t_; }
    { uint64_t a_ = R(9), b_ = LDS64(0x5c21218ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_279ac48; }
    goto L_279abe3;
L_279abe3:
    x1_ = x0_;
    x_ANDPD(&x1_, XLDS(0x5c211a0ull, 16));
    x2_ = XLDS(0x5c211b0ull, 16);
    x_MULSD(&x2_, x1_);
    x_ADDSD(&x2_, XLDS(0x5c21240ull, 8));
    x_CVTTPD2DQ(&x4_, x2_);
    x_CVTDQ2PD(&x1_, x4_);
    x_ANDPD(&x4_, XLDS(0x5c211c0ull, 16));
    x2_ = x0_;
    x3_ = x1_;
    x_MULSD(&x1_, XLDS(0x5c21248ull, 8));
    x_SUBSD(&x2_, x1_);
    x_MULSD(&x3_, XLDS(0x5c21250ull, 8));
    x0_ = x2_;
    x_SUBSD(&x0_, x3_);
    x_SUBSD(&x2_, x0_);
    x1_ = x2_;
    x_SUBSD(&x1_, x3_);
    goto L_279ad95;
L_279ac48:
    R(9) = 0x5c27480ull;
    R(11) = x0_.q[0];
    R(1) = R(11);
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(11) = r_;
    } }
    { uint64_t a_ = R(11), b_ = 0x3ffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(10) = R(11);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(10), b_ = 0x86ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t b_ = R(10), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(10) = r_;
    }
    R(0) = LD64((R(9)+R(10)));
    { unsigned n_ = (unsigned)(0xcull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { unsigned n_ = (unsigned)(0xcull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t v_ = R(1); unsigned n_ = (unsigned)(0x34ull) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = v_ | (1ull << n_);
    }
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    x0_ = XLD((R(9)+R(10)), 16);
    { uint64_t hi_, lo_ = MULU64(R(0), R(1), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(8) = R(0);
    R(10) = R(2);
    R(0) = x0_.q[0];
    { uint64_t hi_, lo_ = MULU64(R(0), R(1), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    { uint64_t a_ = R(11), b_ = 0x7ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(11) = r_;
    }
    x_PSRLDQ(&x0_, x0_, 8);
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t ci_ = CF(&F), a_ = R(2), b_ = 0x0ull, r_ = (a_ + b_ + ci_) & ~0ull;
    F.fcin = ci_; FL(F_ADC, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(9) = R(0);
    R(10) = R(2);
    R(0) = x0_.q[0];
    { uint64_t hi_, lo_ = MULU64(R(0), R(1), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(1) = 0x36ull;
    R(0) = R(10);
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = 0;
    FL(F_LOGIC, 64, 0, 0, 0);
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    if (CC_AE(&F)) { goto L_279ace8; }
    goto L_279acd5;
L_279acd5:
    R(10) = (~R(10)) & ~0ull;
    R(9) = (~R(9)) & ~0ull;
    R(8) = (~R(8)) & ~0ull;
    R(2) = 0x8000000000000000ull;
    goto L_279ace8;
L_279ace8:
    { uint64_t ci_ = CF(&F), a_ = R(0), b_ = 0x0ull, r_ = (a_ + b_ + ci_) & ~0ull;
    F.fcin = ci_; FL(F_ADC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x3ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x4_ = t_; }
    R(1) = R(11);
    { uint64_t a_ = R(1), b_ = 0xaull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(11) = R(1);
    { uint64_t v_ = R(10); rt_setzf(&F, v_ == 0); if (v_) {
    R(1) = 63 - CLZ64(v_);
    } }
    if (CC_NE(&F)) { goto L_279ad23; }
    goto L_279ad0e;
L_279ad0e:
    R(10) = R(9);
    R(9) = R(8);
    R(8) = 0x0ull;
    { uint64_t v_ = R(10); rt_setzf(&F, v_ == 0); if (v_) {
    R(1) = 63 - CLZ64(v_);
    } }
    { uint64_t a_ = R(11), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    goto L_279ad23;
L_279ad23:
    { uint64_t a_ = R(11), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x34ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_279ad50; }
    goto L_279ad30;
L_279ad30:
    if (CC_E(&F)) { goto L_279ad6f; }
    goto L_279ad32;
L_279ad32:
    R(8) = R(10);
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_279ad6f;
L_279ad50:
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    R(0) = R(9);
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_279ad6f;
L_279ad6f:
    { uint64_t a_ = R(11), b_ = 0x3ffull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t v_ = R(10); unsigned n_ = (unsigned)(0x34ull) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(10) = v_ & ~(1ull << n_);
    }
    R(1) = R(11);
    { uint64_t a_ = R(10), b_ = R(2), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(1), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = R(10) & ~0ull; x0_ = t_; }
    x_MULSD(&x0_, XLDS(0x5c21258ull, 8));
    goto L_279ad95;
L_279ad95:
    R(0) = (uint32_t)((uint32_t)x4_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x1_ = x0_;
    x_MULSD(&x1_, x0_);
    x3_ = XLDS(0x5c211f8ull, 8);
    x_MULSD(&x3_, x1_);
    x_ADDSD(&x3_, XLDS(0x5c211f0ull, 8));
    x2_ = XLDS(0x5c21210ull, 8);
    x_MULSD(&x2_, x1_);
    x_ADDSD(&x2_, XLDS(0x5c21208ull, 8));
    x_MULSD(&x2_, x1_);
    x_ADDSD(&x2_, XLDS(0x5c21200ull, 8));
    x_DIVSD(&x3_, x2_);
    x_MULSD(&x1_, x0_);
    x_MULSD(&x1_, x3_);
    x_ADDSD(&x0_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_279adfe; }
    goto L_279aded;
L_279aded:
    x3_ = XLDS(0x5c21260ull, 8);
    x_DIVSD(&x3_, x0_);
    x0_ = x3_;
    goto L_279adfe;
L_279adfe:
    x_ANDPD(&x5_, XLDS(0x5c211e0ull, 16));
    x_XORPD(&x0_, x5_);
    x_CVTSD2SS(&x0_, x0_);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_279ae10:
    x_CVTSD2SS(&x0_, x0_);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_279ae15:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; TAIL F_27b5710(c); return;
}

void F_279ae20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_279ae20:
    { uint64_t a_ = LD32(0x61bc728ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; TAIL F_279ab00(c); return; }
    goto L_279ae2d;
L_279ae2d:
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_279b0f5; }
    goto L_279ae40;
L_279ae40:
    { XMM t_ = x0_; x_CVTSS2SD(&t_, x0_); x5_ = t_; }
    R(9) = x5_.q[0];
    { uint64_t v_ = R(9); unsigned n_ = (unsigned)(0x3full) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(9) = v_ & ~(1ull << n_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3f490fdbull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_279aecf; }
    goto L_279ae55;
L_279ae55:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x39000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_279ae8a; }
    goto L_279ae5c;
L_279ae5c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x32000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_279ae74; }
    goto L_279ae63;
L_279ae63:
    { XMM t_ = x0_; x_MULSS(&t_, XLDS(0x5c21278ull, 4)); x1_ = t_; }
    { XMM t_ = x1_; x_ADDSS(&t_, XLDS(0x5c21288ull, 4)); x1_ = t_; }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_279ae74:
    { XMM t_ = x5_; x_MULSD(&t_, x5_); x2_ = t_; }
    { XMM t_ = x2_; x_MULSD(&t_, x5_); x0_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_trap(c, 0x279ae7cull, "VFMADD132SD: no handler"); return;
L_279ae8a:
    { XMM t_ = x5_; memcpy(&t_, &x5_, 8); x0_ = t_; }
    { XMM t_ = x0_; x_MULSD(&t_, x0_); x1_ = t_; }
    x3_ = XLDS(0x5c211f8ull, 8);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_trap(c, 0x279ae9aull, "VFMADD213SD: no handler"); return;
L_279aecf:
    { XMM t_ = {0}; t_.q[0] = R(9) & ~0ull; x0_ = t_; }
    { uint64_t a_ = R(9), b_ = LDS64(0x5c21220ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_279af36; }
    goto L_279aedd;
L_279aedd:
    { XMM t_ = x0_; x_ANDPD(&t_, XLDS(0x5c211a0ull, 16)); x1_ = t_; }
    x2_ = XLDS(0x5c211b0ull, 16);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_trap(c, 0x279aeedull, "VFMADD213SD: no handler"); return;
L_279af36:
    R(9) = 0x5c27480ull;
    R(11) = x0_.q[0];
    R(1) = R(11);
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(11) = r_;
    } }
    { uint64_t a_ = R(11), b_ = 0x3ffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(10) = R(11);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(10), b_ = 0x86ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t b_ = R(10), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(10) = r_;
    }
    R(0) = LD64((R(9)+R(10)));
    { unsigned n_ = (unsigned)(0xcull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { unsigned n_ = (unsigned)(0xcull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t v_ = R(1); unsigned n_ = (unsigned)(0x34ull) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = v_ | (1ull << n_);
    }
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    x0_ = XLD((R(9)+R(10)), 16);
    { uint64_t hi_, lo_ = MULU64(R(0), R(1), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(8) = R(0);
    R(10) = R(2);
    R(0) = x0_.q[0];
    { uint64_t hi_, lo_ = MULU64(R(0), R(1), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    { uint64_t a_ = R(11), b_ = 0x7ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(11) = r_;
    }
    x_PSRLDQ(&x0_, x0_, 8);
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t ci_ = CF(&F), a_ = R(2), b_ = 0x0ull, r_ = (a_ + b_ + ci_) & ~0ull;
    F.fcin = ci_; FL(F_ADC, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(9) = R(0);
    R(10) = R(2);
    R(0) = x0_.q[0];
    { uint64_t hi_, lo_ = MULU64(R(0), R(1), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(1) = 0x36ull;
    R(0) = R(10);
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = 0;
    FL(F_LOGIC, 64, 0, 0, 0);
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    if (CC_AE(&F)) { goto L_279afd6; }
    goto L_279afc3;
L_279afc3:
    R(10) = (~R(10)) & ~0ull;
    R(9) = (~R(9)) & ~0ull;
    R(8) = (~R(8)) & ~0ull;
    R(2) = 0x8000000000000000ull;
    goto L_279afd6;
L_279afd6:
    { uint64_t ci_ = CF(&F), a_ = R(0), b_ = 0x0ull, r_ = (a_ + b_ + ci_) & ~0ull;
    F.fcin = ci_; FL(F_ADC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x3ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x4_ = t_; }
    R(1) = R(11);
    { uint64_t a_ = R(1), b_ = 0xaull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(11) = R(1);
    { uint64_t v_ = R(10); rt_setzf(&F, v_ == 0); if (v_) {
    R(1) = 63 - CLZ64(v_);
    } }
    if (CC_NE(&F)) { goto L_279b011; }
    goto L_279affc;
L_279affc:
    R(10) = R(9);
    R(9) = R(8);
    R(8) = 0x0ull;
    { uint64_t v_ = R(10); rt_setzf(&F, v_ == 0); if (v_) {
    R(1) = 63 - CLZ64(v_);
    } }
    { uint64_t a_ = R(11), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    goto L_279b011;
L_279b011:
    { uint64_t a_ = R(11), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x34ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_279b040; }
    goto L_279b01e;
L_279b01e:
    if (CC_E(&F)) { goto L_279b05f; }
    goto L_279b020;
L_279b020:
    R(8) = R(10);
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_279b05f;
L_279b040:
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    R(0) = R(9);
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_279b05f;
L_279b05f:
    { uint64_t a_ = R(11), b_ = 0x3ffull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t v_ = R(10); unsigned n_ = (unsigned)(0x34ull) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(10) = v_ & ~(1ull << n_);
    }
    R(1) = R(11);
    { uint64_t a_ = R(10), b_ = R(2), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(1), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = R(10) & ~0ull; x0_ = t_; }
    { XMM t_ = x0_; x_MULSD(&t_, XLDS(0x5c21258ull, 8)); x0_ = t_; }
    goto L_279b085;
L_279b085:
    { XMM t_ = x4_; x_ANDPD(&t_, XLDS(0x5c211d0ull, 16)); x2_ = t_; }
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    { XMM t_ = x0_; x_MULSD(&t_, x0_); x1_ = t_; }
    x3_ = XLDS(0x5c211f8ull, 8);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_trap(c, 0x279b09dull, "VFMADD213SD: no handler"); return;
L_279b0d2:
    x3_ = XLDS(0x5c21260ull, 8);
    { XMM t_ = x3_; x_DIVSD(&t_, x0_); x0_ = t_; }
    goto L_279b0df;
L_279b0df:
    { XMM t_ = x5_; x_ANDPD(&t_, XLDS(0x5c211e0ull, 16)); x5_ = t_; }
    { XMM t_ = x0_; x_XORPD(&t_, x5_); x0_ = t_; }
    { XMM t_ = x0_; x_CVTSD2SS(&t_, x0_); x0_ = t_; }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_279b0f0:
    { XMM t_ = x0_; x_CVTSD2SS(&t_, x0_); x0_ = t_; }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_279b0f5:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; TAIL F_27b5710(c); return;
}

void F_279b100(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0];
L_279b100:
    R(0) = (uint32_t)(LD32(0x61bc728ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { c->r[0] = r0_; TAIL F_27b5930(c); return; }
    goto L_279b111;
L_279b111:
    c->r[0] = r0_; TAIL F_279b120(c); return;
}

void F_279b120(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_279b120:
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = 0x7fffffffffffffffull;
    XSTS((R(4)+0x60ull), x6_, 16);
    x_XORPS(&x2_, x2_);
    x5_ = x0_;
    memcpy(&x2_, &x0_, 8);
    x_XORPS(&x6_, x6_);
    R(1) = x2_.q[0];
    R(2) = R(1);
    R(0) = R(1);
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(8) = 0x7ff0000000000000ull;
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_279b175; }
    goto L_279b167;
L_279b167:
    x6_ = XLDS((R(4)+0x60ull), 16);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; TAIL F_27b49b0(c); return;
L_279b175:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3c7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_279b199; }
    goto L_279b17d;
L_279b17d:
    R(1) = (uint32_t)(0x20ull);
    R(4) -= 8; STS64(R(4), 0x279b187ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27b50f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x53d81f8ull, 8);
    x6_ = XLDS((R(4)+0x60ull), 16);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_279b199:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_279b233; }
    goto L_279b1a5;
L_279b1a5:
    rt_ucomi(&F, x5_.g[0], (XLDS(0x53d6bd8ull, 8)).g[0]);
    if (CC_P(&F)) { goto L_279b1be; }
    goto L_279b1af;
L_279b1af:
    if (CC_NE(&F)) { goto L_279b1be; }
    goto L_279b1b1;
L_279b1b1:
    x_XORPS(&x0_, x0_);
    x6_ = XLDS((R(4)+0x60ull), 16);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_279b1be:
    rt_ucomi(&F, x5_.g[0], (XLDS(0x53d6de0ull, 8)).g[0]);
    if (CC_P(&F)) { goto L_279b1e6; }
    goto L_279b1c8;
L_279b1c8:
    if (CC_NE(&F)) { goto L_279b1e6; }
    goto L_279b1ca;
L_279b1ca:
    R(1) = (uint32_t)(0x20ull);
    R(4) -= 8; STS64(R(4), 0x279b1d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27b50f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x53d8200ull, 8);
    x6_ = XLDS((R(4)+0x60ull), 16);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_279b1e6:
    STS32((R(4)+0x40ull), 0x1ull);
    R(1) = 0x5c21290ull;
    XSTS((R(4)+0x38ull), x6_, 8);
    R(2) = (uint32_t)(0xdull);
    XSTS((R(4)+0x30ull), x5_, 8);
    R(8) = 0xfff8000000000000ull;
    STS32((R(4)+0x28ull), 0x21ull);
    STS32((R(4)+0x20ull), 0x8ull);
    R(9) = (uint32_t)((R(2)+0xfffffffffffffff4ull));
    R(4) -= 8; STS64(R(4), 0x279b229ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27b4730(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x60ull), 16);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_279b233:
    XSTS((R(4)+0x50ull), x7_, 16);
    x3_ = x5_;
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_279b247; }
    goto L_279b240;
L_279b240:
    x_XORPS(&x3_, XLDS(0x53d7690ull, 16));
    goto L_279b247;
L_279b247:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3feull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_279b26f; }
    goto L_279b24f;
L_279b24f:
    x4_ = XLDS(0x53d6bd8ull, 8);
    x_SUBSD(&x4_, x3_);
    x_MULSD(&x4_, XLDS(0x53d6bd0ull, 8));
    x_SQRTSD(&x6_, x4_);
    x0_ = x4_;
    x3_ = x6_;
    goto L_279b276;
L_279b26f:
    x4_ = x3_;
    x_MULSD(&x4_, x3_);
    goto L_279b276;
L_279b276:
    x7_ = x4_;
    x0_ = x4_;
    x_MULSD(&x7_, XLDS(0x5c212a0ull, 8));
    x_MULSD(&x0_, XLDS(0x5c212b8ull, 8));
    x_ADDSD(&x7_, XLDS(0x5c212a8ull, 8));
    x_SUBSD(&x0_, XLDS(0x5c212d8ull, 8));
    x_MULSD(&x7_, x4_);
    x_MULSD(&x0_, x4_);
    x_SUBSD(&x7_, XLDS(0x5c212b0ull, 8));
    x_ADDSD(&x0_, XLDS(0x5c212e8ull, 8));
    x_MULSD(&x7_, x4_);
    x_MULSD(&x0_, x4_);
    x_ADDSD(&x7_, XLDS(0x5c212c8ull, 8));
    x_SUBSD(&x0_, XLDS(0x5c212f0ull, 8));
    x_MULSD(&x7_, x4_);
    x_MULSD(&x0_, x4_);
    x_SUBSD(&x7_, XLDS(0x5c212d0ull, 8));
    x_ADDSD(&x0_, XLDS(0x5c212e0ull, 8));
    x_MULSD(&x7_, x4_);
    x_ADDSD(&x7_, XLDS(0x5c212c0ull, 8));
    x_MULSD(&x7_, x4_);
    x_DIVSD(&x7_, x0_);
    if (CC_B(&F)) { goto L_279b390; }
    goto L_279b2fe;
L_279b2fe:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_279b332; }
    goto L_279b303;
L_279b303:
    x0_ = XLDS(0x53d8200ull, 8);
    x_MULSD(&x3_, x7_);
    x7_ = XLDS((R(4)+0x50ull), 16);
    x_SUBSD(&x3_, XLDS(0x5c21298ull, 8));
    x_ADDSD(&x3_, x6_);
    x_ADDSD(&x3_, x3_);
    x_SUBSD(&x0_, x3_);
    x6_ = XLDS((R(4)+0x60ull), 16);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_279b332:
    x_XORPS(&x1_, x1_);
    x_ADDSD(&x3_, x3_);
    memcpy(&x1_, &x6_, 8);
    R(1) = 0xffffffff00000000ull;
    R(0) = x1_.q[0];
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULSD(&x3_, x7_);
    x7_ = XLDS((R(4)+0x50ull), 16);
    { XMM t_ = {0}; t_.q[0] = R(0) & ~0ull; x2_ = t_; }
    x0_ = x2_;
    x1_ = x2_;
    x_MULSD(&x0_, x2_);
    x_ADDSD(&x1_, x6_);
    x_ADDSD(&x2_, x2_);
    x_SUBSD(&x4_, x0_);
    x_DIVSD(&x4_, x1_);
    x_ADDSD(&x4_, x4_);
    x_ADDSD(&x3_, x4_);
    x_ADDSD(&x3_, x2_);
    x0_ = x3_;
    x6_ = XLDS((R(4)+0x60ull), 16);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_279b390:
    x0_ = XLDS(0x5c21298ull, 8);
    x6_ = XLDS((R(4)+0x60ull), 16);
    x_MULSD(&x7_, x5_);
    x_SUBSD(&x0_, x7_);
    x7_ = XLDS((R(4)+0x50ull), 16);
    x_SUBSD(&x5_, x0_);
    x0_ = XLDS(0x53d81f8ull, 8);
    x_SUBSD(&x0_, x5_);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_279b3c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0];
L_279b3c0:
    R(0) = (uint32_t)(LD32(0x61bc728ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { c->r[0] = r0_; TAIL F_27b5bb0(c); return; }
    goto L_279b3d1;
L_279b3d1:
    c->r[0] = r0_; TAIL F_279b3e0(c); return;
}

void F_279b3e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_279b3e0:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = x0_;
    x_XORPS(&x5_, x5_);
    R(1) = (uint32_t)((uint32_t)x2_.q[0]);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_279b40c; }
    goto L_279b403;
L_279b403:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; TAIL F_27b49d0(c); return;
L_279b40c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x65ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_279b428; }
    goto L_279b411;
L_279b411:
    R(1) = (uint32_t)(0x20ull);
    R(4) -= 8; STS64(R(4), 0x279b41bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_27b50f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x53d6d38ull, 4);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_279b428:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_279b4a6; }
    goto L_279b42d;
L_279b42d:
    rt_ucomi(&F, x2_.f[0], (XLDS(0x53d6bccull, 4)).f[0]);
    if (CC_P(&F)) { goto L_279b440; }
    goto L_279b436;
L_279b436:
    if (CC_NE(&F)) { goto L_279b440; }
    goto L_279b438;
L_279b438:
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_279b440:
    rt_ucomi(&F, x2_.f[0], (XLDS(0x53d6c4cull, 4)).f[0]);
    if (CC_P(&F)) { goto L_279b462; }
    goto L_279b449;
L_279b449:
    if (CC_NE(&F)) { goto L_279b462; }
    goto L_279b44b;
L_279b44b:
    R(1) = (uint32_t)(0x20ull);
    R(4) -= 8; STS64(R(4), 0x279b455ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_27b50f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x53d6d9cull, 4);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_279b462:
    STS32((R(4)+0x40ull), 0x1ull);
    R(1) = 0x5c212f8ull;
    XSTS((R(4)+0x38ull), x5_, 4);
    R(2) = (uint32_t)(0xdull);
    XSTS((R(4)+0x30ull), x2_, 4);
    R(8) = (uint32_t)(0xffc00000ull);
    STS32((R(4)+0x28ull), 0x21ull);
    STS32((R(4)+0x20ull), 0x8ull);
    R(9) = (uint32_t)((R(2)+0xfffffffffffffff4ull));
    R(4) -= 8; STS64(R(4), 0x279b4a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_27b4870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_279b4a6:
    XSTS((R(4)+0x50ull), x6_, 16);
    x3_ = x2_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_279b4b9; }
    goto L_279b4b2;
L_279b4b2:
    x_XORPS(&x3_, XLDS(0x53d6c70ull, 16));
    goto L_279b4b9;
L_279b4b9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_279b4e1; }
    goto L_279b4be;
L_279b4be:
    x4_ = XLDS(0x53d6bccull, 4);
    x_SUBSS(&x4_, x3_);
    x_MULSS(&x4_, XLDS(0x53d6c10ull, 4));
    x0_ = x4_;
    x5_ = x0_;
    x_SQRTSS(&x5_, x4_);
    x3_ = x5_;
    goto L_279b4e8;
L_279b4e1:
    x4_ = x3_;
    x_MULSS(&x4_, x3_);
    goto L_279b4e8;
L_279b4e8:
    x6_ = XLDS(0x5c21314ull, 4);
    x0_ = x4_;
    x_MULSS(&x0_, XLDS(0x5c21300ull, 4));
    x1_ = x4_;
    x_MULSS(&x1_, XLDS(0x5c2130cull, 4));
    x_SUBSS(&x6_, x0_);
    x0_ = XLDS(0x5c21310ull, 4);
    x_SUBSS(&x0_, x1_);
    x_MULSS(&x6_, x4_);
    x_SUBSS(&x6_, XLDS(0x5c21304ull, 4));
    x_MULSS(&x6_, x4_);
    x_ADDSS(&x6_, XLDS(0x5c21308ull, 4));
    x_MULSS(&x6_, x4_);
    x_DIVSS(&x6_, x0_);
    if (CC_B(&F)) { goto L_279b5c4; }
    goto L_279b53c;
L_279b53c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_279b57c; }
    goto L_279b540;
L_279b540:
    x_XORPS(&x1_, x1_);
    x_MULSS(&x3_, x6_);
    x6_ = XLDS((R(4)+0x50ull), 16);
    x_XORPS(&x0_, x0_);
    x_CVTSS2SD(&x0_, x5_);
    x_CVTSS2SD(&x1_, x3_);
    x_SUBSD(&x1_, XLDS(0x5c21298ull, 8));
    x_ADDSD(&x1_, x0_);
    x0_ = XLDS(0x53d8200ull, 8);
    x_ADDSD(&x1_, x1_);
    x_SUBSD(&x0_, x1_);
    x_CVTPD2PS(&x0_, x0_);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_279b57c:
    x_ADDSS(&x3_, x3_);
    R(0) = (uint32_t)((uint32_t)x5_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_MULSS(&x3_, x6_);
    x6_ = XLDS((R(4)+0x50ull), 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x1_, x5_);
    x_ADDSS(&x2_, x2_);
    x_SUBSS(&x4_, x0_);
    x_DIVSS(&x4_, x1_);
    x_ADDSS(&x4_, x4_);
    x_ADDSS(&x3_, x4_);
    x_ADDSS(&x3_, x2_);
    x0_ = x3_;
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_279b5c4:
    x1_ = XLDS(0x5c21298ull, 8);
    x_XORPS(&x3_, x3_);
    x_MULSS(&x6_, x2_);
    x_CVTSS2SD(&x3_, x2_);
    x2_ = XLDS(0x53d81f8ull, 8);
    x_CVTPS2PD(&x0_, x6_);
    x6_ = XLDS((R(4)+0x50ull), 16);
    x_SUBSD(&x1_, x0_);
    x_SUBSD(&x3_, x1_);
    x_SUBSD(&x2_, x3_);
    x_CVTPD2PS(&x0_, x2_);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_279b600(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0];
L_279b600:
    R(0) = (uint32_t)(LD32(0x61bc728ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { c->r[0] = r0_; TAIL F_27b5db0(c); return; }
    goto L_279b611;
L_279b611:
    c->r[0] = r0_; TAIL F_279b620(c); return;
}

void F_279b620(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_279b620:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (uint32_t)((uint32_t)x0_.q[0]);
    x_XORPS(&x4_, x4_);
    XSTS((R(4)+0x50ull), x6_, 16);
    x6_ = x0_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_279b656; }
    goto L_279b648;
L_279b648:
    x6_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; TAIL F_27b49d0(c); return;
L_279b656:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x71ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_279b672; }
    goto L_279b65b;
L_279b65b:
    R(1) = (uint32_t)(0x20ull);
    R(4) -= 8; STS64(R(4), 0x279b665ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_27b50f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = x6_;
    x6_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_279b672:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_279b712; }
    goto L_279b67b;
L_279b67b:
    rt_ucomi(&F, x6_.f[0], (XLDS(0x53d6bccull, 4)).f[0]);
    if (CC_P(&F)) { goto L_279b6a2; }
    goto L_279b684;
L_279b684:
    if (CC_NE(&F)) { goto L_279b6a2; }
    goto L_279b686;
L_279b686:
    R(1) = (uint32_t)(0x20ull);
    R(4) -= 8; STS64(R(4), 0x279b690ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_27b50f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x53d6d38ull, 4);
    x6_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_279b6a2:
    rt_ucomi(&F, x6_.f[0], (XLDS(0x53d6c4cull, 4)).f[0]);
    if (CC_P(&F)) { goto L_279b6c9; }
    goto L_279b6ab;
L_279b6ab:
    if (CC_NE(&F)) { goto L_279b6c9; }
    goto L_279b6ad;
L_279b6ad:
    R(1) = (uint32_t)(0x20ull);
    R(4) -= 8; STS64(R(4), 0x279b6b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_27b50f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x53d6dd8ull, 4);
    x6_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_279b6c9:
    STS32((R(4)+0x40ull), 0x1ull);
    R(1) = 0x5c21318ull;
    XSTS((R(4)+0x38ull), x4_, 4);
    R(2) = (uint32_t)(0xeull);
    XSTS((R(4)+0x30ull), x6_, 4);
    R(8) = (uint32_t)(0xffc00000ull);
    STS32((R(4)+0x28ull), 0x21ull);
    STS32((R(4)+0x20ull), 0x8ull);
    R(9) = (uint32_t)((R(2)+0xfffffffffffffff3ull));
    R(4) -= 8; STS64(R(4), 0x279b708ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_27b4870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_279b712:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_279b71d; }
    goto L_279b716;
L_279b716:
    x_XORPS(&x6_, XLDS(0x53d6c70ull, 16));
    goto L_279b71d;
L_279b71d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_279b745; }
    goto L_279b722;
L_279b722:
    x3_ = XLDS(0x53d6bccull, 4);
    x_SUBSS(&x3_, x6_);
    x_MULSS(&x3_, XLDS(0x53d6c10ull, 4));
    x0_ = x3_;
    x4_ = x0_;
    x_SQRTSS(&x4_, x3_);
    x6_ = x4_;
    goto L_279b74c;
L_279b745:
    x3_ = x6_;
    x_MULSS(&x3_, x6_);
    goto L_279b74c;
L_279b74c:
    x5_ = XLDS(0x5c21314ull, 4);
    x0_ = x3_;
    x_MULSS(&x0_, XLDS(0x5c21300ull, 4));
    x1_ = x3_;
    x_MULSS(&x1_, XLDS(0x5c2130cull, 4));
    x_SUBSS(&x5_, x0_);
    x0_ = XLDS(0x5c21310ull, 4);
    x_SUBSS(&x0_, x1_);
    x_MULSS(&x5_, x3_);
    x_SUBSS(&x5_, XLDS(0x5c21304ull, 4));
    x_MULSS(&x5_, x3_);
    x_ADDSS(&x5_, XLDS(0x5c21308ull, 4));
    x_MULSS(&x5_, x3_);
    x_DIVSS(&x5_, x0_);
    if (CC_B(&F)) { goto L_279b7f8; }
    goto L_279b79c;
L_279b79c:
    R(0) = (uint32_t)((uint32_t)x4_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    x0_ = x2_;
    x1_ = x2_;
    x_ADDSS(&x1_, x4_);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x4_, x4_);
    x_ADDSS(&x2_, x2_);
    x_SUBSS(&x3_, x0_);
    x0_ = XLDS(0x5c21320ull, 4);
    x_MULSS(&x4_, x5_);
    x_DIVSS(&x3_, x1_);
    x1_ = XLDS(0x5c21324ull, 4);
    x_ADDSS(&x3_, x3_);
    x_SUBSS(&x0_, x3_);
    x_SUBSS(&x4_, x0_);
    x0_ = x1_;
    x_SUBSS(&x0_, x2_);
    x_SUBSS(&x4_, x0_);
    x_SUBSS(&x1_, x4_);
    goto L_279b803;
L_279b7f8:
    x1_ = x6_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x1_, x6_);
    goto L_279b803;
L_279b803:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_279b80e; }
    goto L_279b807;
L_279b807:
    x_XORPS(&x1_, XLDS(0x53d6c70ull, 16));
    goto L_279b80e;
L_279b80e:
    x6_ = XLDS((R(4)+0x50ull), 16);
    x0_ = x1_;
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_279b820(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_279b820:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32(0x61bc728ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_279bbb0; }
    goto L_279b831;
L_279b831:
    R(2) = x0_.q[0];
    x_XORPD(&x2_, x2_);
    R(10) = R(2);
    { uint64_t v_ = R(10); unsigned n_ = (unsigned)(0x3full) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(10) = v_ & ~(1ull << n_);
    }
    { uint64_t a_ = R(10), b_ = LDS64(0x5c213d8ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_279ba80; }
    goto L_279b84f;
L_279b84f:
    { XMM t_ = {0}; t_.q[0] = R(10) & ~0ull; x0_ = t_; }
    { uint64_t a_ = R(10), b_ = LDS64(0x5c213e0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_279bb80; }
    goto L_279b861;
L_279b861:
    x2_ = x0_;
    x_MULSD(&x2_, XLDS(0x5c213b0ull, 8));
    x4_ = x0_;
    R(9) = R(10);
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    x_ADDSD(&x2_, XLDS(0x5c213b8ull, 8));
    x3_ = XLDS(0x5c21330ull, 8);
    x_CVTTPD2DQ(&x0_, x2_);
    x1_ = XLDS(0x5c21340ull, 8);
    x_CVTDQ2PD(&x2_, x0_);
    x_MULSD(&x3_, x2_);
    x_SUBSD(&x4_, x3_);
    x_MULSD(&x1_, x2_);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x4_;
    x_SUBSD(&x0_, x1_);
    x3_ = XLDS(0x5c21350ull, 8);
    R(1) = x0_.q[0];
    x5_ = XLDS(0x5c21360ull, 8);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { unsigned n_ = (unsigned)(0x35ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0xfull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_279b8fd; }
    goto L_279b8d5;
L_279b8d5:
    x1_ = x4_;
    x_MULSD(&x3_, x2_);
    x_MULSD(&x5_, x2_);
    x_SUBSD(&x4_, x3_);
    x_SUBSD(&x1_, x4_);
    x_SUBSD(&x1_, x3_);
    x_SUBSD(&x5_, x1_);
    x0_ = x4_;
    x1_ = x5_;
    x_SUBSD(&x0_, x5_);
    goto L_279b8fd;
L_279b8fd:
    x_SUBSD(&x4_, x0_);
    x_SUBSD(&x4_, x1_);
    goto L_279b905;
L_279b905:
    x3_ = x0_;
    x2_ = x0_;
    x_MULSD(&x2_, x0_);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x0ull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_279b9b0; }
    goto L_279b91b;
L_279b91b:
    x3_ = XLDS(0x5c27680ull, 8);
    x_MULSD(&x3_, x2_);
    x5_ = XLDS(0x5c27650ull, 8);
    XSTS((R(4)+0x20ull), x4_, 8);
    x1_ = x2_;
    x_MULSD(&x1_, x2_);
    XSTS((R(4)+0x30ull), x0_, 8);
    x_MULSD(&x5_, x2_);
    x4_ = x0_;
    x_ADDSD(&x3_, XLDS(0x5c27670ull, 8));
    x_MULSD(&x1_, x2_);
    x_MULSD(&x3_, x2_);
    x_MULSD(&x4_, x2_);
    x_ADDSD(&x5_, XLDS(0x5c27640ull, 8));
    x_MULSD(&x5_, x2_);
    x_ADDSD(&x3_, XLDS(0x5c27660ull, 8));
    x_MULSD(&x2_, XLDS(0x5c213b8ull, 8));
    x0_ = XLDS((R(4)+0x20ull), 8);
    x_MULSD(&x3_, x1_);
    x_ADDSD(&x5_, XLDS(0x5c27630ull, 8));
    x_MULSD(&x2_, x0_);
    x_ADDSD(&x3_, x5_);
    x_MULSD(&x4_, x3_);
    x_SUBSD(&x4_, x2_);
    x_ADDSD(&x0_, x4_);
    x_ADDSD(&x0_, XLDS((R(4)+0x30ull), 8));
    goto L_279ba58;
L_279b9b0:
    x_MULSD(&x4_, x0_);
    x5_ = XLDS(0x5c213b8ull, 8);
    x1_ = XLDS(0x5c27620ull, 8);
    x0_ = XLDS(0x5c275f0ull, 8);
    x_MULSD(&x5_, x2_);
    x3_ = x2_;
    XSTS((R(4)+0x20ull), x4_, 8);
    x_MULSD(&x1_, x2_);
    x_MULSD(&x0_, x2_);
    x_SUBSD(&x5_, XLDS(0x5c21370ull, 8));
    x_MULSD(&x3_, x2_);
    x_ADDSD(&x1_, XLDS(0x5c27610ull, 8));
    x_ADDSD(&x0_, XLDS(0x5c275e0ull, 8));
    x_ADDSD(&x5_, XLDS(0x5c21370ull, 8));
    x_MULSD(&x3_, x2_);
    x_MULSD(&x1_, x2_);
    x_MULSD(&x0_, x2_);
    x4_ = x2_;
    x_MULSD(&x4_, XLDS(0x5c213b8ull, 8));
    x_ADDSD(&x1_, XLDS(0x5c27600ull, 8));
    x_ADDSD(&x0_, XLDS(0x5c275d0ull, 8));
    x_MULSD(&x2_, x2_);
    x_SUBSD(&x5_, x4_);
    x_MULSD(&x1_, x3_);
    x_ADDSD(&x0_, x1_);
    x_SUBSD(&x4_, XLDS(0x5c21370ull, 8));
    x_SUBSD(&x5_, XLDS((R(4)+0x20ull), 8));
    x_MULSD(&x0_, x2_);
    x_ADDSD(&x0_, x5_);
    x_SUBSD(&x0_, x4_);
    goto L_279ba58;
L_279ba58:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_279ba70; }
    goto L_279ba60;
L_279ba60:
    x2_ = x0_;
    x_XORPD(&x0_, x0_);
    x_SUBSD(&x0_, x2_);
    goto L_279ba70;
L_279ba70:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_279ba80:
    { uint64_t a_ = R(10), b_ = LDS64(0x5c213d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_279bb30; }
    goto L_279ba8d;
L_279ba8d:
    x2_ = x0_;
    x_MULSD(&x2_, x0_);
    x1_ = XLDS(0x5c275e0ull, 8);
    x4_ = x2_;
    x_MULSD(&x4_, x2_);
    x3_ = XLDS(0x5c27600ull, 8);
    x_MULSD(&x1_, x2_);
    x5_ = XLDS(0x5c27620ull, 8);
    x_MULSD(&x3_, x2_);
    x0_ = x4_;
    x_MULSD(&x5_, x2_);
    x_MULSD(&x0_, x4_);
    x_ADDSD(&x1_, XLDS(0x5c275d0ull, 8));
    x_MULSD(&x1_, x4_);
    x_ADDSD(&x3_, XLDS(0x5c275f0ull, 8));
    x_MULSD(&x2_, XLDS(0x5c213c0ull, 8));
    x_ADDSD(&x5_, XLDS(0x5c27610ull, 8));
    x_MULSD(&x3_, x0_);
    x_MULSD(&x4_, x0_);
    x_MULSD(&x4_, x5_);
    x0_ = XLDS(0x5c21370ull, 8);
    x_ADDSD(&x1_, x3_);
    x3_ = x2_;
    x_ADDSD(&x2_, x0_);
    x_SUBSD(&x0_, x2_);
    x_ADDSD(&x0_, x3_);
    x_ADDSD(&x1_, x4_);
    x_ADDSD(&x0_, x1_);
    x_ADDSD(&x0_, x2_);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_279bb30:
    memcpy(&x3_, &x0_, 8);
    x_ADDSD(&x3_, XLDS(0x5c21400ull, 8));
    memcpy(&x2_, &x0_, 8);
    x0_ = XLDS(0x5c21370ull, 8);
    { uint64_t a_ = R(10), b_ = LDS64(0x5c213c8ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_279bb70; }
    goto L_279bb51;
L_279bb51:
    x_MULSD(&x2_, x2_);
    x_MULSD(&x2_, XLDS(0x5c213b8ull, 8));
    x_SUBSD(&x0_, x2_);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_279bb70:
    x_ADDSD(&x2_, XLDS(0x5c21400ull, 8));
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_279bb80:
    { uint64_t a_ = R(10), b_ = LDS64(0x5c213f8ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_279bba0; }
    goto L_279bb89;
L_279bb89:
    R(4) -= 8; STS64(R(4), 0x279bb8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_27b5fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = x1_;
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x279bb92ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_279b905;
L_279bba0:
    { XMM t_ = {0}; t_.q[0] = R(2) & ~0ull; x0_ = t_; }
    R(4) -= 8; STS64(R(4), 0x279bbaaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_27b54e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_279bbb0:
    R(9) = x0_.q[0];
    R(0) = R(9);
    { uint64_t a_ = R(9), b_ = LDS64(0x5c213f0ull), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = LDS64(0x5c213d8ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_279bc65; }
    goto L_279bbcc;
L_279bbcc:
    { uint64_t a_ = R(9), b_ = LDS64(0x5c213d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_279bc15; }
    goto L_279bbd5;
L_279bbd5:
    { uint64_t a_ = R(9), b_ = LDS64(0x5c213c8ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_279bbf7; }
    goto L_279bbde;
L_279bbde:
    x1_ = x0_;
    x0_ = XLDS(0x5c21370ull, 8);
    { XMM t_ = x1_; x_ADDSD(&t_, XLDS(0x5c21400ull, 8)); x1_ = t_; }
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_279bbf7:
    { XMM t_ = x0_; x_ADDSD(&t_, XLDS(0x5c21400ull, 8)); x2_ = t_; }
    { XMM t_ = x0_; x_MULSD(&t_, XLDS(0x5c213b8ull, 8)); x1_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_trap(c, 0x279bc07ull, "VFNMADD213SD: no handler"); return;
L_279bc15:
    { XMM t_ = x0_; x_MULSD(&t_, x0_); x3_ = t_; }
    x0_ = XLDS(0x5c27620ull, 16);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_trap(c, 0x279bc21ull, "VFMADD213SD: no handler"); return;
L_279bc65:
    R(8) = LDS64(0x5c213f8ull);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279bd90; }
    goto L_279bc78;
L_279bc78:
    { XMM t_ = {0}; t_.q[0] = R(9) & ~0ull; x0_ = t_; }
    { uint64_t a_ = R(9), b_ = LDS64(0x5c213e8ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_279bd80; }
    goto L_279bc8a;
L_279bc8a:
    R(4) -= 8; STS64(R(4), 0x279bc8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_27b5460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_279bc8f;
L_279bc8f:
    { uint64_t v_ = R(0); unsigned n_ = (unsigned)(0x0ull) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_B(&F)) { goto L_279bd00; }
    goto L_279bc96;
L_279bc96:
    x2_ = XLDS(0x5c21370ull, 16);
    { XMM t_ = x0_; x_MULSD(&t_, x0_); x3_ = t_; }
    { XMM t_ = x3_; x_MULSD(&t_, XLDS(0x5c213b8ull, 8)); x5_ = t_; }
    { XMM t_ = x2_; x_SUBSD(&t_, x5_); x4_ = t_; }
    { XMM t_ = x2_; x_SUBSD(&t_, x4_); x2_ = t_; }
    { XMM t_ = x2_; x_SUBSD(&t_, x5_); x2_ = t_; }
    x5_ = XLDS(0x5c27610ull, 16);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_trap(c, 0x279bcbeull, "VFNMADD231SD: no handler"); return;
L_279bd00:
    x5_ = XLDS(0x5c27670ull, 16);
    { XMM t_ = x0_; x_MULSD(&t_, x0_); x3_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_trap(c, 0x279bd0cull, "VFMADD231SD: no handler"); return;
L_279bd59:
    R(8) = 0;
    FL(F_LOGIC, 64, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) {
    R(8) = LDS64(0x5c21380ull);
    }
    { XMM t_ = {0}; t_.q[0] = R(8) & ~0ull; x3_ = t_; }
    { XMM t_ = x0_; x_XORPD(&t_, x3_); x0_ = t_; }
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_279bd80:
    R(4) -= 8; STS64(R(4), 0x279bd85ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_27b5270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x279bd85ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_279bc8f;
L_279bd90:
    R(4) -= 8; STS64(R(4), 0x279bd95ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_27b54e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_279bda0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_279bda0:
    XSTS((R(4)+0x8ull), x0_, 4);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x_XORPS(&x2_, x2_);
    x5_ = x1_;
    R(0) = 0x7fffffffffffffffull;
    x1_ = x0_;
    x_CVTSS2SD(&x2_, x1_);
    R(8) = x2_.q[0];
    x_XORPS(&x2_, x2_);
    x_CVTSS2SD(&x2_, x5_);
    R(1) = R(8);
    R(9) = R(8);
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(11) = x2_.q[0];
    R(2) = R(11);
    R(10) = R(11);
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_279c053; }
    goto L_279be01;
L_279be01:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7feull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_279c05b; }
    goto L_279be0d;
L_279be0d:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fdull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_279c053; }
    goto L_279be1b;
L_279be1b:
    { uint64_t a_ = R(9), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_279be3b; }
    goto L_279be20;
L_279be20:
    R(0) = 0x8000000000000000ull;
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = R(8) & ~0ull; x0_ = t_; }
    x_CVTPD2PS(&x0_, x0_);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_279be3b:
    { XMM t_ = {0}; t_.q[0] = R(9) & ~0ull; x2_ = t_; }
    { XMM t_ = {0}; t_.q[0] = R(10) & ~0ull; x3_ = t_; }
    if (CC_AE(&F)) { goto L_279be62; }
    goto L_279be47;
L_279be47:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_279be56; }
    goto L_279be4f;
L_279be4f:
    x_XORPS(&x2_, XLDS(0x53d7690ull, 16));
    goto L_279be56;
L_279be56:
    x_XORPS(&x0_, x0_);
    x_CVTSD2SS(&x0_, x2_);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_279be62:
    ST32((R(4)+0x78ull), c->mxcsr);
    R(9) = (uint32_t)(LDS32((R(4)+0x78ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_279c00a; }
    goto L_279be74;
L_279be74:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(0x2aaaaaabull);
    { int64_t p_ = (int64_t)(int32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1);
    R(0) = (uint32_t)p_; R(2) = (uint32_t)(p_ >> 32);
    F.fcin = (p_ != (int32_t)p_); FL(F_MUL, 32, 0, 0, (uint64_t)p_ & 0xFFFFFFFFull); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(8)+R(8)*2));
    R(0) = (uint32_t)((R(0)*8+0x3ffull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = 0x3e70000000000000ull;
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { XMM t_ = {0}; t_.q[0] = R(0) & ~0ull; x4_ = t_; }
    { XMM t_ = {0}; t_.q[0] = R(1) & ~0ull; x0_ = t_; }
    x_MULSD(&x3_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_279bfda; }
    goto L_279bec3;
L_279bec3:
    R(0) = (uint32_t)((R(8)+0xfffffffffffffff8ull));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((R(0)*8));
    goto L_279bee0;
L_279bee0:
    x_XORPS(&x1_, x1_);
    x0_ = x2_;
    x_DIVSD(&x0_, x3_);
    R(0) = (uint32_t)(CVTT32((double)(x0_).g[0]));
    x1_.g[0] = (double)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_MULSD(&x1_, x3_);
    x_MULSD(&x3_, x4_);
    x_SUBSD(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x0_ = x2_;
    x_DIVSD(&x0_, x3_);
    R(0) = (uint32_t)(CVTT32((double)(x0_).g[0]));
    x1_.g[0] = (double)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_MULSD(&x1_, x3_);
    x_MULSD(&x3_, x4_);
    x_SUBSD(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x0_ = x2_;
    x_DIVSD(&x0_, x3_);
    R(0) = (uint32_t)(CVTT32((double)(x0_).g[0]));
    x1_.g[0] = (double)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_MULSD(&x1_, x3_);
    x_MULSD(&x3_, x4_);
    x_SUBSD(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x0_ = x2_;
    x_DIVSD(&x0_, x3_);
    R(0) = (uint32_t)(CVTT32((double)(x0_).g[0]));
    x1_.g[0] = (double)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_MULSD(&x1_, x3_);
    x_MULSD(&x3_, x4_);
    x_SUBSD(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x0_ = x2_;
    x_DIVSD(&x0_, x3_);
    R(0) = (uint32_t)(CVTT32((double)(x0_).g[0]));
    x1_.g[0] = (double)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_MULSD(&x1_, x3_);
    x_MULSD(&x3_, x4_);
    x_SUBSD(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x0_ = x2_;
    x_DIVSD(&x0_, x3_);
    R(0) = (uint32_t)(CVTT32((double)(x0_).g[0]));
    x1_.g[0] = (double)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_MULSD(&x1_, x3_);
    x_MULSD(&x3_, x4_);
    x_SUBSD(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x0_ = x2_;
    x_DIVSD(&x0_, x3_);
    R(0) = (uint32_t)(CVTT32((double)(x0_).g[0]));
    x1_.g[0] = (double)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_MULSD(&x1_, x3_);
    x_MULSD(&x3_, x4_);
    x_SUBSD(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x0_ = x2_;
    x_DIVSD(&x0_, x3_);
    R(0) = (uint32_t)(CVTT32((double)(x0_).g[0]));
    x1_.g[0] = (double)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_MULSD(&x1_, x3_);
    x_MULSD(&x3_, x4_);
    x_SUBSD(&x2_, x1_);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x279bfd4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_279bee0; }
    goto L_279bfda;
L_279bfda:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_279c00a; }
    goto L_279bfdf;
L_279bfdf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_279bfe5;
L_279bfe5:
    x0_ = x2_;
    x_DIVSD(&x0_, x3_);
    R(0) = (uint32_t)(CVTT32((double)(x0_).g[0]));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PD(&x1_, x1_);
    x_MULSD(&x1_, x3_);
    x_MULSD(&x3_, x4_);
    x_SUBSD(&x2_, x1_);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x279c008ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_279bfe5; }
    goto L_279c00a;
L_279c00a:
    x0_ = x2_;
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(9));
    x_DIVSD(&x0_, x3_);
    R(0) = (uint32_t)(CVTT32((double)(x0_).g[0]));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PD(&x1_, x1_);
    x_MULSD(&x1_, x3_);
    x_SUBSD(&x2_, x1_);
    XSTS((R(4)+0x50ull), x2_, 16);
    c->mxcsr = (uint32_t)LD32((R(4)+0x78ull));
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (XLDS((R(4)+0x70ull), 4)).f[0]);
    x0_ = x2_;
    if (CC_BE(&F)) { goto L_279c04a; }
    goto L_279c043;
L_279c043:
    x_XORPS(&x0_, XLDS(0x53d7690ull, 16));
    goto L_279c04a;
L_279c04a:
    x_CVTSD2SS(&x0_, x0_);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_279c053:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7feull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_279c07e; }
    goto L_279c05b;
L_279c05b:
    R(0) = 0xfffffffffffffull;
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279c0b3; }
    goto L_279c06a;
L_279c06a:
    x_XORPS(&x1_, x1_);
    memcpy(&x1_, &x0_, 4);
    R(1) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; TAIL F_27b49d0(c); return;
L_279c07e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7feull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_279c0a9; }
    goto L_279c086;
L_279c086:
    R(0) = 0xfffffffffffffull;
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279c0f3; }
    goto L_279c095;
L_279c095:
    x_XORPS(&x1_, x1_);
    memcpy(&x1_, &x5_, 4);
    R(1) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; TAIL F_27b49d0(c); return;
L_279c0a9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_279c0b3; }
    goto L_279c0ae;
L_279c0ae:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_279c0f3; }
    goto L_279c0b3;
L_279c0b3:
    STS32((R(4)+0x40ull), 0x2ull);
    R(1) = 0x5c21408ull;
    XSTS((R(4)+0x38ull), x5_, 4);
    R(9) = (uint32_t)(0x1ull);
    XSTS((R(4)+0x30ull), x1_, 4);
    R(8) = (uint32_t)(0xffc00000ull);
    STS32((R(4)+0x28ull), 0x21ull);
    STS32((R(4)+0x20ull), 0x8ull);
    R(2) = (uint32_t)((R(9)+0x15ull));
    R(4) -= 8; STS64(R(4), 0x279c0f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_27b4870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_279c0f3;
L_279c0f3:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_279c100(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_279c100:
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x20ull), x6_, 16);
    { uint64_t a_ = LD32(0x61bc728ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_279c3c0; }
    goto L_279c117;
L_279c117:
    x3_ = x0_;
    x4_ = x0_;
    { XMM t_ = x3_; x_PSRLQ(&t_, immx(52)); x3_ = t_; }
    R(0) = x0_.q[0];
    x_PSUBQ(&x3_, XLDS(0x5c21470ull, 16));
    R(1) = R(0);
    { uint64_t v_ = R(1); unsigned n_ = (unsigned)(0x3full) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = v_ & ~(1ull << n_);
    }
    { uint64_t a_ = R(1), b_ = LDS64(0x5c21420ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_279c390; }
    goto L_279c146;
L_279c146:
    x2_ = x0_;
    x_CVTDQ2PD(&x6_, x3_);
    x_PAND(&x2_, XLDS(0x5c21460ull, 16));
    x_SUBSD(&x4_, XLDS(0x5c214c0ull, 8));
    rt_ucomi(&F, x6_.g[0], (XLDS(0x5c21570ull, 8)).g[0]);
    if (CC_E(&F)) { goto L_279c310; }
    goto L_279c16c;
L_279c16c:
    x_ANDPD(&x4_, XLDS(0x5c215a0ull, 16));
    R(9) = R(0);
    { uint64_t a_ = R(0), b_ = LDS64(0x5c21490ull), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(9), b_ = LDS64(0x5c214a0ull), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = R(0) & ~0ull; x1_ = t_; }
    rt_ucomi(&F, x4_.g[0], (XLDS(0x5c21590ull, 8)).g[0]);
    if (CC_B(&F)) { goto L_279c280; }
    goto L_279c19e;
L_279c19e:
    { unsigned n_ = (unsigned)(0x2cull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_POR(&x2_, XLDS(0x5c214f0ull, 16));
    x_POR(&x1_, XLDS(0x5c214f0ull, 16));
    R(9) = 0x5c262e0ull;
    x_XORPD(&x5_, x5_);
    rt_ucomi(&F, x0_.g[0], (x5_).g[0]);
    if (CC_BE(&F)) { goto L_279c350; }
    goto L_279c1c7;
L_279c1c7:
    x_SUBSD(&x1_, x2_);
    x_MULSD(&x1_, XLD((R(9)+R(0)*8), 8));
    x2_ = x1_;
    x0_ = x1_;
    R(9) = 0x5c27850ull;
    x3_ = XLDS(0x5c21560ull, 8);
    x1_ = XLDS(0x5c21530ull, 8);
    x_MULSD(&x3_, x2_);
    x_MULSD(&x1_, x2_);
    x_MULSD(&x0_, x2_);
    x4_ = x0_;
    x_ADDSD(&x3_, XLDS(0x5c21550ull, 8));
    x_ADDSD(&x1_, XLDS(0x5c21520ull, 8));
    x_MULSD(&x4_, x0_);
    x_MULSD(&x3_, x2_);
    x_MULSD(&x1_, x0_);
    x_ADDSD(&x3_, XLDS(0x5c21540ull, 8));
    x_ADDSD(&x1_, x2_);
    x_MULSD(&x3_, x4_);
    x_ADDSD(&x1_, x3_);
    x5_ = XLDS(0x5c21600ull, 8);
    x_MULSD(&x5_, x6_);
    x_SUBSD(&x5_, x1_);
    x0_ = XLD((R(9)+R(0)*8), 8);
    R(2) = 0x5c28060ull;
    x2_ = XLD((R(2)+R(0)*8), 8);
    x_ADDSD(&x2_, x5_);
    x4_ = XLDS(0x5c215f0ull, 8);
    x_MULSD(&x4_, x6_);
    x_ADDSD(&x0_, x4_);
    x_ADDSD(&x0_, x2_);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_279c280:
    x2_ = XLDS(0x5c214b0ull, 8);
    x_SUBSD(&x0_, XLDS(0x5c214c0ull, 8));
    x_ADDSD(&x2_, x0_);
    memcpy(&x1_, &x0_, 8);
    x_DIVSD(&x1_, x2_);
    x4_ = XLDS(0x5c215c0ull, 8);
    x5_ = XLDS(0x5c215e0ull, 8);
    memcpy(&x6_, &x0_, 8);
    x_MULSD(&x6_, x1_);
    x_ADDSD(&x1_, x1_);
    memcpy(&x2_, &x1_, 8);
    x_MULSD(&x2_, x1_);
    x_MULSD(&x4_, x2_);
    x_MULSD(&x5_, x2_);
    x_ADDSD(&x4_, XLDS(0x5c215b0ull, 8));
    x_ADDSD(&x5_, XLDS(0x5c215d0ull, 8));
    x_MULSD(&x2_, x1_);
    x_MULSD(&x4_, x2_);
    x_MULSD(&x2_, x2_);
    x_MULSD(&x2_, x1_);
    x_MULSD(&x5_, x2_);
    x_ADDSD(&x4_, x5_);
    x_SUBSD(&x4_, x6_);
    x_ADDSD(&x0_, x4_);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_279c310:
    x_POR(&x2_, XLDS(0x5c214c0ull, 16));
    x_SUBSD(&x2_, XLDS(0x5c214c0ull, 8));
    memcpy(&x5_, &x2_, 8);
    x_PAND(&x2_, XLDS(0x5c21460ull, 16));
    R(0) = x2_.q[0];
    { XMM t_ = x5_; x_PSRLQ(&t_, immx(52)); x5_ = t_; }
    x_PSUBD(&x5_, XLDS(0x5c21580ull, 16));
    x_CVTDQ2PD(&x6_, x5_);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x279c342ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_279c16c;
L_279c350:
    if (CC_NE(&F)) { goto L_279c370; }
    goto L_279c352;
L_279c352:
    x1_ = XLDS(0x5c21410ull, 8);
    R(8) = (uint32_t)(LDS32(0x5c21610ull));
    R(4) -= 8; STS64(R(4), 0x279c366ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_27b6230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_279c3b0;
L_279c370:
    x1_ = XLDS(0x5c21430ull, 8);
    R(8) = (uint32_t)(LDS32(0x5c21614ull));
    R(4) -= 8; STS64(R(4), 0x279c384ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_27b6230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_279c3b0;
L_279c390:
    { uint64_t a_ = R(0), b_ = LDS64(0x5c21420ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279c3b0; }
    goto L_279c399;
L_279c399:
    { uint64_t a_ = R(0), b_ = LDS64(0x5c21410ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x279c3a0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_279c370; }
    goto L_279c3a2;
L_279c3a2:
    { uint64_t a_ = R(0), b_ = LDS64(0x5c21440ull), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = R(0) & ~0ull; x0_ = t_; }
    goto L_279c3b0;
L_279c3b0:
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_279c3c0:
    R(0) = 0;
    FL(F_LOGIC, 64, 0, 0, 0);
    { XMM t_ = x0_; x_PSRLQ(&t_, immx(52)); x3_ = t_; }
    R(0) = x0_.q[0];
    { XMM t_ = x3_; x_PSUBQ(&t_, XLDS(0x5c21470ull, 16)); x3_ = t_; }
    x_CVTDQ2PD(&x6_, x3_);
    { XMM t_ = x0_; x_PAND(&t_, XLDS(0x5c21420ull, 16)); x5_ = t_; }
    rt_ucomi(&F, x5_.g[0], (XLDS(0x5c21420ull, 8)).g[0]);
    if (CC_E(&F)) { goto L_279c5f0; }
    goto L_279c3ef;
L_279c3ef:
    { XMM t_ = x5_; x_PXOR(&t_, x5_); x5_ = t_; }
    rt_ucomi(&F, x0_.g[0], (x5_).g[0]);
    if (CC_BE(&F)) { goto L_279c5a0; }
    goto L_279c3fd;
L_279c3fd:
    { XMM t_ = x0_; x_PAND(&t_, XLDS(0x5c21460ull, 16)); x2_ = t_; }
    { XMM t_ = x0_; x_SUBSD(&t_, XLDS(0x5c214c0ull, 8)); x4_ = t_; }
    rt_ucomi(&F, x6_.g[0], (XLDS(0x5c21570ull, 8)).g[0]);
    if (CC_E(&F)) { goto L_279c56e; }
    goto L_279c41b;
L_279c41b:
    { XMM t_ = x0_; x_PAND(&t_, XLDS(0x5c21490ull, 16)); x1_ = t_; }
    { XMM t_ = x0_; x_PAND(&t_, XLDS(0x5c214a0ull, 16)); x3_ = t_; }
    { XMM t_ = x3_; x_PSLLQ(&t_, immx(1)); x3_ = t_; }
    { XMM t_ = x3_; x_PADDQ(&t_, x1_); x1_ = t_; }
    R(0) = x1_.q[0];
    { XMM t_ = x4_; x_PAND(&t_, XLDS(0x5c215a0ull, 16)); x4_ = t_; }
    rt_ucomi(&F, x4_.g[0], (XLDS(0x5c21590ull, 8)).g[0]);
    if (CC_B(&F)) { goto L_279c500; }
    goto L_279c44f;
L_279c44f:
    { unsigned n_ = (unsigned)(0x2cull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { XMM t_ = x2_; x_POR(&t_, XLDS(0x5c214f0ull, 16)); x2_ = t_; }
    { XMM t_ = x1_; x_POR(&t_, XLDS(0x5c214f0ull, 16)); x1_ = t_; }
    R(9) = 0x5c262e0ull;
    { XMM t_ = x1_; x_SUBSD(&t_, x2_); x1_ = t_; }
    { XMM t_ = x1_; x_MULSD(&t_, XLD((R(9)+R(0)*8), 8)); x1_ = t_; }
    R(9) = 0x5c27850ull;
    { XMM t_ = x1_; x_MULSD(&t_, x1_); x0_ = t_; }
    x3_ = XLDS(0x5c21560ull, 8);
    x5_ = XLDS(0x5c21530ull, 8);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_trap(c, 0x279c48full, "VFMADD213SD: no handler"); return;
L_279c500:
    x3_ = XLDS(0x5c214b0ull, 8);
    { XMM t_ = x0_; x_SUBSD(&t_, XLDS(0x5c214c0ull, 8)); x0_ = t_; }
    { XMM t_ = x3_; x_ADDSD(&t_, x0_); x3_ = t_; }
    { XMM t_ = x0_; x_DIVSD(&t_, x3_); x1_ = t_; }
    x4_ = XLDS(0x5c215c0ull, 8);
    x5_ = XLDS(0x5c215e0ull, 8);
    { XMM t_ = x0_; x_MULSD(&t_, x1_); x3_ = t_; }
    { XMM t_ = x1_; x_ADDSD(&t_, x1_); x1_ = t_; }
    { XMM t_ = x1_; x_MULSD(&t_, x1_); x2_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_trap(c, 0x279c534ull, "VFMADD213SD: no handler"); return;
L_279c56e:
    { XMM t_ = x2_; x_POR(&t_, XLDS(0x5c214c0ull, 16)); x2_ = t_; }
    { XMM t_ = x2_; x_SUBSD(&t_, XLDS(0x5c214c0ull, 8)); x2_ = t_; }
    { XMM t_ = x2_; x_PSRLQ(&t_, immx(52)); x5_ = t_; }
    { XMM t_ = x2_; x_PAND(&t_, XLDS(0x5c21460ull, 16)); x2_ = t_; }
    x0_ = x2_;
    { XMM t_ = x5_; x_PSUBD(&t_, XLDS(0x5c21580ull, 16)); x5_ = t_; }
    x_CVTDQ2PD(&x6_, x5_);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x279c59bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_279c41b;
L_279c5a0:
    if (CC_NE(&F)) { goto L_279c5d0; }
    goto L_279c5a2;
L_279c5a2:
    x1_ = XLDS(0x5c21410ull, 8);
    R(8) = (uint32_t)(LDS32(0x5c21610ull));
    R(4) -= 8; STS64(R(4), 0x279c5b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_27b6230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_279c5d0:
    x1_ = XLDS(0x5c21430ull, 8);
    R(8) = (uint32_t)(LDS32(0x5c21614ull));
    R(4) -= 8; STS64(R(4), 0x279c5e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_27b6230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_279c5f0:
    { uint64_t a_ = R(0), b_ = LDS64(0x5c21420ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279c620; }
    goto L_279c5f9;
L_279c5f9:
    { uint64_t a_ = R(0), b_ = LDS64(0x5c21410ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x279c600ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_279c5d0; }
    goto L_279c602;
L_279c602:
    { uint64_t a_ = R(0), b_ = LDS64(0x5c21440ull), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = R(0) & ~0ull; x1_ = t_; }
    R(8) = (uint32_t)(LDS32(0x5c21618ull));
    R(4) -= 8; STS64(R(4), 0x279c61aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_27b6230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_279c620;
L_279c620:
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_279c630(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x2_ = c->x[2];
L_279c630:
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = x0_;
    x_XORPS(&x0_, x0_);
    memcpy(&x0_, &x2_, 4);
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_279c6ae; }
    goto L_279c650;
L_279c650:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7fffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279c663; }
    goto L_279c658;
L_279c658:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[2] = x2_; TAIL F_27b49d0(c); return;
L_279c663:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_279c6ae; }
    goto L_279c667;
L_279c667:
    STS32((R(4)+0x40ull), 0x1ull);
    R(1) = 0x5c2161cull;
    R(2) = (uint32_t)(0x5ull);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x38ull), x0_, 4);
    R(8) = (uint32_t)(0xffc00000ull);
    XSTS((R(4)+0x30ull), x2_, 4);
    STS32((R(4)+0x28ull), 0x21ull);
    R(9) = (uint32_t)((R(2)+0xfffffffffffffffcull));
    STS32((R(4)+0x20ull), 0x8ull);
    R(4) -= 8; STS64(R(4), 0x279c6a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[2] = x2_; F_27b4870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[2] = x2_; return;
L_279c6ae:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t v_ = (uint64_t)(uint32_t)R(2); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_B(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[2] = x2_; rt_loop_tick(c, 0x279c6c0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2];  } goto L_279c667; }
    goto L_279c6c2;
L_279c6c2:
    x_SQRTSS(&x0_, x0_);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[2] = x2_; return;
}

void F_279c6d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_279c6d0:
    { uint64_t a_ = LD32(0x619f6b0ull), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; TAIL F_27b4a10(c); return; }
    goto L_279c6dd;
L_279c6dd:
    goto L_279c6f0;
L_279c6f0:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4b000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_279c718; }
    goto L_279c70a;
L_279c70a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_279c763; }
    goto L_279c711;
L_279c711:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; TAIL F_27b49d0(c); return;
L_279c718:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_279c73b; }
    goto L_279c71f;
L_279c71f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279c763; }
    goto L_279c723;
L_279c723:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279c732; }
    goto L_279c728;
L_279c728:
    R(0) = (uint32_t)(0x80000000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_279c732:
    x0_ = XLDS(0x53d6bccull, 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_279c73b:
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)(0x96ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(0xffffffffull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_279c763; }
    goto L_279c757;
L_279c757:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279c763; }
    goto L_279c75b;
L_279c75b:
    x_ADDSS(&x0_, XLDS(0x53d6bccull, 4));
    goto L_279c763;
L_279c763:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_279c770(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_279c770:
    { uint64_t a_ = LD32(0x619f6b0ull), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; TAIL F_27b49f0(c); return; }
    goto L_279c77d;
L_279c77d:
    goto L_279c790;
L_279c790:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4b000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_279c7b8; }
    goto L_279c7aa;
L_279c7aa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_279c7fd; }
    goto L_279c7b1;
L_279c7b1:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; TAIL F_27b49d0(c); return;
L_279c7b8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_279c7d5; }
    goto L_279c7bf;
L_279c7bf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279c7fd; }
    goto L_279c7c3;
L_279c7c3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279c7d1; }
    goto L_279c7c8;
L_279c7c8:
    x0_ = XLDS(0x53d6c4cull, 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_279c7d1:
    x_XORPS(&x0_, x0_);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_279c7d5:
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)(0x96ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(0xffffffffull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279c7fd; }
    goto L_279c7f1;
L_279c7f1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279c7fd; }
    goto L_279c7f5;
L_279c7f5:
    x_SUBSS(&x0_, XLDS(0x53d6bccull, 4));
    goto L_279c7fd;
L_279c7fd:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_279c800(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0];
L_279c800:
    R(0) = (uint32_t)(LD32(0x61bc728ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { c->r[0] = r0_; TAIL F_27b63c0(c); return; }
    goto L_279c811;
L_279c811:
    c->r[0] = r0_; TAIL F_279c820(c); return;
}

void F_279c820(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_279c820:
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
    XSTS((R(4)+0x40ull), x7_, 16);
    R(9) = 0x7fffffffffffffffull;
    x7_ = x0_;
    XSTS((R(4)+0x30ull), x8_, 16);
    x_XORPS(&x2_, x2_);
    x_XORPS(&x0_, x0_);
    memcpy(&x2_, &x7_, 8);
    memcpy(&x0_, &x1_, 8);
    R(3) = x2_.q[0];
    R(6) = x0_.q[0];
    R(14) = R(3);
    R(5) = R(6);
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(14) = r_;
    } }
    R(12) = R(6);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x7ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(5) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x7ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(15) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(12), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(13) = 0x7ff0000000000000ull;
    x8_ = x1_;
    { uint64_t a_ = R(12), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_279c8b8; }
    goto L_279c8ab;
L_279c8ab:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x279c8b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_27b49b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_279ce4f;
L_279c8b8:
    { uint64_t a_ = R(15), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_279c8ca; }
    goto L_279c8bd;
L_279c8bd:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x279c8c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_27b49b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_279ce4f;
L_279c8ca:
    XSTS((R(4)+0x50ull), x6_, 16);
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_279c8fd; }
    goto L_279c8d4;
L_279c8d4:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_279cb1b; }
    goto L_279c8dd;
L_279c8dd:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_279cb36; }
    goto L_279c8e6;
L_279c8e6:
    R(1) = (uint32_t)(0x20ull);
    R(4) -= 8; STS64(R(4), 0x279c8f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_27b50f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x53d8200ull, 8);
    goto L_279ce4a;
L_279c8fd:
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_279c91f; }
    goto L_279c902;
L_279c902:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_279c9e4; }
    goto L_279c90b;
L_279c90b:
    R(1) = (uint32_t)((R(12)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x279c915ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_27b50f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = 0x7fffffffffffffffull;
    goto L_279c91f;
L_279c91f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x3fdull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_279c9da; }
    goto L_279c92b;
L_279c92b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x3fdull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_279c9da; }
    goto L_279c938;
L_279c938:
    x2_ = XLDS(0x53d6d68ull, 8);
    R(2) = 0x4000000000000000ull;
    x3_ = XLDS(0x5c225a0ull, 8);
    R(8) = 0x4010000000000000ull;
    { uint64_t a_ = R(13), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_279c987; }
    goto L_279c961;
L_279c961:
    R(0) = R(6);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = R(0) & ~0ull; x0_ = t_; }
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_279c97c; }
    goto L_279c971;
L_279c971:
    x_ADDSD(&x0_, x2_);
    R(1) = x0_.q[0];
    goto L_279c98b;
L_279c97c:
    x_ADDSD(&x0_, x3_);
    R(1) = x0_.q[0];
    goto L_279c98b;
L_279c987:
    R(1) = (R(6)+R(2));
    goto L_279c98b;
L_279c98b:
    { uint64_t a_ = R(13), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_279c9b6; }
    goto L_279c990;
L_279c990:
    R(0) = R(3);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = R(0) & ~0ull; x0_ = t_; }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_279c9ab; }
    goto L_279c9a0;
L_279c9a0:
    x_ADDSD(&x0_, x2_);
    R(7) = x0_.q[0];
    goto L_279c9ba;
L_279c9ab:
    x_ADDSD(&x0_, x3_);
    R(7) = x0_.q[0];
    goto L_279c9ba;
L_279c9b6:
    R(7) = (R(3)+R(2));
    goto L_279c9ba;
L_279c9ba:
    { XMM t_ = {0}; t_.q[0] = R(7) & ~0ull; x7_ = t_; }
    { XMM t_ = {0}; t_.q[0] = R(1) & ~0ull; x8_ = t_; }
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x7ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_279c9da;
L_279c9da:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x38ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_279ca12; }
    goto L_279c9df;
L_279c9df:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_279c9fb; }
    goto L_279c9e4;
L_279c9e4:
    R(1) = (uint32_t)(0x20ull);
    R(4) -= 8; STS64(R(4), 0x279c9eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_27b50f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x54dfee8ull, 8);
    goto L_279ce4a;
L_279c9fb:
    R(1) = (uint32_t)(0x20ull);
    R(4) -= 8; STS64(R(4), 0x279ca05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_27b50f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x53d81f8ull, 8);
    goto L_279ce4a;
L_279ca12:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xffffffe4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_279cb23; }
    goto L_279ca1b;
L_279ca1b:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_279cb23; }
    goto L_279ca24;
L_279ca24:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfffffbceull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_279ca50; }
    goto L_279ca2c;
L_279ca2c:
    R(1) = (uint32_t)(0x20ull);
    R(4) -= 8; STS64(R(4), 0x279ca36ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_27b50f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_279ca48; }
    goto L_279ca3b;
L_279ca3b:
    x0_ = XLDS(0x54e3348ull, 8);
    goto L_279ce4a;
L_279ca48:
    x_XORPS(&x0_, x0_);
    goto L_279ce4a;
L_279ca50:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfffffc02ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_279cb16; }
    goto L_279ca5c;
L_279ca5c:
    R(0) = 0x4630000000000000ull;
    { XMM t_ = {0}; t_.q[0] = R(0) & ~0ull; x1_ = t_; }
    R(0) = 0x8000000000000000ull;
    x_MULSD(&x1_, x7_);
    x_DIVSD(&x1_, x8_);
    R(2) = x1_.q[0];
    R(8) = R(2);
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(2);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x64ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_279cab5; }
    goto L_279ca9b;
L_279ca9b:
    R(10) = (R(9)+0xffffffffffffff9cull);
    R(0) = 0x800fffffffffffffull;
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(2), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_279caf7;
L_279cab5:
    R(0) = 0x801fffffffffffffull;
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = 0x10000000000000ull;
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(0x65ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x36ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_279cae0; }
    goto L_279cadb;
L_279cadb:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_279caf7;
L_279cae0:
    R(1) = (uint32_t)(0x64ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(10) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_279caf7;
L_279caf7:
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = R(8) & ~0ull; x6_ = t_; }
    { uint64_t a_ = R(13), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_279cb0e; }
    goto L_279cb04;
L_279cb04:
    R(1) = (uint32_t)(0x20ull);
    R(4) -= 8; STS64(R(4), 0x279cb0eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_27b50f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_279cb0e;
L_279cb0e:
    x0_ = x6_;
    goto L_279ce4a;
L_279cb16:
    x_DIVSD(&x7_, x8_);
    goto L_279cb1b;
L_279cb1b:
    x0_ = x7_;
    goto L_279ce4a;
L_279cb23:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xffffffc8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_279cb4d; }
    goto L_279cb28;
L_279cb28:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_279cb4d; }
    goto L_279cb2d;
L_279cb2d:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x279cb30ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_279c8e6; }
    goto L_279cb36;
L_279cb36:
    R(1) = (uint32_t)(0x20ull);
    R(4) -= 8; STS64(R(4), 0x279cb40ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_27b50f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x5c22598ull, 8);
    goto L_279ce4a;
L_279cb4d:
    { uint64_t a_ = R(15), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_279cba4; }
    goto L_279cb52;
L_279cb52:
    { uint64_t a_ = R(12), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_279cba4; }
    goto L_279cb57;
L_279cb57:
    R(1) = (uint32_t)(0x20ull);
    R(4) -= 8; STS64(R(4), 0x279cb61ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_27b50f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_279cb85; }
    goto L_279cb66;
L_279cb66:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_279cb78; }
    goto L_279cb6b;
L_279cb6b:
    x0_ = XLDS(0x5c22590ull, 8);
    goto L_279ce4a;
L_279cb78:
    x0_ = XLDS(0x54dfee0ull, 8);
    goto L_279ce4a;
L_279cb85:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_279cb97; }
    goto L_279cb8a;
L_279cb8a:
    x0_ = XLDS(0x5c22588ull, 8);
    goto L_279ce4a;
L_279cb97:
    x0_ = XLDS(0x5c22578ull, 8);
    goto L_279ce4a;
L_279cba4:
    XSTS((R(4)+0x20ull), x9_, 16);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_279cbb7; }
    goto L_279cbaf;
L_279cbaf:
    x_XORPS(&x8_, XLDS(0x53d7690ull, 16));
    goto L_279cbb7;
L_279cbb7:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_279cbc3; }
    goto L_279cbbc;
L_279cbbc:
    x_XORPS(&x7_, XLDS(0x53d7690ull, 16));
    goto L_279cbc3;
L_279cbc3:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x7_.g[0], (x8_).g[0]);
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279cbdf; }
    goto L_279cbd4;
L_279cbd4:
    x0_ = x8_;
    x8_ = x7_;
    x7_ = x0_;
    goto L_279cbdf;
L_279cbdf:
    x5_ = x7_;
    x_DIVSD(&x5_, x8_);
    rt_ucomi(&F, x5_.g[0], (XLDS(0x5c20f08ull, 8)).g[0]);
    if (CC_BE(&F)) { goto L_279cd0d; }
    goto L_279cbf5;
L_279cbf5:
    x_MULSD(&x5_, XLDS(0x5c20f38ull, 8));
    R(11) = 0x2390000ull;
    R(8) = (uint32_t)(0x3ffull);
    x_XORPS(&x1_, x1_);
    x_XORPS(&x6_, x6_);
    memcpy(&x1_, &x8_, 8);
    x_ADDSD(&x5_, XLDS(0x53d6bd0ull, 8));
    R(1) = (uint32_t)(CVTT32((double)(x5_).g[0]));
    R(0) = (uint32_t)((R(1)+0xfffffffffffffff0ull));
    x9_ = XLD((R(11)+R(0)*8+0x3891630ull), 8);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x6_.g[0] = (double)((int64_t)(int64_t)R(0));
    R(0) = x1_.q[0];
    x_MULSD(&x6_, XLDS(0x5c22558ull, 8));
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0x3ffull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(0), b_ = 0x3ffull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { XMM t_ = {0}; t_.q[0] = R(1) & ~0ull; x5_ = t_; }
    x4_ = x5_;
    { XMM t_ = {0}; t_.q[0] = R(0) & ~0ull; x0_ = t_; }
    x_MULSD(&x5_, x7_);
    x_MULSD(&x4_, x8_);
    x_MULSD(&x5_, x0_);
    x_MULSD(&x4_, x0_);
    x3_ = x5_;
    x0_ = x4_;
    x1_ = x4_;
    R(0) = x0_.q[0];
    x0_ = x6_;
    { uint64_t a_ = R(0), b_ = 0xfffffffff8000000ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = R(0) & ~0ull; x2_ = t_; }
    x_SUBSD(&x1_, x2_);
    x_MULSD(&x0_, x2_);
    x_MULSD(&x1_, x6_);
    x_SUBSD(&x3_, x0_);
    x_MULSD(&x6_, x5_);
    x_SUBSD(&x3_, x1_);
    x1_ = XLDS(0x5c20f20ull, 8);
    x_ADDSD(&x6_, x4_);
    x_DIVSD(&x3_, x6_);
    x2_ = x3_;
    x5_ = x3_;
    x_ADDSD(&x5_, XLD((R(11)+R(9)*8+0x3891dc0ull), 8));
    x_MULSD(&x2_, x3_);
    x0_ = x2_;
    x_MULSD(&x0_, XLDS(0x5c22570ull, 8));
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x1_, x2_);
    x_MULSD(&x1_, x3_);
    x_SUBSD(&x5_, x1_);
    goto L_279cde4;
L_279cd0d:
    x0_ = XLDS(0x5c22548ull, 8);
    x_XORPS(&x9_, x9_);
    rt_ucomi(&F, x0_.g[0], (x5_).g[0]);
    if (CC_A(&F)) { goto L_279cde4; }
    goto L_279cd23;
L_279cd23:
    x_XORPS(&x1_, x1_);
    R(1) = 0xffffffff00000000ull;
    memcpy(&x1_, &x8_, 8);
    x4_ = x5_;
    R(0) = x1_.q[0];
    x_MULSD(&x4_, x5_);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_XORPS(&x1_, x1_);
    memcpy(&x1_, &x5_, 8);
    { XMM t_ = {0}; t_.q[0] = R(0) & ~0ull; x3_ = t_; }
    R(0) = x1_.q[0];
    x1_ = x8_;
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_SUBSD(&x1_, x3_);
    { XMM t_ = {0}; t_.q[0] = R(0) & ~0ull; x2_ = t_; }
    x0_ = x2_;
    x_MULSD(&x0_, x3_);
    x_MULSD(&x1_, x2_);
    x_SUBSD(&x7_, x0_);
    x0_ = x5_;
    x_SUBSD(&x0_, x2_);
    x_SUBSD(&x7_, x1_);
    x1_ = XLDS(0x5c22568ull, 8);
    x_MULSD(&x0_, x8_);
    x_SUBSD(&x7_, x0_);
    x0_ = x4_;
    x_MULSD(&x0_, XLDS(0x5c22560ull, 8));
    x_DIVSD(&x7_, x8_);
    x_SUBSD(&x1_, x0_);
    x0_ = XLDS(0x5c20f10ull, 8);
    x_MULSD(&x1_, x4_);
    x_SUBSD(&x0_, x1_);
    x1_ = XLDS(0x5c20f18ull, 8);
    x_MULSD(&x0_, x4_);
    x_SUBSD(&x1_, x0_);
    x0_ = XLDS(0x5c20f28ull, 8);
    x_MULSD(&x1_, x4_);
    x_MULSD(&x4_, x5_);
    x_SUBSD(&x0_, x1_);
    x_MULSD(&x0_, x4_);
    x_SUBSD(&x7_, x0_);
    x_ADDSD(&x5_, x7_);
    goto L_279cde4;
L_279cde4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279ce09; }
    goto L_279cde9;
L_279cde9:
    x0_ = XLDS(0x53d81f8ull, 8);
    x1_ = XLDS(0x5c21298ull, 8);
    x_SUBSD(&x0_, x9_);
    x_SUBSD(&x1_, x5_);
    x9_ = x0_;
    x5_ = x1_;
    goto L_279ce09;
L_279ce09:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_279ce2e; }
    goto L_279ce0e;
L_279ce0e:
    x0_ = XLDS(0x5c22580ull, 8);
    x1_ = XLDS(0x5c22550ull, 8);
    x_SUBSD(&x0_, x9_);
    x_SUBSD(&x1_, x5_);
    x9_ = x0_;
    x5_ = x1_;
    goto L_279ce2e;
L_279ce2e:
    x_ADDSD(&x9_, x5_);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_279ce40; }
    goto L_279ce38;
L_279ce38:
    x_XORPS(&x9_, XLDS(0x53d7690ull, 16));
    goto L_279ce40;
L_279ce40:
    x0_ = x9_;
    x9_ = XLDS((R(4)+0x20ull), 16);
    goto L_279ce4a;
L_279ce4a:
    x6_ = XLDS((R(4)+0x50ull), 16);
    goto L_279ce4f;
L_279ce4f:
    x7_ = XLDS((R(4)+0x40ull), 16);
    R(11) = (R(4)+0x60ull);
    R(3) = LD64((R(11)+0x30ull));
    R(5) = LD64((R(11)+0x38ull));
    R(6) = LD64((R(11)+0x40ull));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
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

void F_279ce80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_279ce80:
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(2); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(2) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x42b00000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_279cf20; }
    goto L_279ce94;
L_279ce94:
    x_CVTSS2SD(&x0_, x0_);
    x3_ = XLDS(0x5c225e0ull, 16);
    x_MULSD(&x3_, x0_);
    goto L_279cea4;
L_279cea4:
    x_CVTPD2DQ(&x4_, x3_);
    R(10) = 0x5c260e0ull;
    x_CVTDQ2PD(&x1_, x4_);
    x2_ = XLDS(0x5c225f0ull, 16);
    x_MULPD(&x2_, x1_);
    R(1) = (uint32_t)((uint32_t)x4_.q[0]);
    R(0) = 0x3full;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_SUBPD(&x0_, x2_);
    x1_ = x0_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    x3_ = XLDS(0x5c22600ull, 16);
    x_MULPD(&x3_, x0_);
    x_MULPD(&x0_, x0_);
    x_ADDPD(&x3_, XLDS(0x5c22610ull, 16));
    x_MULPD(&x0_, x3_);
    x_ADDPD(&x0_, x1_);
    { uint64_t a_ = R(1), b_ = 0x3ffull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x2_ = XLD((R(10)+R(0)*8), 8);
    x_MULPD(&x0_, x2_);
    x_ADDPD(&x0_, x2_);
    { XMM t_ = {0}; t_.q[0] = R(1) & ~0ull; x1_ = t_; }
    x_MULPD(&x0_, x1_);
    x_CVTSD2SS(&x0_, x0_);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
L_279cf20:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_279cfc0; }
    goto L_279cf2c;
L_279cf2c:
    x_CVTSS2SD(&x0_, x0_);
    x3_ = XLDS(0x5c225e0ull, 16);
    x_MULSD(&x3_, x0_);
    rt_ucomi(&F, x3_.g[0], (XLDS(0x5c225c0ull, 8)).g[0]);
    if (CC_AE(&F)) { goto L_279cf80; }
    goto L_279cf46;
L_279cf46:
    rt_ucomi(&F, x3_.g[0], (XLDS(0x5c225d0ull, 8)).g[0]);
    if (CC_B(&F)) { goto L_279cf60; }
    goto L_279cf50;
L_279cf50:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x279cf50ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_279cea4;
L_279cf60:
    x_XORPS(&x1_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    R(8) = (uint32_t)(LDS32(0x5c22630ull));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; TAIL F_27b6a60(c); return;
L_279cf80:
    x1_ = XLDS(0x5c225b0ull, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    R(8) = (uint32_t)(LDS32(0x5c22634ull));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; TAIL F_27b6a60(c); return;
L_279cfa0:
    x_XORPS(&x0_, x0_);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
L_279cfb0:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
L_279cfc0:
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x279cfcaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_279cfb0; }
    goto L_279cfcc;
L_279cfcc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xff800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x279cfd2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_279cfa0; }
    goto L_279cfd4;
L_279cfd4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x400000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x1_ = t_; }
    R(8) = (uint32_t)(LDS32(0x5c2262cull));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; TAIL F_27b6a60(c); return;
}

void F_279cff0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3], x4_ = c->x[4];
L_279cff0:
    { uint64_t a_ = LD32(0x61bc728ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; TAIL F_279ce80(c); return; }
    goto L_279cffd;
L_279cffd:
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(2); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(2) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x42b00000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_279d090; }
    goto L_279d011;
L_279d011:
    { XMM t_ = x0_; x_CVTSS2SD(&t_, x0_); x0_ = t_; }
    { XMM t_ = x0_; x_MULSD(&t_, XLDS(0x5c225e0ull, 8)); x3_ = t_; }
    goto L_279d01d;
L_279d01d:
    x_CVTPD2DQ(&x4_, x3_);
    R(10) = 0x5c260e0ull;
    x_CVTDQ2PD(&x1_, x4_);
    c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; rt_trap(c, 0x279d02cull, "VFNMADD231SD: no handler"); return;
L_279d088:
    R(4) += 8; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; return;
L_279d090:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_279d120; }
    goto L_279d09c;
L_279d09c:
    { XMM t_ = x0_; x_CVTSS2SD(&t_, x0_); x0_ = t_; }
    { XMM t_ = x0_; x_MULSD(&t_, XLDS(0x5c225e0ull, 8)); x3_ = t_; }
    rt_ucomi(&F, x3_.g[0], (XLDS(0x5c225c0ull, 8)).g[0]);
    if (CC_AE(&F)) { goto L_279d0f0; }
    goto L_279d0b2;
L_279d0b2:
    rt_ucomi(&F, x3_.g[0], (XLDS(0x5c225d0ull, 8)).g[0]);
    if (CC_B(&F)) { goto L_279d0d0; }
    goto L_279d0bc;
L_279d0bc:
    if (--rt_loop_budget < 0) { c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x279d0bcull); r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_279d01d;
L_279d0d0:
    { XMM t_ = x1_; x_XORPS(&t_, x1_); x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    R(8) = (uint32_t)(LDS32(0x5c22630ull));
    c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; TAIL F_27b6a60(c); return;
L_279d0f0:
    x1_ = XLDS(0x5c225b0ull, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    R(8) = (uint32_t)(LDS32(0x5c22634ull));
    c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; TAIL F_27b6a60(c); return;
L_279d108:
    R(4) += 8; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; return;
L_279d109:
    { XMM t_ = x0_; x_XORPS(&t_, x0_); x0_ = t_; }
    if (--rt_loop_budget < 0) { c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x279d10dull); r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_279d088;
L_279d120:
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x279d12aull); r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_279d108; }
    goto L_279d12c;
L_279d12c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xff800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x279d132ull); r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_279d109; }
    goto L_279d134;
L_279d134:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x400000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x1_ = t_; }
    R(8) = (uint32_t)(LDS32(0x5c2262cull));
    c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; TAIL F_27b6a60(c); return;
}

void F_279d150(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0];
L_279d150:
    R(0) = (uint32_t)(LD32(0x61bc728ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { c->r[0] = r0_; TAIL F_27b6b20(c); return; }
    goto L_279d161;
L_279d161:
    c->r[0] = r0_; TAIL F_279d170(c); return;
}

void F_279d170(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_279d170:
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = 0x7fffffffffffffffull;
    x_XORPS(&x2_, x2_);
    memcpy(&x2_, &x0_, 8);
    x3_ = x0_;
    R(1) = x2_.q[0];
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = 0x3e30000000000000ull;
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_279d1c4; }
    goto L_279d1a5;
L_279d1a5:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279d1b4; }
    goto L_279d1aa;
L_279d1aa:
    R(1) = (uint32_t)(0x20ull);
    R(4) -= 8; STS64(R(4), 0x279d1b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_27b50f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_279d1b4;
L_279d1b4:
    x0_ = XLDS(0x53d6bd8ull, 8);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_279d1c4:
    STS64((R(4)+0x80ull), R(3));
    R(3) = 0x7ff0000000000000ull;
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_279d20d; }
    goto L_279d1db;
L_279d1db:
    if (CC_BE(&F)) { goto L_279d1f1; }
    goto L_279d1dd;
L_279d1dd:
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; TAIL F_27b49b0(c); return;
L_279d1f1:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x279d1f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_27b50f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { XMM t_ = {0}; t_.q[0] = R(3) & ~0ull; x0_ = t_; }
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_279d20d:
    XSTS((R(4)+0x50ull), x8_, 16);
    x8_ = x3_;
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279d224; }
    goto L_279d21c;
L_279d21c:
    x_XORPS(&x8_, XLDS(0x53d7690ull, 16));
    goto L_279d224;
L_279d224:
    rt_ucomi(&F, x8_.g[0], (XLDS(0x5c22da0ull, 8)).g[0]);
    x_XORPS(&x0_, x0_);
    if (CC_B(&F)) { goto L_279d273; }
    goto L_279d232;
L_279d232:
    STS32((R(4)+0x40ull), 0x1ull);
    R(1) = 0x5c22cf8ull;
    XSTS((R(4)+0x38ull), x0_, 8);
    R(2) = (uint32_t)(0x13ull);
    XSTS((R(4)+0x30ull), x3_, 8);
    R(8) = R(3);
    STS32((R(4)+0x28ull), 0x22ull);
    STS32((R(4)+0x20ull), 0x11ull);
    R(9) = (uint32_t)((R(2)+0xfffffffffffffff0ull));
    R(4) -= 8; STS64(R(4), 0x279d26eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_27b4730(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_279d51b;
L_279d273:
    rt_ucomi(&F, x8_.g[0], (XLDS(0x5b88c48ull, 8)).g[0]);
    XSTS((R(4)+0x60ull), x7_, 16);
    if (CC_B(&F)) { goto L_279d3d1; }
    goto L_279d287;
L_279d287:
    x4_ = XLDS(0x53d6bd0ull, 8);
    x1_ = x8_;
    x_MULSD(&x1_, XLDS(0x5c22d98ull, 8));
    rt_ucomi(&F, x1_.g[0], (x0_).g[0]);
    if (CC_BE(&F)) { goto L_279d2a7; }
    goto L_279d2a1;
L_279d2a1:
    x_ADDSD(&x1_, x4_);
    goto L_279d2ab;
L_279d2a7:
    x_SUBSD(&x1_, x4_);
    goto L_279d2ab;
L_279d2ab:
    R(2) = (uint32_t)(CVTT32((double)(x1_).g[0]));
    R(8) = 0x2390000ull;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PD(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x_MULSD(&x0_, XLDS(0x5c22d70ull, 8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x_CVTDQ2PD(&x2_, x2_);
    x7_ = XLD((R(8)+R(0)*8+0x3892640ull), 8);
    x_SUBSD(&x8_, x0_);
    x1_ = XLD((R(8)+R(0)*8+0x3892740ull), 8);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x_MULSD(&x2_, XLDS(0x5c22d10ull, 8));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x0_ = x2_;
    R(8) = (uint32_t)((R(2)+R(0)));
    x_ADDSD(&x0_, x8_);
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    x3_ = x0_;
    R(1) = (uint32_t)((R(8)+0x3feull));
    x_MULSD(&x3_, XLDS(0x5c22d58ull, 8));
    x_ADDSD(&x3_, XLDS(0x5c22d68ull, 8));
    x_MULSD(&x3_, x0_);
    x_ADDSD(&x3_, XLDS(0x5c22d78ull, 8));
    x_MULSD(&x3_, x0_);
    x_ADDSD(&x3_, XLDS(0x5c22d88ull, 8));
    x_MULSD(&x3_, x0_);
    x_MULSD(&x0_, x0_);
    x_ADDSD(&x3_, x4_);
    x_MULSD(&x3_, x0_);
    x0_ = x1_;
    x_ADDSD(&x0_, x7_);
    x_ADDSD(&x3_, x2_);
    x_ADDSD(&x3_, x8_);
    x_MULSD(&x3_, x0_);
    x_ADDSD(&x3_, x1_);
    x_ADDSD(&x7_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7fdull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_279d394; }
    goto L_279d379;
L_279d379:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(0), b_ = 0x3ffull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { XMM t_ = {0}; t_.q[0] = R(0) & ~0ull; x0_ = t_; }
    x_MULSD(&x7_, x0_);
    goto L_279d513;
L_279d394:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0x3ffull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(0), b_ = 0x3ffull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { XMM t_ = {0}; t_.q[0] = R(1) & ~0ull; x1_ = t_; }
    x_MULSD(&x7_, x1_);
    { XMM t_ = {0}; t_.q[0] = R(0) & ~0ull; x0_ = t_; }
    x_MULSD(&x7_, x0_);
    goto L_279d513;
L_279d3d1:
    XSTS((R(4)+0x70ull), x6_, 16);
    R(8) = 0x2390000ull;
    R(0) = (uint32_t)(CVTT32((double)(x8_).g[0]));
    x0_.g[0] = (double)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    x2_ = XLD((R(8)+R(0)*8+0x3892bd0ull), 8);
    x4_ = XLD((R(8)+R(0)*8+0x3892aa0ull), 8);
    x3_ = XLD((R(8)+R(0)*8+0x3892840ull), 8);
    x_SUBSD(&x8_, x0_);
    x1_ = x8_;
    x_MULSD(&x1_, x8_);
    x6_ = x1_;
    x5_ = x1_;
    x_MULSD(&x6_, XLDS(0x5c22d00ull, 8));
    x0_ = x1_;
    x_MULSD(&x5_, XLDS(0x5c22d08ull, 8));
    x_MULSD(&x0_, x8_);
    x_ADDSD(&x6_, XLDS(0x5c22d18ull, 8));
    x_ADDSD(&x5_, XLDS(0x5c22d20ull, 8));
    x_MULSD(&x6_, x1_);
    x_MULSD(&x5_, x1_);
    x_ADDSD(&x6_, XLDS(0x5c22d28ull, 8));
    x_ADDSD(&x5_, XLDS(0x5c22d30ull, 8));
    x_MULSD(&x6_, x1_);
    x_MULSD(&x5_, x1_);
    x_ADDSD(&x6_, XLDS(0x5c22d38ull, 8));
    x_ADDSD(&x5_, XLDS(0x5c22d40ull, 8));
    x_MULSD(&x6_, x1_);
    x_MULSD(&x5_, x1_);
    x_ADDSD(&x6_, XLDS(0x5c22d48ull, 8));
    x_ADDSD(&x5_, XLDS(0x5c22d50ull, 8));
    x_MULSD(&x6_, x1_);
    x_MULSD(&x5_, x1_);
    x_ADDSD(&x6_, XLDS(0x5c22d60ull, 8));
    x_ADDSD(&x5_, XLDS(0x5c22d80ull, 8));
    x_MULSD(&x6_, x1_);
    x_MULSD(&x5_, x1_);
    x_ADDSD(&x6_, XLDS(0x5c22d90ull, 8));
    x_ADDSD(&x5_, XLDS(0x53d6bd0ull, 8));
    x_MULSD(&x6_, x0_);
    x0_ = x2_;
    x_MULSD(&x5_, x1_);
    x1_ = XLD((R(8)+R(0)*8+0x3892970ull), 8);
    x7_ = x1_;
    x_MULSD(&x1_, x8_);
    x_MULSD(&x7_, x6_);
    x_MULSD(&x0_, x5_);
    x_ADDSD(&x7_, x0_);
    x_ADDSD(&x7_, x1_);
    x1_ = x4_;
    x_MULSD(&x1_, x5_);
    x_ADDSD(&x7_, x2_);
    x2_ = x3_;
    x_MULSD(&x2_, x6_);
    x6_ = XLDS((R(4)+0x70ull), 16);
    x_MULSD(&x3_, x8_);
    x_ADDSD(&x7_, x1_);
    x_ADDSD(&x7_, x2_);
    x_ADDSD(&x7_, x3_);
    x_ADDSD(&x7_, x4_);
    goto L_279d513;
L_279d513:
    x0_ = x7_;
    x7_ = XLDS((R(4)+0x60ull), 16);
    goto L_279d51b;
L_279d51b:
    x8_ = XLDS((R(4)+0x50ull), 16);
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_279d540(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_279d540:
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_279d6dd; }
    goto L_279d553;
L_279d553:
    x_XORPS(&x1_, x1_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_279d6b5; }
    goto L_279d55f;
L_279d55f:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279d680; }
    goto L_279d572;
L_279d572:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x3_ = t_; }
    x_CVTDQ2PS(&x5_, x3_);
    goto L_279d57c;
L_279d57c:
    x4_ = x0_;
    x_SUBPS(&x4_, XLDS(0x5c22db0ull, 16));
    x_ANDPS(&x4_, XLDS(0x5c22e10ull, 16));
    rt_ucomi(&F, x4_.f[0], (XLDS(0x5c22edcull, 4)).f[0]);
    if (CC_B(&F)) { goto L_279d630; }
    goto L_279d59a;
L_279d59a:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3f000000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x2_ = t_; }
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(0), b_ = 0x0ull, r_ = (a_ + b_ + ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_ADC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3f000000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    R(9) = 0x5c2a2a0ull;
    x_SUBSS(&x1_, x2_);
    x_MULSS(&x1_, XLD((R(9)+R(0)*4), 4));
    x2_ = x1_;
    x0_ = x1_;
    x_MULSS(&x2_, XLDS(0x5c22ec0ull, 4));
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x2_, XLDS(0x5c22ed0ull, 4));
    x3_ = XLDS(0x5c22ea0ull, 16);
    R(9) = 0x5c2a090ull;
    R(10) = 0x5c29e80ull;
    x_MULSS(&x2_, x0_);
    x_MULSS(&x3_, x5_);
    x_ADDSS(&x1_, x2_);
    x0_ = XLDS(0x5c22e90ull, 16);
    x_SUBSS(&x3_, x1_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x3_, XLD((R(9)+R(0)*4), 4));
    x_ADDSS(&x0_, XLD((R(10)+R(0)*4), 4));
    x_ADDSS(&x0_, x3_);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_279d630:
    x2_ = XLDS(0x5c22dc0ull, 16);
    x_SUBSS(&x0_, XLDS(0x5c22db0ull, 4));
    x_ADDSS(&x2_, x0_);
    x1_ = x0_;
    x_DIVSS(&x1_, x2_);
    x4_ = x0_;
    x_MULSS(&x4_, x1_);
    x_ADDSS(&x1_, x1_);
    x2_ = x1_;
    x_MULSS(&x2_, x2_);
    x3_ = x1_;
    x_MULSS(&x3_, x2_);
    x_MULSS(&x2_, XLDS(0x5c22e80ull, 4));
    x_ADDSS(&x2_, XLDS(0x5c22e70ull, 4));
    x_MULSS(&x2_, x3_);
    x_SUBSS(&x2_, x4_);
    x_ADDSS(&x0_, x2_);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_279d680:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3f800000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x2_ = t_; }
    x_SUBSS(&x2_, XLDS(0x5c22db0ull, 4));
    x5_ = x2_;
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = x5_; x_PSRLD(&t_, immx(23)); x5_ = t_; }
    x_PSUBD(&x5_, XLDS(0x5c22e40ull, 16));
    x_CVTDQ2PS(&x5_, x5_);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x279d6b0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_279d57c;
L_279d6b5:
    if (CC_NE(&F)) { goto L_279d6ca; }
    goto L_279d6b7;
L_279d6b7:
    x1_ = XLDS(0x5c22dd0ull, 16);
    R(8) = (uint32_t)(LDS32(0x5c22ee0ull));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; TAIL F_27b62f0(c); return;
L_279d6ca:
    x1_ = XLDS(0x5c22e00ull, 16);
    R(8) = (uint32_t)(LDS32(0x5c22ee4ull));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; TAIL F_27b62f0(c); return;
L_279d6dd:
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279d6f8; }
    goto L_279d6e8;
L_279d6e8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xff800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x279d6edull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_279d6ca; }
    goto L_279d6ef;
L_279d6ef:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x400000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    goto L_279d6f8;
L_279d6f8:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_279d700(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_279d700:
    { uint64_t a_ = LD32(0x61bc728ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; TAIL F_279d540(c); return; }
    goto L_279d70d;
L_279d70d:
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_279d8a4; }
    goto L_279d720;
L_279d720:
    { XMM t_ = x1_; x_XORPS(&t_, x1_); x1_ = t_; }
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_279d87a; }
    goto L_279d72e;
L_279d72e:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279d840; }
    goto L_279d741;
L_279d741:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x3_ = t_; }
    x_CVTDQ2PS(&x5_, x3_);
    goto L_279d74c;
L_279d74c:
    { XMM t_ = x0_; x_SUBSS(&t_, XLDS(0x5c22db0ull, 4)); x4_ = t_; }
    { XMM t_ = x4_; x_ANDPS(&t_, XLDS(0x5c22e10ull, 16)); x4_ = t_; }
    rt_ucomi(&F, x4_.f[0], (XLDS(0x5c22edcull, 4)).f[0]);
    if (CC_B(&F)) { goto L_279d7f0; }
    goto L_279d76a;
L_279d76a:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3f000000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x2_ = t_; }
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(0), b_ = 0x0ull, r_ = (a_ + b_ + ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_ADC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3f000000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    R(9) = 0x5c2a2a0ull;
    { XMM t_ = x1_; x_SUBSS(&t_, x2_); x1_ = t_; }
    { XMM t_ = x1_; x_MULSS(&t_, XLD((R(9)+R(0)*4), 4)); x1_ = t_; }
    x2_ = XLDS(0x5c22ec0ull, 16);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_trap(c, 0x279d7a4ull, "VFMADD213SS: no handler"); return;
L_279d7f0:
    x2_ = XLDS(0x5c22dc0ull, 16);
    { XMM t_ = x0_; x_SUBSS(&t_, XLDS(0x5c22db0ull, 4)); x0_ = t_; }
    { XMM t_ = x2_; x_ADDSS(&t_, x0_); x2_ = t_; }
    { XMM t_ = x0_; x_DIVSS(&t_, x2_); x1_ = t_; }
    { XMM t_ = x0_; x_MULSS(&t_, x1_); x4_ = t_; }
    { XMM t_ = x1_; x_ADDSS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x1_; x_MULSS(&t_, x1_); x2_ = t_; }
    { XMM t_ = x1_; x_MULSS(&t_, x2_); x3_ = t_; }
    x5_ = XLDS(0x5c22e80ull, 16);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_trap(c, 0x279d820ull, "VFMADD213SS: no handler"); return;
L_279d840:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    x3_ = XLDS(0x5c22db0ull, 16);
    { XMM t_ = x2_; x_POR(&t_, x3_); x2_ = t_; }
    { XMM t_ = x2_; x_SUBSS(&t_, x3_); x2_ = t_; }
    { XMM t_ = x2_; x_PSRLD(&t_, immx(23)); x5_ = t_; }
    { XMM t_ = x2_; x_PAND(&t_, XLDS(0x5c22e20ull, 16)); x2_ = t_; }
    x0_ = x2_;
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    { XMM t_ = x5_; x_PSUBD(&t_, XLDS(0x5c22e40ull, 16)); x5_ = t_; }
    x_CVTDQ2PS(&x5_, x5_);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x279d875ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_279d74c;
L_279d87a:
    if (CC_NE(&F)) { goto L_279d890; }
    goto L_279d87c;
L_279d87c:
    x1_ = XLDS(0x5c22dd0ull, 16);
    R(8) = (uint32_t)(LDS32(0x5c22ee0ull));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; TAIL F_27b62f0(c); return;
L_279d890:
    x1_ = XLDS(0x5c22e00ull, 16);
    R(8) = (uint32_t)(LDS32(0x5c22ee4ull));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; TAIL F_27b62f0(c); return;
L_279d8a4:
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279d8cb; }
    goto L_279d8af;
L_279d8af:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xff800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x279d8b4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_279d890; }
    goto L_279d8b6;
L_279d8b6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x400000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(8) = (uint32_t)(LDS32(0x5c22ee8ull));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; TAIL F_27b62f0(c); return;
L_279d8cb:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_279d8d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0];
L_279d8d0:
    R(0) = (uint32_t)(LD32(0x61bc728ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { c->r[0] = r0_; TAIL F_27b6ea0(c); return; }
    goto L_279d8e1;
L_279d8e1:
    c->r[0] = r0_; TAIL F_279d8f0(c); return;
}

void F_279d8f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_279d8f0:
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = 0x7fffffffffffffffull;
    XSTS((R(4)+0x70ull), x6_, 16);
    x_XORPS(&x2_, x2_);
    x6_ = x0_;
    memcpy(&x2_, &x0_, 8);
    R(1) = x2_.q[0];
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = 0x3e30000000000000ull;
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_279d94d; }
    goto L_279d92a;
L_279d92a:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279dcf1; }
    goto L_279d933;
L_279d933:
    R(1) = (uint32_t)(0x20ull);
    R(4) -= 8; STS64(R(4), 0x279d93dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_27b50f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = x6_;
    x6_ = XLDS((R(4)+0x70ull), 16);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_279d94d:
    R(2) = 0x7ff0000000000000ull;
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_279d983; }
    goto L_279d95c;
L_279d95c:
    if (CC_BE(&F)) { goto L_279d96f; }
    goto L_279d95e;
L_279d95e:
    x6_ = XLDS((R(4)+0x70ull), 16);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; TAIL F_27b49b0(c); return;
L_279d96f:
    x_ADDSD(&x6_, x6_);
    x0_ = x6_;
    x6_ = XLDS((R(4)+0x70ull), 16);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_279d983:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x4_ = x6_;
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279d99c; }
    goto L_279d995;
L_279d995:
    x_XORPS(&x4_, XLDS(0x53d7690ull, 16));
    goto L_279d99c;
L_279d99c:
    rt_ucomi(&F, x4_.g[0], (XLDS(0x5c22da0ull, 8)).g[0]);
    x_XORPS(&x0_, x0_);
    if (CC_B(&F)) { goto L_279da1a; }
    goto L_279d9a9;
L_279d9a9:
    STS32((R(4)+0x40ull), 0x1ull);
    R(1) = 0x5c235a8ull;
    XSTS((R(4)+0x38ull), x0_, 8);
    R(2) = (uint32_t)(0x1full);
    XSTS((R(4)+0x30ull), x6_, 8);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    STS32((R(4)+0x28ull), 0x22ull);
    STS32((R(4)+0x20ull), 0x1ull);
    R(9) = (uint32_t)((R(2)+0xffffffffffffffe4ull));
    if (CC_E(&F)) { goto L_279d9fe; }
    goto L_279d9e2;
L_279d9e2:
    R(8) = 0xfff0000000000000ull;
    R(4) -= 8; STS64(R(4), 0x279d9f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_27b4730(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x70ull), 16);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_279d9fe:
    R(8) = 0x7ff0000000000000ull;
    R(4) -= 8; STS64(R(4), 0x279da0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_27b4730(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x70ull), 16);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_279da1a:
    rt_ucomi(&F, x4_.g[0], (XLDS(0x5c235b0ull, 8)).g[0]);
    XSTS((R(4)+0x50ull), x8_, 16);
    if (CC_B(&F)) { goto L_279db79; }
    goto L_279da2e;
L_279da2e:
    x5_ = XLDS(0x53d6bd0ull, 8);
    x1_ = x4_;
    x_MULSD(&x1_, XLDS(0x5c22d98ull, 8));
    rt_ucomi(&F, x1_.g[0], (x0_).g[0]);
    if (CC_BE(&F)) { goto L_279da4d; }
    goto L_279da47;
L_279da47:
    x_ADDSD(&x1_, x5_);
    goto L_279da51;
L_279da4d:
    x_SUBSD(&x1_, x5_);
    goto L_279da51;
L_279da51:
    R(2) = (uint32_t)(CVTT32((double)(x1_).g[0]));
    R(8) = 0x2390000ull;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PD(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x_MULSD(&x0_, XLDS(0x5c22d70ull, 8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x_CVTDQ2PD(&x2_, x2_);
    x8_ = XLD((R(8)+R(0)*8+0x3892ef0ull), 8);
    x_SUBSD(&x4_, x0_);
    x1_ = XLD((R(8)+R(0)*8+0x3892ff0ull), 8);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x_MULSD(&x2_, XLDS(0x5c22d10ull, 8));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x0_ = x2_;
    R(8) = (uint32_t)((R(2)+R(0)));
    x_ADDSD(&x0_, x4_);
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    x3_ = x0_;
    R(1) = (uint32_t)((R(8)+0x3feull));
    x_MULSD(&x3_, XLDS(0x5c22d58ull, 8));
    x_ADDSD(&x3_, XLDS(0x5c22d68ull, 8));
    x_MULSD(&x3_, x0_);
    x_ADDSD(&x3_, XLDS(0x5c22d78ull, 8));
    x_MULSD(&x3_, x0_);
    x_ADDSD(&x3_, XLDS(0x5c22d88ull, 8));
    x_MULSD(&x3_, x0_);
    x_MULSD(&x0_, x0_);
    x_ADDSD(&x3_, x5_);
    x_MULSD(&x3_, x0_);
    x0_ = x1_;
    x_ADDSD(&x0_, x8_);
    x_ADDSD(&x3_, x2_);
    x_ADDSD(&x3_, x4_);
    x_MULSD(&x3_, x0_);
    x_ADDSD(&x3_, x1_);
    x_ADDSD(&x8_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7fdull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_279db3a; }
    goto L_279db1e;
L_279db1e:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(0), b_ = 0x3ffull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { XMM t_ = {0}; t_.q[0] = R(0) & ~0ull; x0_ = t_; }
    x_MULSD(&x8_, x0_);
    goto L_279dcda;
L_279db3a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0x3ffull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(0), b_ = 0x3ffull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { XMM t_ = {0}; t_.q[0] = R(1) & ~0ull; x1_ = t_; }
    x_MULSD(&x8_, x1_);
    { XMM t_ = {0}; t_.q[0] = R(0) & ~0ull; x0_ = t_; }
    x_MULSD(&x8_, x0_);
    goto L_279dcda;
L_279db79:
    XSTS((R(4)+0x60ull), x7_, 16);
    R(8) = 0x2390000ull;
    R(1) = (uint32_t)(CVTT32((double)(x4_).g[0]));
    x_XORPS(&x1_, x1_);
    x0_.g[0] = (double)((int64_t)(int32_t)(uint64_t)(uint32_t)R(1));
    x_SUBSD(&x4_, x0_);
    x2_ = x4_;
    memcpy(&x1_, &x4_, 8);
    x_MULSD(&x2_, x4_);
    R(0) = x1_.q[0];
    { uint64_t a_ = R(0), b_ = 0xfffffffff8000000ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x7_ = x2_;
    x5_ = x2_;
    x_MULSD(&x7_, XLDS(0x5c22d08ull, 8));
    { XMM t_ = {0}; t_.q[0] = R(0) & ~0ull; x6_ = t_; }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    x_MULSD(&x5_, XLDS(0x5c22d00ull, 8));
    x_ADDSD(&x7_, XLDS(0x5c22d20ull, 8));
    x1_ = XLD((R(8)+R(0)*8+0x3893220ull), 8);
    x_ADDSD(&x5_, XLDS(0x5c22d18ull, 8));
    x3_ = XLD((R(8)+R(0)*8+0x38930f0ull), 8);
    x8_ = x1_;
    x_MULSD(&x7_, x2_);
    x_MULSD(&x5_, x2_);
    x_ADDSD(&x7_, XLDS(0x5c22d30ull, 8));
    x_ADDSD(&x5_, XLDS(0x5c22d28ull, 8));
    x_MULSD(&x7_, x2_);
    x_MULSD(&x5_, x2_);
    x_ADDSD(&x7_, XLDS(0x5c22d40ull, 8));
    x_ADDSD(&x5_, XLDS(0x5c22d38ull, 8));
    x_MULSD(&x7_, x2_);
    x_MULSD(&x5_, x2_);
    x_ADDSD(&x7_, XLDS(0x5c22d50ull, 8));
    x_ADDSD(&x5_, XLDS(0x5c22d48ull, 8));
    x_MULSD(&x7_, x2_);
    x_MULSD(&x5_, x2_);
    x_ADDSD(&x7_, XLDS(0x5c22d80ull, 8));
    x_ADDSD(&x5_, XLDS(0x5c22d60ull, 8));
    x_MULSD(&x7_, x2_);
    x_MULSD(&x5_, x2_);
    x_ADDSD(&x7_, XLDS(0x53d6bd0ull, 8));
    x_ADDSD(&x5_, XLDS(0x5c22d90ull, 8));
    x_MULSD(&x7_, x2_);
    x_MULSD(&x2_, x4_);
    x_SUBSD(&x4_, x6_);
    x_MULSD(&x8_, x7_);
    x_MULSD(&x5_, x2_);
    x2_ = XLD((R(8)+R(0)*8+0x3893480ull), 8);
    x0_ = x2_;
    x_MULSD(&x2_, x6_);
    x_ADDSD(&x5_, x4_);
    x4_ = XLD((R(8)+R(0)*8+0x3893350ull), 8);
    x_MULSD(&x0_, x5_);
    x_ADDSD(&x8_, x0_);
    x0_ = x4_;
    x_MULSD(&x0_, x5_);
    x_MULSD(&x4_, x6_);
    x_ADDSD(&x8_, x2_);
    x_ADDSD(&x8_, x1_);
    x1_ = x3_;
    x_MULSD(&x1_, x7_);
    x7_ = XLDS((R(4)+0x60ull), 16);
    x_ADDSD(&x8_, x0_);
    x_ADDSD(&x8_, x1_);
    x_ADDSD(&x8_, x4_);
    x_ADDSD(&x8_, x3_);
    goto L_279dcda;
L_279dcda:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279dce7; }
    goto L_279dcdf;
L_279dcdf:
    x_XORPS(&x8_, XLDS(0x53d7690ull, 16));
    goto L_279dce7;
L_279dce7:
    x0_ = x8_;
    x8_ = XLDS((R(4)+0x50ull), 16);
    goto L_279dcf1;
L_279dcf1:
    x6_ = XLDS((R(4)+0x70ull), 16);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_279dd00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_279dd00:
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_279dee4; }
    goto L_279dd13;
L_279dd13:
    x_XORPS(&x1_, x1_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_279deba; }
    goto L_279dd1f;
L_279dd1f:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279de84; }
    goto L_279dd32;
L_279dd32:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x3_ = t_; }
    x_CVTDQ2PS(&x5_, x3_);
    goto L_279dd3c;
L_279dd3c:
    x4_ = x0_;
    x_SUBPS(&x4_, XLDS(0x5c235c0ull, 16));
    x_ANDPS(&x4_, XLDS(0x5c23640ull, 16));
    rt_ucomi(&F, x4_.f[0], (XLDS(0x5c23770ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_279ddf1; }
    goto L_279dd5a;
L_279dd5a:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3f000000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x2_ = t_; }
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(0), b_ = 0x0ull, r_ = (a_ + b_ + ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_ADC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3f000000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    R(9) = 0x5c2a2a0ull;
    x_SUBSS(&x1_, x2_);
    x_MULSS(&x1_, XLD((R(9)+R(0)*4), 4));
    x2_ = x1_;
    x0_ = x1_;
    x_MULSS(&x2_, XLDS(0x5c237b0ull, 4));
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x2_, XLDS(0x5c237c0ull, 4));
    x3_ = XLDS(0x5c23720ull, 4);
    R(9) = 0x5c2ad80ull;
    R(10) = 0x5c2ab70ull;
    x_MULSS(&x2_, x0_);
    x_MULSS(&x3_, x5_);
    x_ADDSS(&x1_, x2_);
    x_MULSS(&x1_, XLDS(0x5c23730ull, 4));
    x0_ = XLDS(0x5c23710ull, 4);
    x_SUBSS(&x3_, x1_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x3_, XLD((R(9)+R(0)*4), 4));
    x_ADDSS(&x0_, XLD((R(10)+R(0)*4), 4));
    x_ADDSS(&x0_, x3_);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_279ddf1:
    x2_ = XLDS(0x5c235d0ull, 4);
    x_SUBSS(&x0_, XLDS(0x5c235c0ull, 4));
    x_ADDSS(&x2_, x0_);
    x1_ = x0_;
    x_DIVSS(&x1_, x2_);
    x4_ = x0_;
    x_MULSS(&x4_, x1_);
    x_ADDSS(&x1_, x1_);
    x2_ = x1_;
    x_MULSS(&x2_, x2_);
    x3_ = x1_;
    x_MULSS(&x3_, x2_);
    x_MULSS(&x2_, XLDS(0x5c236b0ull, 4));
    x_ADDSS(&x2_, XLDS(0x5c236a0ull, 4));
    x_MULSS(&x2_, x3_);
    x_SUBSS(&x2_, x4_);
    x5_ = x0_;
    x_PAND(&x5_, XLDS(0x5c23740ull, 16));
    x_SUBSS(&x0_, x5_);
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    x1_ = x2_;
    x_MULSS(&x2_, XLDS(0x5c23700ull, 4));
    x_MULSS(&x0_, XLDS(0x5c23700ull, 4));
    x_MULSS(&x1_, XLDS(0x5c236f0ull, 4));
    x_MULSS(&x5_, XLDS(0x5c236f0ull, 4));
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x0_, x1_);
    x_ADDSS(&x0_, x5_);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_279de84:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3f800000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x2_ = t_; }
    x_SUBSS(&x2_, XLDS(0x5c235c0ull, 4));
    x5_ = x2_;
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = x5_; x_PSRLD(&t_, immx(23)); x5_ = t_; }
    x_PSUBD(&x5_, XLDS(0x5c23760ull, 16));
    x_CVTDQ2PS(&x5_, x5_);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x279deb5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_279dd3c;
L_279deba:
    if (CC_NE(&F)) { goto L_279ded0; }
    goto L_279debc;
L_279debc:
    x1_ = XLDS(0x5c235e0ull, 4);
    R(8) = (uint32_t)(LDS32(0x5c237d0ull));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; TAIL F_27b6210(c); return;
L_279ded0:
    x1_ = XLDS(0x5c23620ull, 4);
    R(8) = (uint32_t)(LDS32(0x5c237d4ull));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; TAIL F_27b6210(c); return;
L_279dee4:
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279deff; }
    goto L_279deef;
L_279deef:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xff800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x279def4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_279ded0; }
    goto L_279def6;
L_279def6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x400000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    goto L_279deff;
L_279deff:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_279df00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_279df00:
    { uint64_t a_ = LD32(0x61bc728ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; TAIL F_279dd00(c); return; }
    goto L_279df0d;
L_279df0d:
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_279e0dc; }
    goto L_279df20;
L_279df20:
    { XMM t_ = x1_; x_XORPS(&t_, x1_); x1_ = t_; }
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_279e0b2; }
    goto L_279df2e;
L_279df2e:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279e078; }
    goto L_279df41;
L_279df41:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x3_ = t_; }
    x_CVTDQ2PS(&x5_, x3_);
    goto L_279df4c;
L_279df4c:
    { XMM t_ = x0_; x_SUBSS(&t_, XLDS(0x5c235c0ull, 4)); x4_ = t_; }
    { XMM t_ = x4_; x_ANDPS(&t_, XLDS(0x5c23640ull, 16)); x4_ = t_; }
    rt_ucomi(&F, x4_.f[0], (XLDS(0x5c23770ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_279e000; }
    goto L_279df6a;
L_279df6a:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3f000000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x2_ = t_; }
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(0), b_ = 0x0ull, r_ = (a_ + b_ + ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_ADC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3f000000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    R(9) = 0x5c2a2a0ull;
    { XMM t_ = x1_; x_SUBSS(&t_, x2_); x1_ = t_; }
    { XMM t_ = x1_; x_MULSS(&t_, XLD((R(9)+R(0)*4), 4)); x1_ = t_; }
    x2_ = XLDS(0x5c237b0ull, 16);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_trap(c, 0x279dfa4ull, "VFMADD213SS: no handler"); return;
L_279e000:
    x2_ = XLDS(0x5c235d0ull, 4);
    { XMM t_ = x0_; x_SUBSS(&t_, XLDS(0x5c235c0ull, 4)); x0_ = t_; }
    { XMM t_ = x2_; x_ADDSS(&t_, x0_); x2_ = t_; }
    { XMM t_ = x0_; x_DIVSS(&t_, x2_); x1_ = t_; }
    { XMM t_ = x0_; x_MULSS(&t_, x1_); x4_ = t_; }
    { XMM t_ = x1_; x_ADDSS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x1_; x_MULSS(&t_, x1_); x2_ = t_; }
    { XMM t_ = x1_; x_MULSS(&t_, x2_); x3_ = t_; }
    x5_ = XLDS(0x5c236b0ull, 4);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_trap(c, 0x279e030ull, "VFMADD213SS: no handler"); return;
L_279e078:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    x3_ = XLDS(0x5c235c0ull, 4);
    { XMM t_ = x2_; x_POR(&t_, x3_); x2_ = t_; }
    { XMM t_ = x2_; x_SUBSS(&t_, x3_); x2_ = t_; }
    { XMM t_ = x2_; x_PSRLD(&t_, immx(23)); x5_ = t_; }
    { XMM t_ = x2_; x_PAND(&t_, XLDS(0x5c23660ull, 16)); x2_ = t_; }
    x0_ = x2_;
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    { XMM t_ = x5_; x_PSUBD(&t_, XLDS(0x5c23760ull, 16)); x5_ = t_; }
    x_CVTDQ2PS(&x5_, x5_);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x279e0adull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_279df4c;
L_279e0b2:
    if (CC_NE(&F)) { goto L_279e0c8; }
    goto L_279e0b4;
L_279e0b4:
    x1_ = XLDS(0x5c235e0ull, 4);
    R(8) = (uint32_t)(LDS32(0x5c237d0ull));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; TAIL F_27b6210(c); return;
L_279e0c8:
    x1_ = XLDS(0x5c23620ull, 4);
    R(8) = (uint32_t)(LDS32(0x5c237d4ull));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; TAIL F_27b6210(c); return;
L_279e0dc:
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279e0f7; }
    goto L_279e0e7;
L_279e0e7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xff800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x279e0ecull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_279e0c8; }
    goto L_279e0ee;
L_279e0ee:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x400000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    goto L_279e0f7;
L_279e0f7:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_279e100(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0];
L_279e100:
    R(0) = (uint32_t)(LD32(0x61bc728ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { c->r[0] = r0_; TAIL F_27b7240(c); return; }
    goto L_279e111;
L_279e111:
    c->r[0] = r0_; TAIL F_279e120(c); return;
}

void F_279e120(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_279e120:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x_XORPS(&x4_, x4_);
    R(2) = 0x7fffffffffffffffull;
    x_CVTSS2SD(&x4_, x0_);
    x1_ = x4_;
    R(1) = x1_.q[0];
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_279e14f; }
    goto L_279e148;
L_279e148:
    x_XORPS(&x4_, XLDS(0x53d7690ull, 16));
    goto L_279e14f;
L_279e14f:
    R(2) = 0x3fdc000000000000ull;
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_279e166; }
    goto L_279e15e;
L_279e15e:
    x_XORPS(&x5_, x5_);
    goto L_279e285;
L_279e166:
    R(2) = 0x3fe6000000000000ull;
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_279e1a3; }
    goto L_279e175;
L_279e175:
    x5_ = XLDS(0x5c23800ull, 8);
    x1_ = x4_;
    x_ADDSD(&x1_, x4_);
    x0_ = x4_;
    x_ADDSD(&x0_, XLDS(0x53d6d58ull, 8));
    x_SUBSD(&x1_, XLDS(0x53d6bd8ull, 8));
    x4_ = x1_;
    x_DIVSD(&x4_, x0_);
    goto L_279e285;
L_279e1a3:
    R(2) = 0x3ff3000000000000ull;
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_279e1dc; }
    goto L_279e1b2;
L_279e1b2:
    x5_ = XLDS(0x5c22578ull, 8);
    x2_ = x4_;
    x_SUBSD(&x2_, XLDS(0x53d6bd8ull, 8));
    x1_ = x4_;
    x_ADDSD(&x1_, XLDS(0x53d6bd8ull, 8));
    x4_ = x2_;
    x_DIVSD(&x4_, x1_);
    goto L_279e285;
L_279e1dc:
    R(2) = 0x4003800000000000ull;
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_279e21a; }
    goto L_279e1eb;
L_279e1eb:
    x5_ = XLDS(0x5c23810ull, 8);
    x2_ = x4_;
    x_MULSD(&x4_, XLDS(0x53d6d50ull, 8));
    x_SUBSD(&x2_, XLDS(0x53d6d50ull, 8));
    x1_ = x4_;
    x_ADDSD(&x1_, XLDS(0x53d6bd8ull, 8));
    x4_ = x2_;
    x_DIVSD(&x4_, x1_);
    goto L_279e285;
L_279e21a:
    R(2) = 0x7ff0000000000000ull;
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_279e236; }
    goto L_279e229;
L_279e229:
    R(1) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; TAIL F_27b49d0(c); return;
L_279e236:
    rt_ucomi(&F, x4_.g[0], (XLDS(0x5c23820ull, 8)).g[0]);
    if (CC_BE(&F)) { goto L_279e26e; }
    goto L_279e240;
L_279e240:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = (uint32_t)(0x20ull);
    if (CC_NS(&F)) { goto L_279e25c; }
    goto L_279e24a;
L_279e24a:
    R(4) -= 8; STS64(R(4), 0x279e24full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_27b50f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x53d6dd8ull, 4);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_279e25c:
    R(4) -= 8; STS64(R(4), 0x279e261ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_27b50f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x53d6d38ull, 4);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_279e26e:
    x0_ = XLDS(0x53d6de0ull, 8);
    x5_ = XLDS(0x53d81f8ull, 8);
    x_DIVSD(&x0_, x4_);
    x4_ = x0_;
    goto L_279e285;
L_279e285:
    x2_ = x4_;
    x0_ = x4_;
    x_MULSD(&x2_, x4_);
    x_MULSD(&x0_, x2_);
    x3_ = x2_;
    x_MULSD(&x3_, XLDS(0x5c237e0ull, 8));
    x1_ = x2_;
    x_MULSD(&x1_, XLDS(0x5c237f8ull, 8));
    x_ADDSD(&x3_, XLDS(0x5c237e8ull, 8));
    x_ADDSD(&x1_, XLDS(0x5c23818ull, 8));
    x_MULSD(&x3_, x2_);
    x_MULSD(&x1_, x2_);
    x_ADDSD(&x3_, XLDS(0x5c237f0ull, 8));
    x_ADDSD(&x1_, XLDS(0x5c23808ull, 8));
    x_MULSD(&x3_, x0_);
    x_DIVSD(&x3_, x1_);
    x_SUBSD(&x3_, x4_);
    x_SUBSD(&x5_, x3_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_279e2ed; }
    goto L_279e2e6;
L_279e2e6:
    x_XORPS(&x5_, XLDS(0x53d7690ull, 16));
    goto L_279e2ed;
L_279e2ed:
    x_XORPS(&x0_, x0_);
    x_CVTSD2SS(&x0_, x5_);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_279e300(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0];
L_279e300:
    R(0) = (uint32_t)(LD32(0x61bc728ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { c->r[0] = r0_; TAIL F_27b73f0(c); return; }
    goto L_279e311;
L_279e311:
    c->r[0] = r0_; TAIL F_279e320(c); return;
}

void F_279e320(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_279e320:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = 0x7fffffffffffffffull;
    XSTS((R(4)+0x50ull), x6_, 16);
    x_XORPS(&x1_, x1_);
    x6_ = x0_;
    memcpy(&x1_, &x0_, 8);
    x_XORPS(&x4_, x4_);
    R(1) = x1_.q[0];
    R(2) = R(1);
    R(0) = R(1);
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(8) = 0x7ff0000000000000ull;
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_279e375; }
    goto L_279e367;
L_279e367:
    x6_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; TAIL F_27b49b0(c); return;
L_279e375:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3e3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_279e394; }
    goto L_279e37d;
L_279e37d:
    R(1) = (uint32_t)(0x20ull);
    R(4) -= 8; STS64(R(4), 0x279e387ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_27b50f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = x6_;
    x6_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_279e394:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_279e43d; }
    goto L_279e3a0;
L_279e3a0:
    rt_ucomi(&F, x6_.g[0], (XLDS(0x53d6bd8ull, 8)).g[0]);
    if (CC_P(&F)) { goto L_279e3c8; }
    goto L_279e3aa;
L_279e3aa:
    if (CC_NE(&F)) { goto L_279e3c8; }
    goto L_279e3ac;
L_279e3ac:
    R(1) = (uint32_t)(0x20ull);
    R(4) -= 8; STS64(R(4), 0x279e3b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_27b50f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x53d81f8ull, 8);
    x6_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_279e3c8:
    rt_ucomi(&F, x6_.g[0], (XLDS(0x53d6de0ull, 8)).g[0]);
    if (CC_P(&F)) { goto L_279e3f0; }
    goto L_279e3d2;
L_279e3d2:
    if (CC_NE(&F)) { goto L_279e3f0; }
    goto L_279e3d4;
L_279e3d4:
    R(1) = (uint32_t)(0x20ull);
    R(4) -= 8; STS64(R(4), 0x279e3deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_27b50f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x54dfee8ull, 8);
    x6_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_279e3f0:
    STS32((R(4)+0x40ull), 0x1ull);
    R(1) = 0x5c23828ull;
    XSTS((R(4)+0x38ull), x4_, 8);
    R(2) = (uint32_t)(0xeull);
    XSTS((R(4)+0x30ull), x6_, 8);
    R(8) = 0xfff8000000000000ull;
    STS32((R(4)+0x28ull), 0x21ull);
    STS32((R(4)+0x20ull), 0x8ull);
    R(9) = (uint32_t)((R(2)+0xfffffffffffffff3ull));
    R(4) -= 8; STS64(R(4), 0x279e433ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_27b4730(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_279e43d:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_279e449; }
    goto L_279e442;
L_279e442:
    x_XORPS(&x6_, XLDS(0x53d7690ull, 16));
    goto L_279e449;
L_279e449:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3feull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_279e471; }
    goto L_279e451;
L_279e451:
    x3_ = XLDS(0x53d6bd8ull, 8);
    x_SUBSD(&x3_, x6_);
    x_MULSD(&x3_, XLDS(0x53d6bd0ull, 8));
    x_SQRTSD(&x4_, x3_);
    x0_ = x3_;
    x6_ = x4_;
    goto L_279e478;
L_279e471:
    x3_ = x6_;
    x_MULSD(&x3_, x6_);
    goto L_279e478;
L_279e478:
    x5_ = x3_;
    x0_ = x3_;
    x_MULSD(&x5_, XLDS(0x5c212a0ull, 8));
    x_MULSD(&x0_, XLDS(0x5c212b8ull, 8));
    x_ADDSD(&x5_, XLDS(0x5c212a8ull, 8));
    x_SUBSD(&x0_, XLDS(0x5c212d8ull, 8));
    x_MULSD(&x5_, x3_);
    x_MULSD(&x0_, x3_);
    x_SUBSD(&x5_, XLDS(0x5c212b0ull, 8));
    x_ADDSD(&x0_, XLDS(0x5c212e8ull, 8));
    x_MULSD(&x5_, x3_);
    x_MULSD(&x0_, x3_);
    x_ADDSD(&x5_, XLDS(0x5c212c8ull, 8));
    x_SUBSD(&x0_, XLDS(0x5c212f0ull, 8));
    x_MULSD(&x5_, x3_);
    x_MULSD(&x0_, x3_);
    x_SUBSD(&x5_, XLDS(0x5c212d0ull, 8));
    x_ADDSD(&x0_, XLDS(0x5c212e0ull, 8));
    x_MULSD(&x5_, x3_);
    x_ADDSD(&x5_, XLDS(0x5c212c0ull, 8));
    x_MULSD(&x5_, x3_);
    x_DIVSD(&x5_, x0_);
    if (CC_B(&F)) { goto L_279e569; }
    goto L_279e4fc;
L_279e4fc:
    x_XORPS(&x1_, x1_);
    R(2) = 0xffffffff00000000ull;
    memcpy(&x1_, &x4_, 8);
    R(0) = x1_.q[0];
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = R(0) & ~0ull; x2_ = t_; }
    x0_ = x2_;
    x1_ = x2_;
    x_ADDSD(&x1_, x4_);
    x_MULSD(&x0_, x2_);
    x_ADDSD(&x4_, x4_);
    x_ADDSD(&x2_, x2_);
    x_SUBSD(&x3_, x0_);
    x0_ = XLDS(0x5c21298ull, 8);
    x_MULSD(&x4_, x5_);
    x_DIVSD(&x3_, x1_);
    x1_ = XLDS(0x5c22578ull, 8);
    x_ADDSD(&x3_, x3_);
    x_SUBSD(&x0_, x3_);
    x_SUBSD(&x4_, x0_);
    x0_ = x1_;
    x_SUBSD(&x0_, x2_);
    x_SUBSD(&x4_, x0_);
    x_SUBSD(&x1_, x4_);
    goto L_279e574;
L_279e569:
    x1_ = x6_;
    x_MULSD(&x1_, x5_);
    x_ADDSD(&x1_, x6_);
    goto L_279e574;
L_279e574:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_279e580; }
    goto L_279e579;
L_279e579:
    x_XORPS(&x1_, XLDS(0x53d7690ull, 16));
    goto L_279e580;
L_279e580:
    x6_ = XLDS((R(4)+0x50ull), 16);
    x0_ = x1_;
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_279e590(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_279e590:
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32(0x61bc728ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_279e8f0; }
    goto L_279e5a1;
L_279e5a1:
    R(2) = x0_.q[0];
    x_XORPD(&x2_, x2_);
    R(10) = R(2);
    R(8) = (uint32_t)(0x1ull);
    { uint64_t v_ = R(10); unsigned n_ = (unsigned)(0x3full) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(10) = v_ & ~(1ull << n_);
    }
    { uint64_t a_ = R(10), b_ = LDS64(0x5c238e8ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_279e810; }
    goto L_279e5c5;
L_279e5c5:
    R(11) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(11) = r_;
    } }
    { XMM t_ = {0}; t_.q[0] = R(10) & ~0ull; x0_ = t_; }
    { uint64_t a_ = R(10), b_ = LDS64(0x5c238f0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_279e8b0; }
    goto L_279e5de;
L_279e5de:
    x2_ = x0_;
    x_MULSD(&x2_, XLDS(0x5c238c0ull, 8));
    x4_ = x0_;
    R(9) = R(10);
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    x_ADDSD(&x2_, XLDS(0x5c238c8ull, 8));
    x3_ = XLDS(0x5c23830ull, 8);
    x_CVTTPD2DQ(&x0_, x2_);
    x1_ = XLDS(0x5c23840ull, 8);
    x_CVTDQ2PD(&x2_, x0_);
    x_MULSD(&x3_, x2_);
    x_SUBSD(&x4_, x3_);
    x_MULSD(&x1_, x2_);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x4_;
    x_SUBSD(&x0_, x1_);
    x3_ = XLDS(0x5c23850ull, 8);
    R(1) = x0_.q[0];
    x5_ = XLDS(0x5c23860ull, 8);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { unsigned n_ = (unsigned)(0x35ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0xfull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_279e67a; }
    goto L_279e652;
L_279e652:
    x1_ = x4_;
    x_MULSD(&x3_, x2_);
    x_MULSD(&x5_, x2_);
    x_SUBSD(&x4_, x3_);
    x_SUBSD(&x1_, x4_);
    x_SUBSD(&x1_, x3_);
    x_SUBSD(&x5_, x1_);
    x0_ = x4_;
    x1_ = x5_;
    x_SUBSD(&x0_, x5_);
    goto L_279e67a;
L_279e67a:
    x_SUBSD(&x4_, x0_);
    x_SUBSD(&x4_, x1_);
    goto L_279e682;
L_279e682:
    x3_ = x0_;
    x2_ = x0_;
    x_MULSD(&x2_, x0_);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x0ull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_B(&F)) { goto L_279e730; }
    goto L_279e698;
L_279e698:
    x3_ = XLDS(0x5c27680ull, 8);
    x_MULSD(&x3_, x2_);
    x5_ = XLDS(0x5c27650ull, 8);
    XSTS((R(4)+0x30ull), x4_, 8);
    x1_ = x2_;
    x_MULSD(&x1_, x2_);
    XSTS((R(4)+0x40ull), x0_, 8);
    x_MULSD(&x5_, x2_);
    x4_ = x0_;
    x_ADDSD(&x3_, XLDS(0x5c27670ull, 8));
    x_MULSD(&x1_, x2_);
    x_MULSD(&x3_, x2_);
    x_MULSD(&x4_, x2_);
    x_ADDSD(&x5_, XLDS(0x5c27640ull, 8));
    x_MULSD(&x5_, x2_);
    x_ADDSD(&x3_, XLDS(0x5c27660ull, 8));
    x_MULSD(&x2_, XLDS(0x5c238c8ull, 8));
    x0_ = XLDS((R(4)+0x30ull), 8);
    x_MULSD(&x3_, x1_);
    x_ADDSD(&x5_, XLDS(0x5c27630ull, 8));
    x_MULSD(&x2_, x0_);
    x_ADDSD(&x3_, x5_);
    x_MULSD(&x4_, x3_);
    x_SUBSD(&x4_, x2_);
    x_ADDSD(&x0_, x4_);
    x_ADDSD(&x0_, XLDS((R(4)+0x40ull), 8));
    goto L_279e7d8;
L_279e730:
    x_MULSD(&x4_, x0_);
    x5_ = XLDS(0x5c238c8ull, 8);
    x1_ = XLDS(0x5c27620ull, 8);
    x0_ = XLDS(0x5c275f0ull, 8);
    x_MULSD(&x5_, x2_);
    x3_ = x2_;
    XSTS((R(4)+0x30ull), x4_, 8);
    x_MULSD(&x1_, x2_);
    x_MULSD(&x0_, x2_);
    x_SUBSD(&x5_, XLDS(0x5c23870ull, 8));
    x_MULSD(&x3_, x2_);
    x_ADDSD(&x1_, XLDS(0x5c27610ull, 8));
    x_ADDSD(&x0_, XLDS(0x5c275e0ull, 8));
    x_ADDSD(&x5_, XLDS(0x5c23870ull, 8));
    x_MULSD(&x3_, x2_);
    x_MULSD(&x1_, x2_);
    x_MULSD(&x0_, x2_);
    x4_ = x2_;
    x_MULSD(&x4_, XLDS(0x5c238c8ull, 8));
    x_ADDSD(&x1_, XLDS(0x5c27600ull, 8));
    x_ADDSD(&x0_, XLDS(0x5c275d0ull, 8));
    x_MULSD(&x2_, x2_);
    x_SUBSD(&x5_, x4_);
    x_MULSD(&x1_, x3_);
    x_ADDSD(&x0_, x1_);
    x_SUBSD(&x4_, XLDS(0x5c23870ull, 8));
    x_SUBSD(&x5_, XLDS((R(4)+0x30ull), 8));
    x_MULSD(&x0_, x2_);
    x_ADDSD(&x0_, x5_);
    x_SUBSD(&x0_, x4_);
    goto L_279e7d8;
L_279e7d8:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((~(uint64_t)(uint32_t)R(1)) & 0xFFFFFFFFull);
    R(11) = (uint32_t)((~(uint64_t)(uint32_t)R(11)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_279e800; }
    goto L_279e7ee;
L_279e7ee:
    x2_ = x0_;
    x_XORPD(&x0_, x0_);
    x_SUBSD(&x0_, x2_);
    goto L_279e800;
L_279e800:
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_279e810:
    { uint64_t a_ = R(10), b_ = LDS64(0x5c238d8ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_279e832; }
    goto L_279e819;
L_279e819:
    memcpy(&x1_, &x0_, 8);
    x_MULSD(&x1_, XLDS(0x5c23908ull, 8));
    x_ADDSD(&x1_, XLDS(0x5c23870ull, 8));
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_279e832:
    x2_ = x0_;
    x_MULSD(&x2_, x0_);
    x3_ = XLDS(0x5c27680ull, 8);
    x_MULSD(&x3_, x2_);
    x5_ = XLDS(0x5c27650ull, 8);
    x1_ = x2_;
    x_MULSD(&x1_, x2_);
    x_MULSD(&x5_, x2_);
    x4_ = x0_;
    x_ADDSD(&x3_, XLDS(0x5c27670ull, 8));
    x_MULSD(&x1_, x2_);
    x_MULSD(&x3_, x2_);
    x_MULSD(&x4_, x2_);
    x_ADDSD(&x5_, XLDS(0x5c27640ull, 8));
    x_MULSD(&x5_, x2_);
    x_ADDSD(&x3_, XLDS(0x5c27660ull, 8));
    x_MULSD(&x3_, x1_);
    x_ADDSD(&x5_, XLDS(0x5c27630ull, 8));
    x_ADDSD(&x3_, x5_);
    x_MULSD(&x4_, x3_);
    x_ADDSD(&x0_, x4_);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x279e89eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_279e800;
L_279e8b0:
    { uint64_t a_ = R(10), b_ = LDS64(0x5c23900ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_279e8e0; }
    goto L_279e8b9;
L_279e8b9:
    STS64((R(4)+0x30ull), R(11));
    R(4) -= 8; STS64(R(4), 0x279e8c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_27b5fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LDS64((R(4)+0x30ull));
    x4_ = x1_;
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x279e8ccull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_279e682;
L_279e8e0:
    { XMM t_ = {0}; t_.q[0] = R(2) & ~0ull; x0_ = t_; }
    R(4) -= 8; STS64(R(4), 0x279e8eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_27b5590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_279e8f0:
    R(9) = x0_.q[0];
    R(10) = R(9);
    { uint64_t v_ = R(9); unsigned n_ = (unsigned)(0x3full) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(9) = v_ & ~(1ull << n_);
    }
    { uint64_t a_ = R(9), b_ = LDS64(0x5c238e8ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_279e9b0; }
    goto L_279e90a;
L_279e90a:
    { uint64_t a_ = R(9), b_ = LDS64(0x5c238e0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_279e960; }
    goto L_279e913;
L_279e913:
    { uint64_t a_ = R(9), b_ = LDS64(0x5c238d8ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_279e940; }
    goto L_279e91c;
L_279e91c:
    { XMM t_ = x0_; x_MULSD(&t_, XLDS(0x5c23908ull, 8)); x1_ = t_; }
    { XMM t_ = x0_; x_ADDSD(&t_, XLDS(0x5c23870ull, 8)); x1_ = t_; }
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_279e940:
    { XMM t_ = x0_; x_MULSD(&t_, x0_); x1_ = t_; }
    { XMM t_ = x1_; x_MULSD(&t_, x0_); x1_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_trap(c, 0x279e948ull, "VFNMADD231SD: no handler"); return;
L_279e960:
    x5_ = XLDS(0x5c27680ull, 8);
    { XMM t_ = x0_; x_MULSD(&t_, x0_); x3_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_trap(c, 0x279e96cull, "VFMADD213SD: no handler"); return;
L_279e9b0:
    { uint64_t a_ = R(9), b_ = LDS64(0x5c23900ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_279eaf0; }
    goto L_279e9bd;
L_279e9bd:
    { XMM t_ = {0}; t_.q[0] = R(9) & ~0ull; x0_ = t_; }
    { uint64_t a_ = R(9), b_ = LDS64(0x5c238f8ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_279ead0; }
    goto L_279e9cf;
L_279e9cf:
    R(4) -= 8; STS64(R(4), 0x279e9d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_27b5460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_279e9d4;
L_279e9d4:
    { uint64_t v_ = R(0); unsigned n_ = (unsigned)(0x0ull) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    { XMM t_ = x0_; x_MULSD(&t_, x0_); x3_ = t_; }
    if (CC_B(&F)) { goto L_279ea40; }
    goto L_279e9df;
L_279e9df:
    x5_ = XLDS(0x5c27680ull, 8);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_trap(c, 0x279e9e7ull, "VFMADD213SD: no handler"); return;
L_279ea40:
    x2_ = XLDS(0x5c23870ull, 16);
    { XMM t_ = x3_; x_MULSD(&t_, XLDS(0x5c238c8ull, 8)); x5_ = t_; }
    { XMM t_ = x2_; x_SUBSD(&t_, x5_); x4_ = t_; }
    { XMM t_ = x2_; x_SUBSD(&t_, x4_); x2_ = t_; }
    { XMM t_ = x2_; x_SUBSD(&t_, x5_); x2_ = t_; }
    x5_ = XLDS(0x5c27620ull, 8);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_trap(c, 0x279ea64ull, "VFNMADD231SD: no handler"); return;
L_279eaa3:
    R(8) = 0;
    FL(F_LOGIC, 64, 0, 0, 0);
    { uint64_t a_ = R(10), b_ = LDS64(0x5c23880ull), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1ull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_B(&F)) {
    R(8) = LDS64(0x5c23880ull);
    }
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = R(8) & ~0ull; x3_ = t_; }
    { XMM t_ = x0_; x_XORPD(&t_, x3_); x0_ = t_; }
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_279ead0:
    STS64((R(4)+0x50ull), R(10));
    R(4) -= 8; STS64(R(4), 0x279eadaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_27b5270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = LDS64((R(4)+0x50ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x279eadfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_279e9d4;
L_279eaf0:
    R(4) -= 8; STS64(R(4), 0x279eaf5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_27b5590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_279eb00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0];
L_279eb00:
    R(0) = (uint32_t)(LD32(0x61bc728ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { c->r[0] = r0_; TAIL F_27b7690(c); return; }
    goto L_279eb11;
L_279eb11:
    c->r[0] = r0_; TAIL F_279eb20(c); return;
}

void F_279eb20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_279eb20:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = 0x7fffffffffffffffull;
    x_XORPS(&x2_, x2_);
    memcpy(&x2_, &x0_, 8);
    x3_ = x0_;
    R(1) = x2_.q[0];
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279eb57; }
    goto L_279eb50;
L_279eb50:
    x_XORPS(&x3_, XLDS(0x53d7690ull, 16));
    goto L_279eb57;
L_279eb57:
    R(8) = 0x4003800000000000ull;
    XSTS((R(4)+0x20ull), x6_, 16);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_279ebef; }
    goto L_279eb6f;
L_279eb6f:
    R(8) = 0x7ff0000000000000ull;
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_279eb8c; }
    goto L_279eb7e;
L_279eb7e:
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; TAIL F_27b49b0(c); return;
L_279eb8c:
    rt_ucomi(&F, x3_.g[0], (XLDS(0x5c23980ull, 8)).g[0]);
    if (CC_BE(&F)) { goto L_279ebce; }
    goto L_279eb96;
L_279eb96:
    R(1) = (uint32_t)(0x20ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279ebb7; }
    goto L_279eba0;
L_279eba0:
    R(4) -= 8; STS64(R(4), 0x279eba5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_27b50f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x54dfee8ull, 8);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_279ebb7:
    R(4) -= 8; STS64(R(4), 0x279ebbcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_27b50f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x53d81f8ull, 8);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_279ebce:
    x4_ = XLDS(0x53d6de0ull, 8);
    x5_ = XLDS(0x53d81f8ull, 8);
    x6_ = XLDS(0x5c23928ull, 8);
    x_DIVSD(&x4_, x3_);
    goto L_279eca3;
L_279ebef:
    R(1) = 0x3ff3000000000000ull;
    x4_ = x3_;
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_279ec2f; }
    goto L_279ec01;
L_279ec01:
    x_MULSD(&x3_, XLDS(0x53d6d50ull, 8));
    x_SUBSD(&x4_, XLDS(0x53d6d50ull, 8));
    x5_ = XLDS(0x5c23810ull, 8);
    x6_ = XLDS(0x5c23910ull, 8);
    x_ADDSD(&x3_, XLDS(0x53d6bd8ull, 8));
    x_DIVSD(&x4_, x3_);
    goto L_279eca3;
L_279ec2f:
    R(1) = 0x3fe6000000000000ull;
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_279ec64; }
    goto L_279ec3e;
L_279ec3e:
    x_SUBSD(&x4_, XLDS(0x53d6bd8ull, 8));
    x_ADDSD(&x3_, XLDS(0x53d6bd8ull, 8));
    x5_ = XLDS(0x5c22578ull, 8);
    x6_ = XLDS(0x5c23920ull, 8);
    x_DIVSD(&x4_, x3_);
    goto L_279eca3;
L_279ec64:
    R(1) = 0x3fdc000000000000ull;
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_279ec9d; }
    goto L_279ec73;
L_279ec73:
    x5_ = XLDS(0x5c23800ull, 8);
    x_ADDSD(&x4_, x3_);
    x_ADDSD(&x3_, XLDS(0x53d6d58ull, 8));
    x6_ = XLDS(0x5c23918ull, 8);
    x_SUBSD(&x4_, XLDS(0x53d6bd8ull, 8));
    x_DIVSD(&x4_, x3_);
    goto L_279eca3;
L_279ec9d:
    x_XORPS(&x5_, x5_);
    x_XORPS(&x6_, x6_);
    goto L_279eca3;
L_279eca3:
    x2_ = x4_;
    x_MULSD(&x2_, x4_);
    x3_ = x2_;
    x1_ = x2_;
    x_MULSD(&x3_, XLDS(0x5c23930ull, 8));
    x0_ = x2_;
    x_MULSD(&x1_, XLDS(0x5c23940ull, 8));
    x_MULSD(&x0_, x4_);
    x_ADDSD(&x3_, XLDS(0x5c23938ull, 8));
    x_ADDSD(&x1_, XLDS(0x5c23958ull, 8));
    x_MULSD(&x3_, x2_);
    x_MULSD(&x1_, x2_);
    x_ADDSD(&x3_, XLDS(0x5c23948ull, 8));
    x_ADDSD(&x1_, XLDS(0x5c23970ull, 8));
    x_MULSD(&x3_, x2_);
    x_MULSD(&x1_, x2_);
    x_ADDSD(&x3_, XLDS(0x5c23960ull, 8));
    x_ADDSD(&x1_, XLDS(0x5c23978ull, 8));
    x_MULSD(&x3_, x2_);
    x_MULSD(&x1_, x2_);
    x_ADDSD(&x3_, XLDS(0x5c23950ull, 8));
    x_ADDSD(&x1_, XLDS(0x5c23968ull, 8));
    x_MULSD(&x3_, x0_);
    x_DIVSD(&x3_, x1_);
    x_SUBSD(&x3_, x6_);
    x_SUBSD(&x3_, x4_);
    x_SUBSD(&x5_, x3_);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279ed3f; }
    goto L_279ed38;
L_279ed38:
    x_XORPS(&x5_, XLDS(0x53d7690ull, 16));
    goto L_279ed3f;
L_279ed3f:
    x6_ = XLDS((R(4)+0x20ull), 16);
    x0_ = x5_;
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_279ed50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_279ed50:
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x20ull), x6_, 16);
    XSTS((R(4)+0x30ull), x7_, 16);
    { uint64_t a_ = LD32(0x61bc728ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_279efd0; }
    goto L_279ed70;
L_279ed70:
    R(2) = x0_.q[0];
    x6_ = x0_;
    R(1) = R(2);
    { uint64_t v_ = R(1); unsigned n_ = (unsigned)(0x3full) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = v_ & ~(1ull << n_);
    }
    { uint64_t a_ = R(1), b_ = LDS64(0x5c23a60ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_279ee0f; }
    goto L_279ed8d;
L_279ed8d:
    { uint64_t a_ = R(1), b_ = LDS64(0x5c23ab8ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_279edf0; }
    goto L_279ed96;
L_279ed96:
    { uint64_t a_ = R(1), b_ = LDS64(0x5c23ab0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_279edc0; }
    goto L_279ed9f;
L_279ed9f:
    { uint64_t a_ = R(1), b_ = LDS64(0x5c23ae0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279edfb; }
    goto L_279eda8;
L_279eda8:
    memcpy(&x1_, &x0_, 8);
    x_MULSD(&x1_, XLDS(0x5c23b00ull, 8));
    x_ADDSD(&x1_, XLDS(0x5c23ae8ull, 8));
    goto L_279edfb;
L_279edc0:
    x_MULSD(&x0_, x0_);
    x_MULSD(&x0_, x6_);
    x_MULSD(&x0_, XLDS(0x5c239d0ull, 8));
    x_ADDSD(&x0_, x6_);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_279edf0:
    x_XORPS(&x1_, x1_);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x279edfbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_279f310(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_279edfb;
L_279edfb:
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_279ee0f:
    { uint64_t a_ = R(1), b_ = LDS64(0x5c23ac0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_279ee40; }
    goto L_279ee18;
L_279ee18:
    R(4) -= 8; STS64(R(4), 0x279ee1dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27b56f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_279ee40:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = 0;
    FL(F_LOGIC, 64, 0, 0, 0);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    x_ANDPD(&x6_, XLDS(0x5c239a0ull, 16));
    x0_ = XLDS(0x5c23b08ull, 8);
    rt_ucomi(&F, x0_.g[0], (x6_).g[0]);
    if (CC_BE(&F)) { goto L_279efb0; }
    goto L_279ee67;
L_279ee67:
    R(2) = R(1);
    R(0) = 0x400f6a7a2955385eull;
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_279ee93; }
    goto L_279ee7d;
L_279ee7d:
    R(0) = 0x4002d97c7f3321d2ull;
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_279eed8;
L_279ee93:
    R(0) = 0x401c463abeccb2bbull;
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_279eec0; }
    goto L_279eea2;
L_279eea2:
    R(0) = 0x4015fdbbe9bba775ull;
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_279eed8;
L_279eec0:
    x0_ = x6_;
    x_MULSD(&x0_, XLDS(0x5c239c0ull, 8));
    x_ADDSD(&x0_, XLDS(0x5c23ac8ull, 8));
    R(8) = (uint32_t)(CVTT32((double)(x0_).g[0]));
    goto L_279eed8;
L_279eed8:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x3_ = t_; }
    x_CVTDQ2PD(&x3_, x3_);
    x2_ = x3_;
    x0_ = x3_;
    x_MULSD(&x0_, XLDS(0x5c23a80ull, 8));
    x_MULSD(&x2_, XLDS(0x5c23a88ull, 8));
    x_SUBSD(&x6_, x0_);
    R(0) = x6_.q[0];
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0xfull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_279ef6a; }
    goto L_279ef12;
L_279ef12:
    x1_ = x6_;
    x0_ = x3_;
    x2_ = x3_;
    x_MULSD(&x0_, XLDS(0x5c23a90ull, 8));
    x_MULSD(&x2_, XLDS(0x5c23a98ull, 8));
    x_SUBSD(&x6_, x0_);
    x_SUBSD(&x1_, x6_);
    x_SUBSD(&x1_, x0_);
    x_SUBSD(&x2_, x1_);
    { uint64_t a_ = R(2), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_279ef6a; }
    goto L_279ef41;
L_279ef41:
    x1_ = x6_;
    x0_ = x3_;
    x2_ = x3_;
    x_MULSD(&x0_, XLDS(0x5c23aa0ull, 8));
    x_MULSD(&x2_, XLDS(0x5c23aa8ull, 8));
    x_SUBSD(&x6_, x0_);
    x_SUBSD(&x1_, x6_);
    x_SUBSD(&x1_, x0_);
    x_SUBSD(&x2_, x1_);
    goto L_279ef6a;
L_279ef6a:
    x0_ = x6_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    x_SUBSD(&x0_, x2_);
    x_SUBSD(&x6_, x0_);
    x_SUBSD(&x6_, x2_);
    goto L_279ef7d;
L_279ef7d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    x1_ = x6_;
    R(4) -= 8; STS64(R(4), 0x279ef89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_279f310(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279ef96; }
    goto L_279ef8e;
L_279ef8e:
    x_XORPD(&x0_, XLDS(0x5c23990ull, 16));
    goto L_279ef96;
L_279ef96:
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_279efb0:
    x0_ = x6_;
    STS64((R(4)+0x50ull), R(10));
    R(4) -= 8; STS64(R(4), 0x279efbdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27b5fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = LDS64((R(4)+0x50ull));
    x6_ = x1_;
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x279efc9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_279ef7d;
L_279efd0:
    R(9) = x0_.q[0];
    R(2) = R(9);
    { uint64_t v_ = R(9); unsigned n_ = (unsigned)(0x3full) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(9) = v_ & ~(1ull << n_);
    }
    { uint64_t a_ = R(9), b_ = LDS64(0x5c23a60ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_279f0b0; }
    goto L_279efea;
L_279efea:
    x5_ = XLDS(0x5c23a60ull, 8);
    x6_ = XLDS(0x5c23a70ull, 8);
    { XMM t_ = x1_; x_XORPD(&t_, x1_); x1_ = t_; }
    { XMM t_ = x7_; x_XORPD(&t_, x7_); x7_ = t_; }
    { uint64_t a_ = R(9), b_ = LDS64(0x5c23ad0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_279f2a0; }
    goto L_279f00f;
L_279f00f:
    { uint64_t a_ = R(9), b_ = LDS64(0x5c23ab0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_279f270; }
    goto L_279f01c;
L_279f01c:
    x4_ = XLDS(0x5c23a40ull, 8);
    x3_ = XLDS(0x5c23a00ull, 8);
    { XMM t_ = x0_; x_MULSD(&t_, x0_); x2_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_trap(c, 0x279f030ull, "VFMADD213SD: no handler"); return;
L_279f074:
    x3_ = XLDS(0x5c23ae8ull, 8);
    { XMM t_ = x0_; x_ADDSD(&t_, XLDS(0x5c23ae8ull, 8)); x4_ = t_; }
    { XMM t_ = x0_; x_DIVSD(&t_, x4_); x6_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_trap(c, 0x279f088ull, "VFNMADD231SD: no handler"); return;
L_279f095:
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_279f0b0:
    { uint64_t a_ = R(9), b_ = LDS64(0x5c23ac0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_279f2ea; }
    goto L_279f0bd;
L_279f0bd:
    XSTS((R(4)+0x40ull), x0_, 16);
    { XMM t_ = {0}; t_.q[0] = R(9) & ~0ull; x0_ = t_; }
    { uint64_t a_ = R(9), b_ = LDS64(0x5c23b10ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_279f2e0; }
    goto L_279f0d5;
L_279f0d5:
    R(4) -= 8; STS64(R(4), 0x279f0daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27b5460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_279f0da;
L_279f0da:
    x5_ = XLDS(0x5c23a60ull, 8);
    x6_ = XLDS(0x5c23a70ull, 8);
    { XMM t_ = x7_; x_XORPD(&t_, x7_); x7_ = t_; }
    rt_ucomi(&F, x0_.g[0], (XLDS(0x5c23ad0ull, 8)).g[0]);
    if (CC_BE(&F)) { goto L_279f120; }
    goto L_279f0f8;
L_279f0f8:
    x7_ = XLDS(0x5c23ae8ull, 8);
    { XMM t_ = x5_; x_SUBSD(&t_, x0_); x0_ = t_; }
    { XMM t_ = x6_; x_SUBSD(&t_, x1_); x2_ = t_; }
    { XMM t_ = x0_; x_ADDSD(&t_, x2_); x0_ = t_; }
    { XMM t_ = x1_; x_XORPS(&t_, x1_); x1_ = t_; }
    goto L_279f142;
L_279f120:
    rt_ucomi(&F, x0_.g[0], (XLDS(0x5c23ad8ull, 8)).g[0]);
    if (CC_AE(&F)) { goto L_279f142; }
    goto L_279f12a;
L_279f12a:
    x7_ = XLDS(0x5c23af0ull, 8);
    { XMM t_ = x5_; x_ADDSD(&t_, x0_); x0_ = t_; }
    { XMM t_ = x6_; x_ADDSD(&t_, x1_); x2_ = t_; }
    { XMM t_ = x0_; x_ADDSD(&t_, x2_); x0_ = t_; }
    { XMM t_ = x1_; x_XORPS(&t_, x1_); x1_ = t_; }
    goto L_279f142;
L_279f142:
    { XMM t_ = x0_; x_MULSD(&t_, x0_); x2_ = t_; }
    { XMM t_ = x1_; x_MULSD(&t_, x0_); x5_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_trap(c, 0x279f14aull, "VFMADD132SD: no handler"); return;
L_279f1ab:
    { XMM t_ = x1_; x_ADDSD(&t_, x1_); x6_ = t_; }
    x4_ = XLDS(0x5c23ae8ull, 8);
    { XMM t_ = x1_; x_ADDSD(&t_, x4_); x2_ = t_; }
    { XMM t_ = x1_; x_SUBSD(&t_, x4_); x5_ = t_; }
    { uint64_t v_ = R(0); unsigned n_ = (unsigned)(0x0ull) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_B(&F)) { goto L_279f1e0; }
    goto L_279f1c6;
L_279f1c6:
    { XMM t_ = x1_; x_ADDSD(&t_, x4_); x2_ = t_; }
    { XMM t_ = x1_; x_DIVSD(&t_, x2_); x2_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_trap(c, 0x279f1ceull, "VFNMADD132SD: no handler"); return;
L_279f1e0:
    { XMM t_ = x1_; x_SUBSD(&t_, x4_); x2_ = t_; }
    { XMM t_ = x1_; x_DIVSD(&t_, x2_); x2_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_trap(c, 0x279f1e8ull, "VFMSUB132SD: no handler"); return;
L_279f200:
    { uint64_t v_ = R(0); unsigned n_ = (unsigned)(0x0ull) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_279f242; }
    goto L_279f207;
L_279f207:
    { XMM t_ = x1_; x_ANDPD(&t_, XLDS(0x5c23a50ull, 16)); x7_ = t_; }
    { XMM t_ = x7_; x_SUBSD(&t_, x0_); x4_ = t_; }
    { XMM t_ = x2_; x_SUBSD(&t_, x4_); x4_ = t_; }
    x2_ = XLDS(0x5c23af0ull, 8);
    { XMM t_ = x2_; x_DIVSD(&t_, x1_); x2_ = t_; }
    { XMM t_ = x2_; x_ANDPD(&t_, XLDS(0x5c23a50ull, 16)); x5_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_trap(c, 0x279f22bull, "VFMADD213SD: no handler"); return;
L_279f242:
    x0_ = x1_;
    x1_ = XLDS((R(4)+0x40ull), 16);
    { XMM t_ = x1_; x_ANDPD(&t_, XLDS(0x5c23990ull, 16)); x1_ = t_; }
    { XMM t_ = x0_; x_XORPD(&t_, x1_); x0_ = t_; }
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_279f270:
    rt_ucomi(&F, x0_.g[0], (XLDS(0x5c23ae0ull, 8)).g[0]);
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x279f278ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_279f095; }
    goto L_279f27e;
L_279f27e:
    { XMM t_ = x0_; x_MULSD(&t_, XLDS(0x5c23b00ull, 8)); x1_ = t_; }
    { XMM t_ = x0_; x_ADDSD(&t_, XLDS(0x5c23ae8ull, 8)); x1_ = t_; }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x279f28eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_279f095;
L_279f2a0:
    rt_ucomi(&F, x0_.g[0], (XLDS(0x5c23ae0ull, 8)).g[0]);
    if (CC_B(&F)) { goto L_279f2bf; }
    goto L_279f2aa;
L_279f2aa:
    x7_ = XLDS(0x5c23ae8ull, 8);
    { XMM t_ = x5_; x_SUBSD(&t_, x0_); x0_ = t_; }
    { XMM t_ = x0_; x_ADDSD(&t_, x6_); x0_ = t_; }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x279f2baull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_279f01c;
L_279f2bf:
    x7_ = XLDS(0x5c23af0ull, 8);
    { XMM t_ = x5_; x_ADDSD(&t_, x0_); x0_ = t_; }
    { XMM t_ = x0_; x_ADDSD(&t_, x6_); x0_ = t_; }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x279f2cfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_279f01c;
L_279f2e0:
    R(4) -= 8; STS64(R(4), 0x279f2e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27b5270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x279f2e5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_279f0da;
L_279f2ea:
    R(4) -= 8; STS64(R(4), 0x279f2efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27b56f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_279f310(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_279f310:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x30ull), x6_, 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x0_.g[0], (XLDS(0x5c23ad0ull, 8)).g[0]);
    x3_ = x1_;
    x6_ = x0_;
    if (CC_BE(&F)) { goto L_279f355; }
    goto L_279f32c;
L_279f32c:
    x2_ = XLDS(0x5c23a60ull, 8);
    R(0) = (uint32_t)(0x1ull);
    x_SUBSD(&x2_, x0_);
    x0_ = XLDS(0x5c23a70ull, 8);
    x_SUBSD(&x0_, x1_);
    x6_ = x2_;
    x_ADDSD(&x6_, x0_);
    x_XORPS(&x3_, x3_);
    goto L_279f37d;
L_279f355:
    x0_ = XLDS(0x5c23ad8ull, 8);
    rt_ucomi(&F, x0_.g[0], (x6_).g[0]);
    if (CC_BE(&F)) { goto L_279f37d; }
    goto L_279f363;
L_279f363:
    x_ADDSD(&x6_, XLDS(0x5c23a60ull, 8));
    x_ADDSD(&x3_, XLDS(0x5c23a70ull, 8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_ADDSD(&x6_, x3_);
    x_XORPS(&x3_, x3_);
    goto L_279f37d;
L_279f37d:
    x0_ = x6_;
    x2_ = x6_;
    x_MULSD(&x0_, x6_);
    x_ADDSD(&x2_, x2_);
    x_MULSD(&x2_, x3_);
    x_ADDSD(&x2_, x0_);
    x0_ = x2_;
    x5_ = x2_;
    x1_ = x2_;
    x_MULSD(&x5_, XLDS(0x5c23a00ull, 8));
    x_MULSD(&x1_, XLDS(0x5c23a40ull, 8));
    x_MULSD(&x0_, x6_);
    x_ADDSD(&x5_, XLDS(0x5c239f0ull, 8));
    x_MULSD(&x5_, x2_);
    x_ADDSD(&x5_, XLDS(0x5c239e0ull, 8));
    x_MULSD(&x5_, x0_);
    x0_ = XLDS(0x5c23a30ull, 8);
    x_ADDSD(&x0_, x1_);
    x_MULSD(&x0_, x2_);
    x_ADDSD(&x0_, XLDS(0x5c23a20ull, 8));
    x_MULSD(&x0_, x2_);
    x_ADDSD(&x0_, XLDS(0x5c23a10ull, 8));
    x_DIVSD(&x5_, x0_);
    x_ADDSD(&x5_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279f465; }
    goto L_279f3f8;
L_279f3f8:
    x_ADDSD(&x5_, x6_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279f433; }
    goto L_279f401;
L_279f401:
    x0_ = x5_;
    x_SUBSD(&x5_, XLDS(0x5c23ae8ull, 8));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    x_ADDSD(&x0_, x0_);
    x_DIVSD(&x0_, x5_);
    x_CVTDQ2PD(&x1_, x1_);
    x_SUBSD(&x0_, XLDS(0x5c23ae8ull, 8));
    x_MULSD(&x0_, x1_);
    x6_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_279f433:
    x0_ = XLDS(0x5c23ae8ull, 8);
    x1_ = x5_;
    x_ADDSD(&x5_, x0_);
    x_ADDSD(&x1_, x1_);
    x_DIVSD(&x1_, x5_);
    x_SUBSD(&x0_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PD(&x1_, x1_);
    x_MULSD(&x0_, x1_);
    x6_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_279f465:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279f4d6; }
    goto L_279f46a;
L_279f46a:
    x4_ = XLDS(0x5c23af0ull, 8);
    x0_ = x5_;
    R(1) = 0xffffffff00000000ull;
    x_ADDSD(&x0_, x6_);
    R(0) = x0_.q[0];
    x_DIVSD(&x4_, x0_);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = R(0) & ~0ull; x3_ = t_; }
    x1_ = x3_;
    x_SUBSD(&x1_, x6_);
    R(0) = x4_.q[0];
    x_SUBSD(&x5_, x1_);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = R(0) & ~0ull; x2_ = t_; }
    x0_ = x2_;
    x_MULSD(&x5_, x2_);
    x_MULSD(&x0_, x3_);
    x_ADDSD(&x0_, XLDS(0x5c23ae8ull, 8));
    x_ADDSD(&x0_, x5_);
    x_MULSD(&x0_, x4_);
    x_ADDSD(&x0_, x2_);
    x6_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_279f4d6:
    x_ADDSD(&x5_, x6_);
    x0_ = x5_;
    x6_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_279f4f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_279f4f0:
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x50ull), x6_, 16);
    XSTS((R(4)+0x60ull), x7_, 16);
    R(8) = x0_.q[0];
    R(9) = x1_.q[0];
    R(11) = LDS64(0x5c23b80ull);
    { uint64_t a_ = R(8), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(10) = LDS64(0x5c23b40ull);
    { uint64_t a_ = R(9), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_279f780; }
    goto L_279f52a;
L_279f52a:
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_279f790; }
    goto L_279f533;
L_279f533:
    if (CC_E(&F)) { goto L_279f720; }
    goto L_279f539;
L_279f539:
    { uint64_t a_ = R(9), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279f770; }
    goto L_279f543;
L_279f543:
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279f700; }
    goto L_279f54c;
L_279f54c:
    R(8) = x0_.q[0];
    R(9) = x1_.q[0];
    x4_ = x0_;
    x5_ = x1_;
    { XMM t_ = {0}; t_.q[0] = R(11) & ~0ull; x3_ = t_; }
    x_PAND(&x4_, x3_);
    x_PAND(&x5_, x3_);
    rt_ucomi(&F, x4_.g[0], (x5_).g[0]);
    if (CC_BE(&F)) { goto L_279f790; }
    goto L_279f575;
L_279f575:
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    unsigned k_ = n_ % 64; r_ = ROR64(a_, k_);
    rt_rotflags(&F, r_, 64, 0);
    R(8) = r_;
    } }
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    unsigned k_ = n_ % 64; r_ = ROR64(a_, k_);
    rt_rotflags(&F, r_, 64, 0);
    R(9) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279f6b0; }
    goto L_279f58c;
L_279f58c:
    R(10) = R(9);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279f6b0; }
    goto L_279f598;
L_279f598:
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x34ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_279f6b0; }
    goto L_279f5a5;
L_279f5a5:
    { uint64_t a_ = R(8), b_ = 0x7ffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279f720; }
    goto L_279f5b2;
L_279f5b2:
    x2_ = x4_;
    x3_ = x5_;
    x_DIVSD(&x2_, x3_);
    R(8) = CVTT64((double)(x2_).g[0]);
    x2_.g[0] = (double)((int64_t)(int64_t)R(8));
    { uint64_t a_ = LD32(0x61bc728ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_279f675; }
    goto L_279f5d5;
L_279f5d5:
    R(10) = x2_.q[0];
    { uint64_t a_ = R(10), b_ = LDS64(0x5c23b40ull), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    unsigned k_ = n_ % 64; r_ = ROR64(a_, k_);
    rt_rotflags(&F, r_, 64, 0);
    R(10) = r_;
    } }
    { uint64_t a_ = R(10), b_ = 0x3ffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x3ffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x3ffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_279f6b0; }
    goto L_279f603;
L_279f603:
    x4_ = XLDS(0x5c23b50ull, 16);
    x1_ = x5_;
    x6_ = x2_;
    x7_ = x2_;
    x_MULSD(&x7_, x5_);
    x_ANDPD(&x1_, x4_);
    x_ANDPD(&x2_, x4_);
    x_SUBSD(&x5_, x1_);
    x_SUBSD(&x6_, x2_);
    x4_ = x1_;
    x_MULSD(&x4_, x2_);
    x_SUBSD(&x4_, x7_);
    x_MULSD(&x1_, x6_);
    x_ADDSD(&x4_, x1_);
    x_MULSD(&x2_, x5_);
    x_ADDSD(&x4_, x2_);
    x_MULSD(&x6_, x5_);
    x_ADDSD(&x6_, x4_);
    x1_ = x0_;
    x_PAND(&x1_, XLDS(0x5c23b80ull, 16));
    x2_ = x1_;
    x_SUBSD(&x1_, x7_);
    x_SUBSD(&x2_, x1_);
    x_SUBSD(&x2_, x7_);
    x_SUBSD(&x2_, x6_);
    x_ADDSD(&x2_, x1_);
    goto L_279f686;
L_279f675:
    x_ORPD(&x2_, XLDS(0x5c23b30ull, 16));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_trap(c, 0x279f67dull, "VFMADD231SD: no handler"); return;
L_279f686:
    rt_ucomi(&F, x2_.g[0], (XLDS(0x5c23b60ull, 8)).g[0]);
    if (CC_AE(&F)) { goto L_279f694; }
    goto L_279f690;
L_279f690:
    x_ADDSD(&x2_, x3_);
    goto L_279f694;
L_279f694:
    x_ANDPD(&x0_, XLDS(0x5c23b30ull, 16));
    x_ANDPD(&x2_, XLDS(0x5c23b80ull, 16));
    x_ORPD(&x0_, x2_);
    goto L_279f790;
L_279f6b0:
    XSTS((R(4)+0x30ull), x0_, 8);
    XSTS((R(4)+0x40ull), x1_, 8);
    fpush(c, F64B(LD64((R(4)+0x40ull))));
    fpush(c, F64B(LD64((R(4)+0x30ull))));
    c->fsw &= 0x7F00u;
    goto L_279f6d0;
L_279f6d0:
    FST_(0) = fmod(FST_(0), FST_(1)); c->fsw &= ~0x400u;
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(fstsw(c));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x400ull, r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x400ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x279f6dcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_279f6d0; }
    goto L_279f6de;
L_279f6de:
    ST64((R(4)+0x30ull), B64F(FST_(0)));
    fpop(c);
    ST64((R(4)+0x40ull), B64F(FST_(0)));
    fpop(c);
    x0_ = XLDS((R(4)+0x30ull), 8);
    goto L_279f790;
L_279f700:
    x1_ = x0_;
    x_PAND(&x1_, XLDS(0x5c23b30ull, 16));
    x0_ = XLDS(0x5c23b60ull, 8);
    x_POR(&x0_, x1_);
    goto L_279f790;
L_279f720:
    x1_ = x0_;
    x_POR(&x1_, XLDS(0x5c23b70ull, 16));
    goto L_279f72c;
L_279f72c:
    R(1) = 0x5c23b20ull;
    R(2) = (uint32_t)(0x16ull);
    R(8) = x1_.q[0];
    R(9) = (uint32_t)(0x1ull);
    STS32((R(4)+0x20ull), 0x8ull);
    STS32((R(4)+0x28ull), 0x21ull);
    STS32((R(4)+0x40ull), 0x2ull);
    R(4) -= 8; STS64(R(4), 0x279f760ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_27b4730(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_279f790;
L_279f770:
    x1_ = XLDS(0x5c23b90ull, 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x279f778ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_279f72c;
L_279f780:
    x0_ = x1_;
    goto L_279f790;
L_279f790:
    x7_ = XLDS((R(4)+0x60ull), 16);
    x6_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_279f7b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_279f7b0:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = x0_.q[0]; x0_ = t_; }
    R(2) = x0_.q[0];
    { uint64_t v_ = R(2); unsigned n_ = (unsigned)(0x3full) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(2) = v_ & ~(1ull << n_);
    }
    { uint64_t a_ = R(2), b_ = LDS64(0x5c23c40ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_279f940; }
    goto L_279f7cf;
L_279f7cf:
    { uint64_t a_ = LD32(0x61bc728ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_279fa10; }
    goto L_279f7dc;
L_279f7dc:
    x2_ = x0_;
    x3_ = x0_;
    x_CMPSD(&x2_, XLDS(0x5c23c20ull, 8), 2);
    x_CMPSD(&x3_, XLDS(0x5c23c28ull, 8), 5);
    x_ANDPS(&x2_, x3_);
    rt_ucomi(&F, x2_.g[0], (x2_).g[0]);
    if (CC_P(&F)) { goto L_279f820; }
    goto L_279f7ff;
L_279f7ff:
    rt_ucomi(&F, x0_.g[0], (XLDS(0x5c23c20ull, 8)).g[0]);
    if (CC_A(&F)) { goto L_279f970; }
    goto L_279f80d;
L_279f80d:
    goto L_279f990;
L_279f820:
    x1_ = x0_;
    { uint64_t v_ = R(2); unsigned n_ = (unsigned)(0x3full) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(2) = v_ & ~(1ull << n_);
    }
    { uint64_t a_ = R(2), b_ = LDS64(0x5c23c80ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_279f9d0; }
    goto L_279f836;
L_279f836:
    x_MULSD(&x1_, XLDS(0x5c23c38ull, 8));
    x_CVTTPD2DQ(&x2_, x1_);
    x_CVTDQ2PD(&x1_, x2_);
    R(1) = (uint32_t)((uint32_t)x2_.q[0]);
    x2_ = x1_;
    x_MULSD(&x1_, XLDS(0x5c23c60ull, 8));
    R(0) = 0x3full;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    x_MULSD(&x2_, XLDS(0x5c23c68ull, 8));
    x_ADDSD(&x0_, x1_);
    x_ADDSD(&x2_, x0_);
    x3_ = XLDS(0x5c23bb0ull, 16);
    x_MULSD(&x3_, x2_);
    x0_ = XLDS(0x5c23bd0ull, 16);
    x1_ = x2_;
    x_MULSD(&x0_, x2_);
    x_ADDSD(&x3_, XLDS(0x5c23bc0ull, 8));
    x_MULSD(&x1_, x2_);
    x_ADDSD(&x0_, XLDS(0x5c23be0ull, 8));
    x4_ = x1_;
    x_MULSD(&x4_, x1_);
    x_MULSD(&x3_, x2_);
    x_MULSD(&x0_, x1_);
    x_ADDSD(&x3_, XLDS(0x5c23bf0ull, 8));
    x_ADDSD(&x0_, x2_);
    x_MULSD(&x3_, x4_);
    x_ADDSD(&x0_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffc02ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = 0x5c260e0ull;
    R(11) = 0x5c2b190ull;
    R(10) = 0x5c2af90ull;
    x_MULSD(&x0_, XLD((R(2)+R(0)*8), 8));
    x_ADDSD(&x0_, XLD((R(11)+R(0)*8), 8));
    x_ADDSD(&x0_, XLD((R(10)+R(0)*8), 8));
    if (CC_LE(&F)) { goto L_279f910; }
    goto L_279f8f4;
L_279f8f4:
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { XMM t_ = {0}; t_.q[0] = R(1) & ~0ull; x2_ = t_; }
    x_PADDQ(&x0_, x2_);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
L_279f910:
    if (CC_L(&F)) { goto L_279f91c; }
    goto L_279f912;
L_279f912:
    rt_ucomi(&F, x0_.g[0], (XLDS(0x5c23c78ull, 8)).g[0]);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x279f91aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_279f8f4; }
    goto L_279f91c;
L_279f91c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x432ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = 0x1ull;
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { XMM t_ = {0}; t_.q[0] = R(0) & ~0ull; x2_ = t_; }
    x_MULSD(&x0_, x2_);
    goto L_279fa00;
L_279f940:
    R(0) = x0_.q[0];
    { uint64_t a_ = R(0), b_ = LDS64(0x5c23c40ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279fa00; }
    goto L_279f952;
L_279f952:
    { uint64_t a_ = R(0), b_ = LDS64(0x5c23c48ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279f9f0; }
    goto L_279f95f;
L_279f95f:
    { uint64_t a_ = R(0), b_ = LDS64(0x5c23c50ull), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = R(0) & ~0ull; x0_ = t_; }
    goto L_279fa00;
L_279f970:
    R(0) = 0x7ff0000000000000ull;
    { XMM t_ = {0}; t_.q[0] = R(0) & ~0ull; x1_ = t_; }
    R(8) = (uint32_t)(LDS32(0x5c23ba8ull));
    R(4) -= 8; STS64(R(4), 0x279f98bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_27b69c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_279fa00;
L_279f990:
    rt_ucomi(&F, x0_.g[0], (XLDS(0x5c23c30ull, 8)).g[0]);
    if (CC_B(&F)) { goto L_279f9b0; }
    goto L_279f99a;
L_279f99a:
    x0_ = XLDS(0x5c23c70ull, 16);
    goto L_279fa00;
L_279f9b0:
    x_PXOR(&x1_, x1_);
    R(8) = (uint32_t)(LDS32(0x5c23ba4ull));
    R(4) -= 8; STS64(R(4), 0x279f9c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_27b69c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_279fa00;
L_279f9d0:
    x1_ = x0_;
    x_ADDSD(&x1_, XLDS(0x5c23c88ull, 8));
    x_ADDSD(&x0_, XLDS(0x5c23c78ull, 8));
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
L_279f9f0:
    x_PXOR(&x0_, x0_);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
L_279fa00:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
L_279fa10:
    { XMM t_ = x0_; x_CMPSD(&t_, XLDS(0x5c23c20ull, 8), 2); x2_ = t_; }
    { XMM t_ = x0_; x_CMPSD(&t_, XLDS(0x5c23c28ull, 8), 5); x3_ = t_; }
    { XMM t_ = x3_; x_ANDPS(&t_, x2_); x2_ = t_; }
    rt_ucomi(&F, x2_.g[0], (x2_).g[0]);
    if (CC_P(&F)) { goto L_279fa40; }
    goto L_279fa2c;
L_279fa2c:
    rt_ucomi(&F, x0_.g[0], (XLDS(0x5c23c20ull, 8)).g[0]);
    if (CC_A(&F)) { goto L_279fb30; }
    goto L_279fa3a;
L_279fa3a:
    goto L_279fb50;
L_279fa40:
    R(2) = x0_.q[0];
    { uint64_t v_ = R(2); unsigned n_ = (unsigned)(0x3full) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(2) = v_ & ~(1ull << n_);
    }
    { uint64_t a_ = R(2), b_ = LDS64(0x5c23c80ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_279fb70; }
    goto L_279fa57;
L_279fa57:
    { XMM t_ = x0_; x_MULSD(&t_, XLDS(0x5c23c38ull, 8)); x1_ = t_; }
    { XMM t_ = x1_; x_ROUNDSD(&t_, x1_, 3); x2_ = t_; }
    R(1) = (uint32_t)(CVTT32((double)(x1_).g[0]));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_trap(c, 0x279fa69ull, "VFMADD231SD: no handler"); return;
L_279faed:
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { XMM t_ = {0}; t_.q[0] = R(1) & ~0ull; x2_ = t_; }
    { XMM t_ = x0_; x_PADDQ(&t_, x2_); x0_ = t_; }
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
L_279fb00:
    if (CC_L(&F)) { goto L_279fb0c; }
    goto L_279fb02;
L_279fb02:
    rt_ucomi(&F, x0_.g[0], (XLDS(0x5c23c78ull, 8)).g[0]);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x279fb0aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_279faed; }
    goto L_279fb0c;
L_279fb0c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x432ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = 0x1ull;
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { XMM t_ = {0}; t_.q[0] = R(0) & ~0ull; x2_ = t_; }
    { XMM t_ = x0_; x_MULSD(&t_, x2_); x0_ = t_; }
    goto L_279fbc0;
L_279fb30:
    R(0) = 0x7ff0000000000000ull;
    { XMM t_ = {0}; t_.q[0] = R(0) & ~0ull; x1_ = t_; }
    R(8) = (uint32_t)(LDS32(0x5c23ba8ull));
    R(4) -= 8; STS64(R(4), 0x279fb4bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_27b69c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_279fbc0;
L_279fb50:
    rt_ucomi(&F, x0_.g[0], (XLDS(0x5c23c30ull, 8)).g[0]);
    if (CC_B(&F)) { goto L_279fb90; }
    goto L_279fb5a;
L_279fb5a:
    x0_ = XLDS(0x5c23c70ull, 16);
    goto L_279fbc0;
L_279fb70:
    { XMM t_ = x0_; x_ADDSD(&t_, XLDS(0x5c23c88ull, 8)); x1_ = t_; }
    { XMM t_ = x0_; x_ADDSD(&t_, XLDS(0x5c23c78ull, 8)); x0_ = t_; }
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
L_279fb90:
    { XMM t_ = x1_; x_PXOR(&t_, x1_); x1_ = t_; }
    R(8) = (uint32_t)(LDS32(0x5c23ba4ull));
    R(4) -= 8; STS64(R(4), 0x279fba0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_27b69c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_279fbc0;
L_279fbc0:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_279fbd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_279fbd0:
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x20ull), x6_, 16);
    { uint64_t a_ = LD32(0x61bc728ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_279fed0; }
    goto L_279fbe7;
L_279fbe7:
    x3_ = x0_;
    x4_ = x0_;
    { XMM t_ = x3_; x_PSRLQ(&t_, immx(52)); x3_ = t_; }
    R(0) = x0_.q[0];
    x_PSUBQ(&x3_, XLDS(0x5c23ce0ull, 16));
    x5_ = x0_;
    x_ANDPD(&x5_, XLDS(0x5c23cb0ull, 16));
    rt_ucomi(&F, x5_.g[0], (XLDS(0x5c23cb0ull, 8)).g[0]);
    if (CC_E(&F)) { goto L_279fea0; }
    goto L_279fc1b;
L_279fc1b:
    x2_ = x0_;
    x_CVTDQ2PD(&x6_, x3_);
    x_XORPD(&x5_, x5_);
    rt_ucomi(&F, x0_.g[0], (x5_).g[0]);
    if (CC_BE(&F)) { goto L_279fe60; }
    goto L_279fc31;
L_279fc31:
    x_PAND(&x2_, XLDS(0x5c23d00ull, 16));
    x_SUBSD(&x4_, XLDS(0x5c23d90ull, 8));
    rt_ucomi(&F, x6_.g[0], (XLDS(0x5c23e20ull, 8)).g[0]);
    if (CC_E(&F)) { goto L_279fe27; }
    goto L_279fc4f;
L_279fc4f:
    x_ANDPD(&x4_, XLDS(0x5c23e80ull, 16));
    R(9) = R(0);
    { uint64_t a_ = R(0), b_ = LDS64(0x5c23d10ull), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(9), b_ = LDS64(0x5c23d20ull), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = R(0) & ~0ull; x1_ = t_; }
    rt_ucomi(&F, x4_.g[0], (XLDS(0x5c23e40ull, 8)).g[0]);
    if (CC_B(&F)) { goto L_279fd60; }
    goto L_279fc81;
L_279fc81:
    { unsigned n_ = (unsigned)(0x2cull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_POR(&x2_, XLDS(0x5c23da0ull, 16));
    x_POR(&x1_, XLDS(0x5c23da0ull, 16));
    R(9) = 0x5c262e0ull;
    x_SUBSD(&x1_, x2_);
    x_MULSD(&x1_, XLD((R(9)+R(0)*8), 8));
    x2_ = x1_;
    x0_ = x1_;
    R(9) = 0x5c2b390ull;
    x3_ = XLDS(0x5c23e10ull, 8);
    x1_ = XLDS(0x5c23de0ull, 8);
    x_MULSD(&x3_, x2_);
    x_MULSD(&x1_, x2_);
    x_MULSD(&x0_, x2_);
    x4_ = x0_;
    x_ADDSD(&x3_, XLDS(0x5c23e00ull, 8));
    x_ADDSD(&x1_, XLDS(0x5c23dd0ull, 8));
    x_MULSD(&x4_, x0_);
    x_MULSD(&x3_, x2_);
    x_MULSD(&x1_, x0_);
    x_ADDSD(&x3_, XLDS(0x5c23df0ull, 8));
    x_ADDSD(&x1_, x2_);
    x_MULSD(&x3_, x4_);
    x_ADDSD(&x1_, x3_);
    x5_ = XLDS(0x5c23d70ull, 8);
    x_MULSD(&x1_, XLDS(0x5c23d30ull, 8));
    x_MULSD(&x5_, x6_);
    x_SUBSD(&x5_, x1_);
    x0_ = XLD((R(9)+R(0)*8), 8);
    R(2) = 0x5c2bba0ull;
    x2_ = XLD((R(2)+R(0)*8), 8);
    x4_ = XLDS(0x5c23d60ull, 8);
    x_MULSD(&x4_, x6_);
    x_ADDSD(&x0_, x4_);
    x_ADDSD(&x2_, x5_);
    x_ADDSD(&x0_, x2_);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_279fd60:
    x2_ = XLDS(0x5c23d80ull, 8);
    x_SUBSD(&x0_, XLDS(0x5c23d90ull, 8));
    x_ADDSD(&x2_, x0_);
    x1_ = x0_;
    x_DIVSD(&x1_, x2_);
    x4_ = XLDS(0x5c23ea0ull, 8);
    x5_ = XLDS(0x5c23ec0ull, 8);
    x6_ = x0_;
    x_MULSD(&x6_, x1_);
    x_ADDSD(&x1_, x1_);
    x2_ = x1_;
    x_MULSD(&x2_, x1_);
    x_MULSD(&x4_, x2_);
    x_MULSD(&x5_, x2_);
    x_ADDSD(&x4_, XLDS(0x5c23e90ull, 8));
    x_ADDSD(&x5_, XLDS(0x5c23eb0ull, 8));
    x_MULSD(&x2_, x1_);
    x_MULSD(&x4_, x2_);
    x_MULSD(&x2_, x2_);
    x_MULSD(&x2_, x1_);
    x_MULSD(&x5_, x2_);
    x2_ = XLDS(0x5c23d50ull, 8);
    x_ADDSD(&x4_, x5_);
    x_SUBSD(&x4_, x6_);
    x6_ = XLDS(0x5c23d40ull, 8);
    x3_ = x0_;
    x_PAND(&x3_, XLDS(0x5c23ed0ull, 16));
    x_SUBSD(&x0_, x3_);
    x_ADDSD(&x4_, x0_);
    x0_ = x3_;
    x1_ = x4_;
    x_MULSD(&x4_, x2_);
    x_MULSD(&x0_, x2_);
    x_MULSD(&x1_, x6_);
    x_MULSD(&x3_, x6_);
    x_ADDSD(&x0_, x4_);
    x_ADDSD(&x0_, x1_);
    x_ADDSD(&x0_, x3_);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_279fe27:
    x_POR(&x2_, XLDS(0x5c23d90ull, 16));
    x_SUBSD(&x2_, XLDS(0x5c23d90ull, 8));
    memcpy(&x5_, &x2_, 8);
    x_PAND(&x2_, XLDS(0x5c23d00ull, 16));
    R(0) = x2_.q[0];
    { XMM t_ = x5_; x_PSRLQ(&t_, immx(52)); x5_ = t_; }
    x_PSUBD(&x5_, XLDS(0x5c23e30ull, 16));
    x_CVTDQ2PD(&x6_, x5_);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x279fe59ull); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_279fc4f;
L_279fe60:
    if (CC_NE(&F)) { goto L_279fe80; }
    goto L_279fe62;
L_279fe62:
    x1_ = XLDS(0x5c23ca0ull, 8);
    R(8) = (uint32_t)(LDS32(0x5c23ee0ull));
    R(4) -= 8; STS64(R(4), 0x279fe76ull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_27b61f0(c); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_279fec0;
L_279fe80:
    x1_ = XLDS(0x5c23cc0ull, 8);
    R(8) = (uint32_t)(LDS32(0x5c23ee4ull));
    R(4) -= 8; STS64(R(4), 0x279fe94ull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_27b61f0(c); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_279fec0;
L_279fea0:
    { uint64_t a_ = R(0), b_ = LDS64(0x5c23cb0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_279fec0; }
    goto L_279fea9;
L_279fea9:
    { uint64_t a_ = R(0), b_ = LDS64(0x5c23ca0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x279feb0ull); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_279fe80; }
    goto L_279feb2;
L_279feb2:
    { uint64_t a_ = R(0), b_ = LDS64(0x5c23cd0ull), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = R(0) & ~0ull; x0_ = t_; }
    goto L_279fec0;
L_279fec0:
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_279fed0:
    R(0) = 0;
    FL(F_LOGIC, 64, 0, 0, 0);
    { XMM t_ = x0_; x_PSRLQ(&t_, immx(52)); x3_ = t_; }
    R(0) = x0_.q[0];
    { XMM t_ = x3_; x_PSUBQ(&t_, XLDS(0x5c23ce0ull, 16)); x3_ = t_; }
    x_CVTDQ2PD(&x6_, x3_);
    { XMM t_ = x0_; x_PAND(&t_, XLDS(0x5c23cb0ull, 16)); x5_ = t_; }
    rt_ucomi(&F, x5_.g[0], (XLDS(0x5c23cb0ull, 8)).g[0]);
    if (CC_E(&F)) { goto L_27a0140; }
    goto L_279feff;
L_279feff:
    { XMM t_ = x5_; x_PXOR(&t_, x5_); x5_ = t_; }
    rt_ucomi(&F, x0_.g[0], (x5_).g[0]);
    if (CC_BE(&F)) { goto L_27a00f0; }
    goto L_279ff0d;
L_279ff0d:
    { XMM t_ = x0_; x_PAND(&t_, XLDS(0x5c23d00ull, 16)); x2_ = t_; }
    { XMM t_ = x0_; x_SUBSD(&t_, XLDS(0x5c23d90ull, 8)); x4_ = t_; }
    rt_ucomi(&F, x6_.g[0], (XLDS(0x5c23e20ull, 8)).g[0]);
    if (CC_E(&F)) { goto L_27a00b9; }
    goto L_279ff2b;
L_279ff2b:
    { XMM t_ = x0_; x_PAND(&t_, XLDS(0x5c23d10ull, 16)); x1_ = t_; }
    { XMM t_ = x0_; x_PAND(&t_, XLDS(0x5c23d20ull, 16)); x3_ = t_; }
    { XMM t_ = x3_; x_PSLLQ(&t_, immx(1)); x3_ = t_; }
    { XMM t_ = x3_; x_PADDQ(&t_, x1_); x1_ = t_; }
    R(0) = x1_.q[0];
    { XMM t_ = x4_; x_PAND(&t_, XLDS(0x5c23e80ull, 16)); x4_ = t_; }
    rt_ucomi(&F, x4_.g[0], (XLDS(0x5c23e40ull, 8)).g[0]);
    if (CC_B(&F)) { goto L_27a0010; }
    goto L_279ff5f;
L_279ff5f:
    { unsigned n_ = (unsigned)(0x2cull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { XMM t_ = x2_; x_POR(&t_, XLDS(0x5c23da0ull, 16)); x2_ = t_; }
    { XMM t_ = x1_; x_POR(&t_, XLDS(0x5c23da0ull, 16)); x1_ = t_; }
    R(9) = 0x5c262e0ull;
    { XMM t_ = x1_; x_SUBSD(&t_, x2_); x1_ = t_; }
    { XMM t_ = x1_; x_MULSD(&t_, XLD((R(9)+R(0)*8), 8)); x1_ = t_; }
    R(9) = 0x5c2b390ull;
    { XMM t_ = x1_; x_MULSD(&t_, x1_); x0_ = t_; }
    x3_ = XLDS(0x5c23e10ull, 8);
    x5_ = XLDS(0x5c23de0ull, 8);
    c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_trap(c, 0x279ff9full, "VFMADD213SD: no handler"); return;
L_27a0010:
    x2_ = XLDS(0x5c23d80ull, 8);
    { XMM t_ = x0_; x_SUBSD(&t_, XLDS(0x5c23d90ull, 8)); x0_ = t_; }
    { XMM t_ = x2_; x_ADDSD(&t_, x0_); x2_ = t_; }
    { XMM t_ = x0_; x_DIVSD(&t_, x2_); x1_ = t_; }
    x4_ = XLDS(0x5c23ea0ull, 8);
    x5_ = XLDS(0x5c23ec0ull, 8);
    { XMM t_ = x0_; x_MULSD(&t_, x1_); x6_ = t_; }
    { XMM t_ = x1_; x_ADDSD(&t_, x1_); x1_ = t_; }
    { XMM t_ = x1_; x_MULSD(&t_, x1_); x2_ = t_; }
    c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_trap(c, 0x27a0044ull, "VFMADD213SD: no handler"); return;
L_27a00b9:
    { XMM t_ = x2_; x_POR(&t_, XLDS(0x5c23d90ull, 16)); x2_ = t_; }
    { XMM t_ = x2_; x_SUBSD(&t_, XLDS(0x5c23d90ull, 8)); x2_ = t_; }
    { XMM t_ = x2_; x_PSRLQ(&t_, immx(52)); x5_ = t_; }
    { XMM t_ = x2_; x_PAND(&t_, XLDS(0x5c23d00ull, 16)); x2_ = t_; }
    x0_ = x2_;
    { XMM t_ = x5_; x_PSUBD(&t_, XLDS(0x5c23e30ull, 16)); x5_ = t_; }
    x_CVTDQ2PD(&x6_, x5_);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x27a00e6ull); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_279ff2b;
L_27a00f0:
    if (CC_NE(&F)) { goto L_27a0120; }
    goto L_27a00f2;
L_27a00f2:
    x1_ = XLDS(0x5c23ca0ull, 8);
    R(8) = (uint32_t)(LDS32(0x5c23ee0ull));
    R(4) -= 8; STS64(R(4), 0x27a0106ull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_27b61f0(c); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_27a0120:
    x1_ = XLDS(0x5c23cc0ull, 8);
    R(8) = (uint32_t)(LDS32(0x5c23ee4ull));
    R(4) -= 8; STS64(R(4), 0x27a0134ull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_27b61f0(c); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_27a0140:
    { uint64_t a_ = R(0), b_ = LDS64(0x5c23cb0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_27a0170; }
    goto L_27a0149;
L_27a0149:
    { uint64_t a_ = R(0), b_ = LDS64(0x5c23ca0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x27a0150ull); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_27a0120; }
    goto L_27a0152;
L_27a0152:
    { uint64_t a_ = R(0), b_ = LDS64(0x5c23cd0ull), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = R(0) & ~0ull; x1_ = t_; }
    R(8) = (uint32_t)(LDS32(0x5c23ee8ull));
    R(4) -= 8; STS64(R(4), 0x27a016aull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_27b61f0(c); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_27a0170;
L_27a0170:
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}
