#define LIFTED 1
#include "rt.h"
void F_1531e80(CPU* __restrict);
void F_1c950c8(CPU* __restrict);
void F_1c97110(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1cc6404(CPU* __restrict);
void F_1cd95ec(CPU* __restrict);
void F_1cfd0c0(CPU* __restrict);
void F_1cfdb4c(CPU* __restrict);
void F_4f6520(CPU* __restrict);
void F_600d60(CPU* __restrict);
void F_604f60(CPU* __restrict);
void F_69f100(CPU* __restrict);
void F_6e7d30(CPU* __restrict);
void F_742540(CPU* __restrict);
void F_7425b0(CPU* __restrict);
void F_7ee2e0(CPU* __restrict);
void F_7ee300(CPU* __restrict);
void F_7f23d0(CPU* __restrict);
void F_7f2400(CPU* __restrict);
void F_7f5df0(CPU* __restrict);
void F_807830(CPU* __restrict);
void F_809990(CPU* __restrict);
void F_809ee0(CPU* __restrict);
void F_80a170(CPU* __restrict);
void F_80a390(CPU* __restrict);
void F_80e500(CPU* __restrict);
void F_81b690(CPU* __restrict);
void F_826d40(CPU* __restrict);
void F_82f820(CPU* __restrict);
void F_82fdb0(CPU* __restrict);
void F_837f80(CPU* __restrict);
void F_8382b0(CPU* __restrict);
void F_83b200(CPU* __restrict);
void F_842220(CPU* __restrict);
void F_8426a0(CPU* __restrict);
void F_842b20(CPU* __restrict);
void F_842c40(CPU* __restrict);
void F_842f90(CPU* __restrict);
void F_84c220(CPU* __restrict);
void F_84d900(CPU* __restrict);
void F_84d990(CPU* __restrict);
void F_84da10(CPU* __restrict);
void F_850500(CPU* __restrict);
void F_8506a0(CPU* __restrict);
void F_850b40(CPU* __restrict);
void F_86ff00(CPU* __restrict);
void F_871f70(CPU* __restrict);
void F_872f40(CPU* __restrict);
void F_8731a0(CPU* __restrict);
void F_8769b0(CPU* __restrict);
void F_877470(CPU* __restrict);
void F_877a40(CPU* __restrict);
void F_8a01a0(CPU* __restrict);
void F_8ad6a0(CPU* __restrict);
void F_8ad740(CPU* __restrict);
void F_8ca910(CPU* __restrict);
void F_8d0610(CPU* __restrict);
void F_8d0720(CPU* __restrict);
void F_8d0960(CPU* __restrict);
void F_8d0df0(CPU* __restrict);
void F_8d1340(CPU* __restrict);
void F_8dad20(CPU* __restrict);
void F_8e6400(CPU* __restrict);
void F_8ffe50(CPU* __restrict);
void F_8fff80(CPU* __restrict);
void F_901b70(CPU* __restrict);
void F_901d60(CPU* __restrict);
void F_90b790(CPU* __restrict);
void F_90d7e0(CPU* __restrict);
void F_93d180(CPU* __restrict);
void F_9f0550(CPU* __restrict);
void F_9f0ac0(CPU* __restrict);
void F_9f0ba0(CPU* __restrict);
void F_9f0f50(CPU* __restrict);
void F_9f12c0(CPU* __restrict);
void F_9f1370(CPU* __restrict);
void F_9f1740(CPU* __restrict);
void F_9f1980(CPU* __restrict);
void F_9f1c80(CPU* __restrict);
void F_9f2930(CPU* __restrict);
void F_9f2c00(CPU* __restrict);
void F_9f3180(CPU* __restrict);
void F_9f39d0(CPU* __restrict);
void F_9f3af0(CPU* __restrict);
void F_9f3be0(CPU* __restrict);
void F_9f3cf0(CPU* __restrict);
void F_9f3fd0(CPU* __restrict);
void F_9f4110(CPU* __restrict);
void F_9f4260(CPU* __restrict);
void F_9f45d0(CPU* __restrict);
void F_9f46c0(CPU* __restrict);
void F_9f4810(CPU* __restrict);
void F_9f4860(CPU* __restrict);
void F_9f4a70(CPU* __restrict);
void F_9f4b60(CPU* __restrict);
void F_9f4bd0(CPU* __restrict);
void F_9f5100(CPU* __restrict);
void F_9f56a0(CPU* __restrict);
void F_9f5b40(CPU* __restrict);
void F_9f5e60(CPU* __restrict);
void F_9f65b0(CPU* __restrict);
void F_9f67c0(CPU* __restrict);
void F_9f6950(CPU* __restrict);
void F_9f6b00(CPU* __restrict);
void F_9f7040(CPU* __restrict);
void F_9f7160(CPU* __restrict);
void F_9fff20(CPU* __restrict);
void F_a00210(CPU* __restrict);
void F_a00330(CPU* __restrict);
void F_a00a10(CPU* __restrict);
void F_a00cd0(CPU* __restrict);
void F_a01cf0(CPU* __restrict);
void F_a042b0(CPU* __restrict);
void F_a046b0(CPU* __restrict);
void F_a23570(CPU* __restrict);
void F_a23740(CPU* __restrict);
void F_a287a0(CPU* __restrict);
void F_a321f0(CPU* __restrict);
void F_a322e0(CPU* __restrict);
void F_a326a0(CPU* __restrict);
void F_ae7900(CPU* __restrict);
void F_b03860(CPU* __restrict);
void F_b33270(CPU* __restrict);
void F_b62eb0(CPU* __restrict);
void F_b62f40(CPU* __restrict);
void F_bb9170(CPU* __restrict);

void F_9f0550(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_9f0550:
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x40ull);
    STS64((R(5)+0x110ull), R(3));
    R(13) = R(1);
    R(3) = LD64((R(1)+0x788ull));
    STS64((R(5)+0x120ull), R(6));
    R(6) = R(2);
    STS64((R(5)+0x128ull), R(7));
    x0_ = XLD((R(3)+0x21000ull), 16);
    R(0) = x0_.q[0];
    XSTS((R(5)+0xb8ull), x0_, 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f05c2; }
    goto L_9f05a4;
L_9f05a4:
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)(0x1ull);
    XSTS((R(5)+0x70ull), x0_, 16);
    R(2) = LDS64((R(5)+0x70ull));
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x9f05c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    goto L_9f05c2;
L_9f05c2:
    R(12) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x21030ull)));
    R(3) = LD64((R(13)+0x788ull));
    x0_ = XLD((R(3)+0x21010ull), 16);
    R(0) = x0_.q[0];
    XSTS((R(5)+0xc8ull), x0_, 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f060c; }
    goto L_9f05e8;
L_9f05e8:
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)(0x1ull);
    XSTS((R(5)+0x80ull), x0_, 16);
    R(2) = LDS64((R(5)+0x80ull));
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x9f060cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    goto L_9f060c;
L_9f060c:
    R(1) = (uint32_t)(LD32((R(3)+0x21070ull)));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((R(1)+R(12)));
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(7) = (R(7)*4);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f09e7; }
    goto L_9f062d;
L_9f062d:
    R(8) = LD64((R(6)+0x8ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)LD64((R(6))), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_9f09ea; }
    goto L_9f063e;
L_9f063e:
    R(3) = (uint32_t)((R(15)+0x9ull));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f06bd; }
    goto L_9f064d;
L_9f064d:
    R(1) = (R(7)+0x3ull);
    { uint64_t a_ = R(1), b_ = 0x7d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_9f0683; }
    goto L_9f065a;
L_9f065a:
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_9f066d; }
    goto L_9f0663;
L_9f0663:
    R(0) = 0xffffffffffffff0ull;
    goto L_9f066d;
L_9f066d:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x9f0676ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (R(4)+0x40ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f06bd; }
    goto L_9f0683;
L_9f0683:
    R(9) = (uint32_t)(0x1ull);
    STS32((R(4)+0x30ull), 0x1d5ull);
    R(1) = 0x1dab61aull;
    R(2) = R(7);
    STS64((R(4)+0x28ull), R(1));
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)((R(9)+0x3ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x9f06b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(6) = R(0);
    R(3) = (uint32_t)(0x1ull);
    goto L_9f06bd;
L_9f06bd:
    R(9) = LD64((R(13)+0x788ull));
    R(14) = (R(0)+0x3ull);
    { uint64_t a_ = R(14), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(8) = R(14);
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x21030ull)));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9f06fa; }
    goto L_9f06db;
L_9f06db:
    R(2) = R(15);
    goto L_9f06e0;
L_9f06e0:
    R(0) = LD64((R(9)+0x21020ull));
    R(8) = (R(8)+0x4ull);
    R(1) = (uint32_t)(LD32((R(0)+R(2)*8)));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    ST32((R(8)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x9f06f8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_9f06e0; }
    goto L_9f06fa;
L_9f06fa:
    R(9) = LD64((R(13)+0x788ull));
    R(8) = (R(14)+R(12)*4);
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x21070ull)));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9f073a; }
    goto L_9f0711;
L_9f0711:
    R(2) = R(15);
    goto L_9f0720;
L_9f0720:
    R(0) = LD64((R(9)+0x21060ull));
    R(8) = (R(8)+0x4ull);
    R(1) = (uint32_t)(LD32((R(0)+R(2)*4)));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    ST32((R(8)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x9f0738ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_9f0720; }
    goto L_9f073a;
L_9f073a:
    R(4) -= 8; STS64(R(4), 0x9f073full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_bb9170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(10) = R(0);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f077a; }
    goto L_9f0747;
L_9f0747:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f077a; }
    goto L_9f074c;
L_9f074c:
    R(1) = LDS64((R(5)+0x118ull));
    R(1) = LD64((R(1)+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f077a; }
    goto L_9f075c;
L_9f075c:
    R(2) = (uint32_t)(LD32((R(1)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f077a; }
    goto L_9f0763;
L_9f0763:
    R(0) = LD64((R(0)));
    R(9) = R(7);
    R(8) = R(14);
    STS64((R(4)+0x20ull), R(15));
    R(1) = R(10);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x860ull)); R(4) -= 8; STS64(R(4), 0x9f077aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    goto L_9f077a;
L_9f077a:
    R(14) = LD64(0x21cbb60ull);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f0a8c; }
    goto L_9f078a;
L_9f078a:
    { uint64_t a_ = LD8((R(14)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f09ab; }
    goto L_9f0797;
L_9f0797:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_9f0901; }
    goto L_9f07a0;
L_9f07a0:
    { uint64_t a_ = LD64((R(14)+0x1840ull)), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f08b2; }
    goto L_9f07ad;
L_9f07ad:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f08b2; }
    goto L_9f07b6;
L_9f07b6:
    R(0) = LD64(0x20d1f40ull);
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f08d4; }
    goto L_9f07c7;
L_9f07c7:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14810ull); R(4) -= 8; STS64(R(4), 0x9f07cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f08d4; }
    goto L_9f07db;
L_9f07db:
    { uint64_t a_ = R(6), b_ = LD64((R(0)+0x100ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f0861; }
    goto L_9f07e4;
L_9f07e4:
    R(15) = LD64((R(6)+0xfffffffffffffff0ull));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f0808; }
    goto L_9f07ed;
L_9f07ed:
    R(1) = LD64((R(0)));
    R(2) = R(15);
    R(8) = LD64((R(1)+0x30ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x9f07fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(1) = R(6);
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_9f0812;
L_9f0808:
    R(1) = R(6);
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x108ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_9f0812;
L_9f0812:
    R(0) = (uint32_t)(LD32((R(6)+0xfffffffffffffff8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t b_ = R(0), a_ = ATADD64((R(7)+0x50ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(0) = a_;
    }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { uint64_t b_ = R(1), a_ = ATADD64((R(7)+0x68ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(1) = a_;
    }
    R(0) = (uint32_t)(0xffffffffull);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(7)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(6)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(6)+0xfffffffffffffff8ull), r_);
    }
    goto L_9f0840;
L_9f0840:
    R(0) = LD64((R(7)+0x100ull));
    R(1) = LD64((R(0)+0xfffffffffffffff0ull));
    ST64((R(7)+0x100ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f085d; }
    goto L_9f0857;
L_9f0857:
    { uint64_t a_ = LD8((R(1)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x9f085bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_9f0840; }
    goto L_9f085d;
L_9f085d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_9f08cc;
L_9f0861:
    R(1) = LD64((R(0)+0x108ull));
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_9f08ae; }
    goto L_9f086d;
L_9f086d:
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x110ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_9f08ae; }
    goto L_9f0879;
L_9f0879:
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9f0884ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_80e500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(1) = (uint32_t)(LD32((R(6)+0xfffffffffffffff8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { uint64_t b_ = R(1), a_ = ATADD64((R(7)+0x50ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(1) = a_;
    }
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t b_ = R(0), a_ = ATADD64((R(7)+0x68ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(0) = a_;
    }
    R(0) = (uint32_t)(0xffffffffull);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(7)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(6)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(6)+0xfffffffffffffff8ull), r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_9f08cc;
L_9f08ae:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_9f08cc;
L_9f08b2:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x9f08bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(2) = R(6);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x9f08ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    goto L_9f08cc;
L_9f08cc:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f0a8c; }
    goto L_9f08d4;
L_9f08d4:
    R(1) = LD64((R(14)+0x1838ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x9f08e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0x118ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x9f08f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(2) = R(6);
    R(1) = R(14);
    R(8) = (uint32_t)(LD32((R(0))));
    goto L_9f0a87;
L_9f0901:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x9f090bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(2) = R(6);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x9f091bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f0a8c; }
    goto L_9f0923;
L_9f0923:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0x118ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x9f0935ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f09ab; }
    goto L_9f093d;
L_9f093d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xa5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_9f0995; }
    goto L_9f0945;
L_9f0945:
    R(7) = LD64(0x21a6920ull);
    STS64((R(5)+0x118ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0x9f0959ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    STS32((R(5)+0x118ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = LDS64((R(5)+0x118ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f0982; }
    goto L_9f096f;
L_9f096f:
    R(8) = (uint32_t)(LD32((R(14)+R(1)*8+0x3244ull)));
    R(2) = R(6);
    R(1) = R(14);
    goto L_9f0a87;
L_9f0982:
    R(8) = (uint32_t)(LD32((R(14)+R(1)*8+0x3248ull)));
    R(2) = R(6);
    R(1) = R(14);
    goto L_9f0a87;
L_9f0995:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(2) = R(6);
    R(1) = R(14);
    R(8) = (uint32_t)(LD32((R(14)+R(0)*4+0x278cull)));
    goto L_9f0a87;
L_9f09ab:
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x9f09b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f09cd; }
    goto L_9f09bb;
L_9f09bb:
    R(8) = LD64((R(0)));
    R(2) = R(6);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0x9f09c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    goto L_9f0a8c;
L_9f09cd:
    { uint64_t a_ = LD8((R(14)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f0a8c; }
    goto L_9f09da;
L_9f09da:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x9f09e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    goto L_9f0a8c;
L_9f09e7:
    R(8) = R(15);
    goto L_9f09ea;
L_9f09ea:
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(2) = 0x1e45020ull;
    R(1) = (R(5)+0x90ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(12));
    R(9) = R(7);
    R(4) -= 8; STS64(R(4), 0x9f0a09ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(1) = 0x1dab61aull;
    STS8((R(5)+0x48ull), 0x1ull);
    STS64((R(5)+0x8ull), R(1));
    STS64((R(5)+0x10ull), R(1));
    { uint64_t a_ = LD8((R(0)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(5)+0x18ull), R(1));
    STS64((R(5)+0x50ull), R(15));
    STS32((R(5)+0x58ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0x60ull), R(1));
    STS64((R(5)+0x68ull), R(1));
    if (CC_E(&F)) { goto L_9f0a39; }
    goto L_9f0a36;
L_9f0a36:
    R(0) = LD64((R(0)));
    goto L_9f0a39;
L_9f0a39:
    STS64((R(5)), R(0));
    R(0) = (uint32_t)(0xffffffffull);
    STS64((R(5)+0x20ull), R(1));
    R(1) = (R(5));
    STS32((R(5)+0x2cull), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0x28ull), 0x1cfull);
    STS64((R(5)+0x30ull), 0x1ull);
    STS32((R(5)+0x38ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0x40ull), R(15));
    R(4) -= 8; STS64(R(4), 0x9f0a69ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    { uint64_t a_ = LDS8((R(5)+0xb0ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f0a8c; }
    goto L_9f0a72;
L_9f0a72:
    R(8) = (uint32_t)(LDS32((R(5)+0xb4ull)));
    R(2) = LDS64((R(5)+0x90ull));
    R(1) = LD64(0x21cbb60ull);
    goto L_9f0a87;
L_9f0a87:
    R(4) -= 8; STS64(R(4), 0x9f0a8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    goto L_9f0a8c;
L_9f0a8c:
    R(3) = LDS64((R(5)+0x110ull));
    R(6) = LDS64((R(5)+0x120ull));
    R(7) = LDS64((R(5)+0x128ull));
    R(4) = (R(5)+0xe0ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_9f0ac0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_9f0ac0:
    R(0) = LD64((R(1)));
    R(9) = R(1);
    R(8) = (uint32_t)(LD32((R(0)+0x34ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(8));
    R(0) = LD64((R(1)));
    x1_ = XLD((R(0)+0x150ull), 4);
    x0_ = XLD((R(0)+0x14cull), 4);
    x2_ = XLD((R(0)+0x154ull), 4);
    R(0) = (uint32_t)(LD32((R(0)+0x148ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x8ull), x0_, 4);
    XST((R(2)+0xcull), x1_, 4);
    XST((R(2)+0x10ull), x2_, 4);
    x0_ = XLD((R(1)+0x48ull), 16);
    XST((R(2)+0x14ull), x0_, 16);
    R(0) = LD64((R(1)));
    x0_ = XLD((R(0)+0x1d0ull), 16);
    XST((R(2)+0x24ull), x0_, 16);
    x1_ = XLD((R(0)+0x1e0ull), 16);
    XST((R(2)+0x34ull), x1_, 16);
    x0_ = XLD((R(0)+0x1f0ull), 16);
    XST((R(2)+0x44ull), x0_, 16);
    x1_ = XLD((R(0)+0x200ull), 16);
    XST((R(2)+0x54ull), x1_, 16);
    R(1) = LD64((R(1)));
    R(0) = (uint32_t)(LD32((R(1)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9f0b4c; }
    goto L_9f0b45;
L_9f0b45:
    x0_ = XLD((R(1)+0x40ull), 4);
    goto L_9f0b54;
L_9f0b4c:
    x0_ = XLD((R(1)+0x180ull), 4);
    goto L_9f0b54;
L_9f0b54:
    XST((R(2)+0x64ull), x0_, 4);
    R(0) = LD64((R(9)));
    R(1) = (uint32_t)(LD32((R(0)+0x4cull)));
    ST32((R(2)+0x68ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(9)));
    R(1) = (uint32_t)(LD32((R(0)+0x18ull)));
    ST32((R(2)+0x70ull), 0x0ull);
    R(0) = (uint32_t)(LD32((R(2)+0x70ull)));
    ST32((R(2)+0x6cull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(0x1ull);
    { uint64_t a_ = LD8((R(9)+0x2cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(2)+0x70ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD8((R(9)+0x2dull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f0b90; }
    goto L_9f0b8c;
L_9f0b8c:
    { uint64_t a_ = LD32((R(2)+0x70ull)), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(2)+0x70ull), r_);
    }
    goto L_9f0b90;
L_9f0b90:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_9f0ba0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_9f0ba0:
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffc1ull);
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = LD64((R(1)+0x788ull));
    R(7) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(14), b_ = 0x21000ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = LD64((R(14))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f0bee; }
    goto L_9f0bcf;
L_9f0bcf:
    x0_ = XLD((R(14)), 16);
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    XSTS((R(5)+0xffffffffffffffa7ull), x0_, 16);
    R(2) = LDS64((R(5)+0xffffffffffffffa7ull));
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x9f0beeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_9f0bee;
L_9f0bee:
    R(3) = (uint32_t)(LD32((R(14)+0x30ull)));
    STS64((R(5)+0x67ull), R(3));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f0f35; }
    goto L_9f0bff;
L_9f0bff:
    STS64((R(4)+0xf8ull), R(6));
    R(1) = (R(5)+0xffffffffffffffa7ull);
    STS64((R(4)+0xb0ull), R(12));
    R(9) = (uint32_t)(0x4ull);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0xa8ull), R(13));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS64((R(5)+0xffffffffffffffa7ull), R(12));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(5)+0xffffffffffffffb7ull), R(12));
    STS64((R(4)+0xa0ull), R(15));
    STS32((R(5)+0xffffffffffffffafull), (uint64_t)(uint32_t)R(7));
    STS64((R(5)+0xffffffffffffffbfull), R(7));
    R(4) -= 8; STS64(R(4), 0x9f0c45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(LD32((R(14)+0x28ull)));
    R(9) = (uint32_t)((R(12)+0x4ull));
    R(8) = (uint32_t)((R(12)+0x8ull));
    STS32((R(5)+0xffffffffffffffcfull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(5)+0xffffffffffffffc7ull), R(12));
    R(1) = (R(5)+0xffffffffffffffc7ull);
    STS64((R(5)+0xffffffffffffffd7ull), R(12));
    STS64((R(5)+0xffffffffffffffdfull), R(7));
    R(4) -= 8; STS64(R(4), 0x9f0c6dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(6) = LDS64((R(5)+0xffffffffffffffbfull));
    R(3) = LDS64((R(5)+0xffffffffffffffb7ull));
    R(15) = LDS64((R(5)+0xffffffffffffffa7ull));
    R(13) = LDS64((R(5)+0xffffffffffffffd7ull));
    R(7) = LDS64((R(5)+0x67ull));
    goto L_9f0c81;
L_9f0c81:
    R(0) = LD64((R(14)+0x20ull));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    R(1) = (uint32_t)(LD32((R(0)+R(12)*8)));
    R(0) = LDS64((R(5)+0x6full));
    R(0) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    STS32((R(5)+0x67ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(6);
    if (CC_S(&F)) { goto L_9f0d19; }
    goto L_9f0ca0;
L_9f0ca0:
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9f0cb9; }
    goto L_9f0ca8;
L_9f0ca8:
    R(1) = (R(5)+0xffffffffffffffa7ull);
    R(4) -= 8; STS64(R(4), 0x9f0cb1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_604f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(6) = LDS64((R(5)+0xffffffffffffffbfull));
    R(15) = LDS64((R(5)+0xffffffffffffffa7ull));
    goto L_9f0cb9;
L_9f0cb9:
    R(1) = (R(3)+0xffffffffffffffffull);
    STS64((R(5)+0xffffffffffffffb7ull), R(3));
    R(1) = (R(15)+R(1)*4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f0ccf; }
    goto L_9f0cca;
L_9f0cca:
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffd7ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    goto L_9f0ccf;
L_9f0ccf:
    R(0) = LD64((R(14)+0x20ull));
    { uint64_t a_ = R(13), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(13) = r_;
    }
    R(2) = (R(0)+R(12)*8);
    R(0) = LDS64((R(5)+0xffffffffffffffdfull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(5)+0x77ull), R(2));
    { uint64_t a_ = R(13), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9f0cf7; }
    goto L_9f0cea;
L_9f0cea:
    R(1) = (R(5)+0xffffffffffffffc7ull);
    R(4) -= 8; STS64(R(4), 0x9f0cf3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_69f100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(2) = LDS64((R(5)+0x77ull));
    goto L_9f0cf7;
L_9f0cf7:
    R(1) = LDS64((R(5)+0xffffffffffffffc7ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(5)+0xffffffffffffffd7ull), R(13));
    R(1) = (R(1)+R(13)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f0d12; }
    goto L_9f0d0c;
L_9f0d0c:
    R(0) = LD64((R(2)));
    ST64((R(1)), R(0));
    goto L_9f0d12;
L_9f0d12:
    R(0) = (uint32_t)(LDS32((R(5)+0x67ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    goto L_9f0d49;
L_9f0d19:
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9f0d32; }
    goto L_9f0d21;
L_9f0d21:
    R(1) = (R(5)+0xffffffffffffffa7ull);
    R(4) -= 8; STS64(R(4), 0x9f0d2aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_604f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(6) = LDS64((R(5)+0xffffffffffffffbfull));
    R(15) = LDS64((R(5)+0xffffffffffffffa7ull));
    goto L_9f0d32;
L_9f0d32:
    R(0) = (R(3)+0xffffffffffffffffull);
    STS64((R(5)+0xffffffffffffffb7ull), R(3));
    R(0) = (R(15)+R(0)*4);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f0d49; }
    goto L_9f0d43;
L_9f0d43:
    ST32((R(0)), 0xffffffffull);
    goto L_9f0d49;
L_9f0d49:
    { uint64_t a_ = R(12), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(12), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x9f0d4full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_9f0c81; }
    goto L_9f0d55;
L_9f0d55:
    R(1) = (R(14)+0x20ull);
    R(7) = (uint32_t)(0x1ull);
    R(0) = (R(5)+0xffffffffffffffc7ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f0da6; }
    goto L_9f0d67;
L_9f0d67:
    R(0) = LD64((R(1)+0x18ull));
    R(12) = (R(13)*8);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(12), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(12) = r_;
    } }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(12), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9f0d8e; }
    goto L_9f0d7f;
L_9f0d7f:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = R(12);
    R(4) -= 8; STS64(R(4), 0x9f0d8aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_7ee2e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = (R(14)+0x20ull);
    goto L_9f0d8e;
L_9f0d8e:
    R(2) = LDS64((R(5)+0xffffffffffffffc7ull));
    R(8) = (R(12)*8);
    ST64((R(1)+0x10ull), R(12));
    R(1) = LD64((R(1)));
    R(4) -= 8; STS64(R(4), 0x9f0da6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_9f0da6;
L_9f0da6:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9f0dbe; }
    goto L_9f0db1;
L_9f0db1:
    R(1) = (R(5)+0xffffffffffffffa7ull);
    R(4) -= 8; STS64(R(4), 0x9f0dbaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_604f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(15) = LDS64((R(5)+0xffffffffffffffa7ull));
    goto L_9f0dbe;
L_9f0dbe:
    R(1) = (R(3)+0xffffffffffffffffull);
    STS64((R(5)+0xffffffffffffffb7ull), R(3));
    R(1) = (R(15)+R(1)*4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f0dd4; }
    goto L_9f0dcf;
L_9f0dcf:
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffd7ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    goto L_9f0dd4;
L_9f0dd4:
    R(0) = (uint32_t)(LD32((R(14)+0x48ull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LD64((R(14)+0x50ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS64((R(5)+0xffffffffffffffe7ull), R(1));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS32((R(5)+0xffffffffffffffefull), (uint64_t)(uint32_t)R(0));
    STS64((R(5)+0xfffffffffffffff7ull), R(9));
    STS64((R(5)+0xffffffffffffffffull), R(7));
    STS64((R(5)+0x7ull), R(9));
    STS32((R(5)+0xfull), (uint64_t)(uint32_t)R(0));
    STS64((R(5)+0x17ull), R(9));
    STS64((R(5)+0x1full), R(7));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f0e37; }
    goto L_9f0e08;
L_9f0e08:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(5)+0xffffffffffffffe7ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x9f0e17ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_742540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS64((R(5)+0xfffffffffffffff7ull), R(3));
    R(2) = R(3);
    R(1) = (R(5)+0x7ull);
    R(4) -= 8; STS64(R(4), 0x9f0e2aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_742540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = LDS64((R(5)+0xffffffffffffffe7ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = LDS64((R(5)+0x7ull));
    goto L_9f0e3b;
L_9f0e37:
    STS64((R(5)+0xfffffffffffffff7ull), R(3));
    goto L_9f0e3b;
L_9f0e3b:
    R(13) = (R(3)+0xffffffffffffffffull);
    STS64((R(5)+0x17ull), R(3));
    R(11) = R(9);
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f0ebd; }
    goto L_9f0e4b;
L_9f0e4b:
    R(12) = R(1);
    { uint64_t a_ = R(12), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    goto L_9f0e60;
L_9f0e60:
    R(0) = LD64((R(14)+0x40ull));
    R(2) = R(9);
    R(10) = (uint32_t)(LD32((R(0)+R(11)*4)));
    R(8) = (uint32_t)(LD32((R(0)+R(11)*4+0x4ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(10); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(10) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(8); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(8) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_9f0ea7; }
    goto L_9f0e7f;
L_9f0e7f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (R(15)+R(10)*4);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_9f0e90;
L_9f0e90:
    R(0) = R(2);
    R(1) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0xfffffffffffffffcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(2) = R(0);
    }
    { uint64_t a_ = R(9), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x9f0ea5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_9f0e90; }
    goto L_9f0ea7;
L_9f0ea7:
    R(0) = (uint32_t)(LD32((R(15)+R(10)*4)));
    R(1) = (R(6)+R(11)*4);
    { uint64_t a_ = R(11), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(11) = r_;
    }
    ST32((R(12)+R(1)), (uint64_t)(uint32_t)R(0));
    ST32((R(1)), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(11), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x9f0ebbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_9f0e60; }
    goto L_9f0ebd;
L_9f0ebd:
    R(0) = LDS64((R(5)+0xffffffffffffffe7ull));
    R(15) = LDS64((R(4)+0xa0ull));
    R(13) = LDS64((R(4)+0xa8ull));
    R(12) = LDS64((R(4)+0xb0ull));
    R(1) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = LD64((R(14)+0x40ull));
    if (CC_S(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(1) = (uint32_t)R(1); }
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_9f0f09; }
    goto L_9f0eec;
L_9f0eec:
    goto L_9f0ef0;
L_9f0ef0:
    R(0) = LD64((R(14)+0x40ull));
    R(1) = (R(0)+R(7)*4);
    R(0) = (uint32_t)(LD32((R(6)+R(7)*4+0xfffffffffffffffcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0xfffffffffffffffcull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x9f0f07ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_9f0ef0; }
    goto L_9f0f09;
L_9f0f09:
    R(1) = (R(5)+0x7ull);
    R(4) -= 8; STS64(R(4), 0x9f0f12ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffe7ull);
    R(4) -= 8; STS64(R(4), 0x9f0f1bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffc7ull);
    R(4) -= 8; STS64(R(4), 0x9f0f24ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffa7ull);
    R(4) -= 8; STS64(R(4), 0x9f0f2dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(6) = LDS64((R(4)+0xf8ull));
    goto L_9f0f35;
L_9f0f35:
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_9f0f50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_9f0f50:
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffc1ull);
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = LD64((R(1)+0x788ull));
    R(7) = (uint32_t)(0x1ull);
    { uint64_t a_ = LD64((R(14)+0x21010ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f0f9f; }
    goto L_9f0f7c;
L_9f0f7c:
    x0_ = XLD((R(14)+0x21010ull), 16);
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    XSTS((R(5)+0xffffffffffffffa7ull), x0_, 16);
    R(2) = LDS64((R(5)+0xffffffffffffffa7ull));
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x9f0f9full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_9f0f9f;
L_9f0f9f:
    R(3) = (uint32_t)(LD32((R(14)+0x21070ull)));
    STS64((R(5)+0x77ull), R(3));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f12af; }
    goto L_9f0fb3;
L_9f0fb3:
    STS64((R(4)+0xf8ull), R(6));
    R(1) = (R(5)+0xffffffffffffffa7ull);
    R(9) = (uint32_t)(0x4ull);
    STS64((R(4)+0xb0ull), R(12));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0xa8ull), R(13));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS64((R(4)+0xa0ull), R(15));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(5)+0xffffffffffffffa7ull), R(6));
    STS64((R(5)+0xffffffffffffffb7ull), R(6));
    STS32((R(5)+0xffffffffffffffafull), (uint64_t)(uint32_t)R(7));
    STS64((R(5)+0xffffffffffffffbfull), R(7));
    R(4) -= 8; STS64(R(4), 0x9f0ff8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(LD32((R(14)+0x21068ull)));
    R(1) = (R(5)+0xffffffffffffffc7ull);
    R(9) = (uint32_t)(0x4ull);
    STS64((R(5)+0xffffffffffffffc7ull), R(6));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS32((R(5)+0xffffffffffffffcfull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(5)+0xffffffffffffffd7ull), R(6));
    STS64((R(5)+0xffffffffffffffdfull), R(7));
    R(4) -= 8; STS64(R(4), 0x9f1022ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(3) = LDS64((R(5)+0xffffffffffffffb7ull));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(5)+0xffffffffffffffbfull));
    R(12) = LDS64((R(5)+0xffffffffffffffa7ull));
    R(15) = LDS64((R(5)+0xffffffffffffffd7ull));
    R(7) = LDS64((R(5)+0xffffffffffffffc7ull));
    goto L_9f1040;
L_9f1040:
    R(0) = LD64((R(14)+0x21060ull));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    R(1) = (uint32_t)(LD32((R(0)+R(13)*4)));
    R(0) = LDS64((R(5)+0x6full));
    R(0) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    STS32((R(5)+0x67ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(6);
    if (CC_S(&F)) { goto L_9f10c5; }
    goto L_9f1062;
L_9f1062:
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9f107b; }
    goto L_9f106a;
L_9f106a:
    R(1) = (R(5)+0xffffffffffffffa7ull);
    R(4) -= 8; STS64(R(4), 0x9f1073ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_604f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(6) = LDS64((R(5)+0xffffffffffffffbfull));
    R(12) = LDS64((R(5)+0xffffffffffffffa7ull));
    goto L_9f107b;
L_9f107b:
    R(1) = (R(3)+0xffffffffffffffffull);
    STS64((R(5)+0xffffffffffffffb7ull), R(3));
    R(1) = (R(12)+R(1)*4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f1091; }
    goto L_9f108c;
L_9f108c:
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffd7ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    goto L_9f1091;
L_9f1091:
    R(0) = LDS64((R(5)+0xffffffffffffffdfull));
    { uint64_t a_ = R(15), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(15) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9f10ad; }
    goto L_9f10a0;
L_9f10a0:
    R(1) = (R(5)+0xffffffffffffffc7ull);
    R(4) -= 8; STS64(R(4), 0x9f10a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_604f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(7) = LDS64((R(5)+0xffffffffffffffc7ull));
    goto L_9f10ad;
L_9f10ad:
    R(0) = (R(15)+0xffffffffffffffffull);
    STS64((R(5)+0xffffffffffffffd7ull), R(15));
    R(0) = (R(7)+R(0)*4);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f10f5; }
    goto L_9f10be;
L_9f10be:
    R(1) = (uint32_t)(LDS32((R(5)+0x67ull)));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    goto L_9f10f5;
L_9f10c5:
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9f10de; }
    goto L_9f10cd;
L_9f10cd:
    R(1) = (R(5)+0xffffffffffffffa7ull);
    R(4) -= 8; STS64(R(4), 0x9f10d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_604f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(6) = LDS64((R(5)+0xffffffffffffffbfull));
    R(12) = LDS64((R(5)+0xffffffffffffffa7ull));
    goto L_9f10de;
L_9f10de:
    R(0) = (R(3)+0xffffffffffffffffull);
    STS64((R(5)+0xffffffffffffffb7ull), R(3));
    R(0) = (R(12)+R(0)*4);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f10f5; }
    goto L_9f10ef;
L_9f10ef:
    ST32((R(0)), 0xffffffffull);
    goto L_9f10f5;
L_9f10f5:
    { uint64_t a_ = R(13), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(13), b_ = LDS64((R(5)+0x77ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x9f10fcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_9f1040; }
    goto L_9f1102;
L_9f1102:
    R(1) = (R(14)+0x21060ull);
    R(7) = (uint32_t)(0x1ull);
    R(0) = (R(5)+0xffffffffffffffc7ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f1124; }
    goto L_9f1117;
L_9f1117:
    R(2) = LDS64((R(5)+0xffffffffffffffc7ull));
    R(8) = (R(2)+R(15)*4);
    R(4) -= 8; STS64(R(4), 0x9f1124ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_7425b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_9f1124;
L_9f1124:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9f113c; }
    goto L_9f112f;
L_9f112f:
    R(1) = (R(5)+0xffffffffffffffa7ull);
    R(4) -= 8; STS64(R(4), 0x9f1138ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_604f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(12) = LDS64((R(5)+0xffffffffffffffa7ull));
    goto L_9f113c;
L_9f113c:
    R(1) = (R(3)+0xffffffffffffffffull);
    STS64((R(5)+0xffffffffffffffb7ull), R(3));
    R(1) = (R(12)+R(1)*4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f1152; }
    goto L_9f114d;
L_9f114d:
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffd7ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    goto L_9f1152;
L_9f1152:
    R(0) = (uint32_t)(LD32((R(14)+0x21088ull)));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LD64((R(14)+0x21090ull));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xffffffffffffffe7ull), R(6));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS32((R(5)+0xffffffffffffffefull), (uint64_t)(uint32_t)R(0));
    STS64((R(5)+0xfffffffffffffff7ull), R(6));
    STS64((R(5)+0xffffffffffffffffull), R(7));
    STS64((R(5)+0x7ull), R(6));
    STS32((R(5)+0xfull), (uint64_t)(uint32_t)R(0));
    STS64((R(5)+0x17ull), R(6));
    STS64((R(5)+0x1full), R(7));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f11b7; }
    goto L_9f118b;
L_9f118b:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(5)+0xffffffffffffffe7ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x9f119aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_742540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS64((R(5)+0xfffffffffffffff7ull), R(3));
    R(2) = R(3);
    R(1) = (R(5)+0x7ull);
    R(4) -= 8; STS64(R(4), 0x9f11adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_742540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(11) = LDS64((R(5)+0x7ull));
    R(13) = LDS64((R(5)+0xffffffffffffffe7ull));
    goto L_9f11bb;
L_9f11b7:
    STS64((R(5)+0xfffffffffffffff7ull), R(3));
    goto L_9f11bb;
L_9f11bb:
    R(15) = (R(3)+0xffffffffffffffffull);
    STS64((R(5)+0x17ull), R(3));
    R(10) = R(6);
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f1233; }
    goto L_9f11cb;
L_9f11cb:
    R(6) = R(13);
    { uint64_t a_ = R(6), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_9f11e0;
L_9f11e0:
    R(0) = LD64((R(14)+0x21080ull));
    R(2) = R(7);
    R(9) = (uint32_t)(LD32((R(0)+R(10)*4)));
    R(8) = (uint32_t)(LD32((R(0)+R(10)*4+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_9f1217; }
    goto L_9f11f8;
L_9f11f8:
    R(1) = (R(12)+R(9)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_9f1200;
L_9f1200:
    R(0) = R(2);
    R(1) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0xfffffffffffffffcull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(2) = R(0);
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x9f1215ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_9f1200; }
    goto L_9f1217;
L_9f1217:
    R(0) = (uint32_t)(LD32((R(12)+R(9)*4)));
    R(1) = (R(11)+R(10)*4);
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    ST32((R(1)+R(6)), (uint64_t)(uint32_t)R(0));
    ST32((R(1)), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(10), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x9f122aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_9f11e0; }
    goto L_9f122c;
L_9f122c:
    R(7) = (uint32_t)(0x1ull);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_9f1233;
L_9f1233:
    R(1) = (uint32_t)(LD32((R(13))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = LD64((R(14)+0x21080ull));
    R(15) = LDS64((R(4)+0xa0ull));
    if (CC_S(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    }
    else { R(1) = (uint32_t)R(1); }
    R(13) = LDS64((R(4)+0xa8ull));
    R(12) = LDS64((R(4)+0xb0ull));
    R(6) = LDS64((R(4)+0xf8ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_9f128b; }
    goto L_9f126a;
L_9f126a:
    goto L_9f1270;
L_9f1270:
    R(0) = LD64((R(14)+0x21080ull));
    R(1) = (uint32_t)(LD32((R(0)+R(7)*4+0xfffffffffffffffcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(11)+R(7)*4+0xfffffffffffffffcull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(0)+R(7)*4), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x9f1289ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_9f1270; }
    goto L_9f128b;
L_9f128b:
    R(1) = (R(5)+0x7ull);
    R(4) -= 8; STS64(R(4), 0x9f1294ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffe7ull);
    R(4) -= 8; STS64(R(4), 0x9f129dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffc7ull);
    R(4) -= 8; STS64(R(4), 0x9f12a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffa7ull);
    R(4) -= 8; STS64(R(4), 0x9f12afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_9f12af;
L_9f12af:
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_9f12c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_9f12c0:
    R(0) = LD64((R(1)+0x8ull));
    R(9) = LD64((R(0)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xb0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(10) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(LD32((R(1))));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xb0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(11) = r_;
    }
    R(2) = (uint32_t)(LD32((R(10)+R(9)+0x64ull)));
    R(0) = (uint32_t)(LD32((R(11)+R(9)+0x64ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f1363; }
    goto L_9f12ee;
L_9f12ee:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f12f8; }
    goto L_9f12f4;
L_9f12f4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f1365; }
    goto L_9f12f8;
L_9f12f8:
    x0_ = XLD((R(10)+R(9)+0x98ull), 4);
    x5_ = XLD((R(10)+R(9)+0x94ull), 4);
    x2_ = XLD((R(11)+R(9)+0x98ull), 4);
    x4_ = XLD((R(11)+R(9)+0x94ull), 4);
    x1_ = XLD((R(10)+R(9)+0x9cull), 4);
    x3_ = XLD((R(11)+R(9)+0x9cull), 4);
    x_MULSS(&x5_, x5_);
    x_MULSS(&x4_, x4_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x4_, x2_);
    x_MULSS(&x3_, x3_);
    x_ADDSS(&x5_, x1_);
    x_ADDSS(&x4_, x3_);
    rt_ucomi(&F, x5_.f[0], (x4_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_9f1363:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_9f1365;
L_9f1365:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_L(&F));
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_9f1370(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_9f1370:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint32_t)(0x1080ull);
    R(4) -= 8; STS64(R(4), 0x9f1389ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)(LD32((R(1)+0x300ull)));
    R(15) = (R(1)+0x388ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(1)+0x2f8ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(6) = 0x1dab61aull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(1)+0x2f0ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(1)+0x2e8ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(14) = R(2);
    R(3) = R(1);
    STS32((R(4)+0x30ull), 0x2f7ull);
    STS64((R(4)+0x10a0ull), R(5));
    R(5) = LD64((R(15)+0x10ull));
    R(8) = (uint32_t)((R(7)+0x4ull));
    ST32((R(1)+0x7a8ull), (uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(LD32((R(1)+0x318ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x310ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x308ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)+0x7acull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)((R(7)+0x1ull));
    ST32((R(1)+0x7b0ull), (uint64_t)(uint32_t)R(7));
    R(1) = LD64(0x21cbb60ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x74ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x28ull), R(6));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x9f141bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64(0x21cbb60ull);
    R(9) = (uint32_t)((R(7)+0x1ull));
    ST64((R(3)+0x790ull), R(0));
    R(8) = (uint32_t)((R(7)+0x4ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x7acull)));
    STS32((R(4)+0x30ull), 0x2f8ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x74ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x28ull), R(6));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x9f1452ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64(0x21cbb60ull);
    R(9) = (uint32_t)((R(7)+0x1ull));
    STS32((R(4)+0x30ull), 0x2f9ull);
    R(8) = (uint32_t)((R(7)+0x4ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(5), (int64_t)0x88ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x28ull), R(6));
    ST64((R(3)+0x798ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x9f1485ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST64((R(3)+0x7a0ull), R(0));
    { uint64_t a_ = LD32((R(3)+0x7a8ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9f14d3; }
    goto L_9f1496;
L_9f1496:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_9f14a0;
L_9f14a0:
    R(2) = LD64((R(3)+0x790ull));
    R(1) = LD64((R(3)+0x2c0ull));
    { uint64_t a_ = R(2), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x9f14b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_9f0ac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x7a8ull)));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x74ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x9f14d1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_9f14a0; }
    goto L_9f14d3;
L_9f14d3:
    R(10) = R(7);
    { uint64_t a_ = LD32((R(3)+0x7acull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9f151b; }
    goto L_9f14de;
L_9f14de:
    R(11) = R(7);
    goto L_9f14e1;
L_9f14e1:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x7a8ull)));
    R(2) = LD64((R(3)+0x798ull));
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x2c0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x9f1508ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_9f0ac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x7acull)));
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x74ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x9f1519ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_9f14e1; }
    goto L_9f151b;
L_9f151b:
    R(8) = (uint32_t)(LDS32(0x1dab30cull));
    R(1) = (R(4)+0x50ull);
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x9f152full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_81b690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = LDS64((R(4)+0x50ull));
    R(0) = R(7);
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f154b; }
    goto L_9f153c;
L_9f153c:
    goto L_9f1540;
L_9f1540:
    ST32((R(6)+R(0)*4), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x9f1549ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_9f1540; }
    goto L_9f154b;
L_9f154b:
    R(0) = (uint32_t)(LD32((R(14)+0x1b4ull)));
    R(14) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f160d; }
    goto L_9f155f;
L_9f155f:
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x48ull), R(15));
    x0_ = XLDS((R(4)+0x40ull), 16);
    STS64((R(4)+0x10a8ull), R(12));
    R(12) = (R(6)+R(14)*4);
    R(5) = R(12);
    XSTS((R(4)+0x40ull), x0_, 16);
    { uint64_t a_ = R(5), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(5) = r_;
    } }
    { uint64_t a_ = R(5), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_9f15a1; }
    goto L_9f158f;
L_9f158f:
    R(8) = (R(4)+0x40ull);
    R(2) = R(12);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x9f159full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_9f39d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_9f1605;
L_9f15a1:
    R(0) = R(5);
    R(1) = (R(4)+0x70ull);
    R(2) = ((int64_t)R(0) < 0) ? ~0ull : 0;
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = R(5);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x9f15bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_9f3af0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = LDS64((R(4)+0x70ull));
    R(0) = (R(4)+0x40ull);
    STS64((R(4)+0x28ull), R(0));
    R(8) = R(5);
    R(0) = LDS64((R(4)+0x78ull));
    R(2) = R(12);
    R(1) = R(6);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x9f15e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_9f3be0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LDS64((R(4)+0x78ull)), b_ = 0x400ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9f1605; }
    goto L_9f15ee;
L_9f15ee:
    R(2) = LDS64((R(4)+0x70ull));
    R(8) = (uint32_t)(0xcull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x9f1605ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_9f1605;
L_9f1605:
    R(12) = LDS64((R(4)+0x10a8ull));
    goto L_9f160d;
L_9f160d:
    R(5) = LDS64((R(4)+0x10a0ull));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f1714; }
    goto L_9f161e;
L_9f161e:
    goto L_9f1620;
L_9f1620:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+R(7)*4)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xb0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(0) = LD64((R(15)));
    { uint64_t a_ = LD8((R(8)+R(0)+0xa8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f1645; }
    goto L_9f1639;
L_9f1639:
    { uint64_t a_ = LD8((R(8)+R(0)+0x6dull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f1708; }
    goto L_9f1645;
L_9f1645:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x7b0ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x88ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)((R(1)+0x1ull));
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x7a0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST32((R(3)+0x7b0ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(15)));
    x0_ = XLD((R(8)+R(1)+0x88ull), 16);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(8)+R(1)+0x98ull), 8);
    XST((R(2)+0x10ull), x1_, 8);
    x0_ = XLD((R(8)+R(1)+0x24ull), 16);
    XST((R(2)+0x18ull), x0_, 16);
    x1_ = XLD((R(8)+R(1)+0x34ull), 16);
    XST((R(2)+0x28ull), x1_, 16);
    x0_ = XLD((R(8)+R(1)+0x44ull), 16);
    XST((R(2)+0x38ull), x0_, 16);
    x1_ = XLD((R(8)+R(1)+0x54ull), 16);
    XST((R(2)+0x48ull), x1_, 16);
    x0_ = XLD((R(8)+R(1)+0x14ull), 8);
    XST((R(2)+0x68ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(8)+R(1)+0x1cull)));
    ST32((R(2)+0x70ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(8)+R(1)+0x4ull), 16);
    XST((R(2)+0x58ull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(8)+R(1)+0x20ull)));
    ST32((R(2)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(1)+0x64ull)));
    ST32((R(2)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(8)+R(1)+0x6cull)));
    ST32((R(2)+0x7cull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(8)+R(1)+0x4ull), 16);
    XST((R(2)+0x58ull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(8)+R(1)+0x64ull)));
    ST32((R(2)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(1)+0x68ull)));
    ST32((R(2)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(1)+0x70ull)));
    ST32((R(2)+0x80ull), (uint64_t)(uint32_t)R(0));
    goto L_9f1708;
L_9f1708:
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x9f170eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_9f1620; }
    goto L_9f1714;
L_9f1714:
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x9f171eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(11) = (R(4)+0x1080ull);
    R(3) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x38ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_9f1740(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_9f1740:
    R(11) = R(4);
    ST64((R(11)+0x10ull), R(6));
    ST64((R(11)+0x18ull), R(7));
    ST64((R(11)+0x20ull), R(14));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xffffffffffffffa1ull);
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = R(8);
    R(7) = R(1);
    x0_ = XLD(0x219ff30ull, 16);
    XST((R(8)), x0_, 16);
    x1_ = XLD(0x219ff40ull, 8);
    XST((R(8)+0x10ull), x1_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_9f18c7; }
    goto L_9f1782;
L_9f1782:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x2d0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_9f18c7; }
    goto L_9f1792;
L_9f1792:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(6) = r_;
    }
    R(0) = LD64((R(1)+0x2c0ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+R(0)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f195a; }
    goto L_9f17ae;
L_9f17ae:
    ST64((R(11)+0x8ull), R(3));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x1f8ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = LD64((R(7)+0x348ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = (R(3)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x9f17c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_4f6520(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(3)+0x4ull);
    R(4) -= 8; STS64(R(4), 0x9f17d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_82fdb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LDS64((R(4)+0x110ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f195a; }
    goto L_9f17e2;
L_9f17e2:
    R(0) = LD64((R(7)+0x2c0ull));
    { uint64_t a_ = LD32((R(0)+R(6)+0xa0ull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f195a; }
    goto L_9f17f7;
L_9f17f7:
    x3_ = XLDS(0x1f6da9cull, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x2_ = XLD((R(1)), 4);
    x0_ = XLD((R(1)+0x8ull), 4);
    x1_ = XLD((R(1)+0x4ull), 4);
    x5_ = XLD((R(1)+0x10ull), 4);
    x4_ = XLD((R(1)+0xcull), 4);
    x_SUBSS(&x5_, x1_);
    XSTS((R(4)+0xf0ull), x6_, 16);
    x_SUBSS(&x4_, x2_);
    XSTS((R(4)+0xe0ull), x7_, 16);
    x6_ = x1_;
    x_ADDSS(&x6_, XLD((R(1)+0x10ull), 4));
    XSTS((R(4)+0xd0ull), x8_, 16);
    x7_ = x0_;
    x_ADDSS(&x7_, XLD((R(1)+0x14ull), 4));
    x8_ = x2_;
    x_MULSS(&x4_, x3_);
    x_ADDSS(&x8_, XLD((R(1)+0xcull), 4));
    x2_ = XLD((R(1)+0x14ull), 4);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x6_, x3_);
    x_MULSS(&x7_, x3_);
    x_MULSS(&x8_, x3_);
    x_MULSS(&x5_, x3_);
    x_SHUFPS(&x8_, x8_, 225);
    memcpy(&x8_, &x6_, 4);
    x_MULSS(&x2_, x3_);
    x6_ = XLDS((R(4)+0xf0ull), 16);
    x0_ = x5_;
    x_SHUFPS(&x8_, x8_, 198);
    memcpy(&x8_, &x7_, 4);
    x_UNPCKLPS(&x0_, x2_);
    x7_ = XLDS((R(4)+0xe0ull), 16);
    x_SHUFPS(&x8_, x8_, 39);
    memcpy(&x8_, &x4_, 4);
    x_SHUFPS(&x8_, x8_, 57);
    XST((R(14)), x8_, 16);
    x8_ = XLDS((R(4)+0xd0ull), 16);
    XST((R(14)+0x10ull), x0_, 8);
    goto L_9f195c;
L_9f18c7:
    R(9) = LD64((R(1)+0x2d0ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = 0x1e450f8ull;
    R(1) = (R(5)+0xffffffffffffff87ull);
    R(4) -= 8; STS64(R(4), 0x9f18e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = 0x1dab61aull;
    ST8((R(5)+0xffffffffffffffffull), 0x1ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0xffffffffffffffbfull), R(1));
    ST64((R(5)+0xffffffffffffffc7ull), R(1));
    { uint64_t a_ = LD8((R(0)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    ST64((R(5)+0xffffffffffffffcfull), R(1));
    ST64((R(5)+0x7ull), R(2));
    ST32((R(5)+0xfull), (uint64_t)(uint32_t)R(2));
    ST64((R(5)+0x17ull), R(1));
    ST64((R(5)+0x1full), R(1));
    if (CC_E(&F)) { goto L_9f1912; }
    goto L_9f190f;
L_9f190f:
    R(0) = LD64((R(0)));
    goto L_9f1912;
L_9f1912:
    ST64((R(5)+0xffffffffffffffd7ull), R(1));
    R(1) = (R(5)+0xffffffffffffffb7ull);
    ST64((R(5)+0xffffffffffffffb7ull), R(0));
    ST32((R(5)+0xffffffffffffffdfull), 0x31full);
    ST32((R(5)+0xffffffffffffffe3ull), 0xffffffffull);
    ST64((R(5)+0xffffffffffffffe7ull), 0x1ull);
    ST32((R(5)+0xffffffffffffffefull), (uint64_t)(uint32_t)R(2));
    ST64((R(5)+0xfffffffffffffff7ull), R(2));
    R(4) -= 8; STS64(R(4), 0x9f1940ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(5)+0xffffffffffffffa7ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f195a; }
    goto L_9f1946;
L_9f1946:
    R(8) = (uint32_t)(LD32((R(5)+0xffffffffffffffabull)));
    R(2) = LD64((R(5)+0xffffffffffffff87ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x9f195aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_9f195a;
L_9f195a:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_9f195c;
L_9f195c:
    R(11) = (R(4)+0x100ull);
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    R(14) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_9f1980(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_9f1980:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(11) = LDS64((R(4)+0x38ull));
    x2_ = x0_;
    R(10) = LDS64((R(4)+0x30ull));
    R(3) = (R(11)+0x4ull);
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    x5_ = x1_;
    x3_ = x5_;
    x4_ = x2_;
    x_SHUFPS(&x3_, x3_, 0);
    XST((R(10)), x2_, 4);
    ST32((R(11)), 0x0ull);
    R(2) = (uint32_t)((R(7)+0xffffffffffffffffull));
    R(0) = (uint32_t)(LD32((R(9))));
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    ST32((R(11)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    R(9) = (uint32_t)(0x1ull);
    x_SHUFPS(&x4_, x4_, 0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    ST32((R(11)+0xcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9f1a80; }
    goto L_9f19e1;
L_9f19e1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_9f1a80; }
    goto L_9f19ea;
L_9f19ea:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x10ull), R(6));
    R(1) = (R(11)+R(0)*4);
    R(6) = (R(10)+R(0)*4);
    R(0) = (R(10)+0x4ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_9f1a08; }
    goto L_9f1a03;
L_9f1a03:
    { uint64_t a_ = R(6), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_9f1a7b; }
    goto L_9f1a08;
L_9f1a08:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x8000000full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_GE(&F)) { goto L_9f1a17; }
    goto L_9f1a10;
L_9f1a10:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfffffff0ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_9f1a17;
L_9f1a17:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x_SUBPS(&x3_, x4_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = R(11);
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(2) = R(9);
    R(0) = (R(10)+0x14ull);
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_9f1a30;
L_9f1a30:
    x0_ = XLD((R(1)+R(0)+0xfffffffffffffff0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x10ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x1_ = XLD((R(1)+R(0)), 16);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x0_, x4_);
    x_ADDPS(&x1_, x4_);
    XST((R(0)+0xfffffffffffffff0ull), x0_, 16);
    x0_ = XLD((R(1)+R(0)+0x10ull), 16);
    XST((R(0)), x1_, 16);
    x1_ = XLD((R(1)+R(0)+0x20ull), 16);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x0_, x4_);
    x_ADDPS(&x1_, x4_);
    XST((R(0)+0x10ull), x0_, 16);
    XST((R(0)+0x20ull), x1_, 16);
    { uint64_t a_ = R(0), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x9f1a79ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_9f1a30; }
    goto L_9f1a7b;
L_9f1a7b:
    R(6) = LDS64((R(4)+0x10ull));
    goto L_9f1a80;
L_9f1a80:
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(3) = R(7);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_9f1b54; }
    goto L_9f1a8f;
L_9f1a8f:
    R(0) = R(3);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_9f1b24; }
    goto L_9f1a9f;
L_9f1a9f:
    R(2) = R(3);
    R(0) = (R(10)+0x4ull);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (R(0)+R(8)*4);
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(11);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    x3_ = x5_;
    x_SUBSS(&x3_, x2_);
    R(8) = (R(8)+R(2)*4);
    goto L_9f1ad0;
L_9f1ad0:
    x0_ = x3_;
    x1_ = x3_;
    x_MULSS(&x0_, XLD((R(1)+R(0)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x0_, x2_);
    XST((R(0)+0xfffffffffffffffcull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(0)+R(1)), 4));
    x_ADDSS(&x1_, x2_);
    XST((R(0)), x1_, 4);
    x1_ = x3_;
    x_MULSS(&x0_, XLD((R(1)+R(0)+0x4ull), 4));
    x_ADDSS(&x0_, x2_);
    XST((R(0)+0x4ull), x0_, 4);
    x_MULSS(&x1_, XLD((R(1)+R(0)+0x8ull), 4));
    x_ADDSS(&x1_, x2_);
    XST((R(0)+0x8ull), x1_, 4);
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x9f1b1dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_9f1ad0; }
    goto L_9f1b1f;
L_9f1b1f:
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_9f1b54; }
    goto L_9f1b24;
L_9f1b24:
    R(2) = R(11);
    R(0) = (R(10)+R(8)*4);
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    x1_ = x5_;
    R(1) = R(3);
    x_SUBSS(&x1_, x2_);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_9f1b3b;
L_9f1b3b:
    x0_ = x1_;
    x_MULSS(&x0_, XLD((R(0)+R(2)), 4));
    x_ADDSS(&x0_, x2_);
    XST((R(0)), x0_, 4);
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x9f1b52ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_9f1b3b; }
    goto L_9f1b54;
L_9f1b54:
    R(0) = (uint32_t)((R(7)+0x1ull));
    XST((R(10)+R(7)*4), x5_, 4);
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    ST32((R(11)+R(7)*4), 0x3f800000ull);
    { uint64_t a_ = R(3), b_ = 0x5ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_9f1c76; }
    goto L_9f1b72;
L_9f1b72:
    x2_ = XLDS(0x1f6db9cull, 4);
    R(8) = (uint32_t)(0x5ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_9f1c41; }
    goto L_9f1b90;
L_9f1b90:
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(1) = (R(10)+0x4ull);
    R(7) = R(10);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(2) = R(11);
    R(1) = (R(1)+R(3)*4);
    { uint64_t a_ = R(7), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(3) = (R(3)+R(9)*4);
    goto L_9f1bb2;
L_9f1bb2:
    R(0) = (R(1)+R(2));
    x0_ = XLD((R(0)+R(7)+0xfffffffffffffff8ull), 4);
    R(1) = (R(1)+0x10ull);
    x_MULSS(&x0_, x2_);
    XST((R(1)+0xffffffffffffffecull), x0_, 4);
    x1_ = XLD((R(0)+0xfffffffffffffff8ull), 4);
    x_MULSS(&x1_, x2_);
    XST((R(1)+R(2)+0xffffffffffffffecull), x1_, 4);
    x0_ = XLD((R(1)+0xffffffffffffffecull), 4);
    x_MULSS(&x0_, x2_);
    XST((R(1)+0xfffffffffffffff0ull), x0_, 4);
    x1_ = XLD((R(1)+R(2)+0xffffffffffffffecull), 4);
    x_MULSS(&x1_, x2_);
    XST((R(1)+R(2)+0xfffffffffffffff0ull), x1_, 4);
    x0_ = XLD((R(1)+0xfffffffffffffff0ull), 4);
    x_MULSS(&x0_, x2_);
    XST((R(1)+0xfffffffffffffff4ull), x0_, 4);
    x1_ = XLD((R(1)+R(2)+0xfffffffffffffff0ull), 4);
    x_MULSS(&x1_, x2_);
    XST((R(1)+R(2)+0xfffffffffffffff4ull), x1_, 4);
    x0_ = XLD((R(1)+0xfffffffffffffff4ull), 4);
    x_MULSS(&x0_, x2_);
    XST((R(1)+0xfffffffffffffff8ull), x0_, 4);
    x1_ = XLD((R(1)+R(2)+0xfffffffffffffff4ull), 4);
    x_MULSS(&x1_, x2_);
    XST((R(1)+R(2)+0xfffffffffffffff8ull), x1_, 4);
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x9f1c36ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_9f1bb2; }
    goto L_9f1c3c;
L_9f1c3c:
    { uint64_t a_ = R(3), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_9f1c76; }
    goto L_9f1c41;
L_9f1c41:
    R(1) = (R(11)+0xfffffffffffffffcull);
    { uint64_t a_ = R(10), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(1) = (R(1)+R(3)*4);
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_9f1c4f;
L_9f1c4f:
    x0_ = XLD((R(1)+R(10)), 4);
    R(1) = (R(1)+0x4ull);
    x_MULSS(&x0_, x2_);
    XST((R(10)+R(1)), x0_, 4);
    x1_ = XLD((R(1)+0xfffffffffffffffcull), 4);
    x_MULSS(&x1_, x2_);
    XST((R(1)), x1_, 4);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x9f1c74ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_9f1c4f; }
    goto L_9f1c76;
L_9f1c76:
    R(3) = LDS64((R(4)+0x18ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_9f1c80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_9f1c80:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffd80ull);
    { uint64_t a_ = R(4), b_ = 0x380ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(13) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(14) = R(8);
    R(6) = R(2);
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x9f1ca8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_82fdb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f1d7e; }
    goto L_9f1cb0;
L_9f1cb0:
    R(0) = LDS64((R(5)+0x2e0ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LDS64((R(5)+0x2f0ull));
    ST64((R(0)), 0x3f800000ull);
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(2));
    ST64((R(0)+0x20ull), R(2));
    ST64((R(0)+0x30ull), R(2));
    ST64((R(0)+0x14ull), 0x3f800000ull);
    ST64((R(0)+0x8ull), R(2));
    ST64((R(0)+0x28ull), 0x3f800000ull);
    ST32((R(0)+0x38ull), (uint64_t)(uint32_t)R(2));
    ST32((R(0)+0x1cull), (uint64_t)(uint32_t)R(2));
    ST32((R(0)+0x3cull), 0x3f800000ull);
    R(0) = LDS64((R(5)+0x2e8ull));
    ST32((R(1)+0xb8ull), 0x3dcccccdull);
    ST64((R(0)+0xcull), R(2));
    ST64((R(0)+0x20ull), R(2));
    ST64((R(0)+0x4ull), R(2));
    ST64((R(0)+0x18ull), R(2));
    ST32((R(0)+0x2cull), (uint64_t)(uint32_t)R(2));
    ST32((R(0)+0x3cull), 0x3f800000ull);
    ST32((R(0)), 0x3f800000ull);
    ST32((R(0)+0x30ull), 0x80000000ull);
    ST32((R(0)+0x14ull), 0x3f800000ull);
    ST32((R(0)+0x34ull), 0x80000000ull);
    ST32((R(0)+0x28ull), 0xbe4ede63ull);
    ST32((R(0)+0x38ull), 0xbf8295fbull);
    x0_ = XLD(0x21cf230ull, 8);
    XST((R(1)+0xa4ull), x0_, 8);
    R(0) = (uint32_t)(LD32(0x21cf238ull));
    ST32((R(1)+0xacull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    ST32((R(1)+0xb0ull), 0xff800000ull);
    { uint64_t a_ = R(4), b_ = 0x380ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_9f1d7e:
    STS64((R(4)+0x3b0ull), R(7));
    R(1) = (R(6)+0x180ull);
    STS64((R(4)+0x3b8ull), R(12));
    R(12) = (R(2)+0x40ull);
    STS64((R(4)+0x3c0ull), R(15));
    XSTS((R(4)+0x370ull), x6_, 16);
    x6_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x360ull), x7_, 16);
    XSTS((R(4)+0x350ull), x8_, 16);
    XSTS((R(4)+0x340ull), x9_, 16);
    XSTS((R(4)+0x330ull), x10_, 16);
    x10_ = XLD((R(2)+0x364ull), 4);
    XSTS((R(4)+0x310ull), x12_, 16);
    x12_ = XLD((R(2)+0x370ull), 4);
    R(2) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(4)+0x74ull), x10_, 4);
    R(4) -= 8; STS64(R(4), 0x9f1dffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a326a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLDS((R(5)+0xffffffffffffffdcull), 4);
    x_ADDSS(&x3_, XLDS((R(5)+0xffffffffffffffecull), 4));
    x4_ = XLDS((R(5)+0xffffffffffffffd0ull), 4);
    x_ADDSS(&x4_, XLDS((R(5)+0xffffffffffffffe0ull), 4));
    x1_ = XLDS((R(5)+0xffffffffffffffd4ull), 4);
    x_ADDSS(&x1_, XLDS((R(5)+0xffffffffffffffe4ull), 4));
    x_ADDSS(&x3_, XLDS((R(5)+0xfffffffffffffffcull), 4));
    x2_ = XLDS((R(5)+0xffffffffffffffd8ull), 4);
    x_ADDSS(&x2_, XLDS((R(5)+0xffffffffffffffe8ull), 4));
    x_ADDSS(&x4_, XLDS((R(5)+0xfffffffffffffff0ull), 4));
    x_ADDSS(&x1_, XLDS((R(5)+0xfffffffffffffff4ull), 4));
    x_ADDSS(&x3_, XLDS((R(5)+0xcull), 4));
    R(7) = LDS64((R(5)+0x2d8ull));
    x_ADDSS(&x2_, XLDS((R(5)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x4_, XLDS((R(5)), 4));
    x_ADDSS(&x1_, XLDS((R(5)+0x4ull), 4));
    x0_ = x3_;
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d890ull, 4)).f[0]);
    x_ADDSS(&x2_, XLDS((R(5)+0x8ull), 4));
    if (CC_BE(&F)) { goto L_9f1f75; }
    goto L_9f1e6d;
L_9f1e6d:
    { uint64_t a_ = LD8((R(7)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(12) = (R(5)+0xffffffffffffffd0ull);
    x0_ = x6_;
    x_DIVSS(&x0_, x3_);
    x5_ = x0_;
    x_MULSS(&x1_, x0_);
    x_MULSS(&x5_, x4_);
    x_MULSS(&x2_, x0_);
    if (CC_NE(&F)) { goto L_9f1f75; }
    goto L_9f1e91;
L_9f1e91:
    x_MULSS(&x1_, x1_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x5_, x5_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x1_, x5_);
    x_ADDSS(&x1_, x2_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_9f1eb6; }
    goto L_9f1ead;
L_9f1ead:
    x_XORPS(&x7_, x7_);
    x_SQRTSS(&x7_, x1_);
    goto L_9f1ec1;
L_9f1eb6:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x9f1ebeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    goto L_9f1ec1;
L_9f1ec1:
    { uint64_t a_ = LD8((R(6)+0xa29ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_DIVSS(&x7_, x12_);
    if (CC_NE(&F)) { goto L_9f1f07; }
    goto L_9f1ecf;
L_9f1ecf:
    { uint64_t a_ = LD8((R(6)+0xa28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f1f07; }
    goto L_9f1ed8;
L_9f1ed8:
    { uint64_t a_ = LD8((R(6)+0x27cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f1f07; }
    goto L_9f1ee1;
L_9f1ee1:
    x0_ = x6_;
    x_DIVSS(&x0_, XLD((R(6)+0x194ull), 4));
    R(4) -= 8; STS64(R(4), 0x9f1ef1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd95ec(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_ADDSS(&x0_, x0_);
    x_MULSS(&x0_, XLDS(0x1f6dfc0ull, 4));
    x_DIVSS(&x0_, XLDS(0x1f6dda0ull, 4));
    goto L_9f1f0f;
L_9f1f07:
    x0_ = XLD((R(6)+0x37cull), 4);
    goto L_9f1f0f;
L_9f1f0f:
    R(1) = (uint32_t)(LD8((R(6)+0x27dull)));
    x1_ = x0_;
    R(4) -= 8; STS64(R(4), 0x9f1f1eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_872f40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = x0_;
    x_MULSS(&x7_, x7_);
    x_SUBSS(&x6_, x8_);
    x_MULSS(&x0_, x8_);
    x2_ = x7_;
    x1_ = x7_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x1_, x8_);
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_9f1f61; }
    goto L_9f1f58;
L_9f1f58:
    x_XORPS(&x6_, x6_);
    x_SQRTSS(&x6_, x2_);
    goto L_9f1f6c;
L_9f1f61:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x9f1f69ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    goto L_9f1f6c;
L_9f1f6c:
    x_ADDSS(&x6_, x8_);
    x_DIVSS(&x6_, x7_);
    goto L_9f1f75;
L_9f1f75:
    x9_ = XLD((R(6)+0x36cull), 4);
    x7_ = x10_;
    x_SUBSS(&x9_, XLD((R(6)+0x368ull), 4));
    x0_ = XLDS(0x1f6d8c8ull, 4);
    x_SUBSS(&x7_, x9_);
    x_SUBSS(&x12_, x9_);
    x_MULSS(&x7_, x6_);
    x_DIVSS(&x7_, x12_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_9f1fb2; }
    goto L_9f1fab;
L_9f1fab:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_9f28c6;
L_9f1fb2:
    XSTS((R(4)+0x320ull), x11_, 16);
    R(2) = (R(5)+0xd0ull);
    XSTS((R(4)+0x300ull), x13_, 16);
    R(1) = R(12);
    XSTS((R(4)+0x2f0ull), x14_, 16);
    XSTS((R(4)+0x2e0ull), x15_, 16);
    R(4) -= 8; STS64(R(4), 0x9f1fe5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_8ffe50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = x7_;
    R(9) = (R(5)+0x70ull);
    x_MULSS(&x11_, XLD((R(7)+R(13)*4+0x1cull), 4));
    R(1) = (R(5)+0xd0ull);
    x_MULSS(&x7_, XLD((R(7)+R(13)*4+0x20ull), 4));
    x1_ = x11_;
    x2_ = x7_;
    R(4) -= 8; STS64(R(4), 0x9f200eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_8fff80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(3)), 4);
    x1_ = XLD((R(3)+0x4ull), 4);
    x7_ = x0_;
    x6_ = XLDS(0x1f6da9cull, 4);
    x8_ = x1_;
    x2_ = XLD((R(3)+0x8ull), 4);
    x3_ = XLD((R(3)+0xcull), 4);
    x13_ = x2_;
    x_ADDSS(&x7_, XLD((R(3)+0xcull), 4));
    x_ADDSS(&x8_, XLD((R(3)+0x10ull), 4));
    x_ADDSS(&x13_, XLD((R(3)+0x14ull), 4));
    x_SUBSS(&x3_, x0_);
    x0_ = XLD((R(3)+0x10ull), 4);
    x_SUBSS(&x0_, x1_);
    x1_ = XLD((R(3)+0x14ull), 4);
    x_SUBSS(&x1_, x2_);
    x_MULSS(&x7_, x6_);
    x_MULSS(&x8_, x6_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x3_, x3_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x13_, x6_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_9f208e; }
    goto L_9f2085;
L_9f2085:
    x_XORPS(&x4_, x4_);
    x_SQRTSS(&x4_, x3_);
    goto L_9f2099;
L_9f208e:
    x0_ = x3_;
    R(4) -= 8; STS64(R(4), 0x9f2096ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = x0_;
    goto L_9f2099;
L_9f2099:
    { uint64_t a_ = LD8((R(7)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = (R(5)+0x70ull);
    x10_ = XLD((R(14)+0x1f4ull), 4);
    x3_ = XLDS(0x1f6dbc8ull, 4);
    x1_ = x10_;
    x14_ = XLD((R(14)+0x1f8ull), 4);
    x0_ = XLD((R(14)+0x1d8ull), 4);
    x2_ = x14_;
    x15_ = XLD((R(14)+0x1f0ull), 4);
    x5_ = XLD((R(14)+0x1d0ull), 4);
    XSTS((R(4)+0x64ull), x0_, 4);
    x0_ = XLD((R(14)+0x1e0ull), 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    x0_ = XLD((R(14)+0x1e4ull), 4);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLD((R(14)+0x1e8ull), 4);
    XSTS((R(4)+0x5cull), x0_, 4);
    x0_ = x15_;
    x_MULSS(&x4_, x6_);
    STS32((R(5)+0xffffffffffffff9cull), 0x0ull);
    x6_ = XLD((R(14)+0x1d4ull), 4);
    XSTS((R(4)+0x6cull), x5_, 4);
    x_MULSS(&x1_, x4_);
    STS32((R(5)+0xffffffffffffffacull), 0x0ull);
    x_MULSS(&x0_, x4_);
    STS32((R(5)+0xffffffffffffffbcull), 0x0ull);
    x_MULSS(&x1_, x3_);
    STS32((R(5)+0xffffffffffffffccull), 0x3f800000ull);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x8_, x1_);
    x_MULSS(&x2_, x4_);
    x1_ = XLDS((R(4)+0x68ull), 4);
    x_SUBSS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x64ull), 4);
    XSTS((R(5)+0xffffffffffffffa0ull), x1_, 4);
    x1_ = XLDS((R(4)+0x58ull), 4);
    x_MULSS(&x2_, x3_);
    XSTS((R(5)+0xffffffffffffffa4ull), x1_, 4);
    x1_ = XLDS((R(4)+0x5cull), 4);
    XSTS((R(5)+0xffffffffffffff98ull), x0_, 4);
    x_SUBSS(&x13_, x2_);
    XSTS((R(4)+0x70ull), x6_, 4);
    XSTS((R(5)+0xffffffffffffff88ull), x10_, 4);
    XSTS((R(4)+0x50ull), x14_, 4);
    XSTS((R(5)+0xffffffffffffff90ull), x5_, 4);
    XSTS((R(5)+0xffffffffffffffb0ull), x15_, 4);
    XSTS((R(5)+0xffffffffffffff94ull), x6_, 4);
    XSTS((R(5)+0xffffffffffffffb4ull), x10_, 4);
    XSTS((R(5)+0xffffffffffffffa8ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffb8ull), x14_, 4);
    if (CC_NE(&F)) { goto L_9f21d8; }
    goto L_9f21c7;
L_9f21c7:
    R(8) = (R(4)+0x60ull);
    R(2) = (R(4)+0x78ull);
    R(4) -= 8; STS64(R(4), 0x9f21d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_901b70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_9f21ea;
L_9f21d8:
    R(2) = (uint32_t)(LD32((R(7)+0x34ull)));
    R(9) = (R(4)+0x60ull);
    R(8) = (R(4)+0x78ull);
    R(4) -= 8; STS64(R(4), 0x9f21eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_901d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_9f21ea;
L_9f21ea:
    x2_ = XLDS((R(4)+0x74ull), 4);
    x1_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x5_ = XLDS(0x1f6e270ull, 4);
    x0_ = x1_;
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    x_MULSS(&x12_, x11_);
    x11_ = XLDS((R(4)+0x60ull), 4);
    x_ADDSS(&x0_, x11_);
    x_ADDSS(&x12_, x9_);
    x_MINSS(&x2_, x0_);
    x0_ = XLDS(0x1f6e088ull, 4);
    XSTS((R(4)+0x74ull), x2_, 4);
    x2_ = XLDS((R(4)+0x78ull), 4);
    rt_ucomi(&F, x5_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_9f223f; }
    goto L_9f223a;
L_9f223a:
    x3_ = x5_;
    goto L_9f2246;
L_9f223f:
    x3_ = x0_;
    x_MINSS(&x3_, x2_);
    goto L_9f2246;
L_9f2246:
    x2_ = XLDS((R(4)+0x7cull), 4);
    rt_ucomi(&F, x5_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_9f2256; }
    goto L_9f2251;
L_9f2251:
    x6_ = x5_;
    goto L_9f225d;
L_9f2256:
    x6_ = x0_;
    x_MINSS(&x6_, x2_);
    goto L_9f225d;
L_9f225d:
    rt_ucomi(&F, x5_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_9f2269; }
    goto L_9f2262;
L_9f2262:
    x5_ = x0_;
    x_MINSS(&x5_, x1_);
    goto L_9f2269;
L_9f2269:
    R(15) = LDS64((R(5)+0x2f0ull));
    x4_ = x3_;
    x_MULSS(&x4_, XLD((R(6)+0x4ull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(6)), 4));
    x2_ = x6_;
    x_MULSS(&x2_, XLD((R(6)+0x10ull), 4));
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(6)+0x20ull), 4));
    x_MULSS(&x3_, XLD((R(6)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x9_ = XLDS((R(4)+0x68ull), 4);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(6)+0x14ull), 4));
    x_MULSS(&x6_, XLD((R(6)+0x18ull), 4));
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x4_, x0_);
    x1_ = x5_;
    x_MULSS(&x5_, XLD((R(6)+0x28ull), 4));
    x_MULSS(&x1_, XLD((R(6)+0x24ull), 4));
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x2_, XLD((R(6)+0x30ull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = XLDS((R(4)+0x64ull), 4);
    x_ADDSS(&x3_, x5_);
    x0_ = x2_;
    x_SUBSS(&x2_, x7_);
    x_ADDSS(&x4_, XLD((R(6)+0x34ull), 4));
    x_ADDSS(&x3_, XLD((R(6)+0x38ull), 4));
    XST((R(15)+0xb0ull), x11_, 4);
    x_MULSS(&x11_, XLDS(0x1f6dca8ull, 4));
    x_UNPCKLPS(&x0_, x4_);
    x_SUBSS(&x4_, x8_);
    XST((R(15)+0xa4ull), x0_, 8);
    x0_ = XLDS((R(4)+0x6cull), 4);
    x_MULSS(&x0_, x2_);
    x5_ = x4_;
    XSTS((R(5)+0xffffffffffffff80ull), x3_, 4);
    x_MULSS(&x5_, XLDS((R(4)+0x70ull), 4));
    x_SUBSS(&x3_, x13_);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff80ull)));
    x6_ = x4_;
    ST32((R(15)+0xacull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(7))), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_MULSS(&x6_, XLDS((R(4)+0x58ull), 4));
    x_ADDSS(&x5_, x0_);
    R(0) = (uint32_t)(LDS32((R(5)+0x2d0ull)));
    x_MULSS(&x1_, x3_);
    x0_ = x9_;
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x4_, x10_);
    x1_ = XLDS((R(4)+0x5cull), 4);
    x_ADDSS(&x6_, x0_);
    x10_ = XLDS(0x1f6dedcull, 4);
    x0_ = x15_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x6_, x1_);
    x1_ = x14_;
    x_MULSS(&x1_, x3_);
    x14_ = x11_;
    x_ADDSS(&x4_, x0_);
    x3_ = x11_;
    XSTS((R(4)+0x60ull), x3_, 4);
    x_ADDSS(&x4_, x1_);
    if (CC_LE(&F)) { goto L_9f23d8; }
    goto L_9f23a1;
L_9f23a1:
    x0_ = x3_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x2_ = x11_;
    x_DIVSS(&x0_, x1_);
    x_DIVSS(&x2_, x1_);
    x_MULSS(&x0_, x10_);
    x_XORPS(&x1_, x1_);
    x_MULSS(&x2_, x10_);
    x_ADDSS(&x14_, x1_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x11_, x2_);
    XSTS((R(4)+0x60ull), x3_, 4);
    goto L_9f23d8;
L_9f23d8:
    x2_ = XLDS((R(4)+0x6cull), 4);
    x10_ = x9_;
    x3_ = XLDS((R(4)+0x70ull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, x5_);
    x9_ = x3_;
    x_MULSS(&x10_, x6_);
    x1_ = x15_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x10_, x0_);
    x_MULSS(&x9_, x5_);
    x0_ = XLDS((R(4)+0x58ull), 4);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x10_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x9_, x0_);
    x_CVTPS2PD(&x3_, x3_);
    x_ADDSS(&x10_, x7_);
    x_XORPS(&x7_, x7_);
    x_ADDSS(&x9_, x1_);
    x1_ = XLDS((R(4)+0x50ull), 4);
    x_MULSS(&x1_, x4_);
    x7_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_ADDSS(&x9_, x8_);
    x8_ = XLDS((R(4)+0x5cull), 4);
    x_MULSS(&x8_, x6_);
    x6_ = XLDS((R(4)+0x64ull), 4);
    x0_ = x6_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x8_, x0_);
    x_CVTPS2PD(&x0_, x10_);
    x_ADDSS(&x8_, x1_);
    x_CVTPS2PD(&x1_, x2_);
    x_CVTPS2PD(&x2_, x9_);
    x_MULSD(&x0_, x1_);
    x_ADDSS(&x8_, x13_);
    x_MULSD(&x3_, x2_);
    x_CVTPS2PD(&x2_, x6_);
    x_CVTPS2PD(&x1_, x8_);
    x_ADDSD(&x0_, x3_);
    x_MULSD(&x2_, x1_);
    x1_ = x11_;
    x_DIVSS(&x1_, x7_);
    x_ADDSD(&x0_, x2_);
    x_CVTPS2PD(&x1_, x1_);
    R(4) -= 8; STS64(R(4), 0x9f24a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfd0c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(4)+0x68ull), 4);
    x_XORPS(&x6_, x6_);
    x13_ = XLDS((R(4)+0x60ull), 4);
    x_CVTPS2PD(&x1_, x1_);
    x_CVTSD2SS(&x6_, x0_);
    x_CVTPS2PD(&x2_, x9_);
    x_CVTPS2PD(&x0_, x10_);
    x_MULSD(&x0_, x1_);
    x1_ = XLDS((R(4)+0x58ull), 4);
    x_CVTPS2PD(&x3_, x1_);
    x1_ = XLDS((R(4)+0x5cull), 4);
    x_MULSD(&x3_, x2_);
    x_CVTPS2PD(&x2_, x1_);
    x_CVTPS2PD(&x1_, x8_);
    x_ADDSD(&x0_, x3_);
    x_MULSD(&x2_, x1_);
    x1_ = x13_;
    x_DIVSS(&x1_, x7_);
    x_ADDSD(&x0_, x2_);
    x_CVTPS2PD(&x1_, x1_);
    R(4) -= 8; STS64(R(4), 0x9f2501ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfd0c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS((R(4)+0x70ull), 4);
    x_XORPS(&x1_, x1_);
    x3_ = XLDS((R(4)+0x64ull), 4);
    x_CVTSD2SS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x6cull), 4);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x10_, x0_);
    x_MULSS(&x3_, x6_);
    x0_ = XLDS((R(4)+0x68ull), 4);
    x_SUBSS(&x9_, x2_);
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x8_, x3_);
    x2_ = XLDS((R(4)+0x58ull), 4);
    x_SUBSS(&x10_, x0_);
    x0_ = XLDS(0x1f6da9cull, 4);
    x3_ = XLDS((R(4)+0x5cull), 4);
    x_MULSS(&x14_, x0_);
    x_MULSS(&x2_, x1_);
    x_MULSS(&x3_, x1_);
    x1_ = XLDS((R(4)+0x50ull), 4);
    x_SUBSS(&x9_, x2_);
    x2_ = XLDS(0x1f6dbc8ull, 4);
    x_MULSS(&x11_, x0_);
    x_SUBSS(&x8_, x3_);
    x_MULSS(&x13_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    x_MULSS(&x15_, x14_);
    x_MULSS(&x0_, x14_);
    x_MULSS(&x15_, x2_);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x14_);
    x_SUBSS(&x10_, x15_);
    x15_ = XLDS((R(4)+0x2e0ull), 16);
    x_SUBSS(&x9_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x1_, x2_);
    x2_ = x14_;
    x_MULSS(&x2_, XLDS(0x1f6dcf8ull, 4));
    x_MULSS(&x14_, XLDS(0x1f6d9d0ull, 4));
    x_SUBSS(&x8_, x1_);
    x1_ = XLD((R(7)+0x4ull), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    XSTS((R(5)+0xffffffffffffffc0ull), x10_, 4);
    XSTS((R(5)+0xffffffffffffffc4ull), x9_, 4);
    XSTS((R(5)+0xffffffffffffffc8ull), x8_, 4);
    if (CC_A(&F)) { goto L_9f25f7; }
    goto L_9f25f4;
L_9f25f4:
    x_XORPS(&x1_, x1_);
    goto L_9f25f7;
L_9f25f7:
    x_MULSS(&x1_, XLDS(0x1f6dedcull, 4));
    x3_ = x13_;
    R(3) = LDS64((R(5)+0x2e8ull));
    x6_ = XLDS(0x1f70010ull, 4);
    R(1) = R(3);
    XSTS((R(4)+0x30ull), x2_, 4);
    x_XORPS(&x3_, x6_);
    x_SUBSS(&x14_, x1_);
    x2_ = x11_;
    x1_ = x11_;
    x_XORPS(&x1_, x6_);
    XSTS((R(4)+0x28ull), x14_, 4);
    XSTS((R(4)+0x20ull), x13_, 4);
    R(4) -= 8; STS64(R(4), 0x9f2641ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a322e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = LDS64((R(5)+0x2e0ull));
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    R(2) = R(7);
    x1_ = XLDS((R(5)+0xffffffffffffffa0ull), 16);
    R(1) = R(7);
    XST((R(7)), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(7)+0x10ull), x1_, 16);
    x1_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    XST((R(7)+0x20ull), x0_, 16);
    XST((R(7)+0x30ull), x1_, 16);
    x2_ = XLD((R(7)+0x20ull), 4);
    x1_ = XLD((R(7)+0x24ull), 4);
    x_XORPS(&x2_, x6_);
    x0_ = XLD((R(7)+0x28ull), 4);
    x_XORPS(&x1_, x6_);
    x_XORPS(&x0_, x6_);
    XST((R(7)+0x20ull), x2_, 4);
    XST((R(7)+0x24ull), x1_, 4);
    XST((R(7)+0x28ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x9f2699ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a326a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(7)), 16);
    x4_ = XLD((R(7)+0x10ull), 16);
    x5_ = XLD((R(7)+0x20ull), 16);
    x9_ = XLD((R(7)+0x30ull), 16);
    x7_ = XLD((R(3)), 16);
    x6_ = XLD((R(3)+0x10ull), 16);
    x8_ = XLD((R(3)+0x20ull), 16);
    x10_ = XLD((R(3)+0x30ull), 16);
    x2_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 170);
    x_SHUFPS(&x2_, x3_, 85);
    x_MULPS(&x0_, x7_);
    x_SHUFPS(&x3_, x3_, 255);
    x_MULPS(&x3_, x10_);
    x_MULPS(&x1_, x8_);
    x_MULPS(&x2_, x6_);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 0);
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x2_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 170);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x2_, x3_);
    x3_ = x4_;
    x_SHUFPS(&x3_, x4_, 85);
    x_MULPS(&x3_, x6_);
    x_SHUFPS(&x4_, x4_, 255);
    XST((R(15)+0xbcull), x2_, 16);
    x2_ = x5_;
    x_MULPS(&x4_, x10_);
    x_ADDPS(&x3_, x0_);
    x_SHUFPS(&x2_, x5_, 85);
    x_MULPS(&x2_, x6_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 0);
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x3_, x1_);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 170);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x5_, x5_, 255);
    x_ADDPS(&x3_, x4_);
    x_MULPS(&x5_, x10_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 0);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x0_, x7_);
    XST((R(15)+0xccull), x3_, 16);
    x3_ = x9_;
    x1_ = x9_;
    x_SHUFPS(&x3_, x9_, 85);
    x_ADDPS(&x2_, x5_);
    x_SHUFPS(&x1_, x9_, 170);
    x_MULPS(&x3_, x6_);
    x_MULPS(&x1_, x8_);
    XST((R(15)+0xdcull), x2_, 16);
    x_ADDPS(&x3_, x0_);
    x_SHUFPS(&x9_, x9_, 255);
    x_MULPS(&x9_, x10_);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x3_, x9_);
    XST((R(15)+0xecull), x3_, 16);
    x0_ = XLD((R(6)+0x2ecull), 16);
    x1_ = XLD((R(6)+0x2fcull), 16);
    x2_ = XLD((R(6)+0x32cull), 16);
    XSTS((R(5)+0x10ull), x0_, 16);
    x0_ = XLD((R(6)+0x30cull), 16);
    XSTS((R(5)+0x20ull), x1_, 16);
    x1_ = XLD((R(6)+0x31cull), 16);
    XSTS((R(5)+0x30ull), x0_, 16);
    x0_ = XLD((R(6)+0x33cull), 16);
    XSTS((R(5)+0x40ull), x1_, 16);
    XSTS((R(5)+0x60ull), x0_, 16);
    x0_ = XLDS((R(4)+0x74ull), 4);
    XSTS((R(5)+0x50ull), x2_, 16);
    x_ADDSS(&x0_, XLD((R(6)+0x288ull), 4));
    x1_ = XLD((R(14)+0x1f4ull), 4);
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x48ull), R(0));
    R(2) = (R(5)+0x10ull);
    x_SHUFPS(&x2_, x2_, 255);
    R(0) = (R(5)+0x130ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(4)+0x78ull);
    XSTS((R(5)+0x6cull), x0_, 4);
    x0_ = x12_;
    x_SUBSS(&x0_, XLD((R(6)+0x374ull), 4));
    STS64((R(4)+0x38ull), R(0));
    XSTS((R(4)+0x7cull), x1_, 4);
    STS32((R(4)+0x50ull), 0x0ull);
    STS16((R(4)+0x54ull), 0x0ull);
    x_ADDSS(&x2_, x0_);
    STS8((R(4)+0x30ull), 0x1ull);
    x0_ = XLD((R(14)+0x1f0ull), 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    x0_ = XLD((R(14)+0x1f8ull), 4);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    XSTS((R(5)+0x5cull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x9f287full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_871f70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x1d0ull)));
    R(1) = (R(15)+0x4ull);
    R(8) = R(0);
    XST((R(15)+0xb8ull), x12_, 4);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = (R(5)+0x130ull);
    ST32((R(15)), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x9f28a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = XLDS((R(4)+0x2f0ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x13_ = XLDS((R(4)+0x300ull), 16);
    x11_ = XLDS((R(4)+0x320ull), 16);
    goto L_9f28c6;
L_9f28c6:
    x10_ = XLDS((R(4)+0x330ull), 16);
    x9_ = XLDS((R(4)+0x340ull), 16);
    x8_ = XLDS((R(4)+0x350ull), 16);
    x7_ = XLDS((R(4)+0x360ull), 16);
    x6_ = XLDS((R(4)+0x370ull), 16);
    R(15) = LDS64((R(4)+0x3c0ull));
    R(12) = LDS64((R(4)+0x3b8ull));
    R(7) = LDS64((R(4)+0x3b0ull));
    x12_ = XLDS((R(4)+0x310ull), 16);
    { uint64_t a_ = R(4), b_ = 0x380ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_9f2930(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_9f2930:
    STS64((R(4)+0x8ull), R(3));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x18ull), (uint64_t)(uint32_t)R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffff9ull);
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LDS64((R(5)+0x7full));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = LDS64((R(5)+0x87ull));
    R(15) = R(1);
    R(12) = LDS64((R(5)+0x8full));
    R(8) = (uint32_t)(0xa0ull);
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(9));
    ST64((R(6)), 0x3f800000ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(6)+0x10ull), (uint64_t)(uint32_t)R(13));
    ST64((R(6)+0x20ull), R(13));
    R(1) = (R(12)+0x4ull);
    ST64((R(6)+0x30ull), R(13));
    ST64((R(6)+0x14ull), 0x3f800000ull);
    ST64((R(6)+0x8ull), R(13));
    ST64((R(6)+0x28ull), 0x3f800000ull);
    ST32((R(6)+0x38ull), (uint64_t)(uint32_t)R(13));
    ST32((R(6)+0x1cull), (uint64_t)(uint32_t)R(13));
    ST32((R(6)+0x3cull), 0x3f800000ull);
    ST64((R(14)), 0x3f800000ull);
    ST32((R(14)+0x10ull), (uint64_t)(uint32_t)R(13));
    ST64((R(14)+0x20ull), R(13));
    ST64((R(14)+0x30ull), R(13));
    ST64((R(14)+0x14ull), 0x3f800000ull);
    ST64((R(14)+0x8ull), R(13));
    ST64((R(14)+0x28ull), 0x3f800000ull);
    ST32((R(14)+0x38ull), (uint64_t)(uint32_t)R(13));
    ST32((R(14)+0x1cull), (uint64_t)(uint32_t)R(13));
    ST32((R(14)+0x3cull), 0x3f800000ull);
    x0_ = XLD(0x21cf230ull, 8);
    XST((R(12)+0xa4ull), x0_, 8);
    R(0) = (uint32_t)(LD32(0x21cf238ull));
    ST32((R(12)+0xacull), (uint64_t)(uint32_t)R(0));
    ST32((R(12)+0xb0ull), 0xff800000ull);
    R(4) -= 8; STS64(R(4), 0x9f2a1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST32((R(12)), (uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_9f2b49; }
    goto L_9f2a2b;
L_9f2a2b:
    R(0) = R(3);
    { uint64_t a_ = R(3), b_ = LD64((R(15)+0x2d0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_9f2b49; }
    goto L_9f2a3b;
L_9f2a3b:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = LD64((R(15)+0x2c0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_9f2be0; }
    goto L_9f2a55;
L_9f2a55:
    R(13) = LD64((R(3)));
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f2be0; }
    goto L_9f2a61;
L_9f2a61:
    { uint64_t a_ = LD32((R(13)+0x34ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f2be0; }
    goto L_9f2a6c;
L_9f2a6c:
    R(0) = (uint32_t)(LDS32((R(5)+0x57ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_9f2be0; }
    goto L_9f2a77;
L_9f2a77:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_9f2be0; }
    goto L_9f2a7f;
L_9f2a7f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_9f2be0; }
    goto L_9f2a88;
L_9f2a88:
    R(0) = LD64((R(15)+0x348ull));
    R(7) = LD64((R(15)+0x6d8ull));
    { uint64_t a_ = R(0), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x1f8ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x9f2aa9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_4f6520(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x1cull)));
    x0_ = XLDS((R(5)+0x77ull), 4);
    R(8) = (uint32_t)(LDS32((R(5)+0x5full)));
    R(9) = LDS64((R(5)+0x67ull));
    x1_ = XLD((R(7)+0x364ull), 4);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1f8ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    XSTS((R(4)+0x54ull), x0_, 4);
    x0_ = XLD((R(7)+0x374ull), 4);
    R(0) = (R(4)+0x6cull);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(3), b_ = LD64((R(15)+0x348ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x58ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x9f2afcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_9f1980(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)(LD8((R(15)+0x640ull)));
    R(1) = (R(3)+0x4ull);
    R(9) = (uint32_t)(LDS32((R(5)+0x57ull)));
    R(8) = R(13);
    STS8((R(5)+0xffffffffffffff87ull), (uint64_t)(uint8_t)R(0));
    R(2) = R(7);
    R(0) = (uint32_t)(LD32((R(15)+0x644ull)));
    STS64((R(4)+0x40ull), R(12));
    STS32((R(5)+0xffffffffffffff8bull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x38ull), R(14));
    STS64((R(4)+0x30ull), R(6));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x6full)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x9f2b44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_9f1c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_9f2be2;
L_9f2b49:
    R(9) = LD64((R(15)+0x2d0ull));
    R(2) = 0x1e45130ull;
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x9f2b64ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = 0x1dab61aull;
    STS8((R(5)+0xffffffffffffffdfull), 0x1ull);
    STS64((R(5)+0xffffffffffffff9full), R(1));
    STS64((R(5)+0xffffffffffffffa7ull), R(1));
    { uint64_t a_ = LD8((R(0)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(5)+0xffffffffffffffafull), R(1));
    STS64((R(5)+0xffffffffffffffe7ull), R(13));
    STS32((R(5)+0xffffffffffffffefull), (uint64_t)(uint32_t)R(13));
    STS64((R(5)+0xfffffffffffffff7ull), R(1));
    STS64((R(5)+0xffffffffffffffffull), R(1));
    if (CC_E(&F)) { goto L_9f2b94; }
    goto L_9f2b91;
L_9f2b91:
    R(0) = LD64((R(0)));
    goto L_9f2b94;
L_9f2b94:
    STS64((R(5)+0xffffffffffffffb7ull), R(1));
    R(1) = (R(5)+0xffffffffffffff97ull);
    STS64((R(5)+0xffffffffffffff97ull), R(0));
    STS32((R(5)+0xffffffffffffffbfull), 0x12cull);
    STS32((R(5)+0xffffffffffffffc3ull), 0xffffffffull);
    STS64((R(5)+0xffffffffffffffc7ull), 0x1ull);
    STS32((R(5)+0xffffffffffffffcfull), (uint64_t)(uint32_t)R(13));
    STS64((R(5)+0xffffffffffffffd7ull), R(13));
    R(4) -= 8; STS64(R(4), 0x9f2bc3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LDS8((R(4)+0x70ull)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f2be0; }
    goto L_9f2bca;
L_9f2bca:
    R(8) = (uint32_t)(LDS32((R(4)+0x74ull)));
    R(2) = LDS64((R(4)+0x50ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x9f2be0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_9f2be0;
L_9f2be0:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_9f2be2;
L_9f2be2:
    R(3) = LDS64((R(4)+0x140ull));
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_9f2c00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_9f2c00:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffc0ull);
    { uint64_t a_ = R(4), b_ = 0x140ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LDS64((R(5)+0x90ull));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(8)+0x10ull), (uint64_t)(uint32_t)R(13));
    R(3) = R(8);
    ST64((R(8)+0x20ull), R(13));
    R(14) = R(1);
    ST64((R(8)+0x30ull), R(13));
    R(7) = R(9);
    ST64((R(8)+0x8ull), R(13));
    R(1) = (R(6)+0x4ull);
    ST32((R(8)+0x38ull), (uint64_t)(uint32_t)R(13));
    ST32((R(8)+0x1cull), (uint64_t)(uint32_t)R(13));
    ST64((R(8)), 0x3f800000ull);
    ST64((R(8)+0x14ull), 0x3f800000ull);
    ST64((R(8)+0x28ull), 0x3f800000ull);
    ST32((R(8)+0x3cull), 0x3f800000ull);
    R(8) = (uint32_t)(0xa0ull);
    ST64((R(9)), 0x3f800000ull);
    ST32((R(9)+0x10ull), (uint64_t)(uint32_t)R(13));
    ST64((R(9)+0x20ull), R(13));
    ST64((R(9)+0x30ull), R(13));
    ST64((R(9)+0x14ull), 0x3f800000ull);
    ST64((R(9)+0x8ull), R(13));
    ST64((R(9)+0x28ull), 0x3f800000ull);
    ST32((R(9)+0x38ull), (uint64_t)(uint32_t)R(13));
    ST32((R(9)+0x1cull), (uint64_t)(uint32_t)R(13));
    ST32((R(9)+0x3cull), 0x3f800000ull);
    x0_ = XLD(0x21cf230ull, 8);
    XST((R(6)+0xa4ull), x0_, 8);
    R(0) = (uint32_t)(LD32(0x21cf238ull));
    R(15) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(6)+0xacull), (uint64_t)(uint32_t)R(0));
    ST32((R(6)+0xb0ull), 0xff800000ull);
    R(4) -= 8; STS64(R(4), 0x9f2cdfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST32((R(6)), (uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_9f30c1; }
    goto L_9f2ceb;
L_9f2ceb:
    R(0) = R(15);
    { uint64_t a_ = R(15), b_ = LD64((R(14)+0x2d0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_9f30c1; }
    goto L_9f2cfb;
L_9f2cfb:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x2c0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0x1cull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_9f315b; }
    goto L_9f2d13;
L_9f2d13:
    R(1) = LD64((R(1)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f315b; }
    goto L_9f2d1f;
L_9f2d1f:
    { uint64_t a_ = LD32((R(1)+0x34ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f315b; }
    goto L_9f2d29;
L_9f2d29:
    x2_ = XLDS(0x1f6e1d0ull, 4);
    XSTS((R(4)+0x130ull), x6_, 16);
    XSTS((R(4)+0x120ull), x7_, 16);
    XSTS((R(4)+0x110ull), x8_, 16);
    XSTS((R(4)+0x100ull), x9_, 16);
    XSTS((R(4)+0xf0ull), x10_, 16);
    XSTS((R(4)+0xe0ull), x11_, 16);
    STS64((R(4)+0x30ull), 0x3f800000ull);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(13));
    STS64((R(4)+0x50ull), R(13));
    STS64((R(4)+0x60ull), R(13));
    STS64((R(4)+0x44ull), 0x3f800000ull);
    STS64((R(4)+0x38ull), R(13));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(13));
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(13));
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(13));
    STS32((R(4)+0x6cull), 0x3f800000ull);
    x4_ = XLD((R(1)+0x210ull), 16);
    x5_ = XLD((R(1)+0x220ull), 16);
    x8_ = XLD((R(1)+0x230ull), 16);
    x11_ = XLD((R(1)+0x240ull), 16);
    x10_ = XLDS((R(4)+0x40ull), 16);
    x3_ = x4_;
    x9_ = XLDS((R(4)+0x30ull), 16);
    x0_ = x4_;
    x6_ = XLDS((R(4)+0x60ull), 16);
    x1_ = x4_;
    x7_ = XLDS((R(4)+0x50ull), 16);
    x_SHUFPS(&x3_, x4_, 85);
    x_SHUFPS(&x0_, x4_, 0);
    x_SHUFPS(&x1_, x4_, 170);
    x_MULPS(&x0_, x9_);
    x_MULPS(&x3_, x10_);
    x_SHUFPS(&x7_, x7_, 210);
    memcpy(&x7_, &x2_, 4);
    x_SHUFPS(&x4_, x4_, 255);
    x_SHUFPS(&x7_, x7_, 201);
    x2_ = x5_;
    x_ADDPS(&x3_, x0_);
    x_SHUFPS(&x2_, x5_, 85);
    x_MULPS(&x1_, x7_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 0);
    x_MULPS(&x2_, x10_);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x0_, x9_);
    x1_ = x5_;
    x_MULPS(&x4_, x6_);
    x_SHUFPS(&x1_, x5_, 170);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x1_, x7_);
    x0_ = x8_;
    x_SHUFPS(&x5_, x5_, 255);
    x_ADDPS(&x3_, x4_);
    x_SHUFPS(&x0_, x8_, 0);
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x5_, x6_);
    XST((R(3)), x3_, 16);
    x3_ = x8_;
    x1_ = x8_;
    x_ADDPS(&x2_, x5_);
    x_SHUFPS(&x3_, x8_, 85);
    x_SHUFPS(&x1_, x8_, 170);
    x_MULPS(&x1_, x7_);
    x_MULPS(&x3_, x10_);
    XST((R(3)+0x10ull), x2_, 16);
    x2_ = x11_;
    x_SHUFPS(&x8_, x8_, 255);
    x_SHUFPS(&x2_, x11_, 85);
    x_ADDPS(&x3_, x0_);
    x0_ = x11_;
    x_MULPS(&x2_, x10_);
    x_SHUFPS(&x0_, x11_, 0);
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x8_, x6_);
    x1_ = x11_;
    x_SHUFPS(&x1_, x11_, 170);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x1_, x7_);
    x_SHUFPS(&x11_, x11_, 255);
    x_ADDPS(&x3_, x8_);
    x_MULPS(&x11_, x6_);
    x_ADDPS(&x2_, x1_);
    XST((R(3)+0x20ull), x3_, 16);
    x_ADDPS(&x2_, x11_);
    XST((R(3)+0x30ull), x2_, 16);
    R(0) = (uint32_t)(LD32((R(1)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9f2ee1; }
    goto L_9f2eda;
L_9f2eda:
    x3_ = XLD((R(1)+0x40ull), 4);
    goto L_9f2ee9;
L_9f2ee1:
    x3_ = XLD((R(1)+0x180ull), 4);
    goto L_9f2ee9;
L_9f2ee9:
    x0_ = XLD((R(1)+0x40ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6d95cull, 4));
    x11_ = XLDS(0x1f6d9d0ull, 4);
    x_MINSS(&x11_, x0_);
    x0_ = XLD((R(1)+0x58ull), 4);
    x_MAXSS(&x11_, XLD((R(1)+0xd8ull), 4));
    XST((R(7)), x0_, 4);
    R(1) = (R(6)+0xbcull);
    XST((R(7)+0x14ull), x0_, 4);
    x0_ = x3_;
    ST64((R(7)+0xcull), R(13));
    ST64((R(7)+0x20ull), R(13));
    x1_ = x11_;
    ST64((R(7)+0x30ull), R(13));
    x_ADDSS(&x1_, x11_);
    ST64((R(7)+0x4ull), R(13));
    x2_ = x11_;
    ST64((R(7)+0x18ull), R(13));
    x_SUBSS(&x2_, x3_);
    ST32((R(7)+0x2cull), 0xbf800000ull);
    x_ADDSS(&x0_, x11_);
    ST32((R(7)+0x3cull), (uint64_t)(uint32_t)R(13));
    x_MULSS(&x1_, x3_);
    x_DIVSS(&x0_, x2_);
    x_DIVSS(&x1_, x2_);
    XST((R(7)+0x28ull), x0_, 4);
    XST((R(7)+0x38ull), x1_, 4);
    x3_ = XLD((R(3)), 16);
    R(2) = (R(6)+0x4ull);
    x4_ = XLD((R(3)+0x10ull), 16);
    x5_ = XLD((R(3)+0x20ull), 16);
    x9_ = XLD((R(3)+0x30ull), 16);
    x7_ = XLD((R(7)), 16);
    x6_ = XLD((R(7)+0x10ull), 16);
    x8_ = XLD((R(7)+0x20ull), 16);
    x10_ = XLD((R(7)+0x30ull), 16);
    x2_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x2_, x3_, 85);
    x1_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_SHUFPS(&x1_, x3_, 170);
    x_SHUFPS(&x3_, x3_, 255);
    x_MULPS(&x3_, x10_);
    x_MULPS(&x0_, x7_);
    x_MULPS(&x1_, x8_);
    x_MULPS(&x2_, x6_);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 0);
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x2_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 170);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x2_, x3_);
    x3_ = x4_;
    x_SHUFPS(&x3_, x4_, 85);
    x_MULPS(&x3_, x6_);
    x_SHUFPS(&x4_, x4_, 255);
    XST((R(1)), x2_, 16);
    x2_ = x5_;
    x_MULPS(&x4_, x10_);
    x_ADDPS(&x3_, x0_);
    x_SHUFPS(&x2_, x5_, 85);
    x0_ = x5_;
    x_MULPS(&x2_, x6_);
    x_SHUFPS(&x0_, x5_, 0);
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x3_, x1_);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 170);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x5_, x5_, 255);
    x_ADDPS(&x3_, x4_);
    x_MULPS(&x5_, x10_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 0);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x0_, x7_);
    XST((R(1)+0x10ull), x3_, 16);
    x3_ = x9_;
    x1_ = x9_;
    x_SHUFPS(&x3_, x9_, 85);
    x_ADDPS(&x2_, x5_);
    x_MULPS(&x3_, x6_);
    x_SHUFPS(&x1_, x9_, 170);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x3_, x0_);
    x_SHUFPS(&x9_, x9_, 255);
    x_MULPS(&x9_, x10_);
    XST((R(1)+0x20ull), x2_, 16);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x3_, x9_);
    XST((R(1)+0x30ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x9f3077ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_842220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = XLDS((R(4)+0xf0ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x9_ = XLDS((R(4)+0x100ull), 16);
    x8_ = XLDS((R(4)+0x110ull), 16);
    x7_ = XLDS((R(4)+0x120ull), 16);
    x6_ = XLDS((R(4)+0x130ull), 16);
    XST((R(6)+0xb8ull), x11_, 4);
    x11_ = XLDS((R(4)+0xe0ull), 16);
    ST32((R(6)), 0x6ull);
    goto L_9f315d;
L_9f30c1:
    R(9) = LD64((R(14)+0x2d0ull));
    R(2) = 0x1e451a0ull;
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x9f30dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = 0x1dab61aull;
    STS8((R(5)+0xffffffffffffffb8ull), 0x1ull);
    STS64((R(4)+0x78ull), R(1));
    STS64((R(5)+0xffffffffffffff80ull), R(1));
    { uint64_t a_ = LD8((R(0)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(5)+0xffffffffffffff88ull), R(1));
    STS64((R(5)+0xffffffffffffffc0ull), R(13));
    STS32((R(5)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(13));
    STS64((R(5)+0xffffffffffffffd0ull), R(1));
    STS64((R(5)+0xffffffffffffffd8ull), R(1));
    if (CC_E(&F)) { goto L_9f310d; }
    goto L_9f310a;
L_9f310a:
    R(0) = LD64((R(0)));
    goto L_9f310d;
L_9f310d:
    STS64((R(5)+0xffffffffffffff90ull), R(1));
    R(1) = (R(4)+0x70ull);
    STS64((R(4)+0x70ull), R(0));
    STS32((R(5)+0xffffffffffffff98ull), 0x163ull);
    STS32((R(5)+0xffffffffffffff9cull), 0xffffffffull);
    STS64((R(5)+0xffffffffffffffa0ull), 0x1ull);
    STS32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(13));
    STS64((R(5)+0xffffffffffffffb0ull), R(13));
    R(4) -= 8; STS64(R(4), 0x9f313eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LDS8((R(4)+0x50ull)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f315b; }
    goto L_9f3145;
L_9f3145:
    R(8) = (uint32_t)(LDS32((R(4)+0x54ull)));
    R(2) = LDS64((R(4)+0x30ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x9f315bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_9f315b;
L_9f315b:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_9f315d;
L_9f315d:
    R(11) = (R(4)+0x140ull);
    R(3) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x38ull));
    R(7) = LD64((R(11)+0x40ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_9f3180(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_9f3180:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff20ull);
    { uint64_t a_ = R(4), b_ = 0x1e0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(5)+0x130ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = LDS64((R(5)+0x138ull));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(6) = LDS64((R(5)+0x140ull));
    R(14) = R(1);
    R(15) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(8) = (uint32_t)(0xa0ull);
    ST64((R(3)), 0x3f800000ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(0));
    ST64((R(3)+0x20ull), R(0));
    R(1) = (R(6)+0x4ull);
    ST64((R(3)+0x30ull), R(0));
    ST64((R(3)+0x14ull), 0x3f800000ull);
    ST64((R(3)+0x8ull), R(0));
    ST64((R(3)+0x28ull), 0x3f800000ull);
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x1cull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x3cull), 0x3f800000ull);
    ST64((R(7)), 0x3f800000ull);
    ST32((R(7)+0x10ull), (uint64_t)(uint32_t)R(0));
    ST64((R(7)+0x20ull), R(0));
    ST64((R(7)+0x30ull), R(0));
    XSTS((R(4)+0x140ull), x15_, 16);
    x15_ = x3_;
    ST64((R(7)+0x14ull), 0x3f800000ull);
    ST64((R(7)+0x8ull), R(0));
    ST64((R(7)+0x28ull), 0x3f800000ull);
    ST32((R(7)+0x38ull), (uint64_t)(uint32_t)R(0));
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(0));
    ST32((R(7)+0x3cull), 0x3f800000ull);
    x0_ = XLD(0x21cf230ull, 8);
    XST((R(6)+0xa4ull), x0_, 8);
    R(0) = (uint32_t)(LD32(0x21cf238ull));
    ST32((R(6)+0xacull), (uint64_t)(uint32_t)R(0));
    ST32((R(6)+0xb0ull), 0xff800000ull);
    R(4) -= 8; STS64(R(4), 0x9f3271ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST32((R(6)), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_9f3909; }
    goto L_9f3280;
L_9f3280:
    R(0) = R(15);
    { uint64_t a_ = R(15), b_ = LD64((R(14)+0x2d0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_9f3909; }
    goto L_9f3290;
L_9f3290:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = LD64((R(14)+0x2c0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = LD32((R(10)+0x1cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_9f39a3; }
    goto L_9f32a9;
L_9f32a9:
    R(10) = LD64((R(10)));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f39a3; }
    goto L_9f32b5;
L_9f32b5:
    { uint64_t a_ = LD32((R(10)+0x34ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f39a3; }
    goto L_9f32c0;
L_9f32c0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_9f39a3; }
    goto L_9f32ca;
L_9f32ca:
    R(11) = 0x20d3780ull;
    XSTS((R(4)+0x1d0ull), x6_, 16);
    XSTS((R(4)+0x1c0ull), x7_, 16);
    R(0) = (uint32_t)((R(12)+R(12)*2));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x1b0ull), x8_, 16);
    XSTS((R(4)+0x1a0ull), x9_, 16);
    XSTS((R(4)+0x190ull), x10_, 16);
    XSTS((R(4)+0x180ull), x11_, 16);
    R(2) = (R(1)+R(1)*2);
    R(0) = (uint32_t)(LD32((R(11)+R(2)*4)));
    R(8) = (R(1)+R(1)*2);
    x11_ = XLD((R(10)+0x200ull), 4);
    R(9) = (R(1)+R(1)*2);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x170ull), x12_, 16);
    x12_ = XLD((R(10)+0x204ull), 4);
    XSTS((R(4)+0x160ull), x13_, 16);
    x13_ = XLD((R(10)+0x208ull), 4);
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(11)+R(8)*4+0xcull)));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(11)+R(9)*4+0x18ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(11)+R(2)*4+0x4ull)));
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(11)+R(8)*4+0x10ull)));
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(11)+R(9)*4+0x1cull)));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x1cull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(11)+R(2)*4+0x8ull)));
    ST32((R(3)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(11)+R(8)*4+0x14ull)));
    XSTS((R(4)+0x150ull), x14_, 16);
    x14_ = XLDS(0x1f70010ull, 4);
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(0));
    x_XORPS(&x11_, x14_);
    R(0) = (uint32_t)(LD32((R(11)+R(9)*4+0x20ull)));
    x_XORPS(&x12_, x14_);
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    x_XORPS(&x13_, x14_);
    ST64((R(3)+0x2cull), R(1));
    ST64((R(3)+0x34ull), R(1));
    ST32((R(3)+0x3cull), 0x3f800000ull);
    STS64((R(4)+0x30ull), 0x3f800000ull);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x50ull), R(1));
    STS64((R(4)+0x44ull), 0x3f800000ull);
    STS64((R(4)+0x38ull), R(1));
    STS64((R(4)+0x58ull), 0x3f800000ull);
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0x6cull), 0x3f800000ull);
    x7_ = XLD((R(3)), 16);
    x6_ = XLD((R(3)+0x10ull), 16);
    x8_ = XLD((R(3)+0x20ull), 16);
    x9_ = XLD((R(3)+0x30ull), 16);
    x2_ = XLDS((R(4)+0x30ull), 16);
    x3_ = XLDS((R(4)+0x60ull), 16);
    x10_ = x2_;
    x_SHUFPS(&x10_, x2_, 85);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 170);
    memcpy(&x3_, &x11_, 4);
    x_SHUFPS(&x2_, x2_, 255);
    x_MULPS(&x2_, x9_);
    x_MULPS(&x0_, x7_);
    x_MULPS(&x1_, x8_);
    x_SHUFPS(&x3_, x3_, 225);
    memcpy(&x3_, &x12_, 4);
    x_MULPS(&x10_, x6_);
    x12_ = XLDS((R(4)+0x170ull), 16);
    x_SHUFPS(&x3_, x3_, 198);
    memcpy(&x3_, &x13_, 4);
    x13_ = XLDS((R(4)+0x160ull), 16);
    x_ADDPS(&x10_, x0_);
    x_SHUFPS(&x3_, x3_, 201);
    XSTS((R(4)+0x60ull), x3_, 16);
    x_ADDPS(&x10_, x1_);
    x_ADDPS(&x10_, x2_);
    x2_ = XLDS((R(4)+0x40ull), 16);
    x5_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 170);
    x_SHUFPS(&x5_, x2_, 85);
    x_SHUFPS(&x2_, x2_, 255);
    x_MULPS(&x2_, x9_);
    x_MULPS(&x0_, x7_);
    x_MULPS(&x1_, x8_);
    x_MULPS(&x5_, x6_);
    XST((R(3)), x10_, 16);
    x_ADDPS(&x5_, x0_);
    x_ADDPS(&x5_, x1_);
    x_ADDPS(&x5_, x2_);
    x2_ = XLDS((R(4)+0x50ull), 16);
    x4_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x4_, x2_, 85);
    x1_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_SHUFPS(&x1_, x2_, 170);
    x_SHUFPS(&x2_, x2_, 255);
    x_MULPS(&x2_, x9_);
    x_MULPS(&x0_, x7_);
    x_MULPS(&x1_, x8_);
    x_MULPS(&x4_, x6_);
    XST((R(3)+0x10ull), x5_, 16);
    x_ADDPS(&x4_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x4_, x1_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 170);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x4_, x2_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 85);
    x_MULPS(&x2_, x6_);
    x_SHUFPS(&x3_, x3_, 255);
    XST((R(3)+0x20ull), x4_, 16);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x3_, x9_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, x3_);
    XST((R(3)+0x30ull), x2_, 16);
    R(0) = (uint32_t)(LD32((R(10)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9f353e; }
    goto L_9f3536;
L_9f3536:
    x1_ = XLD((R(10)+0x40ull), 4);
    goto L_9f3547;
L_9f353e:
    x1_ = XLD((R(10)+0x180ull), 4);
    goto L_9f3547;
L_9f3547:
    x_MULSS(&x1_, XLDS(0x1f6db9cull, 4));
    R(1) = R(7);
    x0_ = XLD((R(10)+0x40ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6d95cull, 4));
    x11_ = XLDS(0x1f6d9d0ull, 4);
    x_ADDSS(&x15_, XLDS(0x1f6df7cull, 4));
    x2_ = XLDS(0x1f6db88ull, 4);
    x_MINSS(&x11_, x0_);
    XSTS((R(4)+0x20ull), x1_, 4);
    x1_ = x15_;
    x_MAXSS(&x11_, XLD((R(10)+0xd8ull), 4));
    x3_ = x11_;
    R(4) -= 8; STS64(R(4), 0x9f359bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a321f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(3)), 16);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x4_ = XLD((R(3)+0x10ull), 16);
    R(1) = (R(4)+0x70ull);
    x5_ = XLD((R(3)+0x20ull), 16);
    x9_ = XLD((R(3)+0x30ull), 16);
    x6_ = XLD((R(7)), 16);
    x7_ = XLD((R(7)+0x10ull), 16);
    x8_ = XLD((R(7)+0x20ull), 16);
    x10_ = XLD((R(7)+0x30ull), 16);
    x2_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x2_, x3_, 0);
    x1_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x_SHUFPS(&x1_, x3_, 170);
    x_SHUFPS(&x3_, x3_, 255);
    x_MULPS(&x3_, x10_);
    x_MULPS(&x0_, x7_);
    x_MULPS(&x1_, x8_);
    x_MULPS(&x2_, x6_);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 85);
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x2_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 170);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x2_, x3_);
    x3_ = x4_;
    x_SHUFPS(&x3_, x4_, 0);
    x_MULPS(&x3_, x6_);
    x_SHUFPS(&x4_, x4_, 255);
    XSTS((R(4)+0x70ull), x2_, 16);
    x2_ = x5_;
    x_SHUFPS(&x2_, x5_, 0);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x2_, x6_);
    x0_ = x5_;
    x_MULPS(&x4_, x10_);
    x_SHUFPS(&x0_, x5_, 85);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x0_, x7_);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 170);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x3_, x4_);
    x_SHUFPS(&x5_, x5_, 255);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x5_, x10_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 85);
    XSTS((R(5)+0xffffffffffffff80ull), x3_, 16);
    x3_ = x9_;
    x_SHUFPS(&x3_, x9_, 0);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x3_, x6_);
    x1_ = x9_;
    x_SHUFPS(&x1_, x9_, 170);
    x_MULPS(&x0_, x7_);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x2_, x5_);
    x_SHUFPS(&x9_, x9_, 255);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x9_, x10_);
    XSTS((R(5)+0xffffffffffffff90ull), x2_, 16);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x3_, x9_);
    XSTS((R(5)+0xffffffffffffffa0ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x9f36a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_8426a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    x1_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    ST32((R(6)), 0x6ull);
    XST((R(6)+0x4ull), x0_, 16);
    x0_ = XLDS((R(5)), 16);
    XST((R(6)+0x14ull), x1_, 16);
    x1_ = XLDS((R(5)+0x10ull), 16);
    XST((R(6)+0x24ull), x0_, 16);
    x0_ = XLDS((R(5)+0x20ull), 16);
    XST((R(6)+0x34ull), x1_, 16);
    x1_ = XLDS((R(5)+0x30ull), 16);
    x10_ = XLDS((R(4)+0x190ull), 16);
    x9_ = XLDS((R(4)+0x1a0ull), 16);
    XST((R(6)+0x44ull), x0_, 16);
    XST((R(6)+0x54ull), x1_, 16);
    XST((R(6)+0xb8ull), x11_, 4);
    x0_ = XLD((R(3)), 16);
    R(0) = LD64(0x20daf80ull);
    x1_ = XLD((R(3)+0x10ull), 16);
    x2_ = XLD((R(3)+0x20ull), 16);
    { uint64_t a_ = LD8((R(0)+0xe1ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x3_ = XLD((R(3)+0x30ull), 16);
    x5_ = XLD((R(7)), 16);
    x6_ = XLD((R(7)+0x10ull), 16);
    x7_ = XLD((R(7)+0x20ull), 16);
    x8_ = XLD((R(7)+0x30ull), 16);
    x11_ = XLDS((R(4)+0x180ull), 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffff80ull), x1_, 16);
    XSTS((R(5)+0xffffffffffffff90ull), x2_, 16);
    XSTS((R(5)+0xffffffffffffffa0ull), x3_, 16);
    x_SHUFPS(&x0_, x0_, 85);
    x_SHUFPS(&x1_, x1_, 85);
    x_XORPS(&x0_, x14_);
    x_SHUFPS(&x2_, x2_, 85);
    x_XORPS(&x1_, x14_);
    x_SHUFPS(&x3_, x3_, 85);
    x_XORPS(&x2_, x14_);
    x_XORPS(&x3_, x14_);
    XSTS((R(4)+0x74ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffff84ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffff94ull), x2_, 4);
    XSTS((R(5)+0xffffffffffffffa4ull), x3_, 4);
    XSTS((R(4)+0x30ull), x5_, 16);
    XSTS((R(4)+0x40ull), x6_, 16);
    XSTS((R(4)+0x50ull), x7_, 16);
    XSTS((R(4)+0x60ull), x8_, 16);
    if (CC_E(&F)) { goto L_9f37ed; }
    goto L_9f378d;
L_9f378d:
    x3_ = XLDS((R(4)+0x38ull), 4);
    x2_ = XLDS((R(4)+0x48ull), 4);
    x_XORPS(&x3_, x14_);
    x1_ = XLDS((R(4)+0x58ull), 4);
    x_XORPS(&x2_, x14_);
    x0_ = XLDS((R(4)+0x68ull), 4);
    x_XORPS(&x1_, x14_);
    x_SHUFPS(&x5_, x5_, 210);
    x_XORPS(&x0_, x14_);
    x_SHUFPS(&x8_, x8_, 210);
    memcpy(&x5_, &x3_, 4);
    x_SHUFPS(&x7_, x7_, 210);
    memcpy(&x8_, &x0_, 4);
    x_SHUFPS(&x6_, x6_, 210);
    memcpy(&x7_, &x1_, 4);
    x_SHUFPS(&x5_, x5_, 201);
    memcpy(&x6_, &x2_, 4);
    XSTS((R(4)+0x30ull), x5_, 16);
    x_SHUFPS(&x8_, x8_, 201);
    x_SHUFPS(&x7_, x7_, 201);
    x_SHUFPS(&x6_, x6_, 201);
    goto L_9f37ed;
L_9f37ed:
    x2_ = XLDS((R(4)+0x70ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x14_ = XLDS((R(4)+0x150ull), 16);
    x3_ = x2_;
    x_SHUFPS(&x3_, x2_, 85);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 170);
    x_MULPS(&x1_, x7_);
    x_MULPS(&x3_, x6_);
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x2_, x2_, 255);
    x_MULPS(&x2_, x8_);
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x3_, x2_);
    x2_ = XLDS((R(5)+0xffffffffffffff80ull), 16);
    x4_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x4_, x2_, 85);
    x1_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_SHUFPS(&x1_, x2_, 170);
    x_MULPS(&x4_, x6_);
    x_MULPS(&x1_, x7_);
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x2_, x2_, 255);
    x_MULPS(&x2_, x8_);
    x_ADDPS(&x4_, x0_);
    XST((R(6)+0xbcull), x3_, 16);
    x_ADDPS(&x4_, x1_);
    x_ADDPS(&x4_, x2_);
    x2_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    x3_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x3_, x2_, 85);
    x1_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_SHUFPS(&x1_, x2_, 170);
    XST((R(6)+0xccull), x4_, 16);
    x_MULPS(&x1_, x7_);
    x_MULPS(&x3_, x6_);
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x2_, x2_, 255);
    x_MULPS(&x2_, x8_);
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x3_, x2_);
    x2_ = XLDS((R(5)+0xffffffffffffffa0ull), 16);
    x4_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x4_, x2_, 85);
    x1_ = x2_;
    x_MULPS(&x4_, x6_);
    x6_ = XLDS((R(4)+0x1d0ull), 16);
    x_SHUFPS(&x0_, x2_, 0);
    x_SHUFPS(&x1_, x2_, 170);
    x_MULPS(&x1_, x7_);
    x7_ = XLDS((R(4)+0x1c0ull), 16);
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x2_, x2_, 255);
    x_MULPS(&x2_, x8_);
    x8_ = XLDS((R(4)+0x1b0ull), 16);
    x_ADDPS(&x4_, x0_);
    XST((R(6)+0xdcull), x3_, 16);
    x_ADDPS(&x4_, x1_);
    x_ADDPS(&x4_, x2_);
    XST((R(6)+0xecull), x4_, 16);
    goto L_9f39a5;
L_9f3909:
    R(9) = LD64((R(14)+0x2d0ull));
    R(2) = 0x1e45200ull;
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x9f3924ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = 0x1dab61aull;
    STS8((R(5)+0xffffffffffffffb8ull), 0x1ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x78ull), R(2));
    STS64((R(5)+0xffffffffffffff80ull), R(2));
    { uint64_t a_ = LD8((R(0)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(5)+0xffffffffffffff88ull), R(2));
    STS64((R(5)+0xffffffffffffffc0ull), R(1));
    STS32((R(5)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(1));
    STS64((R(5)+0xffffffffffffffd0ull), R(2));
    STS64((R(5)+0xffffffffffffffd8ull), R(2));
    if (CC_E(&F)) { goto L_9f3956; }
    goto L_9f3953;
L_9f3953:
    R(0) = LD64((R(0)));
    goto L_9f3956;
L_9f3956:
    STS32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(1));
    STS64((R(5)+0xffffffffffffffb0ull), R(1));
    R(1) = (R(4)+0x70ull);
    STS64((R(4)+0x70ull), R(0));
    STS64((R(5)+0xffffffffffffff90ull), R(2));
    STS32((R(5)+0xffffffffffffff98ull), 0x191ull);
    STS32((R(5)+0xffffffffffffff9cull), 0xffffffffull);
    STS64((R(5)+0xffffffffffffffa0ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x9f3986ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LDS8((R(4)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f39a3; }
    goto L_9f398d;
L_9f398d:
    R(8) = (uint32_t)(LDS32((R(4)+0x54ull)));
    R(2) = LDS64((R(4)+0x30ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x9f39a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_9f39a3;
L_9f39a3:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_9f39a5;
L_9f39a5:
    R(11) = (R(4)+0x1e0ull);
    R(3) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x38ull));
    R(7) = LD64((R(11)+0x40ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_9f39d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_9f39d0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(8);
    R(13) = R(2);
    R(12) = R(1);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f3ad8; }
    goto L_9f39ec;
L_9f39ec:
    STS64((R(4)+0x68ull), R(7));
    R(7) = (R(1)+0x4ull);
    { uint64_t a_ = R(7), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f3ac6; }
    goto L_9f39fe;
L_9f39fe:
    STS64((R(4)+0x58ull), R(5));
    STS64((R(4)+0x60ull), R(6));
    R(6) = (uint32_t)(0x4ull);
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    STS64((R(4)+0x28ull), R(14));
    STS64((R(4)+0x50ull), R(6));
    STS64((R(4)+0x20ull), R(15));
    goto L_9f3a20;
L_9f3a20:
    R(5) = (uint32_t)(LD32((R(7))));
    R(1) = R(3);
    R(8) = (uint32_t)(LD32((R(12))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(15) = R(7);
    R(4) -= 8; STS64(R(4), 0x9f3a33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_9f12c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f3a56; }
    goto L_9f3a37;
L_9f3a37:
    R(8) = (R(7)+0xfffffffffffffffcull);
    R(1) = R(7);
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = R(12);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x9f3a50ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST32((R(12)), (uint64_t)(uint32_t)R(5));
    goto L_9f3a97;
L_9f3a56:
    R(14) = (uint32_t)(LD32((R(7)+0xfffffffffffffffcull)));
    R(6) = (R(7)+0xfffffffffffffffcull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(4) -= 8; STS64(R(4), 0x9f3a68ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_9f12c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f3a8f; }
    goto L_9f3a6c;
L_9f3a6c:
    goto L_9f3a70;
L_9f3a70:
    ST32((R(15)), (uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(14) = (uint32_t)(LD32((R(6)+0xfffffffffffffffcull)));
    R(15) = R(6);
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x9f3a8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_9f12c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x9f3a8dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_9f3a70; }
    goto L_9f3a8f;
L_9f3a8f:
    R(6) = LDS64((R(4)+0x50ull));
    ST32((R(15)), (uint64_t)(uint32_t)R(5));
    goto L_9f3a97;
L_9f3a97:
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x9f3a9eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_9f3a20; }
    goto L_9f3aa0;
L_9f3aa0:
    R(15) = LDS64((R(4)+0x20ull));
    R(0) = R(13);
    R(14) = LDS64((R(4)+0x28ull));
    R(6) = LDS64((R(4)+0x60ull));
    R(5) = LDS64((R(4)+0x58ull));
    R(7) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_9f3ac6:
    R(7) = LDS64((R(4)+0x68ull));
    R(0) = R(13);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_9f3ad8:
    R(0) = R(13);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_9f3af0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_9f3af0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    R(7) = R(1);
    { uint64_t a_ = R(2), b_ = 0x400ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_9f3b1b; }
    goto L_9f3b0e;
L_9f3b0e:
    R(6) = (R(1)+0x8ull);
    R(0) = (R(1)+0x10ull);
    goto L_9f3bb0;
L_9f3b1b:
    R(0) = 0x7fffffffffffffffull;
    STS64((R(4)+0x50ull), R(5));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(0) = R(2);
    }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(0);
    R(0) = 0x3fffffffffffffffull;
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_9f3b86; }
    goto L_9f3b45;
L_9f3b45:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9f3b86; }
    goto L_9f3b4a;
L_9f3b4a:
    R(5) = 0x1e293e8ull;
    goto L_9f3b51;
L_9f3b51:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (R(3)*4);
    R(9) = (uint32_t)(0xcull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x28ull), R(5));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(8) = (uint32_t)((R(9)+0x4ull));
    R(4) -= 8; STS64(R(4), 0x9f3b7cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f3bc9; }
    goto L_9f3b81;
L_9f3b81:
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x9f3b84ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_9f3b51; }
    goto L_9f3b86;
L_9f3b86:
    R(0) = R(6);
    R(6) = (R(7)+0x8ull);
    goto L_9f3b8d;
L_9f3b8d:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0xcull);
    R(2) = R(0);
    R(4) -= 8; STS64(R(4), 0x9f3ba2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(7)+0x10ull);
    R(3) = (uint32_t)(0x400ull);
    goto L_9f3bab;
L_9f3bab:
    R(5) = LDS64((R(4)+0x50ull));
    goto L_9f3bb0;
L_9f3bb0:
    ST64((R(7)), R(0));
    R(0) = R(7);
    ST64((R(6)), R(3));
    R(3) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_9f3bc9:
    R(6) = (R(7)+0x8ull);
    { uint64_t a_ = R(3), b_ = 0x400ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x9f3bd4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_9f3bab; }
    goto L_9f3bd6;
L_9f3bd6:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x9f3bd6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_9f3b8d;
}

void F_9f3be0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_9f3be0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = R(9);
    R(7) = R(8);
    R(5) = R(2);
    R(14) = R(1);
    { uint64_t a_ = R(8), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_9f3c14; }
    goto L_9f3bfd;
L_9f3bfd:
    R(8) = LDS64((R(4)+0x98ull));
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; TAIL F_9f39d0(c); return;
L_9f3c14:
    STS64((R(4)+0x70ull), R(3));
    R(3) = LDS64((R(4)+0x98ull));
    STS64((R(4)+0x78ull), R(6));
    R(6) = R(7);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    STS64((R(4)+0x80ull), R(12));
    STS64((R(4)+0x40ull), R(13));
    R(8) = R(7);
    R(13) = LDS64((R(4)+0x90ull));
    R(12) = (R(1)+R(7)*4);
    R(2) = R(12);
    { uint64_t a_ = R(7), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_9f3c75; }
    goto L_9f3c53;
L_9f3c53:
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x9f3c5dull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_9f3cf0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = R(15);
    STS64((R(4)+0x20ull), R(3));
    R(8) = R(6);
    R(2) = R(5);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x9f3c73ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_9f3cf0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_9f3c9f;
L_9f3c75:
    STS64((R(4)+0x28ull), R(3));
    STS64((R(4)+0x20ull), R(13));
    R(4) -= 8; STS64(R(4), 0x9f3c84ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_9f3be0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = R(15);
    STS64((R(4)+0x28ull), R(3));
    R(8) = R(6);
    STS64((R(4)+0x20ull), R(13));
    R(2) = R(5);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x9f3c9full); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_9f3be0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_9f3c9f;
L_9f3c9f:
    STS64((R(4)+0x38ull), R(3));
    R(9) = R(7);
    STS64((R(4)+0x30ull), R(13));
    R(8) = R(5);
    STS64((R(4)+0x28ull), R(15));
    R(2) = R(12);
    R(1) = R(14);
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x9f3cc4ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_9f3fd0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(13) = LDS64((R(4)+0x40ull));
    R(12) = LDS64((R(4)+0x80ull));
    R(6) = LDS64((R(4)+0x78ull));
    R(3) = LDS64((R(4)+0x70ull));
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_9f3cf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_9f3cf0:
    STS64((R(4)+0x20ull), R(9));
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x10ull), R(2));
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
    R(3) = LDS64((R(4)+0xb0ull));
    R(14) = R(9);
    R(7) = R(8);
    R(0) = R(2);
    R(6) = R(1);
    R(12) = R(1);
    { uint64_t a_ = R(8), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9f3e27; }
    goto L_9f3d35;
L_9f3d35:
    R(0) = (R(8)+0xffffffffffffffdfull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x30ull), R(0));
    goto L_9f3d45;
L_9f3d45:
    R(13) = (R(12)+0x80ull);
    { uint64_t a_ = R(12), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f3df5; }
    goto L_9f3d56;
L_9f3d56:
    R(7) = (R(12)+0x4ull);
    { uint64_t a_ = R(7), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f3df5; }
    goto L_9f3d64;
L_9f3d64:
    R(6) = (uint32_t)(0x4ull);
    { uint64_t a_ = R(6), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    STS64((R(4)+0x38ull), R(6));
    goto L_9f3d71;
L_9f3d71:
    R(5) = (uint32_t)(LD32((R(7))));
    R(1) = R(3);
    R(8) = (uint32_t)(LD32((R(12))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(15) = R(7);
    R(4) -= 8; STS64(R(4), 0x9f3d84ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_9f12c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f3da7; }
    goto L_9f3d88;
L_9f3d88:
    R(8) = (R(7)+0xfffffffffffffffcull);
    R(1) = R(7);
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = R(12);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x9f3da1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST32((R(12)), (uint64_t)(uint32_t)R(5));
    goto L_9f3de7;
L_9f3da7:
    R(14) = (uint32_t)(LD32((R(7)+0xfffffffffffffffcull)));
    R(6) = (R(7)+0xfffffffffffffffcull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(4) -= 8; STS64(R(4), 0x9f3db9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_9f12c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f3ddf; }
    goto L_9f3dbd;
L_9f3dbd:
    goto L_9f3dc0;
L_9f3dc0:
    ST32((R(15)), (uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(14) = (uint32_t)(LD32((R(6)+0xfffffffffffffffcull)));
    R(15) = R(6);
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x9f3ddbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_9f12c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x9f3dddull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_9f3dc0; }
    goto L_9f3ddf;
L_9f3ddf:
    R(6) = LDS64((R(4)+0x38ull));
    ST32((R(15)), (uint64_t)(uint32_t)R(5));
    goto L_9f3de7;
L_9f3de7:
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x9f3deeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_9f3d71; }
    goto L_9f3df0;
L_9f3df0:
    R(0) = LDS64((R(4)+0x30ull));
    goto L_9f3df5;
L_9f3df5:
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(12) = R(13);
    STS64((R(4)+0x30ull), R(0));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x9f3e01ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_9f3d45; }
    goto L_9f3e07;
L_9f3e07:
    R(7) = LDS64((R(4)+0xa0ull));
    R(6) = LDS64((R(4)+0x90ull));
    R(14) = LDS64((R(4)+0xa8ull));
    R(0) = LDS64((R(4)+0x98ull));
    goto L_9f3e27;
L_9f3e27:
    R(8) = R(3);
    R(2) = R(0);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x9f3e35ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_9f39d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(7), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9f3fb1; }
    goto L_9f3e3f;
L_9f3e3f:
    R(1) = R(7);
    R(7) = R(14);
    goto L_9f3e50;
L_9f3e50:
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(13) = (R(6)+0x80ull);
    R(0) = (uint32_t)(0x20ull);
    R(14) = R(13);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(0) = R(1);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x38ull), R(1));
    R(0) = (R(0)*4);
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x30ull), R(0));
    goto L_9f3e90;
L_9f3e90:
    R(5) = (uint32_t)(LD32((R(6))));
    R(12) = (R(7)+0x4ull);
    R(15) = (uint32_t)(LD32((R(14))));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x9f3ea7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_9f12c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f3ed0; }
    goto L_9f3eab;
L_9f3eab:
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    ST32((R(7)), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(14), b_ = LDS64((R(4)+0x30ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f3edb; }
    goto L_9f3eb9;
L_9f3eb9:
    { uint64_t a_ = R(13), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(2) = R(6);
    R(8) = R(13);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x9f3ecaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = (R(12)+R(13));
    goto L_9f3ef9;
L_9f3ed0:
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    ST32((R(7)), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(6), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f3ee0; }
    goto L_9f3edb;
L_9f3edb:
    R(7) = R(12);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x9f3edeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_9f3e90;
L_9f3ee0:
    R(7) = LDS64((R(4)+0x30ull));
    R(2) = R(14);
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = R(12);
    R(8) = R(7);
    R(4) -= 8; STS64(R(4), 0x9f3ef6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(7), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_9f3ef9;
L_9f3ef9:
    R(1) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x9f3f07ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_9f3e50; }
    goto L_9f3f0d;
L_9f3f0d:
    R(12) = LDS64((R(4)+0x98ull));
    R(2) = R(6);
    R(8) = R(12);
    R(1) = R(7);
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x9f3f26ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(5) = LDS64((R(4)+0xa0ull));
    R(9) = (uint32_t)(0x40ull);
    R(15) = LDS64((R(4)+0xa8ull));
    R(14) = LDS64((R(4)+0x90ull));
    R(1) = R(15);
    STS64((R(4)+0x28ull), R(3));
    R(8) = R(14);
    STS64((R(4)+0x20ull), R(5));
    R(6) = (R(15)+R(5)*4);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x9f3f60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_9f4110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = (uint32_t)(0x80ull);
    { uint64_t a_ = R(5), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9f3fb1; }
    goto L_9f3f6a;
L_9f3f6a:
    goto L_9f3f70;
L_9f3f70:
    STS64((R(4)+0x28ull), R(3));
    R(9) = R(7);
    R(8) = R(15);
    STS64((R(4)+0x20ull), R(5));
    R(2) = R(12);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x9f3f8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_9f4110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    STS64((R(4)+0x28ull), R(3));
    R(9) = R(7);
    STS64((R(4)+0x20ull), R(5));
    R(8) = R(14);
    R(2) = R(6);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x9f3fa9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_9f4110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x9f3fafull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_9f3f70; }
    goto L_9f3fb1;
L_9f3fb1:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_9f3fd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_9f3fd0:
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f410b; }
    goto L_9f3fd9;
L_9f3fd9:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = R(9);
    R(7) = R(8);
    R(6) = R(2);
    R(3) = R(1);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f4103; }
    goto L_9f3ff6;
L_9f3ff6:
    R(1) = LDS64((R(4)+0xa8ull));
    STS64((R(4)+0x78ull), R(13));
    R(13) = (uint32_t)(LD32((R(2))));
    goto L_9f4010;
L_9f4010:
    R(8) = (uint32_t)(LD32((R(3))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x9f401bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_9f12c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f4039; }
    goto L_9f401f;
L_9f401f:
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(5), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x9f4029ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_9f4010; }
    goto L_9f402b;
L_9f402b:
    R(13) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_9f4039:
    STS64((R(4)+0x70ull), R(12));
    STS64((R(4)+0x80ull), R(14));
    R(14) = LDS64((R(4)+0x90ull));
    STS64((R(4)+0x40ull), R(15));
    goto L_9f4060;
L_9f4060:
    R(12) = R(14);
    R(15) = R(7);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(14), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f40d4; }
    goto L_9f4072;
L_9f4072:
    R(8) = (uint32_t)(LD32((R(6)+0xfffffffffffffffcull)));
    R(2) = (uint32_t)(LD32((R(7))));
    R(4) -= 8; STS64(R(4), 0x9f407dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_9f12c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x9f407full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_9f4060; }
    goto L_9f4081;
L_9f4081:
    R(2) = R(6);
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f40a0; }
    goto L_9f408a;
L_9f408a:
    R(7) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = R(15), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(8) = R(15);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x9f409aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST32((R(15)+R(3)), (uint64_t)(uint32_t)R(7));
    goto L_9f40ec;
L_9f40a0:
    R(0) = LDS64((R(4)+0xa0ull));
    R(9) = R(5);
    STS64((R(4)+0x38ull), R(1));
    R(8) = R(15);
    STS64((R(4)+0x30ull), R(0));
    R(1) = R(3);
    R(0) = LDS64((R(4)+0x98ull));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(12));
    R(4) -= 8; STS64(R(4), 0x9f40d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_9f4260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_9f40ec;
L_9f40d4:
    { uint64_t a_ = R(6), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(2) = R(3);
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(8) = R(6);
    R(1) = (R(7)+0x4ull);
    R(4) -= 8; STS64(R(4), 0x9f40e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST32((R(3)), (uint64_t)(uint32_t)R(13));
    goto L_9f40ec;
L_9f40ec:
    R(14) = LDS64((R(4)+0x80ull));
    R(12) = LDS64((R(4)+0x70ull));
    R(15) = LDS64((R(4)+0x40ull));
    R(13) = LDS64((R(4)+0x78ull));
    goto L_9f4103;
L_9f4103:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    goto L_9f410b;
L_9f410b:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_9f4110(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_9f4110:
    R(11) = R(4);
    ST64((R(11)+0x20ull), R(9));
    ST64((R(11)+0x10ull), R(2));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(1);
    R(7) = R(8);
    R(1) = LDS64((R(4)+0x80ull));
    R(0) = R(2);
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_9f423b; }
    goto L_9f413b;
L_9f413b:
    ST64((R(11)+0x18ull), R(3));
    R(3) = LDS64((R(4)+0x88ull));
    ST64((R(11)+0xffffffffffffffe8ull), R(5));
    ST64((R(11)+0xffffffffffffffe0ull), R(12));
    ST64((R(11)+0xffffffffffffffd8ull), R(13));
    ST64((R(11)+0xffffffffffffffd0ull), R(14));
    ST64((R(11)+0xffffffffffffffc8ull), R(15));
    goto L_9f4160;
L_9f4160:
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(13) = (R(6)+R(9)*4);
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = R(9);
    R(14) = R(13);
    if (CC_L(&F)) {
    R(0) = R(1);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x80ull), R(1));
    R(0) = (R(0)*4);
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x60ull), R(0));
    goto L_9f4190;
L_9f4190:
    R(15) = (uint32_t)(LD32((R(6))));
    R(5) = (R(7)+0x4ull);
    R(12) = (uint32_t)(LD32((R(14))));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x9f41a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_9f12c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f41d3; }
    goto L_9f41ac;
L_9f41ac:
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    ST32((R(7)), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(14), b_ = LDS64((R(4)+0x60ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f41df; }
    goto L_9f41ba;
L_9f41ba:
    { uint64_t a_ = R(13), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(2) = R(6);
    R(8) = R(13);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x9f41cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(7) = R(5);
    { uint64_t a_ = R(7), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_9f41fd;
L_9f41d3:
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    ST32((R(7)), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(6), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f41e4; }
    goto L_9f41df;
L_9f41df:
    R(7) = R(5);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x9f41e2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_9f4190;
L_9f41e4:
    R(7) = LDS64((R(4)+0x60ull));
    R(2) = R(14);
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = R(5);
    R(8) = R(7);
    R(4) -= 8; STS64(R(4), 0x9f41faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = R(7), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_9f41fd;
L_9f41fd:
    R(1) = LDS64((R(4)+0x80ull));
    R(9) = LDS64((R(4)+0x78ull));
    R(6) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x9f4212ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_9f4160; }
    goto L_9f4218;
L_9f4218:
    R(0) = LDS64((R(4)+0x68ull));
    R(15) = LDS64((R(4)+0x20ull));
    R(14) = LDS64((R(4)+0x28ull));
    R(13) = LDS64((R(4)+0x30ull));
    R(12) = LDS64((R(4)+0x38ull));
    R(5) = LDS64((R(4)+0x40ull));
    R(3) = LDS64((R(4)+0x70ull));
    goto L_9f423b;
L_9f423b:
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = R(6);
    R(8) = R(0);
    R(1) = R(7);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; TAIL F_1cb9390(c); return;
}

void F_9f4260(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_9f4260:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(9));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0xc0ull));
    R(12) = R(1);
    R(1) = LDS64((R(4)+0xd0ull));
    R(5) = R(9);
    R(13) = R(8);
    R(14) = R(2);
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_9f436e; }
    goto L_9f42a6;
L_9f42a6:
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_9f436e; }
    goto L_9f42af;
L_9f42af:
    R(7) = LDS64((R(4)+0xc8ull));
    R(3) = R(2);
    { uint64_t a_ = R(3), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(2) = R(12);
    R(8) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9f42cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = LDS64((R(4)+0xd8ull));
    R(0) = (R(3)+R(7));
    STS64((R(4)+0xb8ull), R(0));
    R(3) = (R(12)+0x4ull);
    R(0) = (uint32_t)(LD32((R(14))));
    R(6) = (R(14)+0x4ull);
    ST32((R(12)), (uint64_t)(uint32_t)R(0));
    R(12) = LDS64((R(4)+0xb8ull));
    goto L_9f4300;
L_9f4300:
    R(14) = (uint32_t)(LD32((R(7))));
    R(5) = (R(3)+0x4ull);
    R(15) = (uint32_t)(LD32((R(6))));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x9f4315ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_9f12c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f433b; }
    goto L_9f4319;
L_9f4319:
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    ST32((R(3)), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(6), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f434c; }
    goto L_9f4325;
L_9f4325:
    R(8) = R(12);
    R(2) = R(7);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x9f4336ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_9f45a4;
L_9f433b:
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    ST32((R(3)), (uint64_t)(uint32_t)R(14));
    R(0) = (R(12)+0xfffffffffffffffcull);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f4351; }
    goto L_9f434c;
L_9f434c:
    R(3) = R(5);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x9f434full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_9f4300;
L_9f4351:
    R(3) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = R(13), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(8) = R(13);
    R(2) = R(6);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x9f4364ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    ST32((R(5)+R(13)), (uint64_t)(uint32_t)R(3));
    goto L_9f45a4;
L_9f436e:
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_9f4437; }
    goto L_9f4377;
L_9f4377:
    R(15) = LDS64((R(4)+0xc8ull));
    R(3) = R(13);
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = R(15);
    R(8) = R(3);
    R(4) -= 8; STS64(R(4), 0x9f4390ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(0) = (uint32_t)(LD32((R(14)+0xfffffffffffffffcull)));
    R(7) = (R(14)+0xfffffffffffffffcull);
    R(1) = LDS64((R(4)+0xd8ull));
    R(6) = (R(15)+0xfffffffffffffffcull);
    { uint64_t a_ = R(13), b_ = 0xfffffffffffffffcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    ST32((R(13)), (uint64_t)(uint32_t)R(0));
    goto L_9f43af;
L_9f43af:
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_9f43c0;
L_9f43c0:
    R(5) = (uint32_t)(LD32((R(7))));
    R(3) = (R(13)+0xfffffffffffffffcull);
    R(14) = (uint32_t)(LD32((R(6))));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(13) = R(3);
    R(4) -= 8; STS64(R(4), 0x9f43d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_9f12c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f4403; }
    goto L_9f43db;
L_9f43db:
    ST32((R(3)), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(12), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x9f43e0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_9f43af; }
    goto L_9f43e2;
L_9f43e2:
    R(0) = (uint32_t)(LD32((R(6))));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(2) = R(15);
    R(8) = R(6);
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x9f43feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_9f45a4;
L_9f4403:
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    ST32((R(3)), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(15), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x9f440dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_9f43c0; }
    goto L_9f440f;
L_9f440f:
    R(0) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(2) = R(12);
    R(8) = R(7);
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x9f442bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(0) = (uint32_t)(LD32((R(15))));
    ST32((R(12)), (uint64_t)(uint32_t)R(0));
    goto L_9f45a4;
L_9f4437:
    R(1) = LDS64((R(4)+0xd8ull));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_9f44dc; }
    goto L_9f4448;
L_9f4448:
    R(0) = R(9);
    R(3) = R(13);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(15) = R(14);
    STS64((R(4)+0x68ull), R(0));
    R(2) = (R(12)+R(0)*4);
    STS64((R(4)+0x60ull), R(2));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9f44b4; }
    goto L_9f446e;
L_9f446e:
    R(5) = R(2);
    goto L_9f4471;
L_9f4471:
    R(8) = (uint32_t)(LD32((R(5))));
    R(7) = R(3);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    R(2) = (uint32_t)(LD32((R(15)+R(7)*4)));
    R(6) = (R(15)+R(7)*4);
    R(4) -= 8; STS64(R(4), 0x9f4488ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_9f12c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f449f; }
    goto L_9f448c;
L_9f448c:
    R(0) = 0xffffffffffffffffull;
    R(15) = (R(6)+0x4ull);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_9f44a2;
L_9f449f:
    R(3) = R(7);
    goto L_9f44a2;
L_9f44a2:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x9f44a5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_9f4471; }
    goto L_9f44a7;
L_9f44a7:
    R(5) = LDS64((R(4)+0xb8ull));
    R(2) = LDS64((R(4)+0x60ull));
    goto L_9f44b4;
L_9f44b4:
    R(0) = R(15);
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(4)+0x58ull), R(0));
    R(0) = LDS64((R(4)+0x68ull));
    STS64((R(4)+0x50ull), R(0));
    STS64((R(4)+0x48ull), R(15));
    STS64((R(4)+0x40ull), R(2));
    goto L_9f4567;
L_9f44dc:
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(3) = R(14);
    { uint64_t a_ = R(3), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    STS64((R(4)+0x68ull), R(0));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(15) = R(12);
    R(8) = (R(2)+R(0)*4);
    STS64((R(4)+0x60ull), R(8));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9f4544; }
    goto L_9f44ff;
L_9f44ff:
    R(5) = R(8);
    goto L_9f4502;
L_9f4502:
    R(2) = (uint32_t)(LD32((R(5))));
    R(7) = R(3);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    R(8) = (uint32_t)(LD32((R(15)+R(7)*4)));
    R(6) = (R(15)+R(7)*4);
    R(4) -= 8; STS64(R(4), 0x9f4518ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_9f12c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f4521; }
    goto L_9f451c;
L_9f451c:
    R(3) = R(7);
    goto L_9f4532;
L_9f4521:
    R(0) = 0xffffffffffffffffull;
    R(15) = (R(6)+0x4ull);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_9f4532;
L_9f4532:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x9f4535ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_9f4502; }
    goto L_9f4537;
L_9f4537:
    R(5) = LDS64((R(4)+0xb8ull));
    R(8) = LDS64((R(4)+0x60ull));
    goto L_9f4544;
L_9f4544:
    R(2) = LDS64((R(4)+0x68ull));
    R(0) = R(15);
    STS64((R(4)+0x58ull), R(2));
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(4)+0x50ull), R(0));
    STS64((R(4)+0x48ull), R(8));
    STS64((R(4)+0x40ull), R(15));
    goto L_9f4567;
L_9f4567:
    R(0) = LDS64((R(4)+0xd0ull));
    R(9) = R(5);
    STS64((R(4)+0x38ull), R(1));
    R(8) = R(13);
    STS64((R(4)+0x30ull), R(0));
    R(2) = R(14);
    R(0) = LDS64((R(4)+0xc8ull));
    R(1) = R(12);
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(4)+0xc0ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x9f45a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_9f45d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_9f45a4;
L_9f45a4:
    R(11) = (R(4)+0x70ull);
    R(3) = LD64((R(11)+0x30ull));
    R(5) = LD64((R(11)+0x38ull));
    R(6) = LD64((R(11)+0x40ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_9f45d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13];
L_9f45d0:
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(13) = LDS64((R(4)+0xa0ull));
    R(0) = R(9);
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0xc0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(12) = LDS64((R(4)+0x98ull));
    R(9) = R(0);
    R(5) = LDS64((R(4)+0xc8ull));
    R(8) = LDS64((R(4)+0xb8ull));
    R(1) = LDS64((R(4)+0xb0ull));
    STS64((R(4)+0x30ull), R(13));
    STS64((R(4)+0x28ull), R(12));
    STS64((R(4)+0x88ull), R(0));
    STS64((R(4)+0x20ull), R(5));
    R(4) -= 8; STS64(R(4), 0x9f4637ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; F_9f46c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = LDS64((R(4)+0xa8ull));
    R(8) = R(0);
    R(9) = LDS64((R(4)+0xc0ull));
    R(6) = R(0);
    R(2) = LDS64((R(4)+0xb0ull));
    R(1) = LDS64((R(4)+0x70ull));
    STS64((R(4)+0x38ull), R(3));
    STS64((R(4)+0x30ull), R(13));
    STS64((R(4)+0x28ull), R(12));
    STS64((R(4)+0x20ull), R(5));
    R(4) -= 8; STS64(R(4), 0x9f4673ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; F_9f3fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LDS64((R(4)+0x90ull));
    R(9) = LDS64((R(4)+0x88ull));
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = LDS64((R(4)+0x80ull));
    R(2) = LDS64((R(4)+0xb8ull));
    STS64((R(4)+0x90ull), R(1));
    R(1) = R(6);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; TAIL F_9f3fd0(c); return;
}

void F_9f46c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15];
L_9f46c0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = R(8);
    R(5) = R(2);
    R(15) = R(1);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f46e5; }
    goto L_9f46d8;
L_9f46d8:
    R(0) = R(8);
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; return;
L_9f46e5:
    R(0) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f46fc; }
    goto L_9f46ef;
L_9f46ef:
    R(0) = R(15);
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; return;
L_9f46fc:
    R(1) = LDS64((R(4)+0x70ull));
    STS64((R(4)+0x40ull), R(3));
    STS64((R(4)+0x50ull), R(7));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_9f476a; }
    goto L_9f4710;
L_9f4710:
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_9f476a; }
    goto L_9f4715;
L_9f4715:
    R(3) = R(5);
    STS64((R(4)+0x48ull), R(6));
    R(6) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(3), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(8) = R(3);
    R(2) = R(15);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x9f4733ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(14), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(7) = (R(3)+R(6));
    R(8) = R(14);
    R(2) = R(5);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x9f4748ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(3) = (R(14)+R(15));
    R(8) = R(7);
    R(1) = R(3);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x9f475dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(6) = LDS64((R(4)+0x48ull));
    R(0) = R(3);
    goto L_9f47ee;
L_9f476a:
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_9f47b3; }
    goto L_9f476f;
L_9f476f:
    R(7) = LDS64((R(4)+0x68ull));
    R(3) = R(14);
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = R(7);
    R(8) = R(3);
    R(4) -= 8; STS64(R(4), 0x9f4785ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(5), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(2) = R(15);
    { uint64_t a_ = R(14), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(8) = R(5);
    R(1) = R(14);
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x9f479cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(2) = R(7);
    R(8) = R(3);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x9f47adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(3)+R(15));
    goto L_9f47ee;
L_9f47b3:
    { uint64_t a_ = R(15), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f47eb; }
    goto L_9f47b8;
L_9f47b8:
    { uint64_t a_ = R(5), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f47c2; }
    goto L_9f47bd;
L_9f47bd:
    R(14) = R(15);
    goto L_9f47eb;
L_9f47c2:
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x9f47caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1c950c8(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(14);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x9f47d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1c950c8(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(14);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x9f47e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1c950c8(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(14), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(14) = r_;
    } }
    R(14) = (R(15)+R(14)*4);
    goto L_9f47eb;
L_9f47eb:
    R(0) = R(14);
    goto L_9f47ee;
L_9f47ee:
    R(3) = LDS64((R(4)+0x40ull));
    R(7) = LDS64((R(4)+0x50ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_9f4810(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_9f4810:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)+0x8ull), 0x4bull);
    ST64((R(1)), R(0));
    ST64((R(1)+0x10ull), R(0));
    ST64((R(1)+0x18ull), 0x1ull);
    ST64((R(1)+0x20ull), R(0));
    ST64((R(1)+0x30ull), R(0));
    ST32((R(1)+0x28ull), 0x4bull);
    ST64((R(1)+0x38ull), 0x1ull);
    ST64((R(1)+0x48ull), R(0));
    ST32((R(1)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    ST32((R(1)+0x40ull), 0xffffffffull);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_9f4860(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_9f4860:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(1), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x9f4878ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_8ad740(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)+0x28ull), R(7));
    R(2) = LD64((R(3)+0x107e8ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f48aa; }
    goto L_9f488a;
L_9f488a:
    R(0) = (uint32_t)(LD8((R(3)+0x10800ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f48aa; }
    goto L_9f4897;
L_9f4897:
    R(8) = (uint32_t)(LD32((R(3)+0x107f0ull)));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x9f48aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_9f48aa;
L_9f48aa:
    ST64((R(3)+0x107e8ull), R(7));
    ST64((R(3)+0x107f8ull), R(7));
    ST64((R(3)+0x10800ull), 0x1ull);
    R(2) = LD64((R(3)+0x10808ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f48ef; }
    goto L_9f48cf;
L_9f48cf:
    R(0) = (uint32_t)(LD8((R(3)+0x10820ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f48ef; }
    goto L_9f48dc;
L_9f48dc:
    R(8) = (uint32_t)(LD32((R(3)+0x10810ull)));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x9f48efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_9f48ef;
L_9f48ef:
    ST64((R(3)+0x10808ull), R(7));
    ST64((R(3)+0x10818ull), R(7));
    ST64((R(3)+0x10820ull), 0x1ull);
    R(2) = LD64((R(3)+0x10828ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f4934; }
    goto L_9f4914;
L_9f4914:
    R(0) = (uint32_t)(LD8((R(3)+0x10840ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f4934; }
    goto L_9f4921;
L_9f4921:
    R(8) = (uint32_t)(LD32((R(3)+0x10830ull)));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x9f4934ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_9f4934;
L_9f4934:
    ST64((R(3)+0x10828ull), R(7));
    ST64((R(3)+0x10838ull), R(7));
    ST64((R(3)+0x10840ull), 0x1ull);
    R(2) = LD64((R(3)+0x10860ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f4979; }
    goto L_9f4959;
L_9f4959:
    R(0) = (uint32_t)(LD8((R(3)+0x10878ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f4979; }
    goto L_9f4966;
L_9f4966:
    R(8) = (uint32_t)(LD32((R(3)+0x10868ull)));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x9f4979ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_9f4979;
L_9f4979:
    ST64((R(3)+0x10860ull), R(7));
    ST64((R(3)+0x10870ull), R(7));
    ST64((R(3)+0x10878ull), 0x1ull);
    R(2) = LD64((R(3)+0x10948ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f49be; }
    goto L_9f499e;
L_9f499e:
    R(0) = (uint32_t)(LD8((R(3)+0x10960ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f49be; }
    goto L_9f49ab;
L_9f49ab:
    R(8) = (uint32_t)(LD32((R(3)+0x10950ull)));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x9f49beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_9f49be;
L_9f49be:
    ST64((R(3)+0x10948ull), R(7));
    R(2) = R(7);
    ST64((R(3)+0x10958ull), R(7));
    ST64((R(3)+0x10960ull), 0x1ull);
    ST64((R(3)+0x18ull), R(7));
    ST32((R(3)+0x20ull), (uint64_t)(uint32_t)R(7));
    ST64((R(3)+0x10850ull), R(7));
    ST32((R(3)+0x10858ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD64((R(3)+0x10890ull)), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9f4a20; }
    goto L_9f49f7;
L_9f49f7:
    R(1) = R(7);
    goto L_9f4a00;
L_9f4a00:
    R(0) = LD64((R(3)+0x10880ull));
    R(1) = (R(1)+0x10ull);
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    ST64((R(1)+R(0)+0xfffffffffffffff0ull), R(7));
    ST32((R(1)+R(0)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x10890ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x9f4a1eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_9f4a00; }
    goto L_9f4a20;
L_9f4a20:
    R(2) = LD64((R(3)+0x10880ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f4a4c; }
    goto L_9f4a2c;
L_9f4a2c:
    R(0) = (uint32_t)(LD8((R(3)+0x10898ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f4a4c; }
    goto L_9f4a39;
L_9f4a39:
    R(8) = (uint32_t)(LD32((R(3)+0x10888ull)));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x9f4a4cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_9f4a4c;
L_9f4a4c:
    ST64((R(3)+0x10880ull), R(7));
    ST64((R(3)+0x10890ull), R(7));
    ST64((R(3)+0x10898ull), 0x1ull);
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_9f4a70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_9f4a70:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)+0x90ull));
    R(0) = 0x1e46398ull;
    ST64((R(1)), R(0));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f4ac7; }
    goto L_9f4a9f;
L_9f4a9f:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x9f4aa7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_a00a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x2ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x9f4abcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST64((R(7)+0x90ull), 0x0ull);
    goto L_9f4ac7;
L_9f4ac7:
    R(6) = LD64((R(7)+0x10ull));
    R(0) = (uint32_t)(0xffffffffull);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(6)+0x4ull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f4af3; }
    goto L_9f4ada;
L_9f4ada:
    R(3) = LD64((R(6)+0x8ull));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x9f4ae6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_9f4860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = LD64((R(6)+0x10ull));
    R(1) = LD64((R(3)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x9f4af3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_b62eb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_9f4af3;
L_9f4af3:
    R(2) = LD64((R(7)+0x88ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f4b11; }
    goto L_9f4aff;
L_9f4aff:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x2ull);
    R(4) -= 8; STS64(R(4), 0x9f4b11ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_9f4b11;
L_9f4b11:
    R(1) = (R(7)+0x68ull);
    ST64((R(7)+0x88ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x9f4b25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = 0x1e2d2e0ull;
    ST64((R(7)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f4b42; }
    goto L_9f4b35;
L_9f4b35:
    R(2) = (uint32_t)(0x98ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9f4b42ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_9f4b42;
L_9f4b42:
    R(3) = LDS64((R(4)+0x40ull));
    R(0) = R(7);
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_9f4b60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_9f4b60:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(1), b_ = 0x128ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x9f4b7bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = 0x1e28ad0ull;
    R(1) = (R(7)+0x78ull);
    ST64((R(7)+0x28ull), R(0));
    R(4) -= 8; STS64(R(4), 0x9f4b8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = (R(7)+0x58ull);
    R(4) -= 8; STS64(R(4), 0x9f4b98ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = (R(7)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x9f4ba1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = 0x1e2d2e0ull;
    ST64((R(7)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f4bbd; }
    goto L_9f4bb0;
L_9f4bb0:
    R(2) = (uint32_t)(0x178ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9f4bbdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_9f4bbd;
L_9f4bbd:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = R(7);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_9f4bd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_9f4bd0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffc28ull);
    { uint64_t a_ = R(4), b_ = 0x4d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0xfffffffffffffff0ull), R(3));
    R(3) = (uint32_t)(LD32((R(5)+0x408ull)));
    ST64((R(0)+0xffffffffffffffe8ull), R(6));
    R(6) = R(8);
    ST64((R(0)+0xffffffffffffffe0ull), R(7));
    R(7) = R(2);
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(12) = R(1);
    STS32((R(4)+0x38ull), 0xffffffffull);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(14) = R(9);
    R(0) = LD64((R(5)+0x420ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x30ull), R(0));
    STS8((R(4)+0x28ull), 0x1ull);
    STS64((R(4)+0x20ull), 0x0ull);
    ST64((R(5)+0xffffffffffffff98ull), R(3));
    R(4) -= 8; STS64(R(4), 0x9f4c4cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_a042b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(15) = (uint32_t)(LD8((R(12)+0x1e25ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(12)));
    R(1) = R(12);
    ST64((R(5)+0xffffffffffffff80ull), 0x1ull);
    STS32((R(4)+0x68ull), 0xffffffffull);
    ST64((R(5)+0xffffffffffffff88ull), 0x0ull);
    ST8((R(5)+0x408ull), (uint64_t)(uint8_t)R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xe8ull)); R(4) -= 8; STS64(R(4), 0x9f4c83ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(1) = LD64((R(7)+0x120ull));
    ST8((R(5)+0x410ull), 0x0ull);
    ST32((R(5)+0x3e0ull), 0x0ull);
    STS32((R(4)+0x64ull), 0xffffffffull);
    R(0) = LD64((R(1)));
    { uint64_t v_ = R(0); unsigned n_ = (unsigned)(0x18ull) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = v_ & ~(1ull << n_);
    }
    STS64((R(4)+0x70ull), 0x0ull);
    ST64((R(1)), R(0));
    R(10) = (uint32_t)(LD32((R(5)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f5012; }
    goto L_9f4cc3;
L_9f4cc3:
    R(3) = LD64((R(5)+0x400ull));
    R(2) = 0xffffff0000000000ull;
    { uint64_t a_ = R(3), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    STS64((R(4)+0x4a8ull), R(13));
    ST64((R(5)+0xffffffffffffff90ull), R(3));
    goto L_9f4cf0;
L_9f4cf0:
    R(0) = (uint32_t)(LD32((R(3)+0xfffffffffffffffcull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x198ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(7), b_ = LD64((R(6))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(6) = (uint32_t)(LD32((R(3))));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(1) = (uint32_t)(LD32((R(6)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f4d33; }
    goto L_9f4d12;
L_9f4d12:
    R(0) = LD64((R(7)+0x160ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(0) = LD64((R(0)+0x10ull));
    R(0) = LD64((R(0)));
    R(14) = (uint32_t)(LD32((R(0)+R(1)+0x18ull)));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(r_);
    }
    goto L_9f4d42;
L_9f4d33:
    R(0) = (uint32_t)(LD8((R(7)+0x106ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    goto L_9f4d42;
L_9f4d42:
    R(8) = LD64((R(6)+0x8ull));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x4ull)));
    R(11) = LD64((R(3)+0xfffffffffffffff4ull));
    { uint64_t a_ = R(11), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(11) = r_;
    }
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(13));
    R(0) = LD64((R(8)+0x38ull));
    STS64((R(4)+0x78ull), R(11));
    R(1) = LD64((R(0)));
    R(0) = LD64((R(1)+R(9)*8));
    { uint64_t a_ = LD8((R(0)+0x115ull)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f4d77; }
    goto L_9f4d72;
L_9f4d72:
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_9f4da8;
L_9f4d77:
    R(13) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x118ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_9f4d98; }
    goto L_9f4d83;
L_9f4d83:
    R(0) = LD64((R(0)+0x78ull));
    R(1) = R(13);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(9));
    R(15) = LD64((R(0)+R(1)*8));
    goto L_9f4da8;
L_9f4d98:
    R(0) = (uint32_t)(LD32((R(8)+0x4cull)));
    R(13) = (uint32_t)(LD32((R(8)+0x48ull)));
    R(15) = LD64((R(8)+0x40ull));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    goto L_9f4da8;
L_9f4da8:
    { uint64_t a_ = R(15), b_ = LD64((R(5)+0xffffffffffffff88ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f4db5; }
    goto L_9f4dae;
L_9f4dae:
    R(0) = (uint32_t)(0xaull);
    goto L_9f4df5;
L_9f4db5:
    R(8) = LD64((R(5)+0xffffffffffffff80ull));
    { uint64_t a_ = R(8), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f4de4; }
    goto L_9f4dbe;
L_9f4dbe:
    R(0) = R(11);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_GE(&F)) { goto L_9f4dcd; }
    goto L_9f4dc6;
L_9f4dc6:
    R(0) = (uint32_t)(0x9ull);
    goto L_9f4df5;
L_9f4dcd:
    R(1) = 0x3fffff0000000000ull;
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x1ull);
    R(1) = (uint32_t)((R(0)+0x9ull));
    goto L_9f4df2;
L_9f4de4:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0x24ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = LD8((R(5)+0x410ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    goto L_9f4df2;
L_9f4df2:
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_9f4df5;
L_9f4df5:
    R(1) = (uint32_t)(LD32((R(7)+0xe8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LDS32((R(4)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f4e29; }
    goto L_9f4e04;
L_9f4e04:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0x2ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xdull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(5)+0x3e0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f4e25; }
    goto L_9f4e1b;
L_9f4e1b:
    R(0) = (uint32_t)((R(8)+0x2bull));
    ST32((R(5)+0x3e0ull), (uint64_t)(uint32_t)R(2));
    goto L_9f4e25;
L_9f4e25:
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(1));
    goto L_9f4e29;
L_9f4e29:
    R(1) = LD64((R(6)+0x10ull));
    { uint64_t a_ = R(1), b_ = LDS64((R(4)+0x70ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f4e48; }
    goto L_9f4e34;
L_9f4e34:
    { uint64_t a_ = LD8((R(1)+0x30aull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(2) = (uint32_t)(0x2cull);
    STS64((R(4)+0x70ull), R(1));
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_9f4e48;
L_9f4e48:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f4f76; }
    goto L_9f4e50;
L_9f4e50:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9f4e7b; }
    goto L_9f4e55;
L_9f4e55:
    R(8) = LD64((R(5)));
    R(1) = (R(5)+0xffffffffffffffe0ull);
    R(2) = LD64((R(5)+0xffffffffffffffe0ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(10));
    ST32((R(5)+0x360ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x50ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x9f4e76ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_a01cf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(11) = LDS64((R(4)+0x78ull));
    goto L_9f4e7b;
L_9f4e7b:
    R(1) = LD64((R(5)+0x3e8ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(5)+0xcull), 0x0ull);
    R(0) = LD64((R(1)+0x120ull));
    { uint64_t a_ = LD64((R(0))), b_ = 0xfffffffffeffffffull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    ST64((R(0)), r_);
    }
    R(1) = LD64((R(1)+0x120ull));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(14));
    { unsigned n_ = (unsigned)(0x18ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = LD64((R(1))), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    ST64((R(1)), r_);
    }
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(CC_S(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LDS32((R(4)+0x68ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f4ecc; }
    goto L_9f4eb9;
L_9f4eb9:
    R(0) = LD64((R(12)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(12);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf0ull)); R(4) -= 8; STS64(R(4), 0x9f4ec8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(3));
    goto L_9f4ecc;
L_9f4ecc:
    R(2) = (uint32_t)(LD8((R(7)+0xb4ull)));
    R(1) = R(12);
    R(0) = LD64((R(12)));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x1b8ull)); R(4) -= 8; STS64(R(4), 0x9f4ee6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(3) = LD64((R(6)+0x8ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = LD64((R(6)+0x10ull));
    x_XORPS(&x0_, x0_);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0xffffffffffffffd8ull), R(1));
    XST((R(5)+0xffffffffffffffb8ull), x0_, 16);
    XST((R(5)+0xffffffffffffffc8ull), x0_, 16);
    { uint64_t a_ = LD8((R(5)+0x418ull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f4f1e; }
    goto L_9f4f09;
L_9f4f09:
    R(4) -= 8; STS64(R(4), 0x9f4f0eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_bb9170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = (R(5)+0xffffffffffffffb8ull);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x9f4f1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_8d0610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (R(5)+0xffffffffffffffb8ull);
    goto L_9f4f1e;
L_9f4f1e:
    STS64((R(4)+0x40ull), R(0));
    R(1) = (R(5)+0xffffffffffffffe0ull);
    R(0) = (uint32_t)(LD32((R(5)+0x3e0ull)));
    R(8) = R(7);
    R(7) = LD64((R(5)+0x3e8ull));
    R(9) = R(3);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(2) = R(7);
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(13));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(15));
    R(4) -= 8; STS64(R(4), 0x9f4f58ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_a046b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LDS64((R(4)+0x78ull));
    R(10) = (uint32_t)(LD32((R(5)+0xcull)));
    R(3) = LD64((R(5)+0xffffffffffffff90ull));
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    ST64((R(5)+0xffffffffffffff88ull), R(15));
    ST8((R(5)+0x410ull), (uint64_t)(uint8_t)R(14));
    goto L_9f4f7d;
L_9f4f76:
    R(7) = LD64((R(5)+0x3e8ull));
    goto L_9f4f7d;
L_9f4f7d:
    { uint64_t a_ = LD8((R(5)+0x368ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f4fd7; }
    goto L_9f4f86;
L_9f4f86:
    R(0) = (uint32_t)(LDS32((R(4)+0x6cull)));
    ST32((R(5)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6))));
    ST32((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x10ull));
    ST64((R(5)+0xffffffffffffffa8ull), R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x18ull)));
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    ST32((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffffb4ull), (uint64_t)(uint32_t)R(0));
    x1_ = XLD((R(5)+0xffffffffffffffb0ull), 8);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(5)));
    XST((R(0)+R(1)*8), x0_, 16);
    XST((R(0)+R(1)*8+0x10ull), x1_, 8);
    R(10) = (uint32_t)(LD32((R(5)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(5)+0x10ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(5)+0x10ull), r_);
    }
    ST32((R(5)+0xcull), (uint64_t)(uint32_t)R(10));
    goto L_9f4fd7;
L_9f4fd7:
    R(6) = LD64((R(5)+0x3f0ull));
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD64((R(5)+0xffffffffffffff98ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffff98ull), r_);
    }
    R(2) = 0xffffff0000000000ull;
    R(14) = LD64((R(5)+0x3f8ull));
    ST64((R(5)+0xffffffffffffff90ull), R(3));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x9f4ffcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_9f4cf0; }
    goto L_9f5002;
L_9f5002:
    R(15) = (uint32_t)(LD8((R(5)+0x408ull)));
    R(13) = LDS64((R(4)+0x4a8ull));
    goto L_9f5012;
L_9f5012:
    R(14) = LDS64((R(4)+0x4a0ull));
    R(6) = LDS64((R(4)+0x4c0ull));
    R(3) = LDS64((R(4)+0x4c8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9f5054; }
    goto L_9f502f;
L_9f502f:
    R(0) = (uint32_t)(LD32((R(5)+0x50ull)));
    R(1) = (R(5)+0xffffffffffffffe0ull);
    R(8) = LD64((R(5)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = LD64((R(5)+0xffffffffffffffe0ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    ST32((R(5)+0x360ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x9f5054ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_a01cf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_9f5054;
L_9f5054:
    R(1) = LD64((R(7)+0x120ull));
    R(2) = (uint32_t)(0xffffffffull);
    ST32((R(5)+0xcull), 0x0ull);
    R(0) = LD64((R(1)));
    { uint64_t v_ = R(0); unsigned n_ = (unsigned)(0x19ull) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = v_ & ~(1ull << n_);
    }
    ST64((R(1)), R(0));
    R(1) = LD64((R(7)+0x120ull));
    R(0) = LD64((R(1)));
    { uint64_t v_ = R(0); unsigned n_ = (unsigned)(0x1aull) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = v_ & ~(1ull << n_);
    }
    ST64((R(1)), R(0));
    R(1) = LD64((R(7)+0x120ull));
    R(0) = LD64((R(1)));
    { uint64_t v_ = R(0); unsigned n_ = (unsigned)(0x1bull) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = v_ & ~(1ull << n_);
    }
    ST64((R(1)), R(0));
    R(1) = R(12);
    R(0) = LD64((R(12)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf0ull)); R(4) -= 8; STS64(R(4), 0x9f50a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(12)));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(15));
    R(1) = R(12);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xe8ull)); R(4) -= 8; STS64(R(4), 0x9f50b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(12)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(12);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x1b8ull)); R(4) -= 8; STS64(R(4), 0x9f50c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(2) = LD64((R(5)));
    R(15) = LDS64((R(4)+0x498ull));
    R(12) = LDS64((R(4)+0x4b0ull));
    R(7) = LDS64((R(4)+0x4b8ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f50f6; }
    goto L_9f50e4;
L_9f50e4:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x9f50f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_9f50f6;
L_9f50f6:
    { uint64_t a_ = R(4), b_ = 0x4d0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_9f5100(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7];
L_9f5100:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffc88ull);
    { uint64_t a_ = R(4), b_ = 0x458ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0xffffffffffffffd8ull), R(6));
    R(12) = R(1);
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(1) = (R(5)+0x30ull);
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(14) = R(2);
    R(15) = R(9);
    STS32((R(4)+0x28ull), 0xffffffffull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(4)+0x20ull), 0x1ull);
    R(2) = (R(4)+0x51ull);
    R(6) = R(8);
    R(4) -= 8; STS64(R(4), 0x9f5159ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_8d0720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (R(5)+0x30ull);
    STS64((R(4)+0x60ull), 0x1ull);
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0xffffffffffffffc0ull), R(0));
    STS32((R(4)+0x58ull), 0xffffffffull);
    STS64((R(4)+0x68ull), R(13));
    R(4) -= 8; STS64(R(4), 0x9f517full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_bb9170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (uint32_t)(LDS32(0x1e42bf8ull));
    { uint64_t a_ = R(0), b_ = 0xdc8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_XORPS(&x0_, x0_);
    ST64((R(5)+0xffffffffffffffc8ull), R(0));
    ST32((R(5)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(1));
    ST8((R(5)+0x3b0ull), (uint64_t)(uint8_t)R(13));
    ST8((R(0)), 0x1ull);
    XST((R(0)+0x404ull), x0_, 16);
    R(0) = (R(5)+0x30ull);
    ST64((R(5)), R(0));
    R(4) -= 8; STS64(R(4), 0x9f51b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_bb9170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = (uint32_t)(LD8((R(12)+0x1e25ull)));
    { uint64_t a_ = R(0), b_ = 0xdc8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0x8ull), R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(12)));
    R(1) = R(12);
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(3));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xe8ull)); R(4) -= 8; STS64(R(4), 0x9f51d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(1) = (uint32_t)(LD32((R(5)+0x3a8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f559a; }
    goto L_9f51e7;
L_9f51e7:
    STS64((R(4)+0x448ull), R(7));
    R(7) = LD64((R(5)+0x3a0ull));
    XSTS((R(4)+0x420ull), x6_, 16);
    { uint64_t a_ = R(7), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x6_ = XLDS(0x1f6e1d0ull, 4);
    XSTS((R(4)+0x410ull), x7_, 16);
    x7_ = XLDS(0x1f6db88ull, 4);
    STS64((R(4)+0x70ull), R(7));
    STS64((R(4)+0x78ull), R(1));
    goto L_9f5230;
L_9f5230:
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffffffcull)));
    R(1) = (R(5)+0xffffffffffffffc0ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x198ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(3), b_ = LD64((R(6))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(6) = (uint32_t)(LD32((R(7))));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = LD64((R(15))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(8) = (uint32_t)(LD8((R(3)+0x106ull)));
    R(2) = (uint32_t)(LD16((R(3)+0x104ull)));
    R(4) -= 8; STS64(R(4), 0x9f5262ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_8ca910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD8((R(5)+0x1dcull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f5301; }
    goto L_9f526f;
L_9f526f:
    x0_ = XLD((R(3)+0x80ull), 4);
    R(9) = (R(5)+0xffffffffffffff80ull);
    x_SUBSS(&x0_, XLD((R(3)+0x8cull), 4));
    x1_ = XLD((R(3)+0x84ull), 4);
    R(8) = (R(5)+0xffffffffffffff90ull);
    x_SUBSS(&x1_, XLD((R(3)+0x90ull), 4));
    R(2) = R(14);
    R(1) = (R(5));
    XST((R(5)+0xffffffffffffff90ull), x0_, 4);
    x0_ = XLD((R(3)+0x88ull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x94ull), 4));
    XST((R(5)+0xffffffffffffff94ull), x1_, 4);
    x1_ = XLD((R(3)+0x84ull), 4);
    x_ADDSS(&x1_, XLD((R(3)+0x90ull), 4));
    XST((R(5)+0xffffffffffffff98ull), x0_, 4);
    x0_ = XLD((R(3)+0x8cull), 4);
    x_ADDSS(&x0_, XLD((R(3)+0x80ull), 4));
    XST((R(5)+0xffffffffffffff84ull), x1_, 4);
    XST((R(5)+0xffffffffffffff80ull), x0_, 4);
    x0_ = XLD((R(3)+0x88ull), 4);
    x_ADDSS(&x0_, XLD((R(3)+0x94ull), 4));
    XST((R(5)+0xffffffffffffff88ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x9f5301ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_8dad20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_9f5301;
L_9f5301:
    R(0) = (uint32_t)(LD8((R(3)+0x106ull)));
    R(8) = LD64((R(6)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    R(13) = LD64((R(7)+0xfffffffffffffff4ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x4ull)));
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    ST8((R(5)+0x3a8ull), (uint64_t)(uint8_t)R(0));
    R(0) = 0xffffff8000000000ull;
    ST8((R(5)+0x380ull), (uint64_t)(uint8_t)R(10));
    { uint64_t a_ = R(13), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(8)+0x38ull));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(0)));
    R(0) = LD64((R(1)+R(9)*8));
    { uint64_t a_ = LD8((R(0)+0x115ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f5357; }
    goto L_9f5352;
L_9f5352:
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_9f5388;
L_9f5357:
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x118ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_9f5378; }
    goto L_9f5363;
L_9f5363:
    R(0) = LD64((R(0)+0x78ull));
    R(1) = R(15);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(9));
    R(14) = LD64((R(0)+R(1)*8));
    goto L_9f5388;
L_9f5378:
    R(0) = (uint32_t)(LD32((R(8)+0x4cull)));
    R(15) = (uint32_t)(LD32((R(8)+0x48ull)));
    R(14) = LD64((R(8)+0x40ull));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    goto L_9f5388;
L_9f5388:
    { uint64_t a_ = R(14), b_ = LDS64((R(4)+0x68ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f53e7; }
    goto L_9f538f;
L_9f538f:
    { uint64_t a_ = LDS64((R(4)+0x60ull)), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f53e7; }
    goto L_9f5396;
L_9f5396:
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = LD8((R(5)+0x3b0ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f53e7; }
    goto L_9f539f;
L_9f539f:
    R(0) = (uint32_t)(LD32((R(3)+0x118ull)));
    R(2) = (R(3)+0x110ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f53c8; }
    goto L_9f53b0;
L_9f53b0:
    R(0) = (uint32_t)(LD16((R(3)+0xb8ull)));
    R(1) = (uint32_t)(LD32((R(6))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(2))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = R(0);
    goto L_9f53c8;
L_9f53c8:
    R(9) = (uint32_t)(LD32((R(3)+0x184ull)));
    R(1) = (R(5)+0x30ull);
    R(8) = (uint32_t)(LD32((R(3)+0x180ull)));
    R(4) -= 8; STS64(R(4), 0x9f53dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_8382b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f5533; }
    goto L_9f53e7;
L_9f53e7:
    R(8) = LD64((R(5)+0x190ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f5415; }
    goto L_9f53f3;
L_9f53f3:
    R(9) = (uint32_t)(LD32((R(5)+0x1d0ull)));
    R(1) = (R(5)+0x30ull);
    R(2) = LD64((R(5)+0x180ull));
    R(4) -= 8; STS64(R(4), 0x9f540aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_8d1340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST64((R(5)+0x190ull), 0x0ull);
    goto L_9f5415;
L_9f5415:
    R(1) = LD64((R(5)+0x388ull));
    R(2) = (uint32_t)(0x1000000ull);
    R(0) = LD64((R(1)+0x120ull));
    { uint64_t a_ = LD64((R(0))), b_ = 0xfffffffffeffffffull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    ST64((R(0)), r_);
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD8((R(5)+0x3a8ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = LD64((R(1)+0x120ull));
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = LD64((R(1))), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    ST64((R(1)), r_);
    }
    R(0) = R(13);
    { unsigned n_ = (unsigned)(0x27ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f5455; }
    goto L_9f5450;
L_9f5450:
    x0_ = x6_;
    goto L_9f5458;
L_9f5455:
    x0_ = x7_;
    goto L_9f5458;
L_9f5458:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST8((R(12)+0xdc8ull), 0x1ull);
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    XST((R(12)+0x1028ull), x0_, 4);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(CC_S(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LDS32((R(4)+0x58ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f548f; }
    goto L_9f547c;
L_9f547c:
    R(0) = LD64((R(12)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(12);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf0ull)); R(4) -= 8; STS64(R(4), 0x9f548bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(7));
    goto L_9f548f;
L_9f548f:
    R(0) = (uint32_t)(LDS32((R(4)+0x54ull)));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (uint32_t)(LD32((R(3)+0x180ull)));
    x_XORPS(&x0_, x0_);
    R(7) = LD64((R(6)+0x8ull));
    ST32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(5)+0xffffffffffffffacull), (uint64_t)(uint32_t)R(15));
    R(15) = LD64((R(6)+0x10ull));
    ST64((R(5)+0xffffffffffffffa0ull), R(14));
    XST((R(5)+0xffffffffffffffd8ull), x0_, 16);
    ST64((R(5)+0xfffffffffffffff8ull), R(1));
    XST((R(5)+0xffffffffffffffe8ull), x0_, 16);
    { uint64_t a_ = LD8((R(5)+0x3b8ull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f54dc; }
    goto L_9f54c7;
L_9f54c7:
    R(4) -= 8; STS64(R(4), 0x9f54ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_bb9170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = (R(5)+0xffffffffffffffd8ull);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x9f54d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_8d0610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (R(5)+0xffffffffffffffd8ull);
    goto L_9f54dc;
L_9f54dc:
    R(2) = LD64((R(5)+0x388ull));
    R(1) = (R(5)+0x30ull);
    STS64((R(4)+0x48ull), R(0));
    R(9) = R(7);
    STS64((R(4)+0x40ull), 0x0ull);
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS8((R(4)+0x38ull), 0x0ull);
    R(8) = R(15);
    STS8((R(4)+0x30ull), 0x0ull);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x9f5517ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_8d0960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)(LD8((R(5)+0x380ull)));
    R(7) = LDS64((R(4)+0x70ull));
    ST8((R(5)+0x3b0ull), (uint64_t)(uint8_t)R(0));
    STS64((R(4)+0x60ull), R(13));
    STS64((R(4)+0x68ull), R(14));
    goto L_9f5533;
L_9f5533:
    R(0) = (uint32_t)(LDS32((R(4)+0x5cull)));
    R(2) = (R(5)+0xffffffffffffffb0ull);
    ST32((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(0));
    R(1) = (R(5)+0x30ull);
    R(0) = (uint32_t)(LD32((R(6))));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(5)+0xffffffffffffffb4ull), (uint64_t)(uint32_t)R(0));
    ST64((R(5)+0xffffffffffffffb8ull), R(13));
    R(4) -= 8; STS64(R(4), 0x9f5553ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_8d0df0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(14) = LD64((R(5)+0x388ull));
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = LDS64((R(4)+0x78ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(4)+0x78ull), r_);
    }
    R(6) = LD64((R(5)+0x390ull));
    R(15) = LD64((R(5)+0x398ull));
    STS64((R(4)+0x70ull), R(7));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x9f5577ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_9f5230; }
    goto L_9f557d;
L_9f557d:
    R(3) = (uint32_t)(LDS8((R(4)+0x50ull)));
    x7_ = XLDS((R(4)+0x410ull), 16);
    x6_ = XLDS((R(4)+0x420ull), 16);
    R(7) = LDS64((R(4)+0x448ull));
    goto L_9f559a;
L_9f559a:
    R(8) = LD64((R(5)+0x190ull));
    R(15) = LDS64((R(4)+0x438ull));
    R(14) = LDS64((R(4)+0x440ull));
    R(6) = LDS64((R(4)+0x450ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f55dc; }
    goto L_9f55be;
L_9f55be:
    R(9) = (uint32_t)(LD32((R(5)+0x1d0ull)));
    R(1) = (R(5)+0x30ull);
    R(2) = LD64((R(5)+0x180ull));
    R(4) -= 8; STS64(R(4), 0x9f55d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_8d1340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST64((R(5)+0x190ull), R(13));
    goto L_9f55dc;
L_9f55dc:
    R(0) = LD64((R(12)));
    R(2) = (uint32_t)(0xffffffffull);
    R(1) = R(12);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf0ull)); R(4) -= 8; STS64(R(4), 0x9f55eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(12)));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(12);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xe8ull)); R(4) -= 8; STS64(R(4), 0x9f55feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(12)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(12);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x1b8ull)); R(4) -= 8; STS64(R(4), 0x9f560dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(1) = (R(5)+0x2d0ull);
    R(4) -= 8; STS64(R(4), 0x9f5619ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0x2b0ull);
    R(4) -= 8; STS64(R(4), 0x9f5625ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0x290ull);
    R(4) -= 8; STS64(R(4), 0x9f5631ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0x230ull);
    R(4) -= 8; STS64(R(4), 0x9f563dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_83b200(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0x180ull);
    R(4) -= 8; STS64(R(4), 0x9f5649ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0x160ull);
    R(4) -= 8; STS64(R(4), 0x9f5655ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0x140ull);
    R(4) -= 8; STS64(R(4), 0x9f5661ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = 0x1e28ad0ull;
    R(1) = (R(5)+0x90ull);
    ST64((R(5)+0x40ull), R(0));
    R(4) -= 8; STS64(R(4), 0x9f5678ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x9f5681ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x9f568aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(4), b_ = 0x458ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_9f56a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_9f56a0:
    R(11) = R(4);
    ST64((R(11)+0x20ull), R(9));
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(8)+0x160ull));
    R(13) = R(9);
    STS64((R(4)+0x58ull), R(0));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(5) = LD64((R(0)));
    R(0) = LD64((R(0)+0x10ull));
    STS64((R(4)+0x28ull), R(5));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f5b28; }
    goto L_9f56e2;
L_9f56e2:
    ST64((R(11)+0xffffffffffffffe0ull), R(3));
    R(1) = R(5);
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x30ull)));
    ST64((R(11)+0xffffffffffffffd8ull), R(6));
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    ST64((R(11)+0xffffffffffffffd0ull), R(7));
    R(7) = LD64((R(0)+0x10ull));
    R(0) = LD64((R(0)));
    ST64((R(11)+0xffffffffffffffc8ull), R(12));
    R(12) = LDS64((R(4)+0x130ull));
    STS64((R(4)+0x48ull), R(0));
    ST64((R(11)+0xffffffffffffffc0ull), R(15));
    STS8((R(4)+0x120ull), (uint64_t)(uint8_t)R(6));
    R(0) = LD64((R(12)+0x10ull));
    STS64((R(4)+0x50ull), R(0));
    R(4) -= 8; STS64(R(4), 0x9f572bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_850500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x30ull), R(0));
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(1));
    R(15) = R(0);
    STS64((R(4)+0x40ull), R(3));
    R(2) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9f598b; }
    goto L_9f5749;
L_9f5749:
    R(13) = (R(7)+0x10ull);
    STS64((R(4)+0x38ull), R(13));
    goto L_9f5752;
L_9f5752:
    { uint64_t a_ = LD8((R(13)+0xfffffffffffffffeull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f5965; }
    goto L_9f575d;
L_9f575d:
    R(0) = (uint32_t)(LDS32((R(4)+0x110ull)));
    { uint64_t a_ = LD32((R(13)+0xfffffffffffffff8ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f5965; }
    goto L_9f576e;
L_9f576e:
    { uint64_t a_ = LD8((R(13))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f577b; }
    goto L_9f5775;
L_9f5775:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_9f577f;
L_9f577b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_9f577f;
L_9f577f:
    if (CC_E(&F)) { goto L_9f5965; }
    goto L_9f5785;
L_9f5785:
    R(14) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+0xfffffffffffffff0ull)));
    R(0) = (uint32_t)(LD32((R(13)+0xfffffffffffffff4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_9f595d; }
    goto L_9f579d;
L_9f579d:
    R(7) = LDS64((R(4)+0x48ull));
    R(0) = R(14);
    R(13) = (uint32_t)(LDS32((R(4)+0x24ull)));
    { uint64_t a_ = R(7), b_ = 0x16ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_9f57c0;
L_9f57c0:
    { uint64_t a_ = LD16((R(7))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f593f; }
    goto L_9f57ca;
L_9f57ca:
    { uint64_t a_ = LD32((R(7)+0xffffffffffffffeeull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f593f; }
    goto L_9f57d4;
L_9f57d4:
    R(2) = (uint32_t)(LD32((R(7)+0xfffffffffffffff6ull)));
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x9f57dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_84d900(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(2) = (uint32_t)(LD32((R(7)+0xfffffffffffffffaull)));
    R(1) = R(5);
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x9f57edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_84da10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(2) = (uint32_t)(LD32((R(7)+0xfffffffffffffff2ull)));
    R(1) = R(5);
    R(6) = R(0);
    R(4) -= 8; STS64(R(4), 0x9f57fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_84d990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f591f; }
    goto L_9f5803;
L_9f5803:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f591f; }
    goto L_9f580c;
L_9f580c:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f591f; }
    goto L_9f5815;
L_9f5815:
    R(6) = LD64((R(3)+0x10ull));
    R(5) = LD64((R(6)+0x10ull));
    R(0) = LD64((R(5)+0x38ull));
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x58ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_9f5929; }
    goto L_9f582e;
L_9f582e:
    R(0) = LD64((R(0)));
    R(0) = LD64((R(0)+R(15)*8));
    { uint64_t a_ = LD8((R(0)+0x115ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f5929; }
    goto L_9f5842;
L_9f5842:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x118ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_9f585a; }
    goto L_9f584d;
L_9f584d:
    R(0) = LD64((R(0)+0x78ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = LD64((R(0)+R(1)*8));
    goto L_9f585e;
L_9f585a:
    R(2) = LD64((R(5)+0x40ull));
    goto L_9f585e;
L_9f585e:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f5929; }
    goto L_9f5867;
L_9f5867:
    R(1) = LD64((R(6)+0x180ull));
    R(2) = LD64((R(6)+0x190ull));
    R(0) = (uint32_t)(LD32(0x21a4d08ull));
    R(8) = (R(1)+R(2)*4);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f5895; }
    goto L_9f5884;
L_9f5884:
    { uint64_t a_ = LD32((R(1))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f5929; }
    goto L_9f588c;
L_9f588c:
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x9f5893ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_9f5884; }
    goto L_9f5895;
L_9f5895:
    R(3) = LD64((R(12)+0x10ull));
    R(0) = LD64((R(12)+0x18ull));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9f58b2; }
    goto L_9f58aa;
L_9f58aa:
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x9f58b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_6e7d30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_9f58b2;
L_9f58b2:
    R(1) = LD64((R(12)));
    R(2) = (R(7)+0xfffffffffffffff2ull);
    ST64((R(12)+0x10ull), R(3));
    R(8) = R(5);
    R(0) = (uint32_t)(LD16((R(7)+0xfffffffffffffffeull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = LD32((R(3)+R(1)+0xfffffffffffffffcull)), b_ = 0xff000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+R(1)+0xfffffffffffffffcull), r_);
    }
    ST32((R(3)+R(1)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    ST32((R(3)+R(1)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(3)+R(1)+0xfffffffffffffffcull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+R(1)+0xfffffffffffffffcull), r_);
    }
    R(15) = LDS64((R(4)+0x30ull));
    ST64((R(3)+R(1)+0xfffffffffffffff0ull), R(6));
    R(6) = (uint32_t)(LDS8((R(4)+0x120ull)));
    ST64((R(3)+R(1)+0xffffffffffffffe8ull), R(5));
    ST32((R(3)+R(1)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(14));
    R(0) = (uint32_t)(LD8((R(7))));
    ST8((R(3)+R(1)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    R(1) = R(15);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = LD8((R(7))), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(r_);
    }
    STS8((R(4)+0x120ull), (uint64_t)(uint8_t)R(6));
    R(4) -= 8; STS64(R(4), 0x9f591dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_850b40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_9f5936;
L_9f591f:
    R(6) = (uint32_t)(LDS8((R(4)+0x120ull)));
    goto L_9f593b;
L_9f5929:
    R(15) = LDS64((R(4)+0x30ull));
    R(6) = (uint32_t)(LDS8((R(4)+0x120ull)));
    goto L_9f5936;
L_9f5936:
    R(5) = LDS64((R(4)+0x28ull));
    goto L_9f593b;
L_9f593b:
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_9f593f;
L_9f593f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x9f5949ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_9f57c0; }
    goto L_9f594f;
L_9f594f:
    R(13) = LDS64((R(4)+0x38ull));
    R(1) = (uint32_t)(LDS32((R(4)+0x24ull)));
    R(2) = LDS64((R(4)+0x40ull));
    goto L_9f595d;
L_9f595d:
    R(14) = (uint32_t)(LDS32((R(4)+0x118ull)));
    goto L_9f5965;
L_9f5965:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(13), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x40ull), R(2));
    STS64((R(4)+0x38ull), R(13));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x9f597dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_9f5752; }
    goto L_9f5983;
L_9f5983:
    R(13) = LDS64((R(4)+0x128ull));
    goto L_9f598b;
L_9f598b:
    R(7) = LD64((R(12)+0x10ull));
    R(14) = LDS64((R(4)+0x50ull));
    R(12) = LDS64((R(4)+0xd0ull));
    { uint64_t a_ = R(14), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f5afd; }
    goto L_9f59a6;
L_9f59a6:
    R(3) = LD64((R(13)+0x10ull));
    R(0) = LD64((R(13)+0x18ull));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    XSTS((R(4)+0xb0ull), x6_, 16);
    XSTS((R(4)+0xa0ull), x7_, 16);
    XSTS((R(4)+0x90ull), x8_, 16);
    XSTS((R(4)+0x80ull), x9_, 16);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(4)+0x70ull), x10_, 16);
    XSTS((R(4)+0x60ull), x11_, 16);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9f59ef; }
    goto L_9f59e7;
L_9f59e7:
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x9f59efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_842f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_9f59ef;
L_9f59ef:
    R(1) = LD64((R(13)));
    R(2) = (R(3)+R(3)*2);
    R(0) = LDS64((R(4)+0x58ull));
    ST64((R(13)+0x10ull), R(3));
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(1)+R(2)*4+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(7));
    R(7) = LDS64((R(4)+0x138ull));
    ST32((R(1)+R(2)*4+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+R(2)*4+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(14));
    x6_ = XLD((R(5)+0x6748ull), 4);
    R(3) = LD64((R(7)+0x10ull));
    R(0) = LD64((R(7)+0x18ull));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    x7_ = XLD((R(5)+0x674cull), 4);
    x8_ = XLD((R(5)+0x6750ull), 4);
    x9_ = XLD((R(5)+0x6754ull), 4);
    x10_ = XLD((R(5)+0x6758ull), 4);
    x11_ = XLD((R(5)+0x675cull), 4);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9f5a67; }
    goto L_9f5a5f;
L_9f5a5f:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9f5a67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_82f820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_9f5a67;
L_9f5a67:
    R(0) = LD64((R(7)));
    R(2) = (R(3)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*2);
    ST64((R(7)+0x10ull), R(3));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f5aa0; }
    goto L_9f5a7f;
L_9f5a7f:
    XST((R(2)), x6_, 4);
    XST((R(2)+0x4ull), x7_, 4);
    XST((R(2)+0x8ull), x8_, 4);
    XST((R(2)+0xcull), x9_, 4);
    XST((R(2)+0x10ull), x10_, 4);
    XST((R(2)+0x14ull), x11_, 4);
    goto L_9f5aa0;
L_9f5aa0:
    R(3) = LDS64((R(4)+0x140ull));
    x11_ = XLDS((R(4)+0x60ull), 16);
    x10_ = XLDS((R(4)+0x70ull), 16);
    x9_ = XLDS((R(4)+0x80ull), 16);
    R(7) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    x8_ = XLDS((R(4)+0x90ull), 16);
    x7_ = XLDS((R(4)+0xa0ull), 16);
    x6_ = XLDS((R(4)+0xb0ull), 16);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9f5af1; }
    goto L_9f5ae9;
L_9f5ae9:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x9f5af1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_8a01a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_9f5af1;
L_9f5af1:
    R(0) = LD64((R(3)));
    ST64((R(3)+0x10ull), R(7));
    ST8((R(7)+R(0)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(6));
    goto L_9f5afd;
L_9f5afd:
    R(2) = R(15);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x9f5b08ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_8506a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(15) = LDS64((R(4)+0xc8ull));
    R(7) = LDS64((R(4)+0xd8ull));
    R(6) = LDS64((R(4)+0xe0ull));
    R(3) = LDS64((R(4)+0xe8ull));
    goto L_9f5b28;
L_9f5b28:
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_9f5b40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_9f5b40:
    R(0) = R(4);
    ST8((R(0)+0x18ull), (uint64_t)(uint8_t)R(8));
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(2));
    ST32((R(0)+0x8ull), (uint64_t)(uint32_t)R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LDS32((R(4)+0xb8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_9f5e54; }
    goto L_9f5b6c;
L_9f5b6c:
    ST64((R(0)+0x20ull), R(3));
    ST64((R(0)+0xfffffffffffffff0ull), R(6));
    R(6) = (R(9)+0xbaull);
    ST64((R(0)+0xffffffffffffffe8ull), R(7));
    ST64((R(0)+0xffffffffffffffe0ull), R(12));
    ST64((R(0)+0xffffffffffffffd8ull), R(13));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(5), (int64_t)0x198ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(10) = r_;
    }
    ST64((R(0)+0xffffffffffffffd0ull), R(14));
    ST64((R(0)+0xffffffffffffffc8ull), R(15));
    { uint64_t a_ = R(6), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(15) = LDS64((R(4)+0xc8ull));
    goto L_9f5ba1;
L_9f5ba1:
    R(1) = (uint32_t)(LD32((R(6)+0x2eull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xdull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f5be8; }
    goto L_9f5bad;
L_9f5bad:
    R(0) = LDS64((R(4)+0xd0ull));
    R(8) = (R(6)+0xffffffffffffff46ull);
    R(9) = LDS64((R(4)+0xc0ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(4)+0xd8ull));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(15));
    R(4) -= 8; STS64(R(4), 0x9f5be3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_9f56a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_9f5e02;
L_9f5be8:
    { uint64_t a_ = LD32((R(6)+0x32ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f5e02; }
    goto L_9f5bf2;
L_9f5bf2:
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x16ull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_9f5bfd; }
    goto L_9f5bf8;
L_9f5bf8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_9f5c00;
L_9f5bfd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_9f5c00;
L_9f5c00:
    if (CC_E(&F)) { goto L_9f5e02; }
    goto L_9f5c06;
L_9f5c06:
    R(9) = (uint32_t)(LD32((R(6)+0x42ull)));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = LD64((R(15)+0x10ull));
    R(13) = LD64((R(6)+0x9eull));
    STS64((R(4)+0x48ull), R(12));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f5d26; }
    goto L_9f5c2a;
L_9f5c2a:
    goto L_9f5c30;
L_9f5c30:
    R(5) = LD64((R(13)));
    R(14) = LD64((R(5)+0x10ull));
    R(0) = LD64((R(14)+0x38ull));
    R(12) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x58ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_9f5d0b; }
    goto L_9f5c49;
L_9f5c49:
    R(0) = LD64((R(0)));
    R(0) = LD64((R(0)+R(12)*8));
    { uint64_t a_ = LD8((R(0)+0x115ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f5d0b; }
    goto L_9f5c5d;
L_9f5c5d:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x118ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_9f5c75; }
    goto L_9f5c68;
L_9f5c68:
    R(0) = LD64((R(0)+0x78ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = LD64((R(0)+R(1)*8));
    goto L_9f5c79;
L_9f5c75:
    R(2) = LD64((R(14)+0x40ull));
    goto L_9f5c79;
L_9f5c79:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f5d0b; }
    goto L_9f5c82;
L_9f5c82:
    R(1) = LD64((R(5)+0x180ull));
    R(2) = LD64((R(5)+0x190ull));
    R(0) = (uint32_t)(LD32(0x21a4d08ull));
    R(8) = (R(1)+R(2)*4);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f5cad; }
    goto L_9f5c9f;
L_9f5c9f:
    goto L_9f5ca0;
L_9f5ca0:
    { uint64_t a_ = LD32((R(1))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f5d0b; }
    goto L_9f5ca4;
L_9f5ca4:
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x9f5cabull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_9f5ca0; }
    goto L_9f5cad;
L_9f5cad:
    R(3) = LD64((R(15)+0x10ull));
    R(0) = LD64((R(15)+0x18ull));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9f5ccd; }
    goto L_9f5cc0;
L_9f5cc0:
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x9f5cc8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_6e7d30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(9) = (uint32_t)(LDS32((R(4)+0x40ull)));
    goto L_9f5ccd;
L_9f5ccd:
    R(1) = LD64((R(15)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST64((R(15)+0x10ull), R(3));
    R(0) = (uint32_t)(LD16((R(6))));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f5ce9; }
    goto L_9f5ce2;
L_9f5ce2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_9f5ce9; }
    goto L_9f5ce6;
L_9f5ce6:
    R(2) = (uint32_t)((R(0)+0xffffffffffffffffull));
    goto L_9f5ce9;
L_9f5ce9:
    R(0) = (uint32_t)(LD16((R(6)+0xfffffffffffffffeull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+R(1)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(12));
    ST32((R(3)+R(1)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    ST64((R(3)+R(1)+0xffffffffffffffe8ull), R(14));
    ST64((R(3)+R(1)+0xfffffffffffffff0ull), R(5));
    ST64((R(3)+R(1)+0xfffffffffffffff8ull), 0xffffffffffffffffull);
    goto L_9f5d0b;
L_9f5d0b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(13), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x9f5d14ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_9f5c30; }
    goto L_9f5d1a;
L_9f5d1a:
    R(5) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    R(12) = LDS64((R(4)+0x48ull));
    goto L_9f5d26;
L_9f5d26:
    R(7) = LD64((R(15)+0x10ull));
    { uint64_t a_ = R(7), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f5e02; }
    goto L_9f5d33;
L_9f5d33:
    R(14) = LDS64((R(4)+0xc0ull));
    R(3) = LD64((R(14)+0x10ull));
    R(0) = LD64((R(14)+0x18ull));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9f5d56; }
    goto L_9f5d4e;
L_9f5d4e:
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x9f5d56ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_842f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_9f5d56;
L_9f5d56:
    R(0) = LD64((R(14)));
    R(1) = (R(3)+R(3)*2);
    ST64((R(14)+0x10ull), R(3));
    ST32((R(0)+R(1)*4+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(7));
    R(7) = LDS64((R(4)+0xd0ull));
    ST32((R(0)+R(1)*4+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(5));
    ST32((R(0)+R(1)*4+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(12));
    R(3) = LD64((R(7)+0x10ull));
    R(0) = LD64((R(7)+0x18ull));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9f5d91; }
    goto L_9f5d89;
L_9f5d89:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9f5d91ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_8a01a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_9f5d91;
L_9f5d91:
    R(0) = LD64((R(7)));
    R(1) = (uint32_t)(LDS8((R(4)+0xa0ull)));
    ST64((R(7)+0x10ull), R(3));
    R(7) = LDS64((R(4)+0xd8ull));
    ST8((R(0)+R(3)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(1));
    R(3) = LD64((R(7)+0x10ull));
    R(0) = LD64((R(7)+0x18ull));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9f5dc7; }
    goto L_9f5dbf;
L_9f5dbf:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9f5dc7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_82f820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_9f5dc7;
L_9f5dc7:
    R(0) = LD64((R(7)));
    R(2) = (R(3)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*2);
    ST64((R(7)+0x10ull), R(3));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f5e02; }
    goto L_9f5ddf;
L_9f5ddf:
    R(0) = (uint32_t)(LD32((R(6)+0xffffffffffffffc6ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0xffffffffffffffcaull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0xffffffffffffffceull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0xffffffffffffffd2ull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0xffffffffffffffd6ull)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0xffffffffffffffdaull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    goto L_9f5e02;
L_9f5e02:
    R(2) = (uint32_t)(LDS32((R(4)+0x98ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)(LDS32((R(4)+0x90ull)));
    { uint64_t a_ = R(6), b_ = 0x198ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    STS32((R(4)+0xb0ull), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LDS32((R(4)+0xb8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x9f5e28ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_9f5ba1; }
    goto L_9f5e2e;
L_9f5e2e:
    R(15) = LDS64((R(4)+0x50ull));
    R(14) = LDS64((R(4)+0x58ull));
    R(13) = LDS64((R(4)+0x60ull));
    R(12) = LDS64((R(4)+0x68ull));
    R(7) = LDS64((R(4)+0x70ull));
    R(6) = LDS64((R(4)+0x78ull));
    R(3) = LDS64((R(4)+0xa8ull));
    goto L_9f5e54;
L_9f5e54:
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_9f5e60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_9f5e60:
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x40ull);
    R(6) = (uint32_t)(LDS32((R(5)+0x158ull)));
    R(15) = R(8);
    XSTS((R(5)+0xd0ull), x6_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xc0ull), x7_, 16);
    R(12) = R(2);
    XSTS((R(5)+0xb0ull), x8_, 16);
    R(3) = R(1);
    XSTS((R(5)+0xa0ull), x9_, 16);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XSTS((R(5)+0x90ull), x10_, 16);
    XSTS((R(5)+0x80ull), x11_, 16);
    XSTS((R(5)+0x70ull), x12_, 16);
    XSTS((R(5)+0x60ull), x13_, 16);
    XSTS((R(5)+0x50ull), x14_, 16);
    STS32((R(5)+0x4ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f5eff; }
    goto L_9f5ee1;
L_9f5ee1:
    R(0) = (uint32_t)(0x1ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_9f5ef0;
L_9f5ef0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x9f5ef9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_9f5ef0; }
    goto L_9f5efb;
L_9f5efb:
    STS32((R(5)+0x4ull), (uint64_t)(uint32_t)R(13));
    goto L_9f5eff;
L_9f5eff:
    R(0) = LDS64((R(5)+0x150ull));
    x_XORPS(&x0_, x0_);
    x6_ = XLD((R(9)), 4);
    R(2) = R(6);
    x7_ = XLD((R(9)+0x4ull), 4);
    R(7) = (uint32_t)(0x9ull);
    x8_ = XLD((R(9)+0x8ull), 4);
    R(14) = R(8);
    x1_ = XLD((R(0)+0xb0ull), 4);
    R(0) = R(8);
    x9_ = XLD((R(9)+0x10ull), 4);
    x10_ = XLD((R(9)+0x14ull), 4);
    x11_ = XLD((R(9)+0x18ull), 4);
    x12_ = XLD((R(9)+0x20ull), 4);
    x13_ = XLD((R(9)+0x24ull), 4);
    x14_ = XLD((R(9)+0x28ull), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    STS64((R(5)+0x10ull), R(8));
    STS32((R(5)), (uint64_t)(uint32_t)R(7));
    XSTS((R(5)+0x20ull), x6_, 4);
    XSTS((R(5)+0x24ull), x7_, 4);
    STS8((R(5)+0x148ull), CC_A(&F));
    XSTS((R(5)+0x28ull), x8_, 4);
    { unsigned n_ = (unsigned)(0x8ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    XSTS((R(5)+0x2cull), x9_, 4);
    XSTS((R(5)+0x30ull), x10_, 4);
    XSTS((R(5)+0x34ull), x11_, 4);
    XSTS((R(5)+0x38ull), x12_, 4);
    XSTS((R(5)+0x3cull), x13_, 4);
    XSTS((R(5)+0x40ull), x14_, 4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f6019; }
    goto L_9f5fa2;
L_9f5fa2:
    R(1) = (R(2)+0xfull);
    { uint64_t a_ = R(1), b_ = 0x7d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_9f5fd8; }
    goto L_9f5faf;
L_9f5faf:
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_9f5fc2; }
    goto L_9f5fb8;
L_9f5fb8:
    R(0) = 0xffffffffffffff0ull;
    goto L_9f5fc2;
L_9f5fc2:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x9f5fcbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (R(4)+0x40ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f6019; }
    goto L_9f5fd8;
L_9f5fd8:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    R(9) = (uint32_t)(0x1ull);
    STS32((R(4)+0x30ull), 0x2daull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)((R(9)+0xfull));
    R(4) -= 8; STS64(R(4), 0x9f6007ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(7) = (uint32_t)(0x1ull);
    STS64((R(5)+0x10ull), R(0));
    STS32((R(5)), (uint64_t)(uint32_t)R(7));
    R(14) = R(0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_9f6019;
L_9f6019:
    { uint64_t a_ = R(0), b_ = 0xfull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0x18ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f6172; }
    goto L_9f602d;
L_9f602d:
    R(13) = LDS64((R(5)+0x150ull));
    R(15) = (R(0)+0x10ull);
    R(14) = (uint32_t)(LDS8((R(5)+0x148ull)));
    R(7) = (R(0)+0x30ull);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(3) = (R(13)+0x4ull);
    R(6) = (R(13)+0xacull);
    goto L_9f6052;
L_9f6052:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(0) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFull; FL(F_SHL, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    ST8((R(15)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f6102; }
    goto L_9f6069;
L_9f6069:
    x0_ = XLD((R(6)+0xfffffffffffffff8ull), 16);
    x2_ = x7_;
    x3_ = x10_;
    XST((R(15)+0xfffffffffffffff4ull), x0_, 16);
    x1_ = XLD((R(13)+0xb4ull), 4);
    x0_ = x6_;
    x_MULSS(&x1_, XLD((R(15)), 4));
    XST((R(15)), x1_, 4);
    x1_ = x8_;
    x_MULSS(&x2_, XLD((R(6)+0xfffffffffffffffcull), 4));
    x_MULSS(&x0_, XLD((R(6)+0xfffffffffffffff8ull), 4));
    x_MULSS(&x1_, XLD((R(6)), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x9_;
    x_ADDSS(&x2_, x1_);
    x1_ = x11_;
    XST((R(15)+0x4ull), x2_, 4);
    x2_ = x12_;
    x_MULSS(&x0_, XLD((R(6)+0xfffffffffffffff8ull), 4));
    x_MULSS(&x1_, XLD((R(6)), 4));
    x_MULSS(&x3_, XLD((R(6)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x13_;
    x_ADDSS(&x3_, x1_);
    x1_ = x14_;
    XST((R(15)+0x8ull), x3_, 4);
    x_MULSS(&x2_, XLD((R(6)+0xfffffffffffffff8ull), 4));
    x_MULSS(&x0_, XLD((R(6)+0xfffffffffffffffcull), 4));
    x_MULSS(&x1_, XLD((R(6)), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    XST((R(15)+0xcull), x2_, 4);
    R(0) = (uint32_t)(LD32((R(6)+0x4ull)));
    ST32((R(15)+0x10ull), (uint64_t)(uint32_t)R(0));
    goto L_9f6102;
L_9f6102:
    R(2) = (uint32_t)(LD32((R(6)+0xffffffffffffff54ull)));
    R(8) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x9f6113ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_90d7e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LD32((R(6)+0xffffffffffffff54ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    ST32((R(15)+0xe0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(7), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0xfcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0xfcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LDS32((R(5)+0x158ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x9f6146ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_9f6052; }
    goto L_9f614c;
L_9f614c:
    R(7) = (uint32_t)(LDS32((R(5))));
    R(14) = LDS64((R(5)+0x10ull));
    R(3) = LDS64((R(5)+0x130ull));
    R(12) = LDS64((R(5)+0x138ull));
    R(13) = (uint32_t)(LDS32((R(5)+0x4ull)));
    R(6) = (uint32_t)(LDS32((R(5)+0x158ull)));
    R(15) = LDS64((R(5)+0x140ull));
    goto L_9f6172;
L_9f6172:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f61d5; }
    goto L_9f6177;
L_9f6177:
    R(7) = LDS64((R(5)+0x18ull));
    R(14) = (uint32_t)(LDS8((R(5)+0x148ull)));
    goto L_9f6183;
L_9f6183:
    { uint64_t a_ = LD8((R(3))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f61c1; }
    goto L_9f6188;
L_9f6188:
    R(0) = (uint32_t)(LDS8((R(5)+0x168ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(8) = R(7);
    R(0) = LDS64((R(5)+0x160ull));
    R(2) = R(12);
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(14));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(13));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x20ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x9f61bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_8769b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    ST8((R(3)), (uint64_t)(uint8_t)R(0));
    goto L_9f61c1;
L_9f61c1:
    { uint64_t a_ = R(12), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x9f61ccull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_9f6183; }
    goto L_9f61ce;
L_9f61ce:
    R(7) = (uint32_t)(LDS32((R(5))));
    R(14) = LDS64((R(5)+0x10ull));
    goto L_9f61d5;
L_9f61d5:
    R(6) = LD64(0x21cbb60ull);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f6550; }
    goto L_9f61e5;
L_9f61e5:
    { uint64_t a_ = LD8((R(6)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f6520; }
    goto L_9f61f2;
L_9f61f2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_9f63e4; }
    goto L_9f61fb;
L_9f61fb:
    { uint64_t a_ = LD64((R(6)+0x1840ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f6335; }
    goto L_9f6209;
L_9f6209:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f6335; }
    goto L_9f6212;
L_9f6212:
    R(0) = LD64(0x20d1f40ull);
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f6357; }
    goto L_9f6223;
L_9f6223:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14810ull); R(4) -= 8; STS64(R(4), 0x9f622bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f6357; }
    goto L_9f6237;
L_9f6237:
    { uint64_t a_ = R(14), b_ = LD64((R(0)+0x100ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f62c4; }
    goto L_9f6244;
L_9f6244:
    R(15) = LD64((R(14)+0xfffffffffffffff0ull));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f6268; }
    goto L_9f624d;
L_9f624d:
    R(1) = LD64((R(0)));
    R(2) = R(15);
    R(8) = LD64((R(1)+0x30ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x9f625dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(1) = R(14);
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_9f6272;
L_9f6268:
    R(1) = R(14);
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x108ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_9f6272;
L_9f6272:
    R(0) = (uint32_t)(LD32((R(14)+0xfffffffffffffff8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t b_ = R(0), a_ = ATADD64((R(3)+0x50ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(0) = a_;
    }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { uint64_t b_ = R(1), a_ = ATADD64((R(3)+0x68ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(1) = a_;
    }
    R(0) = (uint32_t)(0xffffffffull);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(3)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(14)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(14)+0xfffffffffffffff8ull), r_);
    }
    goto L_9f62a0;
L_9f62a0:
    R(0) = LD64((R(3)+0x100ull));
    R(1) = LD64((R(0)+0xfffffffffffffff0ull));
    ST64((R(3)+0x100ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f62bd; }
    goto L_9f62b7;
L_9f62b7:
    { uint64_t a_ = LD8((R(1)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x9f62bbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_9f62a0; }
    goto L_9f62bd;
L_9f62bd:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_9f634f;
L_9f62c4:
    R(2) = LD64((R(0)+0x108ull));
    { uint64_t a_ = R(14), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_9f6331; }
    goto L_9f62d0;
L_9f62d0:
    R(1) = LD64((R(0)+0x110ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_9f6331; }
    goto L_9f62df;
L_9f62df:
    R(15) = LD64((R(14)+0xfffffffffffffff0ull));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f62ff; }
    goto L_9f62e8;
L_9f62e8:
    R(0) = LD64((R(0)));
    R(2) = R(15);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x9f62f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(1) = R(14);
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_9f6305;
L_9f62ff:
    R(1) = R(14);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_9f6305;
L_9f6305:
    R(0) = (uint32_t)(LD32((R(14)+0xfffffffffffffff8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t b_ = R(0), a_ = ATADD64((R(3)+0x50ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(0) = a_;
    }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { uint64_t b_ = R(1), a_ = ATADD64((R(3)+0x68ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(1) = a_;
    }
    R(0) = (uint32_t)(0xffffffffull);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(3)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(14)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(14)+0xfffffffffffffff8ull), r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_9f634f;
L_9f6331:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_9f634f;
L_9f6335:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x9f633full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = R(14);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x9f634full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_9f634f;
L_9f634f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f6550; }
    goto L_9f6357;
L_9f6357:
    R(1) = LD64((R(6)+0x1838ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x9f6364ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xa5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_9f63c9; }
    goto L_9f636c;
L_9f636c:
    R(3) = LD64(0x21a6920ull);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x150ull), R(12));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0x9f6383ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    STS32((R(5)+0x150ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = LDS64((R(5)+0x150ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f63b1; }
    goto L_9f6399;
L_9f6399:
    R(8) = (uint32_t)(LD32((R(6)+R(1)*8+0x3244ull)));
    R(2) = R(14);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x9f63acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_9f6550;
L_9f63b1:
    R(8) = (uint32_t)(LD32((R(6)+R(1)*8+0x3248ull)));
    R(2) = R(14);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x9f63c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_9f6550;
L_9f63c9:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(2) = R(14);
    R(1) = R(6);
    R(8) = (uint32_t)(LD32((R(6)+R(0)*4+0x278cull)));
    R(4) -= 8; STS64(R(4), 0x9f63dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_9f6550;
L_9f63e4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xa5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_9f6412; }
    goto L_9f63ec;
L_9f63ec:
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD8((R(6)+0x1837ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f6401; }
    goto L_9f63f8;
L_9f63f8:
    R(15) = LD64((R(6)+0x1868ull));
    goto L_9f6448;
L_9f6401:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(0)+R(0)*2);
    R(15) = LD64((R(6)+R(1)*8+0x3238ull));
    goto L_9f6448;
L_9f6412:
    R(1) = (R(6)+0x19f8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14740ull); R(4) -= 8; STS64(R(4), 0x9f641full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(6)+0x19f8ull);
    R(12) = (uint32_t)(0x0ull);
    R(15) = LD64((R(6)+R(0)*8+0x14f8ull));
    { uint64_t a_ = R(15), b_ = 0x200ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) {
    R(15) = R(12);
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14430ull); R(4) -= 8; STS64(R(4), 0x9f6448ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_9f6448;
L_9f6448:
    R(0) = LD64((R(15)));
    R(2) = R(14);
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x20ull)); R(4) -= 8; STS64(R(4), 0x9f6454ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f6550; }
    goto L_9f645c;
L_9f645c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xa5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_9f64a0; }
    goto L_9f6464;
L_9f6464:
    R(3) = LD64(0x21a6920ull);
    STS64((R(5)+0x150ull), R(12));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0x9f6478ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    STS32((R(5)+0x150ull), (uint64_t)(uint32_t)R(0));
    R(15) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(0) = (R(15)+R(15)*2);
    { uint64_t a_ = LDS64((R(5)+0x150ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f6497; }
    goto L_9f648e;
L_9f648e:
    R(0) = (uint32_t)(LD32((R(6)+R(0)*8+0x3244ull)));
    goto L_9f64ab;
L_9f6497:
    R(0) = (uint32_t)(LD32((R(6)+R(0)*8+0x3248ull)));
    goto L_9f64ab;
L_9f64a0:
    R(15) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)(LD32((R(6)+R(15)*4+0x278cull)));
    goto L_9f64ab;
L_9f64ab:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f6520; }
    goto L_9f64b2;
L_9f64b2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xa5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_9f650b; }
    goto L_9f64ba;
L_9f64ba:
    R(3) = LD64(0x21a6920ull);
    STS64((R(5)+0x150ull), R(12));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0x9f64ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    STS32((R(5)+0x150ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(15)+R(15)*2);
    { uint64_t a_ = LDS64((R(5)+0x150ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f64f6; }
    goto L_9f64e1;
L_9f64e1:
    R(8) = (uint32_t)(LD32((R(6)+R(0)*8+0x3244ull)));
    R(2) = R(14);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x9f64f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_9f6550;
L_9f64f6:
    R(8) = (uint32_t)(LD32((R(6)+R(0)*8+0x3248ull)));
    R(2) = R(14);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x9f6509ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_9f6550;
L_9f650b:
    R(8) = (uint32_t)(LD32((R(6)+R(15)*4+0x278cull)));
    R(2) = R(14);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x9f651eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_9f6550;
L_9f6520:
    R(2) = R(14);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x9f652bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f653f; }
    goto L_9f6530;
L_9f6530:
    R(8) = LD64((R(0)));
    R(2) = R(14);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0x9f653dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_9f6550;
L_9f653f:
    { uint64_t a_ = LD8((R(6)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f6550; }
    goto L_9f6548;
L_9f6548:
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x9f6550ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_9f6550;
L_9f6550:
    x6_ = XLDS((R(5)+0xd0ull), 16);
    x7_ = XLDS((R(5)+0xc0ull), 16);
    x8_ = XLDS((R(5)+0xb0ull), 16);
    x9_ = XLDS((R(5)+0xa0ull), 16);
    x10_ = XLDS((R(5)+0x90ull), 16);
    x11_ = XLDS((R(5)+0x80ull), 16);
    x12_ = XLDS((R(5)+0x70ull), 16);
    x13_ = XLDS((R(5)+0x60ull), 16);
    x14_ = XLDS((R(5)+0x50ull), 16);
    R(4) = (R(5)+0xe8ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_9f65b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15];
L_9f65b0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(1)+0x10870ull));
    R(3) = R(1);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f65fe; }
    goto L_9f65d7;
L_9f65d7:
    R(2) = (uint32_t)(LD32((R(3)+0x100c0ull)));
    { uint64_t a_ = R(1), b_ = 0x10808ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(1)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9f65fe; }
    goto L_9f65f0;
L_9f65f0:
    R(9) = (uint32_t)(0x1ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(4) -= 8; STS64(R(4), 0x9f65feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_9f65fe;
L_9f65fe:
    R(2) = (uint32_t)(LD32((R(3)+0x100c0ull)));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x50ull), R(6));
    STS32((R(4)+0x58ull), 0x1ull);
    STS64((R(4)+0x60ull), R(6));
    STS64((R(4)+0x68ull), 0x1ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f6638; }
    goto L_9f6626;
L_9f6626:
    R(9) = (uint32_t)((R(6)+0x4ull));
    R(8) = (uint32_t)((R(6)+0x18ull));
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x9f6638ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_9f6638;
L_9f6638:
    R(14) = (R(3)+0x10808ull);
    R(5) = (R(3)+0x10828ull);
    R(15) = (R(3)+0x107e8ull);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f665d; }
    goto L_9f6652;
L_9f6652:
    R(0) = LD64((R(3)+0x10860ull));
    R(1) = (uint32_t)(LD32((R(0))));
    goto L_9f6663;
L_9f665d:
    R(1) = (uint32_t)(LD32((R(3)+0x100c0ull)));
    goto L_9f6663;
L_9f6663:
    R(9) = LD64((R(3)+0x30ull));
    R(0) = (R(4)+0x50ull);
    R(2) = (uint32_t)(LD32((R(3)+0x10970ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x48ull), R(0));
    STS64((R(4)+0x40ull), R(14));
    STS64((R(4)+0x38ull), R(5));
    STS64((R(4)+0x30ull), R(15));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(3)+0x10968ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x9f669cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_9f5b40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(0) = (uint32_t)(LD8((R(3)+0x10900ull)));
    R(1) = (R(3)+0x108a0ull);
    R(8) = LD64((R(3)+0x107f8ull));
    R(9) = (R(3)+0x10904ull);
    R(2) = LDS64((R(4)+0x50ull));
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x10958ull)));
    STS64((R(4)+0x30ull), R(1));
    R(1) = LD64((R(14)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x10948ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x9f66e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_9f5e60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f6760; }
    goto L_9f66e9;
L_9f66e9:
    { uint64_t a_ = LD64((R(3)+0x10958ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9f6760; }
    goto L_9f66f2;
L_9f66f2:
    R(9) = R(6);
    goto L_9f6700;
L_9f6700:
    R(2) = LD64((R(3)+0x10860ull));
    R(7) = (uint32_t)((R(6)+0x1ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFull; FL(F_SHL, 8, a_, n_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    } }
    R(1) = (R(4)+0x50ull);
    STS64((R(4)+0x48ull), R(1));
    R(0) = (uint32_t)(LD32((R(2)+R(7)*4)));
    R(1) = (uint32_t)(LD32((R(3)+0x10968ull)));
    STS64((R(4)+0x40ull), R(14));
    STS64((R(4)+0x38ull), R(5));
    STS64((R(4)+0x30ull), R(15));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(9)*4)));
    R(9) = LD64((R(3)+0x30ull));
    R(2) = (uint32_t)(LD32((R(3)+0x10970ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x9f6752ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_9f5b40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(6), b_ = LD64((R(3)+0x10958ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x9f675eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_9f6700; }
    goto L_9f6760;
L_9f6760:
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x9f676aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(0) = (uint32_t)(0xffffffffull);
    ST8((R(3)+0x1096cull), 0x1ull);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(3)+0x4ull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f6799; }
    goto L_9f6780;
L_9f6780:
    R(7) = LD64((R(3)+0x8ull));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x9f678cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_9f4860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(2) = LD64((R(3)+0x10ull));
    R(1) = LD64((R(7)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x9f6799ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_b62eb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_9f6799;
L_9f6799:
    R(11) = (R(4)+0x70ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_9f67c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_9f67c0:
    STS64((R(4)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LD64((R(1)+0x10ull));
    R(15) = (R(1)+0x68ull);
    R(0) = LD64((R(15)+0x18ull));
    R(5) = R(1);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(3) = LD64((R(6)+0x10838ull));
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9f67fd; }
    goto L_9f67f2;
L_9f67f2:
    R(2) = R(3);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x9f67fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_826d40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_9f67fd;
L_9f67fd:
    ST64((R(15)+0x10ull), R(3));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = LD64((R(6)+0x107f8ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = LD64((R(15)));
    R(0) = (uint32_t)(LD8((R(5)+0x60ull)));
    R(13) = LD64((R(6)+0x10808ull));
    R(14) = (uint32_t)(LD8((R(5)+0x58ull)));
    STS64((R(4)+0x90ull), R(10));
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f689a; }
    goto L_9f6833;
L_9f6833:
    R(15) = (uint32_t)((uint64_t)(uint8_t)R(0));
    goto L_9f6837;
L_9f6837:
    { uint64_t a_ = LD8((R(3)+R(13))), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f6883; }
    goto L_9f683d;
L_9f683d:
    R(2) = LD64((R(6)+0x107e8ull));
    R(1) = (R(5)+0x18ull);
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(15));
    R(0) = (R(4)+0x88ull);
    STS64((R(4)+0x30ull), R(10));
    R(9) = (R(6)+0x10828ull);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (R(6)+0x30ull);
    STS64((R(4)+0x20ull), R(1));
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(14));
    R(4) -= 8; STS64(R(4), 0x9f687bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_837f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(10) = LDS64((R(4)+0x90ull));
    goto L_9f6883;
L_9f6883:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x9f688dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_9f6837; }
    goto L_9f688f;
L_9f688f:
    R(7) = (uint32_t)(LDS32((R(4)+0x88ull)));
    R(15) = (R(5)+0x68ull);
    goto L_9f689a;
L_9f689a:
    R(1) = LD64((R(15)));
    R(9) = (uint32_t)(LDS8((R(4)+0x80ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = R(2);
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x9f68beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_a00cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f6927; }
    goto L_9f68c2;
L_9f68c2:
    R(2) = (uint32_t)(LD32((R(5)+0x5cull)));
    R(1) = 0xffffffffffffffffull;
    R(9) = (uint32_t)(0x2ull);
    STS32((R(4)+0x30ull), 0x334ull);
    R(0) = (uint32_t)(0x18ull);
    { uint64_t hi_, lo_ = MULU64(R(0), R(2), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(8) = (uint32_t)((R(9)+0x6ull));
    if (CC_O(&F)) {
    R(0) = R(1);
    }
    R(1) = 0x1dab61aull;
    STS64((R(4)+0x28ull), R(1));
    R(2) = R(0);
    R(1) = LD64(0x21cbb60ull);
    STS32((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x9f690dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(8) = (uint32_t)(LD32((R(5)+0x5cull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(0);
    ST64((R(5)+0x88ull), R(0));
    R(4) -= 8; STS64(R(4), 0x9f6922ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_a23570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    ST32((R(5)+0x5cull), (uint64_t)(uint32_t)R(0));
    goto L_9f692e;
L_9f6927:
    ST32((R(5)+0x5cull), 0x0ull);
    goto L_9f692e;
L_9f692e:
    R(3) = LDS64((R(4)+0x98ull));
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_9f6950(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x1_ = c->x[1];
L_9f6950:
    R(11) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x170ull)));
    R(5) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x5cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_9f6af6; }
    goto L_9f696d;
L_9f696d:
    ST64((R(11)+0x10ull), R(3));
    R(8) = (R(0)+R(0)*2);
    R(0) = LD64((R(2)+0x88ull));
    R(3) = (uint32_t)(LD8((R(2)+0x60ull)));
    ST64((R(11)+0x18ull), R(6));
    ST64((R(11)+0x20ull), R(7));
    x1_ = XLD((R(0)+R(8)*8), 16);
    R(0) = LD64((R(2)+0x90ull));
    R(7) = LD64((R(2)+0x10ull));
    ST64((R(11)+0xfffffffffffffff0ull), R(12));
    R(6) = x1_.q[0];
    ST64((R(11)+0xffffffffffffffe8ull), R(13));
    ST64((R(11)+0xffffffffffffffe0ull), R(14));
    ST64((R(11)+0xffffffffffffffd8ull), R(15));
    R(15) = (uint32_t)(LD8((R(2)+0x61ull)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = LD64((R(2)+0x68ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    XSTS((R(4)+0x50ull), x1_, 16);
    STS64((R(4)+0xa0ull), R(0));
    R(4) -= 8; STS64(R(4), 0x9f69ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; F_bb9170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x1_ = c->x[1]; 
    { uint64_t a_ = R(5), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(12) = (R(7)+0x10828ull);
    R(13) = (R(7)+0x30ull);
    R(14) = R(0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f6a91; }
    goto L_9f69e6;
L_9f69e6:
    R(7) = (uint32_t)(LDS32((R(4)+0x58ull)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_9f6ab4; }
    goto L_9f69fa;
L_9f69fa:
    goto L_9f6a00;
L_9f6a00:
    R(3) = R(6);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_9f6a10;
L_9f6a10:
    R(0) = LD64((R(3)));
    { unsigned n_ = (unsigned)(0x3eull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f6a23; }
    goto L_9f6a1e;
L_9f6a1e:
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    goto L_9f6a27;
L_9f6a23:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f6a30; }
    goto L_9f6a27;
L_9f6a27:
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; rt_loop_tick(c, 0x9f6a2eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x1_ = c->x[1];  } goto L_9f6a10; }
    goto L_9f6a30;
L_9f6a30:
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(9) = R(12);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(8) = R(13);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(2) = R(5);
    R(1) = R(14);
    if (CC_E(&F)) { goto L_9f6a69; }
    goto L_9f6a47;
L_9f6a47:
    R(0) = LDS64((R(4)+0xa0ull));
    STS64((R(4)+0x40ull), R(0));
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(15));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x9f6a67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; F_9f4bd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x1_ = c->x[1]; 
    goto L_9f6a7c;
L_9f6a69:
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(15));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x9f6a7cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; F_9f5100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x1_ = c->x[1]; 
    goto L_9f6a7c;
L_9f6a7c:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; rt_loop_tick(c, 0x9f6a89ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x1_ = c->x[1];  } goto L_9f6a00; }
    goto L_9f6a8f;
L_9f6a8f:
    goto L_9f6ab4;
L_9f6a91:
    R(0) = (uint32_t)(LDS32((R(4)+0x58ull)));
    R(9) = R(12);
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(15));
    R(8) = R(13);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(2) = R(5);
    R(1) = R(14);
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x9f6ab4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; F_9f5100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x1_ = c->x[1]; 
    goto L_9f6ab4;
L_9f6ab4:
    R(0) = LD64((R(14)));
    R(1) = R(14);
    R(2) = (uint32_t)(LDS32((R(4)+0x58ull)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x358ull)); R(4) -= 8; STS64(R(4), 0x9f6ac4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x1_ = c->x[1];  }
    R(15) = LDS64((R(4)+0x70ull));
    R(14) = LDS64((R(4)+0x78ull));
    R(13) = LDS64((R(4)+0x80ull));
    R(12) = LDS64((R(4)+0x88ull));
    R(7) = LDS64((R(4)+0xb8ull));
    R(6) = LDS64((R(4)+0xb0ull));
    R(3) = LDS64((R(4)+0xa8ull));
    goto L_9f6af6;
L_9f6af6:
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; return;
}

void F_9f6b00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_9f6b00:
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x10ull), R(2));
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x40ull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(4) -= 8; STS64(R(4), 0x9f6b2aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_bb9170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    STS64((R(5)+0x18ull), R(0));
    R(0) = LD64(0x21cc268ull);
    R(8) = 0x1dab61aull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x8ull), R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(5)), R(14));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(3) = (uint32_t)(0x9ull);
    STS32((R(5)+0x88ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f6bd9; }
    goto L_9f6b62;
L_9f6b62:
    R(1) = (R(2)+0x7ull);
    { uint64_t a_ = R(1), b_ = 0x7d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_9f6b98; }
    goto L_9f6b6f;
L_9f6b6f:
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_9f6b82; }
    goto L_9f6b78;
L_9f6b78:
    R(0) = 0xffffffffffffff0ull;
    goto L_9f6b82;
L_9f6b82:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x9f6b8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (R(4)+0x40ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f6bd9; }
    goto L_9f6b98;
L_9f6b98:
    R(1) = LD64(0x21cbb60ull);
    R(9) = (uint32_t)(0x1ull);
    STS32((R(4)+0x30ull), 0x35dull);
    STS64((R(4)+0x28ull), R(8));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(8) = (uint32_t)((R(9)+0x7ull));
    R(4) -= 8; STS64(R(4), 0x9f6bc0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(3) = (uint32_t)(0x1ull);
    STS64((R(5)), R(0));
    STS32((R(5)+0x88ull), (uint64_t)(uint32_t)R(3));
    R(8) = 0x1dab61aull;
    R(14) = R(0);
    goto L_9f6bd9;
L_9f6bd9:
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = (R(0)+0x7ull);
    { uint64_t a_ = R(13), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(13) = r_;
    }
    STS64((R(5)+0x10ull), R(13));
    R(15) = (R(12)+0xffffffffffffffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f6d65; }
    goto L_9f6bf5;
L_9f6bf5:
    R(14) = LDS64((R(5)+0x8ull));
    R(7) = 0x1e46388ull;
    R(3) = R(15);
    goto L_9f6c03;
L_9f6c03:
    R(1) = LD64(0x21cbb60ull);
    R(9) = (uint32_t)(0x2ull);
    STS32((R(4)+0x30ull), 0x361ull);
    R(2) = (uint32_t)(0x178ull);
    STS64((R(4)+0x28ull), R(8));
    STS32((R(4)+0x20ull), 0x0ull);
    R(8) = (uint32_t)((R(9)+0x6ull));
    R(4) -= 8; STS64(R(4), 0x9f6c33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(15) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f6d1a; }
    goto L_9f6c3f;
L_9f6c3f:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(0)+0x8ull), 0x2ull);
    ST32((R(0)+0xcull), 0x1ull);
    R(1) = (R(0)+0x28ull);
    ST64((R(0)+0x10ull), R(10));
    ST64((R(0)+0x18ull), R(10));
    R(2) = (uint32_t)((R(10)+0x2ull));
    ST8((R(0)+0x20ull), (uint64_t)(uint8_t)R(10));
    ST64((R(0)), R(7));
    R(4) -= 8; STS64(R(4), 0x9f6c6cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_7ee300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(13) = LD64(0x21bc8d0ull);
    R(8) = (R(15)+0x128ull);
    ST64((R(8)), R(10));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(10));
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(2));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(10));
    ST64((R(8)+0x10ull), R(10));
    ST64((R(8)+0x18ull), 0x1ull);
    ST64((R(8)+0x20ull), R(10));
    ST64((R(8)+0x28ull), R(13));
    ST64((R(8)+0x30ull), R(10));
    ST64((R(8)+0x38ull), R(10));
    goto L_9f6cb0;
L_9f6cb0:
    R(1) = (R(6)+0x1ull);
    R(0) = R(6);
    { uint64_t e_ = (R(0) & ~0ull), d_ = ATCAS64((R(13)+0x40ull), e_, R(1)), r_ = (e_ - d_) & ~0ull; FL(F_SUB, 64, e_, d_, r_);
    if (d_ != e_) R(0) = d_; }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f6ce7; }
    goto L_9f6cc2;
L_9f6cc2:
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x9f6cc9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_9f6cb0; }
    goto L_9f6ccb;
L_9f6ccb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(6) = R(10);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x64ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_9f6cd9; }
    goto L_9f6cd5;
L_9f6cd5:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_pause(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x9f6cd7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_9f6cb0;
L_9f6cd9:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14760ull); R(4) -= 8; STS64(R(4), 0x9f6ce2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x9f6ce5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_9f6cb0;
L_9f6ce7:
    R(2) = LD64((R(13)+0x30ull));
    R(0) = R(3);
    { uint64_t b_ = R(0), a_ = ATADD64((R(13)+0x40ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(0) = a_;
    }
    R(1) = (R(15)+0x128ull);
    R(4) -= 8; STS64(R(4), 0x9f6d00ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_b03860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(6) = (uint32_t)(LDS32((R(5)+0x70ull)));
    R(7) = 0x1e46388ull;
    R(13) = LDS64((R(5)+0x10ull));
    ST16((R(15)+0x168ull), 0x1ull);
    goto L_9f6d1d;
L_9f6d1a:
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_9f6d1d;
L_9f6d1d:
    R(1) = (R(15)+0x28ull);
    ST64((R(13)+R(12)*8), R(15));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x9f6d2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_ae7900(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    ST32((R(15)+0x170ull), (uint64_t)(uint32_t)R(12));
    R(8) = 0x1dab61aull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    ST8((R(15)+0x120ull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x9f6d4aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_9f6c03; }
    goto L_9f6d50;
L_9f6d50:
    R(3) = (uint32_t)(LDS32((R(5)+0x88ull)));
    R(15) = 0xffffffffffffffffull;
    R(14) = LDS64((R(5)));
    R(7) = LDS64((R(5)+0x18ull));
    goto L_9f6d65;
L_9f6d65:
    R(1) = LDS64((R(5)+0x80ull));
    R(8) = 0x9f6950ull;
    R(0) = LD64((R(7)));
    R(9) = R(13);
    STS64((R(4)+0x28ull), R(1));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = LDS64((R(5)+0x78ull));
    STS64((R(4)+0x20ull), R(1));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xa50ull)); R(4) -= 8; STS64(R(4), 0x9f6d92ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f6db4; }
    goto L_9f6d98;
L_9f6d98:
    goto L_9f6da0;
L_9f6da0:
    R(1) = LD64((R(13)+R(7)*8));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x9f6daeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_7f2400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x9f6db2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_9f6da0; }
    goto L_9f6db4;
L_9f6db4:
    R(6) = LD64(0x21cbb60ull);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f7022; }
    goto L_9f6dc4;
L_9f6dc4:
    { uint64_t a_ = LD8((R(6)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f6ff2; }
    goto L_9f6dd1;
L_9f6dd1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_9f6f41; }
    goto L_9f6dda;
L_9f6dda:
    { uint64_t a_ = LD64((R(6)+0x1840ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f6ef0; }
    goto L_9f6de8;
L_9f6de8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f6ef0; }
    goto L_9f6df1;
L_9f6df1:
    R(0) = LD64(0x20d1f40ull);
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f6f12; }
    goto L_9f6e02;
L_9f6e02:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14810ull); R(4) -= 8; STS64(R(4), 0x9f6e0aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f6f12; }
    goto L_9f6e16;
L_9f6e16:
    { uint64_t a_ = R(14), b_ = LD64((R(0)+0x100ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f6ea1; }
    goto L_9f6e23;
L_9f6e23:
    R(15) = LD64((R(14)+0xfffffffffffffff0ull));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f6e47; }
    goto L_9f6e2c;
L_9f6e2c:
    R(1) = LD64((R(0)));
    R(2) = R(15);
    R(8) = LD64((R(1)+0x30ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x9f6e3cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = R(14);
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_9f6e51;
L_9f6e47:
    R(1) = R(14);
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x108ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_9f6e51;
L_9f6e51:
    R(0) = (uint32_t)(LD32((R(14)+0xfffffffffffffff8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t b_ = R(0), a_ = ATADD64((R(7)+0x50ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(0) = a_;
    }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { uint64_t b_ = R(1), a_ = ATADD64((R(7)+0x68ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(1) = a_;
    }
    R(0) = 0xffffffffffffffffull;
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(7)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(14)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(14)+0xfffffffffffffff8ull), r_);
    }
    goto L_9f6e80;
L_9f6e80:
    R(0) = LD64((R(7)+0x100ull));
    R(1) = LD64((R(0)+0xfffffffffffffff0ull));
    ST64((R(7)+0x100ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f6e9d; }
    goto L_9f6e97;
L_9f6e97:
    { uint64_t a_ = LD8((R(1)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x9f6e9bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_9f6e80; }
    goto L_9f6e9d;
L_9f6e9d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_9f6f0a;
L_9f6ea1:
    R(1) = LD64((R(0)+0x108ull));
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_9f6eec; }
    goto L_9f6ead;
L_9f6ead:
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x110ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_9f6eec; }
    goto L_9f6eb9;
L_9f6eb9:
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9f6ec4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80e500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (uint32_t)(LD32((R(14)+0xfffffffffffffff8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { uint64_t b_ = R(1), a_ = ATADD64((R(7)+0x50ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(1) = a_;
    }
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t b_ = R(0), a_ = ATADD64((R(7)+0x68ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(0) = a_;
    }
    { uint64_t b_ = (uint64_t)(uint32_t)R(15), a_ = ATADD32((R(7)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(14)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(14)+0xfffffffffffffff8ull), r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_9f6f0a;
L_9f6eec:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_9f6f0a;
L_9f6ef0:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x9f6efaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(14);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x9f6f0aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_9f6f0a;
L_9f6f0a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f7022; }
    goto L_9f6f12;
L_9f6f12:
    R(1) = LD64((R(6)+0x1838ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x9f6f1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0x70ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x9f6f2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(14);
    R(1) = R(6);
    R(8) = (uint32_t)(LD32((R(0))));
    R(4) -= 8; STS64(R(4), 0x9f6f3cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_9f7022;
L_9f6f41:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x9f6f4bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(14);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x9f6f5bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f7022; }
    goto L_9f6f63;
L_9f6f63:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0x70ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x9f6f72ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f6ff2; }
    goto L_9f6f7a;
L_9f6f7a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xa5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_9f6fda; }
    goto L_9f6f82;
L_9f6f82:
    R(7) = LD64(0x21a6920ull);
    STS64((R(5)+0x88ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0x9f6f9aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    STS32((R(5)+0x88ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = LDS64((R(5)+0x88ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f6fc5; }
    goto L_9f6fb0;
L_9f6fb0:
    R(8) = (uint32_t)(LD32((R(6)+R(1)*8+0x3244ull)));
    R(2) = R(14);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x9f6fc3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_9f7022;
L_9f6fc5:
    R(8) = (uint32_t)(LD32((R(6)+R(1)*8+0x3248ull)));
    R(2) = R(14);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x9f6fd8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_9f7022;
L_9f6fda:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(2) = R(14);
    R(1) = R(6);
    R(8) = (uint32_t)(LD32((R(6)+R(0)*4+0x278cull)));
    R(4) -= 8; STS64(R(4), 0x9f6ff0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_9f7022;
L_9f6ff2:
    R(2) = R(14);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x9f6ffdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f7011; }
    goto L_9f7002;
L_9f7002:
    R(8) = LD64((R(0)));
    R(2) = R(14);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0x9f700full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_9f7022;
L_9f7011:
    { uint64_t a_ = LD8((R(6)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f7022; }
    goto L_9f701a;
L_9f701a:
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x9f7022ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_9f7022;
L_9f7022:
    R(4) = (R(5)+0x28ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_9f7040(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_9f7040:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(8) = 0x1e463a0ull;
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x20ull)));
    R(3) = R(1);
    R(9) = (uint32_t)(LDS32(0x1dab30cull));
    R(1) = (R(4)+0x60ull);
    R(7) = (uint32_t)(LD32((R(0)+0x10958ull)));
    R(4) -= 8; STS64(R(4), 0x9f7075ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_842c40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x20ull)));
    R(1) = (R(4)+0x40ull);
    R(8) = (uint32_t)(LDS32(0x1dab30cull));
    R(4) -= 8; STS64(R(4), 0x9f708aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_a00210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(11) = LDS64((R(4)+0x40ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(3)+0x20ull)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9f70d7; }
    goto L_9f7098;
L_9f7098:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(8) = R(11);
    goto L_9f70a0;
L_9f70a0:
    R(0) = LD64((R(3)+0x18ull));
    R(10) = (R(10)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(8) = (R(8)+0x18ull);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(10)+0xfffffffffffffffcull)));
    R(0) = LD64((R(3)+0x28ull));
    R(2) = (R(1)+R(1)*2);
    x1_ = XLD((R(0)+R(2)*8), 16);
    x0_ = XLD((R(0)+R(2)*8+0x10ull), 8);
    XST((R(8)+0xffffffffffffffe8ull), x1_, 16);
    XST((R(8)+0xfffffffffffffff8ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(3)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x9f70d5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_9f70a0; }
    goto L_9f70d7;
L_9f70d7:
    R(8) = LD64((R(3)));
    R(2) = R(11);
    R(0) = (uint32_t)(LD8((R(8)+0x10900ull)));
    R(1) = (R(8)+0x108a0ull);
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(9) = (R(8)+0x10904ull);
    R(0) = LD64((R(8)+0x10948ull));
    R(8) = LDS64((R(4)+0x50ull));
    STS64((R(4)+0x30ull), R(1));
    R(1) = LDS64((R(4)+0x60ull));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x9f711bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_9f5e60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x9f7125ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = LD64((R(3)+0x18ull));
    R(1) = (R(3)+0x30ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x9f713aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_877470(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x9f7144ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_9f7160(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_9f7160:
    R(11) = R(4);
    ST64((R(11)+0x18ull), R(8));
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(2));
    ST64((R(11)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x2d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LD64((R(1)));
    R(7) = R(9);
    STS64((R(4)+0x150ull), R(8));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f7232; }
    goto L_9f7191;
L_9f7191:
    R(7) = 0x1dab61aull;
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(11)+0xfffffffffffffde0ull), R(7));
    R(0) = 0x1e45260ull;
    ST64((R(11)+0xfffffffffffffde8ull), R(7));
    R(1) = (R(11)+0xfffffffffffffdd8ull);
    ST64((R(11)+0xfffffffffffffdf0ull), R(7));
    STS8((R(4)+0x108ull), 0x1ull);
    ST64((R(11)+0xfffffffffffffe28ull), R(15));
    ST32((R(11)+0xfffffffffffffe30ull), (uint64_t)(uint32_t)R(15));
    ST64((R(11)+0xfffffffffffffe38ull), R(7));
    ST64((R(11)+0xfffffffffffffe40ull), R(7));
    ST64((R(11)+0xfffffffffffffdd8ull), R(0));
    ST64((R(11)+0xfffffffffffffdf8ull), R(7));
    STS32((R(4)+0xe8ull), 0x390ull);
    STS32((R(4)+0xecull), 0xffffffffull);
    ST64((R(11)+0xfffffffffffffe08ull), 0x1ull);
    ST32((R(11)+0xfffffffffffffe10ull), (uint64_t)(uint32_t)R(15));
    ST64((R(11)+0xfffffffffffffe18ull), R(15));
    R(4) -= 8; STS64(R(4), 0x9f7224ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x2d0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_9f7232:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x10ull)));
    STS64((R(4)+0x2c0ull), R(12));
    STS64((R(4)+0x2b8ull), R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_9f8045; }
    goto L_9f724e;
L_9f724e:
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = LD64((R(8)+0x2d0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_9f8045; }
    goto L_9f725e;
L_9f725e:
    R(13) = LD64((R(8)+0x2c0ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(12) = r_;
    }
    STS64((R(4)+0x148ull), R(13));
    STS64((R(4)+0x140ull), R(12));
    { uint64_t a_ = LD32((R(12)+R(13)+0x1cull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f8045; }
    goto L_9f7288;
L_9f7288:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(12)+R(13)+0x1cull)));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1f8ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    STS64((R(4)+0x2c8ull), R(6));
    R(6) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(3), b_ = LD64((R(8)+0x348ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    STS64((R(4)+0x2b0ull), R(14));
    STS64((R(4)+0x160ull), R(3));
    STS64((R(4)+0x70ull), R(6));
    { uint64_t a_ = LD64((R(3)+0x38ull)), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f72fd; }
    goto L_9f72c6;
L_9f72c6:
    x0_ = XLD((R(3)+0x38ull), 16);
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    XSTS((R(4)+0x80ull), x0_, 16);
    R(2) = LDS64((R(4)+0x80ull));
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x9f72edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LDS64((R(4)+0x150ull));
    ST64((R(3)+0x38ull), R(15));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(15));
    goto L_9f72fd;
L_9f72fd:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x28ull)));
    R(14) = (R(3)+0x20ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9f732b; }
    goto L_9f7309;
L_9f7309:
    R(2) = R(0);
    R(1) = R(15);
    R(0) = LD64((R(14)));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_9f7316;
L_9f7316:
    { uint64_t a_ = LD32((R(0))), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_9f741b; }
    goto L_9f731f;
L_9f731f:
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x9f7329ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_9f7316; }
    goto L_9f732b;
L_9f732b:
    R(1) = LD64(0x20d2b70ull);
    R(0) = LD64(0x20d2b80ull);
    R(2) = (R(1)+R(0)*8);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f7354; }
    goto L_9f7342;
L_9f7342:
    { uint64_t a_ = LD64((R(1))), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f741b; }
    goto L_9f734b;
L_9f734b:
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x9f7352ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_9f7342; }
    goto L_9f7354;
L_9f7354:
    R(7) = 0x1dab61aull;
    STS8((R(4)+0x108ull), (uint64_t)(uint8_t)R(6));
    R(0) = 0x1e452d0ull;
    STS64((R(4)+0xc8ull), R(7));
    R(1) = (R(4)+0xc0ull);
    STS64((R(4)+0xd0ull), R(7));
    STS64((R(4)+0xd8ull), R(7));
    STS64((R(4)+0x120ull), R(7));
    STS64((R(4)+0x128ull), R(7));
    STS64((R(4)+0xc0ull), R(0));
    STS64((R(4)+0xe0ull), R(7));
    STS64((R(4)+0x110ull), R(15));
    STS32((R(4)+0x118ull), (uint64_t)(uint32_t)R(15));
    STS32((R(4)+0xe8ull), 0x3a9ull);
    STS32((R(4)+0xecull), 0xffffffffull);
    STS64((R(4)+0xf0ull), R(6));
    STS32((R(4)+0xf8ull), (uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x100ull), R(15));
    R(4) -= 8; STS64(R(4), 0x9f73edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_9f73ef;
L_9f73ef:
    R(6) = LDS64((R(4)+0x2c8ull));
    R(14) = LDS64((R(4)+0x2b0ull));
    goto L_9f73ff;
L_9f73ff:
    R(12) = LDS64((R(4)+0x2c0ull));
    R(13) = LDS64((R(4)+0x2b8ull));
    { uint64_t a_ = R(4), b_ = 0x2d0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_9f741b:
    R(3) = LD64((R(8)+0x6d8ull));
    R(1) = 0x218b878ull;
    R(2) = LD64((R(14)));
    STS64((R(4)+0x90ull), R(3));
    R(4) -= 8; STS64(R(4), 0x9f7439ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_842b20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64(0x20d3040ull);
    R(1) = LD64(0x21cbdc8ull);
    R(4) -= 8; STS64(R(4), 0x9f744cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_93d180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(12)+R(13)));
    R(9) = R(7);
    R(2) = R(3);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x9f745eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_877a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(13) = LD64(0x20d8c40ull);
    R(1) = LD64((R(13)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x9f746eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_b62f40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = 0x1dab61aull;
    R(3) = (uint32_t)(0xffffffffull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f7621; }
    goto L_9f7483;
L_9f7483:
    R(9) = (uint32_t)(LD32((R(13))));
    R(8) = (uint32_t)((R(0)+0x8ull));
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)(0x10978ull);
    STS32((R(4)+0x30ull), 0x5aull);
    STS64((R(4)+0x28ull), R(7));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x9f74aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(4)+0x138ull), R(0));
    R(12) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f7614; }
    goto L_9f74c2;
L_9f74c2:
    R(3) = (uint32_t)(LD32((R(13))));
    R(2) = (uint32_t)(0x20ull);
    R(1) = LD64(0x21cbb60ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x30ull), 0x29ull);
    STS64((R(4)+0x28ull), R(7));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffe8ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(3));
    ST32((R(0)+0x4ull), (uint64_t)(uint32_t)R(6));
    ST64((R(0)+0x8ull), R(13));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x9f74f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST64((R(12)+0x10ull), R(0));
    R(1) = (R(12)+0x30ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST64((R(0)+0x8ull), R(12));
    ST64((R(12)+0x18ull), R(15));
    ST32((R(12)+0x20ull), (uint64_t)(uint32_t)R(15));
    ST64((R(12)+0x28ull), R(15));
    R(4) -= 8; STS64(R(4), 0x9f751dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_8ad6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST32((R(12)+0x107f0ull), (uint64_t)(uint32_t)R(3));
    ST64((R(12)+0x107e8ull), R(15));
    ST64((R(12)+0x107f8ull), R(15));
    ST64((R(12)+0x10800ull), R(6));
    ST32((R(12)+0x10810ull), (uint64_t)(uint32_t)R(3));
    ST64((R(12)+0x10808ull), R(15));
    ST64((R(12)+0x10818ull), R(15));
    ST64((R(12)+0x10820ull), R(6));
    ST32((R(12)+0x10830ull), (uint64_t)(uint32_t)R(3));
    ST64((R(12)+0x10828ull), R(15));
    ST64((R(12)+0x10838ull), R(15));
    ST64((R(12)+0x10840ull), R(6));
    ST64((R(12)+0x10850ull), R(15));
    ST32((R(12)+0x10858ull), (uint64_t)(uint32_t)R(15));
    ST64((R(12)+0x10848ull), R(15));
    ST32((R(12)+0x10868ull), (uint64_t)(uint32_t)R(3));
    ST64((R(12)+0x10870ull), R(15));
    ST64((R(12)+0x10878ull), R(6));
    ST64((R(12)+0x10860ull), R(15));
    ST32((R(12)+0x10888ull), (uint64_t)(uint32_t)R(3));
    ST64((R(12)+0x10880ull), R(15));
    ST64((R(12)+0x10890ull), R(15));
    ST64((R(12)+0x10898ull), R(6));
    ST32((R(12)+0x10950ull), (uint64_t)(uint32_t)R(3));
    R(3) = (uint32_t)(0xffffffffull);
    ST64((R(12)+0x10948ull), R(15));
    ST64((R(12)+0x10958ull), R(15));
    ST64((R(12)+0x10960ull), R(6));
    ST32((R(12)+0x10968ull), (uint64_t)(uint32_t)R(3));
    ST8((R(12)+0x1096cull), (uint64_t)(uint8_t)R(6));
    ST32((R(12)+0x10970ull), (uint64_t)(uint32_t)R(15));
    goto L_9f7633;
L_9f7614:
    R(12) = R(15);
    STS64((R(4)+0x138ull), R(15));
    goto L_9f7633;
L_9f7621:
    R(12) = LD64((R(0)+0x8ull));
    STS64((R(4)+0x138ull), R(12));
    { uint64_t lk_ = (R(12)+0x4ull), ov_, nv_; do { ov_ = LD32(lk_);
    { uint64_t a_ = ov_, r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    nv_ = r_;
    }
    } while (!ATCASOK32(lk_, ov_, nv_)); }
    goto L_9f7633;
L_9f7633:
    R(0) = LDS64((R(4)+0x90ull));
    R(1) = (R(12)+0x30ull);
    R(2) = R(14);
    R(8) = LD64((R(0)+0xa40ull));
    R(0) = LDS64((R(4)+0x300ull));
    STS64((R(4)+0x30ull), R(0));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(15));
    R(9) = LD64((R(8)+0x1b8ull));
    R(8) = LD64((R(8)+0x1a8ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x9f7674ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_86ff00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = LDS64((R(4)+0x140ull));
    R(11) = LDS64((R(4)+0x148ull));
    R(1) = LDS64((R(4)+0x2f0ull));
    ST64((R(12)+0x28ull), R(0));
    R(0) = LD64((R(10)+R(11)));
    x0_ = XLD((R(0)+0x1d0ull), 16);
    XST((R(12)+0x10904ull), x0_, 16);
    x1_ = XLD((R(0)+0x1e0ull), 16);
    XST((R(12)+0x10914ull), x1_, 16);
    x0_ = XLD((R(0)+0x1f0ull), 16);
    XST((R(12)+0x10924ull), x0_, 16);
    x1_ = XLD((R(0)+0x200ull), 16);
    XST((R(12)+0x10934ull), x1_, 16);
    { uint64_t a_ = LD32((R(1)+0x14ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f76e2; }
    goto L_9f76db;
L_9f76db:
    R(0) = LD64((R(10)+R(11)));
    R(3) = (uint32_t)(LD32((R(0)+0x30ull)));
    goto L_9f76e2;
L_9f76e2:
    R(13) = (uint32_t)(LDS32((R(4)+0x2f8ull)));
    ST32((R(12)+0x10968ull), (uint64_t)(uint32_t)R(3));
    R(3) = (R(12)+0x10948ull);
    R(0) = (uint32_t)(LD32((R(1)+0x114ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    ST32((R(12)+0x10970ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(4)+0x130ull), R(1));
    { uint64_t a_ = R(13), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9f773c; }
    goto L_9f771f;
L_9f771f:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x9f7729ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_a00330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = LDS64((R(4)+0x140ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(11) = LDS64((R(4)+0x148ull));
    goto L_9f773c;
L_9f773c:
    ST64((R(3)+0x10ull), R(1));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(0) = LD64((R(10)+R(11)));
    R(1) = (uint32_t)(LD8((R(0)+0x264ull)));
    ST8((R(12)+0x10900ull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f78cb; }
    goto L_9f775f;
L_9f775f:
    R(6) = LDS64((R(4)+0x2f0ull));
    goto L_9f7770;
L_9f7770:
    R(2) = (R(4)+0x188ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(2) = (R(2)+0x80ull);
    R(1) = (R(8)+R(8)*8);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(1)+0x18ull), 16);
    x1_ = XLD((R(1)+0x28ull), 16);
    XST((R(2)+0xffffffffffffff80ull), x0_, 16);
    x0_ = XLD((R(1)+0x38ull), 16);
    XST((R(2)+0xffffffffffffff90ull), x1_, 16);
    x1_ = XLD((R(1)+0x48ull), 16);
    XST((R(2)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLD((R(1)+0x58ull), 16);
    XST((R(2)+0xffffffffffffffb0ull), x1_, 16);
    x1_ = XLD((R(1)+0x68ull), 16);
    XST((R(2)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLD((R(1)+0x78ull), 16);
    XST((R(2)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = XLD((R(1)+0x88ull), 16);
    { uint64_t a_ = R(1), b_ = 0x98ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(2)+0xffffffffffffffe0ull), x0_, 16);
    XST((R(2)+0xfffffffffffffff0ull), x1_, 16);
    R(0) = LD64((R(1)+0x70ull));
    x0_ = XLD((R(1)), 16);
    x1_ = XLD((R(1)+0x10ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLD((R(1)+0x20ull), 16);
    XST((R(2)+0x10ull), x1_, 16);
    x1_ = XLD((R(1)+0x30ull), 16);
    XST((R(2)+0x20ull), x0_, 16);
    x0_ = XLD((R(1)+0x40ull), 16);
    XST((R(2)+0x30ull), x1_, 16);
    x1_ = XLD((R(1)+0x50ull), 16);
    XST((R(2)+0x40ull), x0_, 16);
    x0_ = XLD((R(1)+0x60ull), 16);
    XST((R(2)+0x50ull), x1_, 16);
    XST((R(2)+0x60ull), x0_, 16);
    ST64((R(2)+0x70ull), R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x78ull)));
    R(1) = (R(4)+0x188ull);
    ST32((R(2)+0x78ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(1)), 16);
    x1_ = XLD((R(1)+0x10ull), 16);
    R(1) = (R(1)+0x80ull);
    R(0) = LD64((R(1)+0x70ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)0xfcull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 16);
    x0_ = XLD((R(1)+0xffffffffffffffa0ull), 16);
    XST((R(2)+0x10ull), x1_, 16);
    x1_ = XLD((R(1)+0xffffffffffffffb0ull), 16);
    XST((R(2)+0x20ull), x0_, 16);
    x0_ = XLD((R(1)+0xffffffffffffffc0ull), 16);
    XST((R(2)+0x30ull), x1_, 16);
    x1_ = XLD((R(1)+0xffffffffffffffd0ull), 16);
    XST((R(2)+0x40ull), x0_, 16);
    x0_ = XLD((R(1)+0xffffffffffffffe0ull), 16);
    XST((R(2)+0x50ull), x1_, 16);
    x1_ = XLD((R(1)+0xfffffffffffffff0ull), 16);
    XST((R(2)+0x60ull), x0_, 16);
    { uint64_t a_ = R(2), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(1)), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    XST((R(2)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(1)+0x10ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLD((R(1)+0x20ull), 16);
    XST((R(2)+0x10ull), x1_, 16);
    x1_ = XLD((R(1)+0x30ull), 16);
    XST((R(2)+0x20ull), x0_, 16);
    x0_ = XLD((R(1)+0x40ull), 16);
    XST((R(2)+0x30ull), x1_, 16);
    x1_ = XLD((R(1)+0x50ull), 16);
    XST((R(2)+0x40ull), x0_, 16);
    x0_ = XLD((R(1)+0x60ull), 16);
    XST((R(2)+0x50ull), x1_, 16);
    XST((R(2)+0x60ull), x0_, 16);
    ST64((R(2)+0x70ull), R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x78ull)));
    ST32((R(2)+0x78ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x9f78c0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_9f7770; }
    goto L_9f78c6;
L_9f78c6:
    R(6) = (uint32_t)(0x1ull);
    goto L_9f78cb;
L_9f78cb:
    R(0) = LD64((R(10)+R(11)));
    R(13) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = LD32((R(0)+0x34ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f7903; }
    goto L_9f78dd;
L_9f78dd:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+0x410ull)));
    R(2) = (R(13)+0x428ull);
    R(0) = LD64((R(3)));
    R(8) = R(1);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(3)));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x9f7903ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_9f7903;
L_9f7903:
    x0_ = XLD((R(13)+0x2ecull), 16);
    R(0) = (R(12)+0x108a0ull);
    XST((R(0)), x0_, 16);
    x1_ = XLD((R(13)+0x2fcull), 16);
    XST((R(0)+0x10ull), x1_, 16);
    x0_ = XLD((R(13)+0x30cull), 16);
    XST((R(0)+0x20ull), x0_, 16);
    x1_ = XLD((R(13)+0x31cull), 16);
    XST((R(0)+0x30ull), x1_, 16);
    x0_ = XLD((R(13)+0x32cull), 16);
    XST((R(0)+0x40ull), x0_, 16);
    x1_ = XLD((R(13)+0x33cull), 16);
    XST((R(0)+0x50ull), x1_, 16);
    R(0) = LD64((R(14)));
    { uint64_t a_ = LD32((R(0)+0x48ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_9f7a62; }
    goto L_9f795f;
L_9f795f:
    R(3) = LDS64((R(4)+0x150ull));
    { uint64_t a_ = LD64((R(3)+0x670ull)), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f7a62; }
    goto L_9f7974;
L_9f7974:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)(0x50ull);
    STS32((R(4)+0x30ull), 0x3d0ull);
    STS64((R(4)+0x28ull), R(7));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    R(9) = (uint32_t)((R(2)+0xffffffffffffffb2ull));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffb8ull));
    R(4) -= 8; STS64(R(4), 0x9f799full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f79c4; }
    goto L_9f79a7;
L_9f79a7:
    ST64((R(0)+0x18ull), R(15));
    ST64((R(0)+0x20ull), R(15));
    ST64((R(0)+0x30ull), R(15));
    ST32((R(0)+0x38ull), 0x4bull);
    ST64((R(0)+0x40ull), R(15));
    ST64((R(0)+0x48ull), R(6));
    goto L_9f79c7;
L_9f79c4:
    R(9) = R(15);
    goto L_9f79c7;
L_9f79c7:
    ST64((R(12)+0x10848ull), R(9));
    R(2) = (R(12)+0x10850ull);
    ST64((R(9)), R(12));
    R(8) = 0x9f7040ull;
    R(0) = LD64((R(3)+0x670ull));
    ST64((R(9)+0x8ull), R(0));
    R(0) = LD64((R(3)+0x560ull));
    ST64((R(9)+0x10ull), R(0));
    R(1) = LD64((R(14)));
    STS64((R(4)+0x88ull), R(15));
    STS64((R(4)+0x80ull), R(15));
    x0_ = XLDS((R(4)+0x80ull), 16);
    R(0) = LD64((R(1)+0x40ull));
    ST64((R(9)+0x18ull), R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x48ull)));
    ST32((R(9)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4cull)));
    ST32((R(9)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x550ull));
    XSTS((R(4)+0x80ull), x0_, 16);
    R(1) = LD64((R(0)+0x60ull));
    R(0) = (R(4)+0x80ull);
    ST64((R(9)+0x28ull), R(1));
    R(1) = LDS64((R(4)+0x300ull));
    ST32((R(9)+0x38ull), 0x2ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x9f7a62ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_a23740(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_9f7a62;
L_9f7a62:
    R(1) = LD64(0x20d2b70ull);
    R(0) = LD64(0x20d2b80ull);
    R(2) = (R(1)+R(0)*8);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f7a8e; }
    goto L_9f7a79;
L_9f7a79:
    goto L_9f7a80;
L_9f7a80:
    { uint64_t a_ = LD64((R(1))), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9f7a96; }
    goto L_9f7a85;
L_9f7a85:
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x9f7a8cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_9f7a80; }
    goto L_9f7a8e;
L_9f7a8e:
    R(0) = R(12);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x9f7a91ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_9f73ef;
L_9f7a96:
    R(8) = (uint32_t)(LDS32(0x1dab30cull));
    R(1) = (R(4)+0x168ull);
    R(2) = LDS64((R(4)+0x130ull));
    R(4) -= 8; STS64(R(4), 0x9f7ab2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_9fff20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint32_t)(LDS32((R(4)+0x2f8ull)));
    R(13) = R(15);
    STS64((R(4)+0x98ull), R(15));
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(6));
    STS64((R(4)+0xa8ull), R(15));
    R(0) = (uint32_t)((R(3)+R(3)*4));
    STS64((R(4)+0xb0ull), R(6));
    R(0) = (uint32_t)((R(0)*2+0x6ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f7b19; }
    goto L_9f7aeb;
L_9f7aeb:
    R(9) = (uint32_t)(0x4ull);
    R(1) = (R(4)+0x98ull);
    R(8) = (uint32_t)((R(9)+0xcull));
    R(4) -= 8; STS64(R(4), 0x9f7b02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(4)+0xb0ull));
    R(13) = LDS64((R(4)+0xa8ull));
    STS64((R(4)+0x70ull), R(0));
    goto L_9f7b1e;
L_9f7b19:
    R(0) = (uint32_t)(0x1ull);
    goto L_9f7b1e;
L_9f7b1e:
    XSTS((R(4)+0x2a0ull), x6_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f7d0a; }
    goto L_9f7b2e;
L_9f7b2e:
    R(0) = LDS64((R(4)+0x168ull));
    R(14) = LDS64((R(4)+0x2f0ull));
    R(15) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(14), b_ = 0xc4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(12) = LDS64((R(4)+0x98ull));
    STS64((R(4)+0x158ull), R(0));
    XSTS((R(4)+0x290ull), x7_, 16);
    goto L_9f7b62;
L_9f7b62:
    R(0) = (uint32_t)(LDS32((R(4)+0xa8ull)));
    R(3) = (R(14)+0xffffffffffffff58ull);
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0xffffffffffffff54ull)));
    R(6) = R(13);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    R(2) = R(13);
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(7), b_ = 0xffffffffffffff58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(15);
    STS64((R(4)+0x80ull), R(2));
    { uint64_t a_ = R(13), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(13), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9f7be2; }
    goto L_9f7bb7;
L_9f7bb7:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0x98ull);
    R(2) = R(13);
    R(4) -= 8; STS64(R(4), 0x9f7bcaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_90b790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LDS64((R(4)+0x80ull));
    R(15) = LDS64((R(4)+0xb0ull));
    R(12) = LDS64((R(4)+0x98ull));
    goto L_9f7be2;
L_9f7be2:
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = R(7);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(8) = R(2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    STS64((R(4)+0xa8ull), R(13));
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x9f7c0aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f7c42; }
    goto L_9f7c0f;
L_9f7c0f:
    R(1) = (R(6)+0x4ull);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_9f7c16;
L_9f7c16:
    R(2) = (R(1)+0xfffffffffffffffcull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f7c38; }
    goto L_9f7c1f;
L_9f7c1f:
    R(0) = (uint32_t)(LD32((R(3)+R(1)+0xfffffffffffffffcull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+R(1)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+R(1)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_9f7c38;
L_9f7c38:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x9f7c40ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_9f7c16; }
    goto L_9f7c42;
L_9f7c42:
    R(0) = (uint32_t)(LD32((R(14)+0xffffffffffffff54ull)));
    x4_ = XLD((R(14)+0x8ull), 4);
    x7_ = XLD((R(14)+0xcull), 4);
    x0_ = XLD((R(14)+0xfffffffffffffff8ull), 16);
    R(1) = (uint32_t)(LDS32((R(4)+0x70ull)));
    x2_ = XLD((R(14)+0x10ull), 16);
    STS32((R(4)+0xd0ull), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(4)+0x158ull));
    x3_ = XLD((R(14)+0x20ull), 16);
    STS32((R(4)+0xd4ull), (uint64_t)(uint32_t)R(0));
    x5_ = XLD((R(14)+0x30ull), 16);
    x6_ = XLD((R(14)+0x40ull), 16);
    { uint64_t a_ = R(14), b_ = 0x120ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    x1_ = XLDS((R(4)+0xd0ull), 16);
    XST((R(1)), x0_, 16);
    x_SHUFPS(&x1_, x1_, 210);
    memcpy(&x1_, &x4_, 4);
    x_SHUFPS(&x1_, x1_, 39);
    memcpy(&x1_, &x7_, 4);
    x_SHUFPS(&x1_, x1_, 57);
    XST((R(1)+0x10ull), x1_, 16);
    XST((R(1)+0x20ull), x2_, 16);
    XST((R(1)+0x30ull), x3_, 16);
    XST((R(1)+0x40ull), x5_, 16);
    XST((R(1)+0x50ull), x6_, 16);
    { uint64_t a_ = R(1), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LDS64((R(4)+0x130ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(4)+0x130ull), r_);
    }
    XSTS((R(4)+0xc0ull), x0_, 16);
    STS64((R(4)+0x158ull), R(1));
    XSTS((R(4)+0xd0ull), x1_, 16);
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x9f7ce7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_9f7b62; }
    goto L_9f7ced;
L_9f7ced:
    R(12) = LDS64((R(4)+0x138ull));
    x7_ = XLDS((R(4)+0x290ull), 16);
    STS64((R(4)+0x70ull), R(15));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LDS64((R(4)+0x70ull));
    goto L_9f7d0a;
L_9f7d0a:
    R(1) = (uint32_t)(LDS32((R(4)+0xa8ull)));
    R(3) = R(12);
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(1));
    R(7) = R(13);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    R(1) = (R(12)+0x108a0ull);
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(3), b_ = 0x10900ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(6) = R(13);
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(14) = (R(3)+R(13));
    STS64((R(4)+0x80ull), R(14));
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9f7d66; }
    goto L_9f7d53;
L_9f7d53:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0x98ull);
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x9f7d66ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_90b790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_9f7d66;
L_9f7d66:
    R(13) = LDS64((R(4)+0x98ull));
    R(1) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0xa8ull), R(14));
    R(2) = R(7);
    R(8) = R(6);
    R(4) -= 8; STS64(R(4), 0x9f7d96ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f7dd4; }
    goto L_9f7d9b;
L_9f7d9b:
    R(2) = (R(12)+0x108a8ull);
    R(1) = (R(7)+0x8ull);
    goto L_9f7da7;
L_9f7da7:
    R(8) = (R(1)+0xfffffffffffffff8ull);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f7dc6; }
    goto L_9f7db0;
L_9f7db0:
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffff8ull)));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    ST32((R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_9f7dc6;
L_9f7dc6:
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x9f7dd2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_9f7da7; }
    goto L_9f7dd4;
L_9f7dd4:
    R(0) = LDS64((R(4)+0x148ull));
    R(1) = LDS64((R(4)+0x140ull));
    R(1) = LD64((R(1)+R(0)));
    R(0) = LDS64((R(4)+0x2f0ull));
    R(3) = (uint32_t)(LD32((R(1)+0x18ull)));
    R(7) = (uint32_t)(LD32((R(0)+0x118ull)));
    R(0) = LDS64((R(4)+0x160ull));
    R(6) = (uint32_t)(LD32((R(0)+0x10cull)));
    R(14) = LD64((R(0)+0x110ull));
    R(0) = LDS64((R(4)+0x90ull));
    R(0) = LD64((R(0)+0xa40ull));
    R(2) = (uint32_t)(LD8((R(0)+0x1c0ull)));
    R(4) -= 8; STS64(R(4), 0x9f7e29ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_8731a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(LDS32((R(4)+0x80ull)));
    R(1) = (R(12)+0x10904ull);
    R(2) = LDS64((R(4)+0x168ull));
    R(9) = R(13);
    STS64((R(4)+0x68ull), R(3));
    R(11) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = LDS64((R(4)+0x160ull));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = R(0), b_ = 0x4cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x50ull), 0x2ull);
    STS64((R(4)+0x48ull), R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x178ull)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x38ull), R(14));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x70ull)));
    STS32((R(4)+0x28ull), 0x6ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x9f7e99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_84c220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LDS64((R(4)+0x150ull));
    R(13) = R(0);
    R(0) = LDS64((R(4)+0x2f0ull));
    R(7) = (R(2)+0x60ull);
    R(1) = LD64((R(7)+0x18ull));
    R(6) = LD64((R(7)+0x10ull));
    R(2) = LD64((R(2)+0x70ull));
    R(14) = (uint32_t)(LD32((R(0)+0x10ull)));
    R(8) = (uint32_t)(LD32((R(0)+0x114ull)));
    STS32((R(4)+0x2f0ull), (uint64_t)(uint32_t)R(8));
    R(3) = (uint32_t)((R(14)+0x1ull));
    { uint64_t a_ = R(3), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(3) = R(2);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9f7ef5; }
    goto L_9f7ee2;
L_9f7ee2:
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9f7eedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_7f23d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(LDS32((R(4)+0x2f0ull)));
    goto L_9f7ef5;
L_9f7ef5:
    ST64((R(7)+0x10ull), R(3));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9f7f2a; }
    goto L_9f7efe;
L_9f7efe:
    R(0) = LD64((R(7)));
    R(1) = (R(6)+R(6)*2);
    R(2) = (R(0)+R(1)*8);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_E(&F)) { goto L_9f7f2a; }
    goto L_9f7f0e;
L_9f7f0e:
    goto L_9f7f10;
L_9f7f10:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f7f20; }
    goto L_9f7f15;
L_9f7f15:
    ST64((R(2)), R(15));
    ST64((R(2)+0x8ull), R(15));
    ST64((R(2)+0x10ull), R(15));
    goto L_9f7f20;
L_9f7f20:
    { uint64_t a_ = R(2), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x9f7f28ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_9f7f10; }
    goto L_9f7f2a;
L_9f7f2a:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(14)+R(14)*2);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(7)));
    ST64((R(0)+R(1)*8), R(13));
    R(0) = LD64((R(12)+0x28ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9f7f49; }
    goto L_9f7f45;
L_9f7f45:
    ST64((R(0)+0x18ull), R(13));
    goto L_9f7f49;
L_9f7f49:
    R(2) = LD64((R(13)+0x18ull));
    R(7) = (R(12)+0x10880ull);
    R(0) = LD64((R(7)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9f7f73; }
    goto L_9f7f61;
L_9f7f61:
    R(9) = (uint32_t)(0x8ull);
    R(1) = R(7);
    R(8) = (uint32_t)((R(9)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x9f7f73ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_9f7f73;
L_9f7f73:
    { uint64_t a_ = LD64((R(13)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9f801b; }
    goto L_9f7f7e;
L_9f7f7e:
    R(14) = R(15);
    goto L_9f7f81;
L_9f7f81:
    R(0) = LD64((R(13)+0x8ull));
    R(3) = LD64((R(12)+0x100d8ull));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    x6_ = XLD((R(14)+R(0)), 16);
    R(0) = LD64((R(12)+0x100e0ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9f7fb2; }
    goto L_9f7fa5;
L_9f7fa5:
    R(1) = (R(12)+0x100c8ull);
    R(4) -= 8; STS64(R(4), 0x9f7fb2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_7f5df0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_9f7fb2;
L_9f7fb2:
    R(1) = LD64((R(12)+0x100c8ull));
    ST64((R(12)+0x100d8ull), R(3));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_E(&F)) { goto L_9f7fd2; }
    goto L_9f7fcf;
L_9f7fcf:
    XST((R(1)), x6_, 16);
    goto L_9f7fd2;
L_9f7fd2:
    R(3) = LD64((R(7)+0x10ull));
    R(0) = LD64((R(7)+0x18ull));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_9f7fed; }
    goto L_9f7fe5;
L_9f7fe5:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x9f7fedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_7f5df0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_9f7fed;
L_9f7fed:
    R(1) = LD64((R(7)));
    ST64((R(7)+0x10ull), R(3));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_E(&F)) { goto L_9f8004; }
    goto L_9f8001;
L_9f8001:
    XST((R(1)), x6_, 16);
    goto L_9f8004;
L_9f8004:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(1), b_ = LD64((R(13)+0x18ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x9f8015ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_9f7f81; }
    goto L_9f801b;
L_9f801b:
    R(1) = (R(4)+0x98ull);
    R(4) -= 8; STS64(R(4), 0x9f8028ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(4)+0x168ull);
    R(4) -= 8; STS64(R(4), 0x9f8035ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x2a0ull), 16);
    R(0) = R(12);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x9f8040ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_9f73ef;
L_9f8045:
    R(7) = 0x1dab61aull;
    STS8((R(4)+0x108ull), 0x1ull);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0xc8ull), R(7));
    R(0) = 0x1e45298ull;
    STS64((R(4)+0xd0ull), R(7));
    R(1) = (R(4)+0xc0ull);
    STS64((R(4)+0xd8ull), R(7));
    STS64((R(4)+0x110ull), R(15));
    STS32((R(4)+0x118ull), (uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x120ull), R(7));
    STS64((R(4)+0x128ull), R(7));
    STS64((R(4)+0xc0ull), R(0));
    STS64((R(4)+0xe0ull), R(7));
    STS32((R(4)+0xf8ull), (uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x100ull), R(15));
    STS32((R(4)+0xe8ull), 0x398ull);
    STS32((R(4)+0xecull), 0xffffffffull);
    STS64((R(4)+0xf0ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x9f80e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x9f80e7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_9f73ff;
}
