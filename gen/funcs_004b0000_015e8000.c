#define LIFTED 1
#include "rt.h"
void F_11b82a0(CPU* __restrict);
void F_11b84d0(CPU* __restrict);
void F_11c8460(CPU* __restrict);
void F_11c84e0(CPU* __restrict);
void F_11d0040(CPU* __restrict);
void F_11d00d0(CPU* __restrict);
void F_122bac0(CPU* __restrict);
void F_122c140(CPU* __restrict);
void F_1230370(CPU* __restrict);
void F_1230b60(CPU* __restrict);
void F_1230d80(CPU* __restrict);
void F_15d2900(CPU* __restrict);
void F_15d4270(CPU* __restrict);
void F_15e8350(CPU* __restrict);
void F_15e8d60(CPU* __restrict);
void F_15ea020(CPU* __restrict);
void F_15ea940(CPU* __restrict);
void F_15eb2c0(CPU* __restrict);
void F_15eb730(CPU* __restrict);
void F_15ebb20(CPU* __restrict);
void F_15ebdd0(CPU* __restrict);
void F_15eccc0(CPU* __restrict);
void F_15edb90(CPU* __restrict);
void F_15edf80(CPU* __restrict);
void F_15ee230(CPU* __restrict);
void F_15ef120(CPU* __restrict);
void F_15f0000(CPU* __restrict);
void F_15f0710(CPU* __restrict);
void F_15f0c70(CPU* __restrict);
void F_15f0e30(CPU* __restrict);
void F_15f0ec0(CPU* __restrict);
void F_15f1050(CPU* __restrict);
void F_15f11e0(CPU* __restrict);
void F_15f1250(CPU* __restrict);
void F_1c97210(CPU* __restrict);
void F_1c97270(CPU* __restrict);
void F_742480(CPU* __restrict);
void F_7e9680(CPU* __restrict);
void F_7e9b10(CPU* __restrict);
void F_7e9dc0(CPU* __restrict);
void F_7eb240(CPU* __restrict);
void F_7eb2c0(CPU* __restrict);
void F_7eb410(CPU* __restrict);
void F_7eb860(CPU* __restrict);
void F_7ed820(CPU* __restrict);
void F_7ed8c0(CPU* __restrict);
void F_7eda70(CPU* __restrict);
void F_7edc60(CPU* __restrict);
void F_a99970(CPU* __restrict);
void F_a9a570(CPU* __restrict);
void F_ca5f60(CPU* __restrict);
void F_ca6110(CPU* __restrict);
void F_ca6330(CPU* __restrict);
void F_ca6dc0(CPU* __restrict);
void F_ca7c80(CPU* __restrict);

void F_15e8350(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x2_ = c->x[2], x6_ = c->x[6];
L_15e8350:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)+0x48ull));
    R(7) = R(2);
    R(9) = LD64((R(2)+0x50ull));
    R(6) = R(1);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(2) = 0x1ee8290ull;
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x30ull), x6_, 16);
    R(8) = LD64((R(0)));
    R(0) = (uint32_t)(0x6ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    ST16((R(9)+R(8)), (uint64_t)(uint16_t)R(0));
    R(9) = (R(1)+0x8ull);
    R(1) = R(7);
    R(8) = 0x1e321acull;
    R(4) -= 8; STS64(R(4), 0x15e83acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x1ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e83cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e83d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca6330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(0) = (uint32_t)(LD32((R(6)+0x10ull)));
    R(9) = (R(4)+0x60ull);
    R(8) = 0x1e3223eull;
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(2) = 0x1d93354ull;
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e83f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x4ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e8418ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    ST32((R(6)+0x10ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_15e8427; }
    goto L_15e8423;
L_15e8423:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_15e8431;
L_15e8427:
    R(1) = (uint32_t)(0x14ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_15e8431;
L_15e8431:
    R(9) = (R(6)+0x50ull);
    ST32((R(6)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(8) = 0x1e32201ull;
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(2) = 0x1f15fccull;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e8452ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x4ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e8471ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    x2_ = XLD((R(6)+0x50ull), 4);
    x_XORPS(&x6_, x6_);
    rt_ucomi(&F, x6_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_15e8483; }
    goto L_15e847e;
L_15e847e:
    x_XORPS(&x0_, x0_);
    goto L_15e848f;
L_15e8483:
    x0_ = XLDS(0x1f6df7cull, 4);
    x_MINSS(&x0_, x2_);
    goto L_15e848f;
L_15e848f:
    R(9) = (R(6)+0x54ull);
    XST((R(6)+0x50ull), x0_, 4);
    R(8) = 0x1e32201ull;
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(2) = 0x1e3fedcull;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e84b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x4ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e84d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    x_XORPS(&x2_, x2_);
    R(8) = 0x1f15fd8ull;
    x_MAXSS(&x2_, XLD((R(6)+0x54ull), 4));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(6)+0x60ull);
    R(1) = R(7);
    XST((R(6)+0x54ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x15e84f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_7eda70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(1) = (R(6)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x15e84fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_742480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(1) = (R(6)+0x58ull);
    R(2) = R(7);
    R(8) = 0x1f15fe8ull;
    R(4) -= 8; STS64(R(4), 0x15e8510ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_11d00d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(1) = (R(6)+0x5cull);
    R(2) = R(7);
    R(8) = 0x1f15ff8ull;
    R(4) -= 8; STS64(R(4), 0x15e8523ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_11d0040(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(2) = (R(6)+0xa8ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = 0x1e2ce10ull;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e853cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_7eda70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(2) = (R(6)+0xb4ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = 0x1eccb20ull;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e8555ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_7eda70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(2) = (R(6)+0xc0ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = 0x1e505e0ull;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e856eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_7eda70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(0) = (uint32_t)(LD32((R(6)+0xccull)));
    R(9) = (R(4)+0x60ull);
    R(8) = 0x1e3223eull;
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(2) = 0x1f15e50ull;
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e8597ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x4ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e85b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    ST32((R(6)+0xccull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_15e85c8; }
    goto L_15e85c4;
L_15e85c4:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_15e85d2;
L_15e85c8:
    R(1) = (uint32_t)(0x2ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_15e85d2;
L_15e85d2:
    R(9) = (R(6)+0xd0ull);
    ST32((R(6)+0xccull), (uint64_t)(uint32_t)R(0));
    R(8) = 0x1e3223eull;
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(2) = 0x1f15e60ull;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e85f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x4ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e8618ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(0) = (uint32_t)(LD32((R(6)+0xd0ull)));
    R(9) = (R(6)+0xd4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(8) = 0x1e32201ull;
    R(1) = R(7);
    if (CC_S(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    }
    else { R(0) = (uint32_t)R(0); }
    R(2) = 0x1f15e78ull;
    ST32((R(6)+0xd0ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x15e864aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x4ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e8669ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(3) = (R(6)+0xe0ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(9) = R(3);
    R(8) = 0x1f15d48ull;
    R(2) = 0x1f15e90ull;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e868dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    { uint64_t a_ = LD8((R(3)+0x30ull)), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e86cf; }
    goto L_15e8693;
L_15e8693:
    R(9) = R(3);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(8) = 0x1e32201ull;
    R(1) = R(7);
    R(2) = 0x1d932e4ull;
    R(4) -= 8; STS64(R(4), 0x15e86b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x4ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e86cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    goto L_15e86cf;
L_15e86cf:
    R(1) = (R(3)+0x4ull);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e86dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_15f0e30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(1) = (R(3)+0x8ull);
    R(2) = R(7);
    R(8) = 0x1f15d5cull;
    R(4) -= 8; STS64(R(4), 0x15e86eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_11d00d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(9) = R(3);
    R(8) = 0x1eebe20ull;
    R(2) = 0x1ef2c40ull;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e870full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e871aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_1230370(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e8722ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e872aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(15) = (uint32_t)(0xfffeull);
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    R(1) = R(7);
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    R(4) -= 8; STS64(R(4), 0x15e8744ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(9) = (R(6)+0x118ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(8) = 0x1e42c00ull;
    R(1) = R(7);
    R(2) = 0x1e42e88ull;
    R(4) -= 8; STS64(R(4), 0x15e8765ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(2) = R(7);
    R(1) = (R(6)+0x118ull);
    R(4) -= 8; STS64(R(4), 0x15e8774ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_7e9680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e877cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(9) = (R(6)+0x11cull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(8) = 0x1f15e38ull;
    R(1) = R(7);
    R(2) = 0x1f15ea0ull;
    R(4) -= 8; STS64(R(4), 0x15e879dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(2) = R(7);
    R(1) = (R(6)+0x11cull);
    R(4) -= 8; STS64(R(4), 0x15e87acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_7e9680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e87b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(9) = (R(6)+0x120ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(8) = 0x1f15d68ull;
    R(1) = R(7);
    R(2) = 0x1f15eb0ull;
    R(4) -= 8; STS64(R(4), 0x15e87d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(2) = R(7);
    R(1) = (R(6)+0x120ull);
    R(4) -= 8; STS64(R(4), 0x15e87e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_7e9680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e87ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(9) = (R(6)+0x124ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(8) = 0x1e28e48ull;
    R(1) = R(7);
    R(2) = 0x1e431c0ull;
    R(4) -= 8; STS64(R(4), 0x15e880dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(2) = R(7);
    R(1) = (R(6)+0x124ull);
    R(4) -= 8; STS64(R(4), 0x15e881cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_7e9680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e8824ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(9) = (R(6)+0x128ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(8) = 0x1f15d88ull;
    R(1) = R(7);
    R(2) = 0x1f15ec8ull;
    R(4) -= 8; STS64(R(4), 0x15e8845ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(2) = R(7);
    R(1) = (R(6)+0x128ull);
    R(4) -= 8; STS64(R(4), 0x15e8854ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_7e9680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e885cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(9) = (R(6)+0xd8ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(8) = 0x1e321acull;
    R(1) = R(7);
    R(2) = 0x1f15ee0ull;
    R(4) -= 8; STS64(R(4), 0x15e887dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x1ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e889cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(9) = (R(6)+0xd9ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(8) = 0x1e321acull;
    R(1) = R(7);
    R(2) = 0x1f15c68ull;
    R(4) -= 8; STS64(R(4), 0x15e88bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x1ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e88dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(9) = (R(6)+0x14cull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(8) = 0x1e321acull;
    R(1) = R(7);
    R(2) = 0x1f15c78ull;
    R(4) -= 8; STS64(R(4), 0x15e88fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x1ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e891cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e8924ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca6330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(9) = (R(6)+0x12cull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(8) = 0x1e28518ull;
    R(1) = R(7);
    R(2) = 0x1e505e8ull;
    R(4) -= 8; STS64(R(4), 0x15e8945ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(2) = R(7);
    R(1) = (R(6)+0x12cull);
    R(4) -= 8; STS64(R(4), 0x15e8954ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_7e9680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e895cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(0) = (uint32_t)(LD32((R(6)+0x130ull)));
    R(9) = (R(4)+0x60ull);
    R(8) = 0x1e3223eull;
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(2) = 0x1f15c90ull;
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e8985ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x4ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e89a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    R(14) = (uint32_t)(0x3ull);
    ST32((R(6)+0x130ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_15e89bc; }
    goto L_15e89b8;
L_15e89b8:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_15e89c3;
L_15e89bc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_15e89c3;
L_15e89c3:
    R(1) = (R(6)+0x134ull);
    ST32((R(6)+0x130ull), (uint64_t)(uint32_t)R(0));
    R(8) = 0x1f15ca8ull;
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e89dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_11d00d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(9) = (R(6)+0x13cull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(8) = 0x1e3223eull;
    R(1) = R(7);
    R(2) = 0x1f15cc0ull;
    R(4) -= 8; STS64(R(4), 0x15e8a00ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x4ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e8a1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(0) = (uint32_t)(LD32((R(6)+0x13cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_15e8a2d; }
    goto L_15e8a29;
L_15e8a29:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_15e8a37;
L_15e8a2d:
    R(1) = (uint32_t)(0x7ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_15e8a37;
L_15e8a37:
    R(9) = (R(6)+0x138ull);
    ST32((R(6)+0x13cull), (uint64_t)(uint32_t)R(0));
    R(8) = 0x1e321acull;
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(2) = 0x1f15cd8ull;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e8a5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x1ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e8a7dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(9) = (R(6)+0x139ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(8) = 0x1e321acull;
    R(1) = R(7);
    R(2) = 0x1f15cf8ull;
    R(4) -= 8; STS64(R(4), 0x15e8a9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x1ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e8abdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(9) = (R(6)+0x13aull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(8) = 0x1e321acull;
    R(1) = R(7);
    R(2) = 0x1f15d18ull;
    R(4) -= 8; STS64(R(4), 0x15e8adeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x1ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e8afdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e8b05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca6330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(1) = (R(6)+0x140ull);
    R(2) = R(7);
    R(8) = 0x1f15be8ull;
    R(4) -= 8; STS64(R(4), 0x15e8b1bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_11d00d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(1) = (R(6)+0x144ull);
    R(2) = R(7);
    R(8) = 0x1f15c00ull;
    R(4) -= 8; STS64(R(4), 0x15e8b31ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_11d00d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(9) = (R(6)+0x148ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(8) = 0x1e32201ull;
    R(1) = R(7);
    R(2) = 0x1f15c20ull;
    R(4) -= 8; STS64(R(4), 0x15e8b52ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x4ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e8b71ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    x_XORPS(&x2_, x2_);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    x_MAXSS(&x2_, XLD((R(6)+0x148ull), 4));
    R(3) = (R(6)+0x18ull);
    R(1) = R(7);
    R(9) = R(3);
    R(8) = 0x1f15d48ull;
    R(2) = 0x1f15c5cull;
    XST((R(6)+0x148ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x15e8ba5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    { uint64_t a_ = LD8((R(3)+0x30ull)), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e8bbd; }
    goto L_15e8bab;
L_15e8bab:
    R(8) = 0x1d932e4ull;
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e8bbdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_11d0040(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    goto L_15e8bbd;
L_15e8bbd:
    R(0) = (uint32_t)(LD32((R(3)+0x4ull)));
    R(9) = (R(4)+0x60ull);
    R(8) = 0x1e3223eull;
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(2) = 0x1ef10c8ull;
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e8be3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x4ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e8c02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_15e8c11; }
    goto L_15e8c0d;
L_15e8c0d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_15e8c18;
L_15e8c11:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_15e8c18;
L_15e8c18:
    R(1) = (R(3)+0x8ull);
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(8) = 0x1f15d5cull;
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e8c2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_11d00d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(9) = R(3);
    R(8) = 0x1eebe20ull;
    R(2) = 0x1ef2c40ull;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e8c4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e8c5aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_1230370(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e8c62ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e8c6aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    R(1) = R(7);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    R(4) -= 8; STS64(R(4), 0x15e8c7eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(9) = (R(6)+0x70ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(8) = 0x1f15d48ull;
    R(1) = R(7);
    R(2) = 0x1f15d34ull;
    R(4) -= 8; STS64(R(4), 0x15e8c9cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    { uint64_t a_ = LD8((R(6)+0xa0ull)), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e8cfd; }
    goto L_15e8ca5;
L_15e8ca5:
    R(9) = (R(6)+0x70ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(8) = 0x1e32201ull;
    R(1) = R(7);
    R(2) = 0x1d932e4ull;
    R(4) -= 8; STS64(R(4), 0x15e8cc3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x4ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e8ce2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    x2_ = XLD((R(6)+0x70ull), 4);
    rt_ucomi(&F, x6_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_15e8cf8; }
    goto L_15e8cec;
L_15e8cec:
    x6_ = XLDS(0x1f6dff4ull, 4);
    x_MINSS(&x6_, x2_);
    goto L_15e8cf8;
L_15e8cf8:
    XST((R(6)+0x70ull), x6_, 4);
    goto L_15e8cfd;
L_15e8cfd:
    R(1) = (R(6)+0x74ull);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e8d09ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_15f0e30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(1) = (R(6)+0x78ull);
    R(2) = R(7);
    R(8) = 0x1f15d5cull;
    R(4) -= 8; STS64(R(4), 0x15e8d1cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_11d00d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(1) = (R(6)+0x80ull);
    R(2) = R(7);
    R(8) = 0x1ef2c40ull;
    R(4) -= 8; STS64(R(4), 0x15e8d32ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_11b82a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(1) = R(7);
    R(3) = LDS64((R(4)+0x68ull));
    R(5) = LDS64((R(4)+0x70ull));
    R(6) = LDS64((R(4)+0x78ull));
    x6_ = XLDS((R(4)+0x30ull), 16);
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
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; TAIL F_ca6110(c); return;
}

void F_15e8d60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_15e8d60:
    STS64((R(4)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)+0xc0ull));
    R(3) = R(2);
    XSTS((R(4)+0x60ull), x6_, 16);
    R(6) = R(1);
    XSTS((R(4)+0x50ull), x7_, 16);
    XSTS((R(4)+0x40ull), x8_, 16);
    ST32((R(0)+0x28ull), 0x6ull);
    R(4) -= 8; STS64(R(4), 0x15e8da0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_11c8460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LD32((R(6)+0x10ull)));
    R(9) = (R(5)+0x48ull);
    R(8) = 0x1e3223eull;
    STS32((R(5)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(2) = 0x1d93354ull;
    STS8((R(4)+0x20ull), 0x0ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e8dc5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e8e74; }
    goto L_15e8dcd;
L_15e8dcd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e8e5a; }
    goto L_15e8dd6;
L_15e8dd6:
    R(0) = LD64((R(3)+0xc0ull));
    R(1) = LD64((R(3)+0x60ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)LD64((R(3)+0x58ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(8) = LD64((R(0)+0x20ull));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x40ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(3)+0x38ull), R(8));
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x40ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15e8e11; }
    goto L_15e8dfb;
L_15e8dfb:
    R(0) = (R(8)+0x4ull);
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_15e8e11; }
    goto L_15e8e05;
L_15e8e05:
    R(2) = (uint32_t)(LD32((R(8))));
    STS32((R(5)+0x40ull), (uint64_t)(uint32_t)R(2));
    ST64((R(3)+0x38ull), R(0));
    goto L_15e8e27;
L_15e8e11:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(5)+0x40ull);
    R(1) = (R(3)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15e8e24ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (uint32_t)(LDS32((R(5)+0x40ull)));
    goto L_15e8e27;
L_15e8e27:
    R(0) = (uint32_t)(LD32((R(3))));
    { unsigned n_ = (unsigned)(0x9ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e8e6c; }
    goto L_15e8e31;
L_15e8e31:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(5)+0x40ull), (uint64_t)(uint32_t)R(1));
    goto L_15e8e6c;
L_15e8e5a:
    R(0) = LDS64((R(5)+0x48ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e8e6c; }
    goto L_15e8e63;
L_15e8e63:
    R(2) = R(3);
    R(1) = (R(5)+0x40ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x15e8e6cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_15e8e6c;
L_15e8e6c:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e8e74ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e8e74;
L_15e8e74:
    R(0) = (uint32_t)(LDS32((R(5)+0x40ull)));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_15e8e83; }
    goto L_15e8e7e;
L_15e8e7e:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_15e8e8d;
L_15e8e83:
    R(1) = (uint32_t)(0x14ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_15e8e8d;
L_15e8e8d:
    R(9) = (R(5)+0x40ull);
    ST32((R(6)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(8) = 0x1e32201ull;
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(13));
    R(2) = 0x1f15fccull;
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e8eafull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e8ee0; }
    goto L_15e8eb3;
L_15e8eb3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e8ec6; }
    goto L_15e8eb8;
L_15e8eb8:
    R(2) = (R(6)+0x50ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e8ec4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7eb2c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e8ed8;
L_15e8ec6:
    R(0) = LDS64((R(5)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e8ed8; }
    goto L_15e8ecf;
L_15e8ecf:
    R(2) = R(3);
    R(1) = (R(6)+0x50ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x15e8ed8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_15e8ed8;
L_15e8ed8:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e8ee0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e8ee0;
L_15e8ee0:
    x1_ = XLD((R(6)+0x50ull), 4);
    x_XORPS(&x7_, x7_);
    rt_ucomi(&F, x7_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_15e8ef2; }
    goto L_15e8eed;
L_15e8eed:
    x_XORPS(&x0_, x0_);
    goto L_15e8efe;
L_15e8ef2:
    x0_ = XLDS(0x1f6df7cull, 4);
    x_MINSS(&x0_, x1_);
    goto L_15e8efe;
L_15e8efe:
    R(9) = (R(5)+0x40ull);
    XST((R(6)+0x50ull), x0_, 4);
    R(8) = 0x1e32201ull;
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(13));
    R(2) = 0x1e3fedcull;
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e8f22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e8f53; }
    goto L_15e8f26;
L_15e8f26:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e8f39; }
    goto L_15e8f2b;
L_15e8f2b:
    R(2) = (R(6)+0x54ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e8f37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7eb2c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e8f4b;
L_15e8f39:
    R(0) = LDS64((R(5)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e8f4b; }
    goto L_15e8f42;
L_15e8f42:
    R(2) = R(3);
    R(1) = (R(6)+0x54ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x15e8f4bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_15e8f4b;
L_15e8f4b:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e8f53ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e8f53;
L_15e8f53:
    x_XORPS(&x0_, x0_);
    STS8((R(4)+0x20ull), 0x1ull);
    x_MAXSS(&x0_, XLD((R(6)+0x54ull), 4));
    R(9) = (R(5)+0x40ull);
    R(1) = R(3);
    R(8) = 0x1e32545ull;
    R(2) = 0x1f15fd8ull;
    XST((R(6)+0x54ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x15e8f7full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e8fb0; }
    goto L_15e8f83;
L_15e8f83:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e8f96; }
    goto L_15e8f88;
L_15e8f88:
    R(2) = R(3);
    R(1) = (R(6)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x15e8f94ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7edc60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e8fa8;
L_15e8f96:
    R(0) = LDS64((R(5)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e8fa8; }
    goto L_15e8f9f;
L_15e8f9f:
    R(2) = R(3);
    R(1) = (R(6)+0x60ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x15e8fa8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_15e8fa8;
L_15e8fa8:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e8fb0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e8fb0;
L_15e8fb0:
    R(1) = (R(6)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x15e8fb9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_742480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(9) = (R(5)+0x40ull);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(13));
    R(8) = 0x1e32201ull;
    R(1) = R(3);
    R(2) = 0x1f15fe8ull;
    R(4) -= 8; STS64(R(4), 0x15e8fd8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9009; }
    goto L_15e8fdc;
L_15e8fdc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e8fef; }
    goto L_15e8fe1;
L_15e8fe1:
    R(2) = (R(6)+0x58ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e8fedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7eb2c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e9001;
L_15e8fef:
    R(0) = LDS64((R(5)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9001; }
    goto L_15e8ff8;
L_15e8ff8:
    R(2) = R(3);
    R(1) = (R(6)+0x58ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x15e9001ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_15e9001;
L_15e9001:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e9009ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e9009;
L_15e9009:
    x1_ = XLD((R(6)+0x58ull), 4);
    rt_ucomi(&F, x7_.f[0], (x1_).f[0]);
    x8_ = XLDS(0x1f6db88ull, 4);
    if (CC_BE(&F)) { goto L_15e9021; }
    goto L_15e901c;
L_15e901c:
    x_XORPS(&x0_, x0_);
    goto L_15e9029;
L_15e9021:
    x0_ = x8_;
    x_MINSS(&x0_, x1_);
    goto L_15e9029;
L_15e9029:
    R(9) = (R(5)+0x40ull);
    XST((R(6)+0x58ull), x0_, 4);
    R(8) = 0x1e32201ull;
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(13));
    R(2) = 0x1f15ff8ull;
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e904dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e907e; }
    goto L_15e9051;
L_15e9051:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e9064; }
    goto L_15e9056;
L_15e9056:
    R(2) = (R(6)+0x5cull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e9062ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7eb2c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e9076;
L_15e9064:
    R(0) = LDS64((R(5)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9076; }
    goto L_15e906d;
L_15e906d:
    R(2) = R(3);
    R(1) = (R(6)+0x5cull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x15e9076ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_15e9076;
L_15e9076:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e907eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e907e;
L_15e907e:
    x1_ = XLD((R(6)+0x5cull), 4);
    x6_ = XLDS(0x1f6d8f0ull, 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_15e9095; }
    goto L_15e9090;
L_15e9090:
    x0_ = x6_;
    goto L_15e90a1;
L_15e9095:
    x0_ = XLDS(0x1f6e0e8ull, 4);
    x_MINSS(&x0_, x1_);
    goto L_15e90a1;
L_15e90a1:
    R(9) = (R(5)+0x40ull);
    XST((R(6)+0x5cull), x0_, 4);
    R(8) = 0x1e32545ull;
    STS8((R(4)+0x20ull), 0x1ull);
    R(2) = 0x1e2ce10ull;
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e90c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e90fc; }
    goto L_15e90c9;
L_15e90c9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e90df; }
    goto L_15e90ce;
L_15e90ce:
    R(2) = R(3);
    R(1) = (R(6)+0xa8ull);
    R(4) -= 8; STS64(R(4), 0x15e90ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7edc60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e90f4;
L_15e90df:
    R(0) = LDS64((R(5)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e90f4; }
    goto L_15e90e8;
L_15e90e8:
    R(2) = R(3);
    R(1) = (R(6)+0xa8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x15e90f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_15e90f4;
L_15e90f4:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e90fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e90fc;
L_15e90fc:
    R(9) = (R(5)+0x40ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1e32545ull;
    R(1) = R(3);
    R(2) = 0x1eccb20ull;
    R(4) -= 8; STS64(R(4), 0x15e911bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9152; }
    goto L_15e911f;
L_15e911f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e9135; }
    goto L_15e9124;
L_15e9124:
    R(2) = R(3);
    R(1) = (R(6)+0xb4ull);
    R(4) -= 8; STS64(R(4), 0x15e9133ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7edc60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e914a;
L_15e9135:
    R(0) = LDS64((R(5)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e914a; }
    goto L_15e913e;
L_15e913e:
    R(2) = R(3);
    R(1) = (R(6)+0xb4ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x15e914aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_15e914a;
L_15e914a:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e9152ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e9152;
L_15e9152:
    R(9) = (R(5)+0x40ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1e32545ull;
    R(1) = R(3);
    R(2) = 0x1e505e0ull;
    R(15) = (R(6)+0xc0ull);
    R(4) -= 8; STS64(R(4), 0x15e9178ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e91a7; }
    goto L_15e917c;
L_15e917c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e918e; }
    goto L_15e9181;
L_15e9181:
    R(2) = R(3);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x15e918cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7edc60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e919f;
L_15e918e:
    R(0) = LDS64((R(5)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e919f; }
    goto L_15e9197;
L_15e9197:
    R(2) = R(3);
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x15e919full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_15e919f;
L_15e919f:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e91a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e91a7;
L_15e91a7:
    R(0) = (uint32_t)(LD32((R(6)+0xccull)));
    R(9) = (R(5)+0x48ull);
    R(8) = 0x1e3223eull;
    STS32((R(5)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(2) = 0x1f15e50ull;
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(13));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e91cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e927e; }
    goto L_15e91d7;
L_15e91d7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e9264; }
    goto L_15e91e0;
L_15e91e0:
    R(0) = LD64((R(3)+0xc0ull));
    R(1) = LD64((R(3)+0x60ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)LD64((R(3)+0x58ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(8) = LD64((R(0)+0x20ull));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x40ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(3)+0x38ull), R(8));
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x40ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15e921b; }
    goto L_15e9205;
L_15e9205:
    R(0) = (R(8)+0x4ull);
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_15e921b; }
    goto L_15e920f;
L_15e920f:
    R(2) = (uint32_t)(LD32((R(8))));
    STS32((R(5)+0x40ull), (uint64_t)(uint32_t)R(2));
    ST64((R(3)+0x38ull), R(0));
    goto L_15e9231;
L_15e921b:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(5)+0x40ull);
    R(1) = (R(3)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15e922eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (uint32_t)(LDS32((R(5)+0x40ull)));
    goto L_15e9231;
L_15e9231:
    R(0) = (uint32_t)(LD32((R(3))));
    { unsigned n_ = (unsigned)(0x9ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9276; }
    goto L_15e923b;
L_15e923b:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(5)+0x40ull), (uint64_t)(uint32_t)R(1));
    goto L_15e9276;
L_15e9264:
    R(0) = LDS64((R(5)+0x48ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9276; }
    goto L_15e926d;
L_15e926d:
    R(2) = R(3);
    R(1) = (R(5)+0x40ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x15e9276ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_15e9276;
L_15e9276:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e927eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e927e;
L_15e927e:
    R(0) = (uint32_t)(LDS32((R(5)+0x40ull)));
    R(1) = (uint32_t)(0x2ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_15e928f; }
    goto L_15e928a;
L_15e928a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_15e9294;
L_15e928f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_15e9294;
L_15e9294:
    R(9) = (R(5)+0x40ull);
    ST32((R(6)+0xccull), (uint64_t)(uint32_t)R(0));
    R(8) = 0x1e3223eull;
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(13));
    R(2) = 0x1f15e60ull;
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e92b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e92f0; }
    goto L_15e92bd;
L_15e92bd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e92d3; }
    goto L_15e92c2;
L_15e92c2:
    R(2) = (R(6)+0xd0ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e92d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7eb240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e92e8;
L_15e92d3:
    R(0) = LDS64((R(5)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e92e8; }
    goto L_15e92dc;
L_15e92dc:
    R(2) = R(3);
    R(1) = (R(6)+0xd0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x15e92e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_15e92e8;
L_15e92e8:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e92f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e92f0;
L_15e92f0:
    R(0) = (uint32_t)(LD32((R(6)+0xd0ull)));
    R(9) = (R(5)+0x40ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(13));
    R(8) = 0x1e32201ull;
    R(1) = R(3);
    if (CC_S(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(0) = (uint32_t)R(0); }
    R(2) = 0x1f15e78ull;
    ST32((R(6)+0xd0ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x15e9321ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9358; }
    goto L_15e9325;
L_15e9325:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e933b; }
    goto L_15e932a;
L_15e932a:
    R(2) = (R(6)+0xd4ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e9339ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7eb2c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e9350;
L_15e933b:
    R(0) = LDS64((R(5)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9350; }
    goto L_15e9344;
L_15e9344:
    R(2) = R(3);
    R(1) = (R(6)+0xd4ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x15e9350ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_15e9350;
L_15e9350:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e9358ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e9358;
L_15e9358:
    R(2) = (R(6)+0xe0ull);
    R(1) = R(3);
    R(9) = 0x1f15d48ull;
    R(4) -= 8; STS64(R(4), 0x15e936eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_15f0c70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(9) = (R(5)+0x40ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1e42c00ull;
    R(1) = R(3);
    R(2) = 0x1e42e88ull;
    R(4) -= 8; STS64(R(4), 0x15e938dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e93c4; }
    goto L_15e9391;
L_15e9391:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e93a7; }
    goto L_15e9396;
L_15e9396:
    R(2) = R(3);
    R(1) = (R(6)+0x118ull);
    R(4) -= 8; STS64(R(4), 0x15e93a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7eb410(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e93bc;
L_15e93a7:
    R(0) = LDS64((R(5)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e93bc; }
    goto L_15e93b0;
L_15e93b0:
    R(2) = R(3);
    R(1) = (R(6)+0x118ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x15e93bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_15e93bc;
L_15e93bc:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e93c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e93c4;
L_15e93c4:
    R(9) = (R(5)+0x40ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1f15e38ull;
    R(1) = R(3);
    R(2) = 0x1f15ea0ull;
    R(4) -= 8; STS64(R(4), 0x15e93e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e941a; }
    goto L_15e93e7;
L_15e93e7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e93fd; }
    goto L_15e93ec;
L_15e93ec:
    R(2) = R(3);
    R(1) = (R(6)+0x11cull);
    R(4) -= 8; STS64(R(4), 0x15e93fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7eb410(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e9412;
L_15e93fd:
    R(0) = LDS64((R(5)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9412; }
    goto L_15e9406;
L_15e9406:
    R(2) = R(3);
    R(1) = (R(6)+0x11cull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x15e9412ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_15e9412;
L_15e9412:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e941aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e941a;
L_15e941a:
    R(9) = (R(5)+0x40ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1f15d68ull;
    R(1) = R(3);
    R(2) = 0x1f15eb0ull;
    R(4) -= 8; STS64(R(4), 0x15e9439ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9470; }
    goto L_15e943d;
L_15e943d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e9453; }
    goto L_15e9442;
L_15e9442:
    R(2) = R(3);
    R(1) = (R(6)+0x120ull);
    R(4) -= 8; STS64(R(4), 0x15e9451ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7eb410(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e9468;
L_15e9453:
    R(0) = LDS64((R(5)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9468; }
    goto L_15e945c;
L_15e945c:
    R(2) = R(3);
    R(1) = (R(6)+0x120ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x15e9468ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_15e9468;
L_15e9468:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e9470ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e9470;
L_15e9470:
    R(9) = (R(5)+0x40ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1e28e48ull;
    R(1) = R(3);
    R(2) = 0x1e431c0ull;
    R(4) -= 8; STS64(R(4), 0x15e948full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e94c6; }
    goto L_15e9493;
L_15e9493:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e94a9; }
    goto L_15e9498;
L_15e9498:
    R(2) = R(3);
    R(1) = (R(6)+0x124ull);
    R(4) -= 8; STS64(R(4), 0x15e94a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7eb410(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e94be;
L_15e94a9:
    R(0) = LDS64((R(5)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e94be; }
    goto L_15e94b2;
L_15e94b2:
    R(2) = R(3);
    R(1) = (R(6)+0x124ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x15e94beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_15e94be;
L_15e94be:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e94c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e94c6;
L_15e94c6:
    R(9) = (R(5)+0x40ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1f15d88ull;
    R(1) = R(3);
    R(2) = 0x1f15ec8ull;
    R(4) -= 8; STS64(R(4), 0x15e94e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e951c; }
    goto L_15e94e9;
L_15e94e9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e94ff; }
    goto L_15e94ee;
L_15e94ee:
    R(2) = R(3);
    R(1) = (R(6)+0x128ull);
    R(4) -= 8; STS64(R(4), 0x15e94fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7eb410(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e9514;
L_15e94ff:
    R(0) = LDS64((R(5)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9514; }
    goto L_15e9508;
L_15e9508:
    R(2) = R(3);
    R(1) = (R(6)+0x128ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x15e9514ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_15e9514;
L_15e9514:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e951cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e951c;
L_15e951c:
    R(9) = (R(5)+0x40ull);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(13));
    R(8) = 0x1e321acull;
    R(1) = R(3);
    R(2) = 0x1f15ee0ull;
    R(4) -= 8; STS64(R(4), 0x15e953bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9572; }
    goto L_15e953f;
L_15e953f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e9555; }
    goto L_15e9544;
L_15e9544:
    R(2) = R(3);
    R(1) = (R(6)+0xd8ull);
    R(4) -= 8; STS64(R(4), 0x15e9553ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7eb860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e956a;
L_15e9555:
    R(0) = LDS64((R(5)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e956a; }
    goto L_15e955e;
L_15e955e:
    R(2) = R(3);
    R(1) = (R(6)+0xd8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x15e956aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_15e956a;
L_15e956a:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e9572ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e9572;
L_15e9572:
    R(9) = (R(5)+0x40ull);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(13));
    R(8) = 0x1e321acull;
    R(1) = R(3);
    R(2) = 0x1f15c68ull;
    R(4) -= 8; STS64(R(4), 0x15e9591ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e95c8; }
    goto L_15e9595;
L_15e9595:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e95ab; }
    goto L_15e959a;
L_15e959a:
    R(2) = R(3);
    R(1) = (R(6)+0xd9ull);
    R(4) -= 8; STS64(R(4), 0x15e95a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7eb860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e95c0;
L_15e95ab:
    R(0) = LDS64((R(5)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e95c0; }
    goto L_15e95b4;
L_15e95b4:
    R(2) = R(3);
    R(1) = (R(6)+0xd9ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x15e95c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_15e95c0;
L_15e95c0:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e95c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e95c8;
L_15e95c8:
    R(9) = (R(5)+0x40ull);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(13));
    R(8) = 0x1e321acull;
    R(1) = R(3);
    R(2) = 0x1f15c78ull;
    R(4) -= 8; STS64(R(4), 0x15e95e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e961e; }
    goto L_15e95eb;
L_15e95eb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e9601; }
    goto L_15e95f0;
L_15e95f0:
    R(2) = R(3);
    R(1) = (R(6)+0x14cull);
    R(4) -= 8; STS64(R(4), 0x15e95ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7eb860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e9616;
L_15e9601:
    R(0) = LDS64((R(5)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9616; }
    goto L_15e960a;
L_15e960a:
    R(2) = R(3);
    R(1) = (R(6)+0x14cull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x15e9616ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_15e9616;
L_15e9616:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e961eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e961e;
L_15e961e:
    R(9) = (R(5)+0x40ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1e28518ull;
    R(1) = R(3);
    R(2) = 0x1e505e8ull;
    R(4) -= 8; STS64(R(4), 0x15e963dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9674; }
    goto L_15e9641;
L_15e9641:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e9657; }
    goto L_15e9646;
L_15e9646:
    R(2) = R(3);
    R(1) = (R(6)+0x12cull);
    R(4) -= 8; STS64(R(4), 0x15e9655ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7eb410(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e966c;
L_15e9657:
    R(0) = LDS64((R(5)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e966c; }
    goto L_15e9660;
L_15e9660:
    R(2) = R(3);
    R(1) = (R(6)+0x12cull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x15e966cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_15e966c;
L_15e966c:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e9674ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e9674;
L_15e9674:
    R(0) = (uint32_t)(LD32((R(6)+0x130ull)));
    R(9) = (R(5)+0x48ull);
    R(8) = 0x1e3223eull;
    STS32((R(5)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(2) = 0x1f15c90ull;
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(13));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e969cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e974b; }
    goto L_15e96a4;
L_15e96a4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e9731; }
    goto L_15e96ad;
L_15e96ad:
    R(0) = LD64((R(3)+0xc0ull));
    R(1) = LD64((R(3)+0x60ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)LD64((R(3)+0x58ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(8) = LD64((R(0)+0x20ull));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x40ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(3)+0x38ull), R(8));
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x40ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15e96e8; }
    goto L_15e96d2;
L_15e96d2:
    R(0) = (R(8)+0x4ull);
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_15e96e8; }
    goto L_15e96dc;
L_15e96dc:
    R(2) = (uint32_t)(LD32((R(8))));
    STS32((R(5)+0x40ull), (uint64_t)(uint32_t)R(2));
    ST64((R(3)+0x38ull), R(0));
    goto L_15e96fe;
L_15e96e8:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(5)+0x40ull);
    R(1) = (R(3)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15e96fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (uint32_t)(LDS32((R(5)+0x40ull)));
    goto L_15e96fe;
L_15e96fe:
    R(0) = (uint32_t)(LD32((R(3))));
    { unsigned n_ = (unsigned)(0x9ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9743; }
    goto L_15e9708;
L_15e9708:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(5)+0x40ull), (uint64_t)(uint32_t)R(1));
    goto L_15e9743;
L_15e9731:
    R(0) = LDS64((R(5)+0x48ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9743; }
    goto L_15e973a;
L_15e973a:
    R(2) = R(3);
    R(1) = (R(5)+0x40ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x15e9743ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_15e9743;
L_15e9743:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e974bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e974b;
L_15e974b:
    R(0) = (uint32_t)(LDS32((R(5)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_15e9757; }
    goto L_15e9752;
L_15e9752:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_15e9761;
L_15e9757:
    R(1) = (uint32_t)(0x3ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_15e9761;
L_15e9761:
    R(9) = (R(5)+0x40ull);
    ST32((R(6)+0x130ull), (uint64_t)(uint32_t)R(0));
    R(8) = 0x1e32201ull;
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(13));
    R(2) = 0x1f15ca8ull;
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e9786ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e97bd; }
    goto L_15e978a;
L_15e978a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e97a0; }
    goto L_15e978f;
L_15e978f:
    R(2) = (R(6)+0x134ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e979eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7eb2c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e97b5;
L_15e97a0:
    R(0) = LDS64((R(5)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e97b5; }
    goto L_15e97a9;
L_15e97a9:
    R(2) = R(3);
    R(1) = (R(6)+0x134ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x15e97b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_15e97b5;
L_15e97b5:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e97bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e97bd;
L_15e97bd:
    x1_ = XLD((R(6)+0x134ull), 4);
    rt_ucomi(&F, x7_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_15e97cf; }
    goto L_15e97ca;
L_15e97ca:
    x_XORPS(&x0_, x0_);
    goto L_15e97d7;
L_15e97cf:
    x0_ = x8_;
    x_MINSS(&x0_, x1_);
    goto L_15e97d7;
L_15e97d7:
    R(9) = (R(5)+0x40ull);
    XST((R(6)+0x134ull), x0_, 4);
    R(8) = 0x1e3223eull;
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(13));
    R(2) = 0x1f15cc0ull;
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e97feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9835; }
    goto L_15e9802;
L_15e9802:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e9818; }
    goto L_15e9807;
L_15e9807:
    R(2) = (R(6)+0x13cull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e9816ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7eb240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e982d;
L_15e9818:
    R(0) = LDS64((R(5)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e982d; }
    goto L_15e9821;
L_15e9821:
    R(2) = R(3);
    R(1) = (R(6)+0x13cull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x15e982dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_15e982d;
L_15e982d:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e9835ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e9835;
L_15e9835:
    R(0) = (uint32_t)(LD32((R(6)+0x13cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_15e9844; }
    goto L_15e983f;
L_15e983f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_15e984e;
L_15e9844:
    R(1) = (uint32_t)(0x7ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_15e984e;
L_15e984e:
    R(9) = (R(5)+0x40ull);
    ST32((R(6)+0x13cull), (uint64_t)(uint32_t)R(0));
    R(8) = 0x1e321acull;
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(13));
    R(2) = 0x1f15cd8ull;
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e9873ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e98aa; }
    goto L_15e9877;
L_15e9877:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e988d; }
    goto L_15e987c;
L_15e987c:
    R(2) = R(3);
    R(1) = (R(6)+0x138ull);
    R(4) -= 8; STS64(R(4), 0x15e988bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7eb860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e98a2;
L_15e988d:
    R(0) = LDS64((R(5)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e98a2; }
    goto L_15e9896;
L_15e9896:
    R(2) = R(3);
    R(1) = (R(6)+0x138ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x15e98a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_15e98a2;
L_15e98a2:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e98aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e98aa;
L_15e98aa:
    R(9) = (R(5)+0x40ull);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(13));
    R(8) = 0x1e321acull;
    R(1) = R(3);
    R(2) = 0x1f15cf8ull;
    R(4) -= 8; STS64(R(4), 0x15e98c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9900; }
    goto L_15e98cd;
L_15e98cd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e98e3; }
    goto L_15e98d2;
L_15e98d2:
    R(2) = R(3);
    R(1) = (R(6)+0x139ull);
    R(4) -= 8; STS64(R(4), 0x15e98e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7eb860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e98f8;
L_15e98e3:
    R(0) = LDS64((R(5)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e98f8; }
    goto L_15e98ec;
L_15e98ec:
    R(2) = R(3);
    R(1) = (R(6)+0x139ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x15e98f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_15e98f8;
L_15e98f8:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e9900ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e9900;
L_15e9900:
    R(9) = (R(5)+0x40ull);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(13));
    R(8) = 0x1e321acull;
    R(1) = R(3);
    R(2) = 0x1f15d18ull;
    R(4) -= 8; STS64(R(4), 0x15e991full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9956; }
    goto L_15e9923;
L_15e9923:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e9939; }
    goto L_15e9928;
L_15e9928:
    R(2) = R(3);
    R(1) = (R(6)+0x13aull);
    R(4) -= 8; STS64(R(4), 0x15e9937ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7eb860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e994e;
L_15e9939:
    R(0) = LDS64((R(5)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e994e; }
    goto L_15e9942;
L_15e9942:
    R(2) = R(3);
    R(1) = (R(6)+0x13aull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x15e994eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_15e994e;
L_15e994e:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e9956ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e9956;
L_15e9956:
    R(9) = (R(5)+0x40ull);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(13));
    R(8) = 0x1e32201ull;
    R(1) = R(3);
    R(2) = 0x1f15be8ull;
    R(4) -= 8; STS64(R(4), 0x15e9975ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e99ac; }
    goto L_15e9979;
L_15e9979:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e998f; }
    goto L_15e997e;
L_15e997e:
    R(2) = (R(6)+0x140ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e998dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7eb2c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e99a4;
L_15e998f:
    R(0) = LDS64((R(5)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e99a4; }
    goto L_15e9998;
L_15e9998:
    R(2) = R(3);
    R(1) = (R(6)+0x140ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x15e99a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_15e99a4;
L_15e99a4:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e99acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e99ac;
L_15e99ac:
    x1_ = XLD((R(6)+0x140ull), 4);
    rt_ucomi(&F, x7_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_15e99be; }
    goto L_15e99b9;
L_15e99b9:
    x_XORPS(&x0_, x0_);
    goto L_15e99c6;
L_15e99be:
    x0_ = x8_;
    x_MINSS(&x0_, x1_);
    goto L_15e99c6;
L_15e99c6:
    R(9) = (R(5)+0x40ull);
    XST((R(6)+0x140ull), x0_, 4);
    R(8) = 0x1e32201ull;
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(13));
    R(2) = 0x1f15c00ull;
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e99edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9a24; }
    goto L_15e99f1;
L_15e99f1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e9a07; }
    goto L_15e99f6;
L_15e99f6:
    R(2) = (R(6)+0x144ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e9a05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7eb2c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e9a1c;
L_15e9a07:
    R(0) = LDS64((R(5)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9a1c; }
    goto L_15e9a10;
L_15e9a10:
    R(2) = R(3);
    R(1) = (R(6)+0x144ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x15e9a1cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_15e9a1c;
L_15e9a1c:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e9a24ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e9a24;
L_15e9a24:
    x1_ = XLD((R(6)+0x144ull), 4);
    rt_ucomi(&F, x7_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_15e9a36; }
    goto L_15e9a31;
L_15e9a31:
    x_XORPS(&x0_, x0_);
    goto L_15e9a3e;
L_15e9a36:
    x0_ = x8_;
    x_MINSS(&x0_, x1_);
    goto L_15e9a3e;
L_15e9a3e:
    R(9) = (R(5)+0x40ull);
    XST((R(6)+0x144ull), x0_, 4);
    R(8) = 0x1e32201ull;
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(13));
    R(2) = 0x1f15c20ull;
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e9a65ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9a9c; }
    goto L_15e9a69;
L_15e9a69:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e9a7f; }
    goto L_15e9a6e;
L_15e9a6e:
    R(2) = (R(6)+0x148ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e9a7dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7eb2c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e9a94;
L_15e9a7f:
    R(0) = LDS64((R(5)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9a94; }
    goto L_15e9a88;
L_15e9a88:
    R(2) = R(3);
    R(1) = (R(6)+0x148ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x15e9a94ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_15e9a94;
L_15e9a94:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e9a9cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e9a9c;
L_15e9a9c:
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x148ull), 4));
    XST((R(6)+0x148ull), x0_, 4);
    R(0) = LD64((R(3)+0xc0ull));
    R(2) = LD64((R(0)+0x10ull));
    R(0) = LD64((R(0)+0x8ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    { uint64_t a_ = LD16((R(2)+R(1))), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_15e9c89; }
    goto L_15e9ad0;
L_15e9ad0:
    R(1) = (uint32_t)(LD32((R(6)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9b61; }
    goto L_15e9adc;
L_15e9adc:
    R(0) = (uint32_t)((R(1)+0xfffffffffffffff1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_15e9b61; }
    goto L_15e9ae4;
L_15e9ae4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9af5; }
    goto L_15e9ae9;
L_15e9ae9:
    R(0) = (uint32_t)((R(1)+0xfffffffffffffff3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_15e9c89; }
    goto L_15e9af5;
L_15e9af5:
    R(9) = (R(5)+0x48ull);
    STS32((R(5)+0x40ull), 0x3f800000ull);
    R(8) = 0x1e32201ull;
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(13));
    R(2) = 0x1f15c50ull;
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e9b1bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9b4c; }
    goto L_15e9b1f;
L_15e9b1f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e9b32; }
    goto L_15e9b24;
L_15e9b24:
    R(2) = (R(5)+0x40ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e9b30ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7eb2c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e9b44;
L_15e9b32:
    R(0) = LDS64((R(5)+0x48ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9b44; }
    goto L_15e9b3b;
L_15e9b3b:
    R(2) = R(3);
    R(1) = (R(5)+0x40ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x15e9b44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_15e9b44;
L_15e9b44:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e9b4cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e9b4c;
L_15e9b4c:
    x1_ = XLDS((R(5)+0x40ull), 4);
    x0_ = x1_;
    XSTS((R(5)+0xffffffffffffffc8ull), x1_, 4);
    x_UNPCKLPS(&x0_, x1_);
    goto L_15e9c7d;
L_15e9b61:
    x0_ = XLD(0x20d9b60ull, 4);
    R(9) = (R(5)+0x40ull);
    x1_ = XLD(0x20d9b64ull, 4);
    R(8) = 0x1e32201ull;
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 4);
    R(2) = 0x1f15c38ull;
    x0_ = XLD(0x20d9b68ull, 4);
    R(1) = R(3);
    XSTS((R(5)+0xffffffffffffffc8ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffc4ull), x1_, 4);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(13));
    R(4) -= 8; STS64(R(4), 0x15e9ba7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9bd8; }
    goto L_15e9bab;
L_15e9bab:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e9bbe; }
    goto L_15e9bb0;
L_15e9bb0:
    R(2) = (R(5)+0xffffffffffffffc0ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e9bbcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7eb2c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e9bd0;
L_15e9bbe:
    R(0) = LDS64((R(5)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9bd0; }
    goto L_15e9bc7;
L_15e9bc7:
    R(2) = R(3);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x15e9bd0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_15e9bd0;
L_15e9bd0:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e9bd8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e9bd8;
L_15e9bd8:
    R(9) = (R(5)+0x40ull);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(13));
    R(8) = 0x1e32201ull;
    R(1) = R(3);
    R(2) = 0x1f15c40ull;
    R(4) -= 8; STS64(R(4), 0x15e9bf7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9c28; }
    goto L_15e9bfb;
L_15e9bfb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e9c0e; }
    goto L_15e9c00;
L_15e9c00:
    R(2) = (R(5)+0xffffffffffffffc4ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e9c0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7eb2c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e9c20;
L_15e9c0e:
    R(0) = LDS64((R(5)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9c20; }
    goto L_15e9c17;
L_15e9c17:
    R(2) = R(3);
    R(1) = (R(5)+0xffffffffffffffc4ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x15e9c20ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_15e9c20;
L_15e9c20:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e9c28ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e9c28;
L_15e9c28:
    R(9) = (R(5)+0x40ull);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(13));
    R(8) = 0x1e32201ull;
    R(1) = R(3);
    R(2) = 0x1f15c48ull;
    R(4) -= 8; STS64(R(4), 0x15e9c47ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9c78; }
    goto L_15e9c4b;
L_15e9c4b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e9c5e; }
    goto L_15e9c50;
L_15e9c50:
    R(2) = (R(5)+0xffffffffffffffc8ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e9c5cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7eb2c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e9c70;
L_15e9c5e:
    R(0) = LDS64((R(5)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9c70; }
    goto L_15e9c67;
L_15e9c67:
    R(2) = R(3);
    R(1) = (R(5)+0xffffffffffffffc8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x15e9c70ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_15e9c70;
L_15e9c70:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e9c78ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e9c78;
L_15e9c78:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 8);
    goto L_15e9c7d;
L_15e9c7d:
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc8ull)));
    XST((R(15)), x0_, 8);
    ST32((R(15)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_15e9c89;
L_15e9c89:
    R(0) = LD64((R(3)+0xc0ull));
    R(2) = LD64((R(0)+0x10ull));
    R(0) = LD64((R(0)+0x8ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    { uint64_t a_ = LD16((R(2)+R(1))), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_15e9cee; }
    goto L_15e9ca6;
L_15e9ca6:
    R(0) = (uint32_t)(LD32((R(6)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15e9cb4; }
    goto L_15e9cae;
L_15e9cae:
    ST32((R(6)+0x10ull), (uint64_t)(uint32_t)R(13));
    goto L_15e9cea;
L_15e9cb4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15e9cc2; }
    goto L_15e9cb9;
L_15e9cb9:
    ST32((R(6)+0x10ull), 0x2ull);
    goto L_15e9cea;
L_15e9cc2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15e9cd0; }
    goto L_15e9cc7;
L_15e9cc7:
    ST32((R(6)+0x10ull), 0x4ull);
    goto L_15e9cea;
L_15e9cd0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15e9cde; }
    goto L_15e9cd5;
L_15e9cd5:
    ST32((R(6)+0x10ull), 0x8ull);
    goto L_15e9cea;
L_15e9cde:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xbull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15e9cee; }
    goto L_15e9ce3;
L_15e9ce3:
    ST32((R(6)+0x10ull), 0xaull);
    goto L_15e9cea;
L_15e9cea:
    ST32((R(6)+0x58ull), (uint64_t)(uint32_t)R(13));
    goto L_15e9cee;
L_15e9cee:
    R(0) = LD64((R(3)+0xc0ull));
    R(2) = LD64((R(0)+0x10ull));
    R(0) = LD64((R(0)+0x8ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    { uint64_t a_ = LD16((R(2)+R(1))), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(2) = 0x1f15c5cull;
    R(1) = R(3);
    if (CC_G(&F)) { goto L_15e9e3a; }
    goto L_15e9d19;
L_15e9d19:
    R(9) = (R(5)+0x50ull);
    STS32((R(5)+0x40ull), 0x3f800000ull);
    R(8) = 0x1e32201ull;
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(13));
    R(4) -= 8; STS64(R(4), 0x15e9d35ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9d66; }
    goto L_15e9d39;
L_15e9d39:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e9d4c; }
    goto L_15e9d3e;
L_15e9d3e:
    R(2) = (R(5)+0x40ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e9d4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7eb2c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e9d5e;
L_15e9d4c:
    R(0) = LDS64((R(5)+0x50ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9d5e; }
    goto L_15e9d55;
L_15e9d55:
    R(2) = R(3);
    R(1) = (R(5)+0x40ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x15e9d5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_15e9d5e;
L_15e9d5e:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e9d66ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e9d66;
L_15e9d66:
    x0_ = XLDS((R(5)+0x40ull), 4);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_15e9d7c; }
    goto L_15e9d70;
L_15e9d70:
    x6_ = XLDS(0x1f6e0e8ull, 4);
    x_MINSS(&x6_, x0_);
    goto L_15e9d7c;
L_15e9d7c:
    XST((R(6)+0x18ull), x6_, 4);
    R(1) = (R(6)+0x28ull);
    x_XORPS(&x3_, x3_);
    ST64((R(6)+0x1cull), R(13));
    x2_ = x8_;
    XSTS((R(4)+0x20ull), x8_, 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x15e9d9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_122c140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x6_ = XLDS(0x1f6dff4ull, 4);
    R(9) = (R(5)+0x50ull);
    R(8) = 0x1e32201ull;
    STS32((R(5)+0x48ull), 0x43b40000ull);
    R(2) = 0x1f15d34ull;
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(13));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e9dccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9dfd; }
    goto L_15e9dd0;
L_15e9dd0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e9de3; }
    goto L_15e9dd5;
L_15e9dd5:
    R(2) = (R(5)+0x48ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e9de1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7eb2c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e9df5;
L_15e9de3:
    R(0) = LDS64((R(5)+0x50ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9df5; }
    goto L_15e9dec;
L_15e9dec:
    R(2) = R(3);
    R(1) = (R(5)+0x48ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x15e9df5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_15e9df5;
L_15e9df5:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e9dfdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e9dfd;
L_15e9dfd:
    x0_ = XLDS((R(5)+0x48ull), 4);
    R(7) = (R(6)+0x70ull);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_15e9e10; }
    goto L_15e9e0b;
L_15e9e0b:
    x_XORPS(&x6_, x6_);
    goto L_15e9e14;
L_15e9e10:
    x_MINSS(&x6_, x0_);
    goto L_15e9e14;
L_15e9e14:
    XST((R(7)), x6_, 4);
    R(1) = (R(7)+0x10ull);
    x_XORPS(&x3_, x3_);
    ST64((R(7)+0x4ull), R(13));
    x2_ = x8_;
    XSTS((R(4)+0x20ull), x8_, 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x15e9e35ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_122c140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e9ed2;
L_15e9e3a:
    R(9) = (R(5)+0x40ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1f15d48ull;
    R(4) -= 8; STS64(R(4), 0x15e9e4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9e80; }
    goto L_15e9e53;
L_15e9e53:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e9e66; }
    goto L_15e9e58;
L_15e9e58:
    R(2) = R(3);
    R(1) = (R(6)+0x18ull);
    R(4) -= 8; STS64(R(4), 0x15e9e64ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_15f0ec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e9e78;
L_15e9e66:
    R(0) = LDS64((R(5)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9e78; }
    goto L_15e9e6f;
L_15e9e6f:
    R(2) = R(3);
    R(1) = (R(6)+0x18ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x15e9e78ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_15e9e78;
L_15e9e78:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e9e80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e9e80;
L_15e9e80:
    R(9) = (R(5)+0x40ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1f15d48ull;
    R(1) = R(3);
    R(2) = 0x1f15d34ull;
    R(7) = (R(6)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x15e9ea3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9ed2; }
    goto L_15e9ea7;
L_15e9ea7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e9eb9; }
    goto L_15e9eac;
L_15e9eac:
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15e9eb7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_15f1050(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e9eca;
L_15e9eb9:
    R(0) = LDS64((R(5)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9eca; }
    goto L_15e9ec2;
L_15e9ec2:
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x15e9ecaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_15e9eca;
L_15e9eca:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e9ed2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e9ed2;
L_15e9ed2:
    R(0) = LD64((R(3)+0xc0ull));
    R(2) = LD64((R(0)+0x10ull));
    R(0) = LD64((R(0)+0x8ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    { uint64_t a_ = LD16((R(2)+R(1))), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_15e9f1c; }
    goto L_15e9eef;
L_15e9eef:
    { uint64_t a_ = LD32((R(6)+0x10ull)), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15e9f1c; }
    goto L_15e9ef8;
L_15e9ef8:
    ST64((R(7)), 0x43b40000ull);
    R(1) = (R(7)+0x10ull);
    x_XORPS(&x3_, x3_);
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(13));
    x2_ = x8_;
    XSTS((R(4)+0x20ull), x8_, 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x15e9f1cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_122c140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e9f1c;
L_15e9f1c:
    R(0) = LD64((R(3)+0xc0ull));
    R(2) = LD64((R(0)+0x10ull));
    R(0) = LD64((R(0)+0x8ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    { uint64_t a_ = LD16((R(2)+R(1))), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_15e9ff8; }
    goto L_15e9f3d;
L_15e9f3d:
    R(9) = (R(5)+0x48ull);
    STS8((R(5)+0x40ull), (uint64_t)(uint8_t)R(13));
    R(8) = 0x1e321acull;
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(13));
    R(2) = 0x1f15d38ull;
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e9f60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9fd4; }
    goto L_15e9f64;
L_15e9f64:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_15e9fba; }
    goto L_15e9f69;
L_15e9f69:
    R(0) = LD64((R(3)+0xc0ull));
    R(1) = LD64((R(3)+0x60ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)LD64((R(3)+0x58ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(8) = LD64((R(0)+0x20ull));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x40ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(3)+0x38ull), R(8));
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x40ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15e9fa5; }
    goto L_15e9f8e;
L_15e9f8e:
    R(1) = (R(8)+0x1ull);
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_15e9fa5; }
    goto L_15e9f98;
L_15e9f98:
    R(0) = (uint32_t)(LD8((R(8))));
    STS8((R(5)+0x40ull), (uint64_t)(uint8_t)R(0));
    ST64((R(3)+0x38ull), R(1));
    goto L_15e9fcc;
L_15e9fa5:
    R(8) = (uint32_t)(0x1ull);
    R(2) = (R(5)+0x40ull);
    R(1) = (R(3)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15e9fb8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e9fcc;
L_15e9fba:
    R(0) = LDS64((R(5)+0x48ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9fcc; }
    goto L_15e9fc3;
L_15e9fc3:
    R(2) = R(3);
    R(1) = (R(5)+0x40ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x15e9fccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_15e9fcc;
L_15e9fcc:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15e9fd4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15e9fd4;
L_15e9fd4:
    { uint64_t a_ = LDS8((R(5)+0x40ull)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e9fe0; }
    goto L_15e9fda;
L_15e9fda:
    x0_ = x8_;
    goto L_15e9fe3;
L_15e9fe0:
    x_XORPS(&x0_, x0_);
    goto L_15e9fe3;
L_15e9fe3:
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_15e9ff0; }
    goto L_15e9fe8;
L_15e9fe8:
    x7_ = x8_;
    x_MINSS(&x7_, x0_);
    goto L_15e9ff0;
L_15e9ff0:
    XST((R(6)+0x140ull), x7_, 4);
    goto L_15e9ff8;
L_15e9ff8:
    R(3) = LDS64((R(4)+0xc8ull));
    x6_ = XLDS((R(4)+0x60ull), 16);
    x7_ = XLDS((R(4)+0x50ull), 16);
    x8_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_15ea020(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_15ea020:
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
    R(15) = R(2);
    XSTS((R(4)+0x40ull), x6_, 16);
    R(6) = R(1);
    XSTS((R(4)+0x30ull), x7_, 16);
    R(2) = (R(1)+0x8ull);
    XSTS((R(4)+0x20ull), x8_, 16);
    R(1) = LD64((R(15)+0x38ull));
    R(0) = (R(1)+0x1ull);
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_15ea06f; }
    goto L_15ea064;
L_15ea064:
    R(0) = (uint32_t)(LD8((R(1))));
    ST8((R(2)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD64((R(15)+0x38ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(15)+0x38ull), r_);
    }
    goto L_15ea07e;
L_15ea06f:
    R(8) = (uint32_t)(0x1ull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15ea07eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15ea07e;
L_15ea07e:
    R(1) = (uint32_t)(LD32((R(15)+0x38ull)));
    R(13) = (uint32_t)(0xfffffffcull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(15)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(15)+0x40ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(15)+0x38ull), R(1));
    R(0) = (uint32_t)(LD32((R(6)+0x10ull)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(15)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_15ea0b9; }
    goto L_15ea0b1;
L_15ea0b1:
    R(0) = (uint32_t)(LD32((R(0))));
    ST64((R(15)+0x38ull), R(1));
    goto L_15ea0d7;
L_15ea0b9:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(4)+0x80ull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15ea0d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)(LDS32((R(4)+0x80ull)));
    goto L_15ea0d7;
L_15ea0d7:
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(6)+0x10ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_15ea0e4; }
    goto L_15ea0e0;
L_15ea0e0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_15ea0ee;
L_15ea0e4:
    R(1) = (uint32_t)(0x14ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_15ea0ee;
L_15ea0ee:
    ST32((R(6)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(15)+0x38ull));
    R(0) = (R(1)+0x4ull);
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_15ea10b; }
    goto L_15ea0ff;
L_15ea0ff:
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(6)+0x50ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(15)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(15)+0x38ull), r_);
    }
    goto L_15ea11e;
L_15ea10b:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(6)+0x50ull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15ea11eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15ea11e;
L_15ea11e:
    x1_ = XLD((R(6)+0x50ull), 4);
    x_XORPS(&x6_, x6_);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_15ea130; }
    goto L_15ea12b;
L_15ea12b:
    x_XORPS(&x0_, x0_);
    goto L_15ea13c;
L_15ea130:
    x0_ = XLDS(0x1f6df7cull, 4);
    x_MINSS(&x0_, x1_);
    goto L_15ea13c;
L_15ea13c:
    XST((R(6)+0x50ull), x0_, 4);
    R(1) = LD64((R(15)+0x38ull));
    R(0) = (R(1)+0x4ull);
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_15ea15b; }
    goto L_15ea14f;
L_15ea14f:
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(6)+0x54ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(15)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(15)+0x38ull), r_);
    }
    goto L_15ea16e;
L_15ea15b:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(6)+0x54ull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15ea16eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15ea16e;
L_15ea16e:
    x_XORPS(&x0_, x0_);
    R(2) = (R(6)+0x60ull);
    x_MAXSS(&x0_, XLD((R(6)+0x54ull), 4));
    R(1) = R(15);
    XST((R(6)+0x54ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x15ea187ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7ed820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(6)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x15ea190ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_742480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(15)+0x38ull));
    R(0) = (R(1)+0x4ull);
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_15ea1aa; }
    goto L_15ea19e;
L_15ea19e:
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(6)+0x58ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(15)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(15)+0x38ull), r_);
    }
    goto L_15ea1bd;
L_15ea1aa:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(6)+0x58ull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15ea1bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15ea1bd;
L_15ea1bd:
    x1_ = XLD((R(6)+0x58ull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    x8_ = XLDS(0x1f6db88ull, 4);
    if (CC_BE(&F)) { goto L_15ea1d5; }
    goto L_15ea1d0;
L_15ea1d0:
    x_XORPS(&x0_, x0_);
    goto L_15ea1dd;
L_15ea1d5:
    x0_ = x8_;
    x_MINSS(&x0_, x1_);
    goto L_15ea1dd;
L_15ea1dd:
    XST((R(6)+0x58ull), x0_, 4);
    R(1) = LD64((R(15)+0x38ull));
    R(0) = (R(1)+0x4ull);
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_15ea1fc; }
    goto L_15ea1f0;
L_15ea1f0:
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(6)+0x5cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(15)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(15)+0x38ull), r_);
    }
    goto L_15ea20f;
L_15ea1fc:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(6)+0x5cull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15ea20full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15ea20f;
L_15ea20f:
    x1_ = XLD((R(6)+0x5cull), 4);
    x7_ = XLDS(0x1f6d8f0ull, 4);
    rt_ucomi(&F, x7_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_15ea226; }
    goto L_15ea221;
L_15ea221:
    x0_ = x7_;
    goto L_15ea232;
L_15ea226:
    x0_ = XLDS(0x1f6e0e8ull, 4);
    x_MINSS(&x0_, x1_);
    goto L_15ea232;
L_15ea232:
    R(2) = (R(6)+0xa8ull);
    XST((R(6)+0x5cull), x0_, 4);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x15ea246ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7ed820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (R(6)+0xb4ull);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x15ea255ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7ed820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (R(6)+0xc0ull);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x15ea264ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7ed820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)(LD32((R(6)+0xccull)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(15)+0x38ull));
    R(1) = (R(0)+0x4ull);
    { uint64_t a_ = R(1), b_ = LD64((R(15)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_15ea287; }
    goto L_15ea27f;
L_15ea27f:
    R(0) = (uint32_t)(LD32((R(0))));
    ST64((R(15)+0x38ull), R(1));
    goto L_15ea2a5;
L_15ea287:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(4)+0x80ull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15ea29eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)(LDS32((R(4)+0x80ull)));
    goto L_15ea2a5;
L_15ea2a5:
    ST32((R(6)+0xccull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_15ea2b3; }
    goto L_15ea2af;
L_15ea2af:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_15ea2bd;
L_15ea2b3:
    R(1) = (uint32_t)(0x2ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_15ea2bd;
L_15ea2bd:
    ST32((R(6)+0xccull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(15)+0x38ull));
    R(0) = (R(1)+0x4ull);
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_15ea2e0; }
    goto L_15ea2d1;
L_15ea2d1:
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(6)+0xd0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(15)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(15)+0x38ull), r_);
    }
    goto L_15ea2f6;
L_15ea2e0:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(6)+0xd0ull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15ea2f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15ea2f6;
L_15ea2f6:
    R(0) = (uint32_t)(LD32((R(6)+0xd0ull)));
    R(2) = (R(6)+0xd4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(6)+0xd0ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(15)+0x38ull));
    R(0) = (R(1)+0x4ull);
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_15ea327; }
    goto L_15ea31c;
L_15ea31c:
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(15)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(15)+0x38ull), r_);
    }
    goto L_15ea336;
L_15ea327:
    R(8) = (uint32_t)(0x4ull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15ea336ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15ea336;
L_15ea336:
    R(3) = (R(6)+0xe0ull);
    { uint64_t a_ = LD8((R(3)+0x30ull)), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ea36e; }
    goto L_15ea343;
L_15ea343:
    R(1) = LD64((R(15)+0x38ull));
    R(0) = (R(1)+0x4ull);
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_15ea35c; }
    goto L_15ea351;
L_15ea351:
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(15)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(15)+0x38ull), r_);
    }
    goto L_15ea36e;
L_15ea35c:
    R(8) = (uint32_t)(0x4ull);
    R(1) = (R(15)+0x38ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x15ea36eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15ea36e;
L_15ea36e:
    R(1) = (R(3)+0x4ull);
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x15ea37aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_15f11e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(15)+0x38ull));
    R(0) = (R(1)+0x4ull);
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_15ea394; }
    goto L_15ea388;
L_15ea388:
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(15)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(15)+0x38ull), r_);
    }
    goto L_15ea3a7;
L_15ea394:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(3)+0x8ull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15ea3a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15ea3a7;
L_15ea3a7:
    x1_ = XLD((R(3)+0x8ull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_15ea3b6; }
    goto L_15ea3b1;
L_15ea3b1:
    x_XORPS(&x0_, x0_);
    goto L_15ea3be;
L_15ea3b6:
    x0_ = x8_;
    x_MINSS(&x0_, x1_);
    goto L_15ea3be;
L_15ea3be:
    R(2) = R(15);
    XST((R(3)+0x8ull), x0_, 4);
    R(1) = (R(3)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x15ea3cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1230b60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(3)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x15ea3d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(1) = (R(6)+0x118ull);
    R(12) = (uint32_t)(0xfffeull);
    R(2) = R(15);
    { uint64_t a_ = LD16((R(3)+0x16ull)), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x16ull), r_);
    }
    { uint64_t a_ = LD16((R(3)+0x16ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x16ull), r_);
    }
    R(4) -= 8; STS64(R(4), 0x15ea3f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7e9b10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(6)+0x11cull);
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x15ea408ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7e9b10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(6)+0x120ull);
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x15ea417ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7e9b10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(6)+0x124ull);
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x15ea426ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7e9b10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(6)+0x128ull);
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x15ea435ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7e9b10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(15)+0x38ull));
    R(2) = (R(6)+0xd8ull);
    R(0) = (R(1)+0x1ull);
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_15ea455; }
    goto L_15ea44a;
L_15ea44a:
    R(0) = (uint32_t)(LD8((R(1))));
    ST8((R(2)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD64((R(15)+0x38ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(15)+0x38ull), r_);
    }
    goto L_15ea464;
L_15ea455:
    R(8) = (uint32_t)(0x1ull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15ea464ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15ea464;
L_15ea464:
    R(1) = LD64((R(15)+0x38ull));
    R(2) = (R(6)+0xd9ull);
    R(0) = (R(1)+0x1ull);
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_15ea484; }
    goto L_15ea479;
L_15ea479:
    R(0) = (uint32_t)(LD8((R(1))));
    ST8((R(2)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD64((R(15)+0x38ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(15)+0x38ull), r_);
    }
    goto L_15ea493;
L_15ea484:
    R(8) = (uint32_t)(0x1ull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15ea493ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15ea493;
L_15ea493:
    R(1) = LD64((R(15)+0x38ull));
    R(2) = (R(6)+0x14cull);
    R(0) = (R(1)+0x1ull);
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_15ea4b3; }
    goto L_15ea4a8;
L_15ea4a8:
    R(0) = (uint32_t)(LD8((R(1))));
    ST8((R(2)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD64((R(15)+0x38ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(15)+0x38ull), r_);
    }
    goto L_15ea4c2;
L_15ea4b3:
    R(8) = (uint32_t)(0x1ull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15ea4c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15ea4c2;
L_15ea4c2:
    R(1) = (uint32_t)(LD32((R(15)+0x38ull)));
    R(2) = R(15);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(15)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(15)+0x40ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(15)+0x38ull), R(1));
    R(1) = (R(6)+0x12cull);
    R(4) -= 8; STS64(R(4), 0x15ea4e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7e9b10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)(LD32((R(6)+0x130ull)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(15)+0x38ull));
    R(1) = (R(0)+0x4ull);
    { uint64_t a_ = R(1), b_ = LD64((R(15)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_15ea50a; }
    goto L_15ea502;
L_15ea502:
    R(0) = (uint32_t)(LD32((R(0))));
    ST64((R(15)+0x38ull), R(1));
    goto L_15ea528;
L_15ea50a:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(4)+0x80ull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15ea521ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)(LDS32((R(4)+0x80ull)));
    goto L_15ea528;
L_15ea528:
    ST32((R(6)+0x130ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_15ea536; }
    goto L_15ea532;
L_15ea532:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_15ea540;
L_15ea536:
    R(1) = (uint32_t)(0x3ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_15ea540;
L_15ea540:
    ST32((R(6)+0x130ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(15)+0x38ull));
    R(0) = (R(1)+0x4ull);
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_15ea563; }
    goto L_15ea554;
L_15ea554:
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(6)+0x134ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(15)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(15)+0x38ull), r_);
    }
    goto L_15ea579;
L_15ea563:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(6)+0x134ull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15ea579ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15ea579;
L_15ea579:
    x1_ = XLD((R(6)+0x134ull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_15ea58b; }
    goto L_15ea586;
L_15ea586:
    x_XORPS(&x0_, x0_);
    goto L_15ea593;
L_15ea58b:
    x0_ = x8_;
    x_MINSS(&x0_, x1_);
    goto L_15ea593;
L_15ea593:
    XST((R(6)+0x134ull), x0_, 4);
    R(1) = LD64((R(15)+0x38ull));
    R(0) = (R(1)+0x4ull);
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_15ea5b8; }
    goto L_15ea5a9;
L_15ea5a9:
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(6)+0x13cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(15)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(15)+0x38ull), r_);
    }
    goto L_15ea5ce;
L_15ea5b8:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(6)+0x13cull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15ea5ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15ea5ce;
L_15ea5ce:
    R(0) = (uint32_t)(LD32((R(6)+0x13cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_15ea5e4; }
    goto L_15ea5d8;
L_15ea5d8:
    R(1) = (uint32_t)(0x7ull);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(5) = (uint32_t)R(5); }
    goto L_15ea5e4;
L_15ea5e4:
    ST32((R(6)+0x13cull), (uint64_t)(uint32_t)R(5));
    R(2) = (R(6)+0x138ull);
    R(1) = LD64((R(15)+0x38ull));
    R(0) = (R(1)+0x1ull);
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_15ea60a; }
    goto L_15ea5ff;
L_15ea5ff:
    R(0) = (uint32_t)(LD8((R(1))));
    ST8((R(2)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD64((R(15)+0x38ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(15)+0x38ull), r_);
    }
    goto L_15ea619;
L_15ea60a:
    R(8) = (uint32_t)(0x1ull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15ea619ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15ea619;
L_15ea619:
    R(1) = LD64((R(15)+0x38ull));
    R(2) = (R(6)+0x139ull);
    R(0) = (R(1)+0x1ull);
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_15ea639; }
    goto L_15ea62e;
L_15ea62e:
    R(0) = (uint32_t)(LD8((R(1))));
    ST8((R(2)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD64((R(15)+0x38ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(15)+0x38ull), r_);
    }
    goto L_15ea648;
L_15ea639:
    R(8) = (uint32_t)(0x1ull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15ea648ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15ea648;
L_15ea648:
    R(1) = LD64((R(15)+0x38ull));
    R(2) = (R(6)+0x13aull);
    R(0) = (R(1)+0x1ull);
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_15ea668; }
    goto L_15ea65d;
L_15ea65d:
    R(0) = (uint32_t)(LD8((R(1))));
    ST8((R(2)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD64((R(15)+0x38ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(15)+0x38ull), r_);
    }
    goto L_15ea677;
L_15ea668:
    R(8) = (uint32_t)(0x1ull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15ea677ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15ea677;
L_15ea677:
    R(1) = (uint32_t)(LD32((R(15)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(15)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(15)+0x40ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(15)+0x38ull), R(1));
    R(0) = (R(1)+0x4ull);
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_15ea6a6; }
    goto L_15ea697;
L_15ea697:
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(6)+0x140ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(15)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(15)+0x38ull), r_);
    }
    goto L_15ea6bc;
L_15ea6a6:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(6)+0x140ull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15ea6bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15ea6bc;
L_15ea6bc:
    x1_ = XLD((R(6)+0x140ull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_15ea6ce; }
    goto L_15ea6c9;
L_15ea6c9:
    x_XORPS(&x0_, x0_);
    goto L_15ea6d6;
L_15ea6ce:
    x0_ = x8_;
    x_MINSS(&x0_, x1_);
    goto L_15ea6d6;
L_15ea6d6:
    XST((R(6)+0x140ull), x0_, 4);
    R(1) = LD64((R(15)+0x38ull));
    R(0) = (R(1)+0x4ull);
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_15ea6fb; }
    goto L_15ea6ec;
L_15ea6ec:
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(6)+0x144ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(15)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(15)+0x38ull), r_);
    }
    goto L_15ea711;
L_15ea6fb:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(6)+0x144ull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15ea711ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15ea711;
L_15ea711:
    x1_ = XLD((R(6)+0x144ull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_15ea723; }
    goto L_15ea71e;
L_15ea71e:
    x_XORPS(&x0_, x0_);
    goto L_15ea72b;
L_15ea723:
    x0_ = x8_;
    x_MINSS(&x0_, x1_);
    goto L_15ea72b;
L_15ea72b:
    XST((R(6)+0x144ull), x0_, 4);
    R(1) = LD64((R(15)+0x38ull));
    R(0) = (R(1)+0x4ull);
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_15ea750; }
    goto L_15ea741;
L_15ea741:
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(15)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(15)+0x38ull), r_);
    }
    goto L_15ea766;
L_15ea750:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(6)+0x148ull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15ea766ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15ea766;
L_15ea766:
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x148ull), 4));
    XST((R(6)+0x148ull), x0_, 4);
    { uint64_t a_ = LD8((R(6)+0x48ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ea7c7; }
    goto L_15ea77f;
L_15ea77f:
    R(1) = LD64((R(15)+0x38ull));
    R(0) = (R(1)+0x4ull);
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_15ea799; }
    goto L_15ea78d;
L_15ea78d:
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(6)+0x18ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(15)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(15)+0x38ull), r_);
    }
    goto L_15ea7ac;
L_15ea799:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(6)+0x18ull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15ea7acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15ea7ac;
L_15ea7ac:
    x0_ = XLD((R(6)+0x18ull), 4);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_15ea7c2; }
    goto L_15ea7b6;
L_15ea7b6:
    x7_ = XLDS(0x1f6e0e8ull, 4);
    x_MINSS(&x7_, x0_);
    goto L_15ea7c2;
L_15ea7c2:
    XST((R(6)+0x18ull), x7_, 4);
    goto L_15ea7c7;
L_15ea7c7:
    R(1) = (R(6)+0x1cull);
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x15ea7d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_15f11e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(15)+0x38ull));
    R(0) = (R(1)+0x4ull);
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_15ea7ed; }
    goto L_15ea7e1;
L_15ea7e1:
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(6)+0x20ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(15)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(15)+0x38ull), r_);
    }
    goto L_15ea800;
L_15ea7ed:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(6)+0x20ull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15ea800ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15ea800;
L_15ea800:
    x1_ = XLD((R(6)+0x20ull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_15ea80f; }
    goto L_15ea80a;
L_15ea80a:
    x_XORPS(&x0_, x0_);
    goto L_15ea817;
L_15ea80f:
    x0_ = x8_;
    x_MINSS(&x0_, x1_);
    goto L_15ea817;
L_15ea817:
    R(2) = R(15);
    XST((R(6)+0x20ull), x0_, 4);
    R(1) = (R(6)+0x28ull);
    R(4) -= 8; STS64(R(4), 0x15ea828ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1230b60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(6)+0x28ull);
    R(4) -= 8; STS64(R(4), 0x15ea831ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD16((R(6)+0x2eull)), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(6)+0x2eull), r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD16((R(6)+0x2eull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(6)+0x2eull), r_);
    }
    { uint64_t a_ = LD8((R(6)+0xa0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ea893; }
    goto L_15ea846;
L_15ea846:
    R(1) = LD64((R(15)+0x38ull));
    R(0) = (R(1)+0x4ull);
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_15ea860; }
    goto L_15ea854;
L_15ea854:
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(6)+0x70ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(15)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(15)+0x38ull), r_);
    }
    goto L_15ea873;
L_15ea860:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(6)+0x70ull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15ea873ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15ea873;
L_15ea873:
    x1_ = XLD((R(6)+0x70ull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_15ea882; }
    goto L_15ea87d;
L_15ea87d:
    x_XORPS(&x0_, x0_);
    goto L_15ea88e;
L_15ea882:
    x0_ = XLDS(0x1f6dff4ull, 4);
    x_MINSS(&x0_, x1_);
    goto L_15ea88e;
L_15ea88e:
    XST((R(6)+0x70ull), x0_, 4);
    goto L_15ea893;
L_15ea893:
    R(1) = (R(6)+0x74ull);
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x15ea89full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_15f11e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(15)+0x38ull));
    R(0) = (R(1)+0x4ull);
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_15ea8b9; }
    goto L_15ea8ad;
L_15ea8ad:
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(6)+0x78ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(15)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(15)+0x38ull), r_);
    }
    goto L_15ea8cc;
L_15ea8b9:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(6)+0x78ull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15ea8ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15ea8cc;
L_15ea8cc:
    x0_ = XLD((R(6)+0x78ull), 4);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_15ea8de; }
    goto L_15ea8d6;
L_15ea8d6:
    x6_ = x8_;
    x_MINSS(&x6_, x0_);
    goto L_15ea8de;
L_15ea8de:
    R(2) = R(15);
    XST((R(6)+0x78ull), x6_, 4);
    R(1) = (R(6)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x15ea8f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1230b60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(6)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x15ea8feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD16((R(6)+0x86ull)), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(6)+0x86ull), r_);
    }
    R(11) = (R(4)+0x50ull);
    R(3) = LD64((R(11)+0x38ull));
    R(5) = LD64((R(11)+0x40ull));
    x6_ = XLDS((R(4)+0x40ull), 16);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD16((R(6)+0x86ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(6)+0x86ull), r_);
    }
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_15ea940(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_15ea940:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x40ull), x6_, 16);
    R(5) = R(2);
    XSTS((R(4)+0x30ull), x7_, 16);
    R(6) = R(1);
    XSTS((R(4)+0x20ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x15ea971ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_11c84e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64((R(5)+0x48ull));
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)(LD32((R(6)+0x10ull)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15ea996; }
    goto L_15ea989;
L_15ea989:
    R(0) = LD64((R(5)+0x38ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD64((R(5)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0x38ull), r_);
    }
    goto L_15ea9ad;
L_15ea996:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(4)+0x80ull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15ea9adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15ea9ad;
L_15ea9ad:
    R(0) = (uint32_t)(LDS32((R(4)+0x80ull)));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(6)+0x10ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_15ea9c3; }
    goto L_15ea9be;
L_15ea9be:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_15ea9cd;
L_15ea9c3:
    R(1) = (uint32_t)(0x14ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_15ea9cd;
L_15ea9cd:
    ST32((R(6)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(5)+0x48ull));
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15ea9ee; }
    goto L_15ea9de;
L_15ea9de:
    R(1) = LD64((R(5)+0x38ull));
    R(0) = (uint32_t)(LD32((R(6)+0x50ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0x38ull), r_);
    }
    goto L_15eaa01;
L_15ea9ee:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(6)+0x50ull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15eaa01ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15eaa01;
L_15eaa01:
    x1_ = XLD((R(6)+0x50ull), 4);
    x_XORPS(&x6_, x6_);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_15eaa13; }
    goto L_15eaa0e;
L_15eaa0e:
    x_XORPS(&x0_, x0_);
    goto L_15eaa1f;
L_15eaa13:
    x0_ = XLDS(0x1f6df7cull, 4);
    x_MINSS(&x0_, x1_);
    goto L_15eaa1f;
L_15eaa1f:
    XST((R(6)+0x50ull), x0_, 4);
    R(0) = LD64((R(5)+0x48ull));
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15eaa42; }
    goto L_15eaa32;
L_15eaa32:
    R(1) = LD64((R(5)+0x38ull));
    R(0) = (uint32_t)(LD32((R(6)+0x54ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0x38ull), r_);
    }
    goto L_15eaa55;
L_15eaa42:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(6)+0x54ull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15eaa55ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15eaa55;
L_15eaa55:
    x_XORPS(&x0_, x0_);
    R(2) = (R(6)+0x60ull);
    x_MAXSS(&x0_, XLD((R(6)+0x54ull), 4));
    R(1) = R(5);
    XST((R(6)+0x54ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x15eaa6eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7ed8c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(6)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x15eaa77ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_742480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64((R(5)+0x48ull));
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15eaa95; }
    goto L_15eaa85;
L_15eaa85:
    R(1) = LD64((R(5)+0x38ull));
    R(0) = (uint32_t)(LD32((R(6)+0x58ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0x38ull), r_);
    }
    goto L_15eaaa8;
L_15eaa95:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(6)+0x58ull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15eaaa8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15eaaa8;
L_15eaaa8:
    x1_ = XLD((R(6)+0x58ull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    x8_ = XLDS(0x1f6db88ull, 4);
    if (CC_BE(&F)) { goto L_15eaac0; }
    goto L_15eaabb;
L_15eaabb:
    x_XORPS(&x0_, x0_);
    goto L_15eaac8;
L_15eaac0:
    x0_ = x8_;
    x_MINSS(&x0_, x1_);
    goto L_15eaac8;
L_15eaac8:
    XST((R(6)+0x58ull), x0_, 4);
    R(0) = LD64((R(5)+0x48ull));
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15eaaeb; }
    goto L_15eaadb;
L_15eaadb:
    R(1) = LD64((R(5)+0x38ull));
    R(0) = (uint32_t)(LD32((R(6)+0x5cull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0x38ull), r_);
    }
    goto L_15eaafe;
L_15eaaeb:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(6)+0x5cull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15eaafeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15eaafe;
L_15eaafe:
    x1_ = XLD((R(6)+0x5cull), 4);
    x7_ = XLDS(0x1f6d8f0ull, 4);
    rt_ucomi(&F, x7_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_15eab15; }
    goto L_15eab10;
L_15eab10:
    x0_ = x7_;
    goto L_15eab21;
L_15eab15:
    x0_ = XLDS(0x1f6e0e8ull, 4);
    x_MINSS(&x0_, x1_);
    goto L_15eab21;
L_15eab21:
    R(2) = (R(6)+0xa8ull);
    XST((R(6)+0x5cull), x0_, 4);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x15eab35ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7ed8c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (R(6)+0xb4ull);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x15eab44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7ed8c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (R(6)+0xc0ull);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x15eab53ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7ed8c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64((R(5)+0x48ull));
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)(LD32((R(6)+0xccull)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15eab7b; }
    goto L_15eab6e;
L_15eab6e:
    R(0) = LD64((R(5)+0x38ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD64((R(5)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0x38ull), r_);
    }
    goto L_15eab92;
L_15eab7b:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(4)+0x80ull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15eab92ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15eab92;
L_15eab92:
    R(0) = (uint32_t)(LDS32((R(4)+0x80ull)));
    ST32((R(6)+0xccull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_15eaba8; }
    goto L_15eaba3;
L_15eaba3:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_15eabb2;
L_15eaba8:
    R(1) = (uint32_t)(0x2ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_15eabb2;
L_15eabb2:
    ST32((R(6)+0xccull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(5)+0x48ull));
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15eabd9; }
    goto L_15eabc6;
L_15eabc6:
    R(1) = LD64((R(5)+0x38ull));
    R(0) = (uint32_t)(LD32((R(6)+0xd0ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0x38ull), r_);
    }
    goto L_15eabef;
L_15eabd9:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(6)+0xd0ull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15eabefull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15eabef;
L_15eabef:
    R(0) = (uint32_t)(LD32((R(6)+0xd0ull)));
    R(2) = (R(6)+0xd4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(6)+0xd0ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(5)+0x48ull));
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15eac25; }
    goto L_15eac16;
L_15eac16:
    R(1) = LD64((R(5)+0x38ull));
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0x38ull), r_);
    }
    goto L_15eac34;
L_15eac25:
    R(8) = (uint32_t)(0x4ull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15eac34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15eac34;
L_15eac34:
    R(3) = (R(6)+0xe0ull);
    { uint64_t a_ = LD8((R(3)+0x30ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15eac70; }
    goto L_15eac41;
L_15eac41:
    R(0) = LD64((R(5)+0x48ull));
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15eac5e; }
    goto L_15eac4f;
L_15eac4f:
    R(1) = LD64((R(5)+0x38ull));
    R(0) = (uint32_t)(LD32((R(3))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0x38ull), r_);
    }
    goto L_15eac70;
L_15eac5e:
    R(8) = (uint32_t)(0x4ull);
    R(1) = (R(5)+0x38ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x15eac70ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15eac70;
L_15eac70:
    R(1) = (R(3)+0x4ull);
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x15eac7cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_15f1250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64((R(5)+0x48ull));
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15eac9a; }
    goto L_15eac8a;
L_15eac8a:
    R(1) = LD64((R(5)+0x38ull));
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0x38ull), r_);
    }
    goto L_15eacad;
L_15eac9a:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(3)+0x8ull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15eacadull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15eacad;
L_15eacad:
    x1_ = XLD((R(3)+0x8ull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_15eacbc; }
    goto L_15eacb7;
L_15eacb7:
    x_XORPS(&x0_, x0_);
    goto L_15eacc4;
L_15eacbc:
    x0_ = x8_;
    x_MINSS(&x0_, x1_);
    goto L_15eacc4;
L_15eacc4:
    R(2) = R(5);
    XST((R(3)+0x8ull), x0_, 4);
    R(1) = (R(3)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x15eacd5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1230d80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(3)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x15eacdeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(1) = (R(6)+0x118ull);
    R(12) = (uint32_t)(0xfffeull);
    R(2) = R(5);
    { uint64_t a_ = LD16((R(3)+0x16ull)), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x16ull), r_);
    }
    { uint64_t a_ = LD16((R(3)+0x16ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x16ull), r_);
    }
    R(4) -= 8; STS64(R(4), 0x15eacffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7e9dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(6)+0x11cull);
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x15ead0eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7e9dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(6)+0x120ull);
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x15ead1dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7e9dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(6)+0x124ull);
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x15ead2cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7e9dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(6)+0x128ull);
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x15ead3bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7e9dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64((R(5)+0x48ull));
    R(2) = (R(6)+0xd8ull);
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15ead5f; }
    goto L_15ead50;
L_15ead50:
    R(1) = LD64((R(5)+0x38ull));
    R(0) = (uint32_t)(LD8((R(2))));
    ST8((R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x38ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(5)+0x38ull), r_);
    }
    goto L_15ead6e;
L_15ead5f:
    R(8) = (uint32_t)(0x1ull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15ead6eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15ead6e;
L_15ead6e:
    R(0) = LD64((R(5)+0x48ull));
    R(2) = (R(6)+0xd9ull);
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15ead92; }
    goto L_15ead83;
L_15ead83:
    R(1) = LD64((R(5)+0x38ull));
    R(0) = (uint32_t)(LD8((R(2))));
    ST8((R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x38ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(5)+0x38ull), r_);
    }
    goto L_15eada1;
L_15ead92:
    R(8) = (uint32_t)(0x1ull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15eada1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15eada1;
L_15eada1:
    R(0) = LD64((R(5)+0x48ull));
    R(2) = (R(6)+0x14cull);
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15eadc5; }
    goto L_15eadb6;
L_15eadb6:
    R(1) = LD64((R(5)+0x38ull));
    R(0) = (uint32_t)(LD8((R(2))));
    ST8((R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x38ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(5)+0x38ull), r_);
    }
    goto L_15eadd4;
L_15eadc5:
    R(8) = (uint32_t)(0x1ull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15eadd4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15eadd4;
L_15eadd4:
    R(0) = (uint32_t)(LD32((R(5)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(5)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(0)+0x3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_15eae00; }
    goto L_15eade4;
L_15eade4:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (R(4)+0x80ull);
    R(1) = (R(5)+0x38ull);
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x15eae00ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15eae00;
L_15eae00:
    R(1) = (R(6)+0x12cull);
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x15eae0full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7e9dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64((R(5)+0x48ull));
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)(LD32((R(6)+0x130ull)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15eae37; }
    goto L_15eae2a;
L_15eae2a:
    R(0) = LD64((R(5)+0x38ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD64((R(5)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0x38ull), r_);
    }
    goto L_15eae4e;
L_15eae37:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(4)+0x80ull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15eae4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15eae4e;
L_15eae4e:
    R(0) = (uint32_t)(LDS32((R(4)+0x80ull)));
    ST32((R(6)+0x130ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_15eae64; }
    goto L_15eae5f;
L_15eae5f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_15eae6e;
L_15eae64:
    R(1) = (uint32_t)(0x3ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_15eae6e;
L_15eae6e:
    ST32((R(6)+0x130ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(5)+0x48ull));
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15eae95; }
    goto L_15eae82;
L_15eae82:
    R(1) = LD64((R(5)+0x38ull));
    R(0) = (uint32_t)(LD32((R(6)+0x134ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0x38ull), r_);
    }
    goto L_15eaeab;
L_15eae95:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(6)+0x134ull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15eaeabull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15eaeab;
L_15eaeab:
    x1_ = XLD((R(6)+0x134ull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_15eaebd; }
    goto L_15eaeb8;
L_15eaeb8:
    x_XORPS(&x0_, x0_);
    goto L_15eaec5;
L_15eaebd:
    x0_ = x8_;
    x_MINSS(&x0_, x1_);
    goto L_15eaec5;
L_15eaec5:
    XST((R(6)+0x134ull), x0_, 4);
    R(0) = LD64((R(5)+0x48ull));
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15eaeee; }
    goto L_15eaedb;
L_15eaedb:
    R(1) = LD64((R(5)+0x38ull));
    R(0) = (uint32_t)(LD32((R(6)+0x13cull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0x38ull), r_);
    }
    goto L_15eaf04;
L_15eaeee:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(6)+0x13cull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15eaf04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15eaf04;
L_15eaf04:
    R(0) = (uint32_t)(LD32((R(6)+0x13cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_15eaf13; }
    goto L_15eaf0e;
L_15eaf0e:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_15eaf1d;
L_15eaf13:
    R(1) = (uint32_t)(0x7ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_15eaf1d;
L_15eaf1d:
    ST32((R(6)+0x13cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(6)+0x138ull);
    R(0) = LD64((R(5)+0x48ull));
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15eaf47; }
    goto L_15eaf38;
L_15eaf38:
    R(1) = LD64((R(5)+0x38ull));
    R(0) = (uint32_t)(LD8((R(2))));
    ST8((R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x38ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(5)+0x38ull), r_);
    }
    goto L_15eaf56;
L_15eaf47:
    R(8) = (uint32_t)(0x1ull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15eaf56ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15eaf56;
L_15eaf56:
    R(0) = LD64((R(5)+0x48ull));
    R(2) = (R(6)+0x139ull);
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15eaf7a; }
    goto L_15eaf6b;
L_15eaf6b:
    R(1) = LD64((R(5)+0x38ull));
    R(0) = (uint32_t)(LD8((R(2))));
    ST8((R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x38ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(5)+0x38ull), r_);
    }
    goto L_15eaf89;
L_15eaf7a:
    R(8) = (uint32_t)(0x1ull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15eaf89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15eaf89;
L_15eaf89:
    R(0) = LD64((R(5)+0x48ull));
    R(2) = (R(6)+0x13aull);
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15eafad; }
    goto L_15eaf9e;
L_15eaf9e:
    R(1) = LD64((R(5)+0x38ull));
    R(0) = (uint32_t)(LD8((R(2))));
    ST8((R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x38ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(5)+0x38ull), r_);
    }
    goto L_15eafbc;
L_15eafad:
    R(8) = (uint32_t)(0x1ull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15eafbcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15eafbc;
L_15eafbc:
    R(0) = (uint32_t)(LD32((R(5)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(5)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(0)+0x3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_15eafe8; }
    goto L_15eafcc;
L_15eafcc:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (R(4)+0x80ull);
    R(1) = (R(5)+0x38ull);
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x15eafe8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15eafe8;
L_15eafe8:
    R(0) = LD64((R(5)+0x48ull));
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15eb009; }
    goto L_15eaff6;
L_15eaff6:
    R(1) = LD64((R(5)+0x38ull));
    R(0) = (uint32_t)(LD32((R(6)+0x140ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0x38ull), r_);
    }
    goto L_15eb01f;
L_15eb009:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(6)+0x140ull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15eb01full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15eb01f;
L_15eb01f:
    x1_ = XLD((R(6)+0x140ull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_15eb031; }
    goto L_15eb02c;
L_15eb02c:
    x_XORPS(&x0_, x0_);
    goto L_15eb039;
L_15eb031:
    x0_ = x8_;
    x_MINSS(&x0_, x1_);
    goto L_15eb039;
L_15eb039:
    XST((R(6)+0x140ull), x0_, 4);
    R(0) = LD64((R(5)+0x48ull));
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15eb062; }
    goto L_15eb04f;
L_15eb04f:
    R(1) = LD64((R(5)+0x38ull));
    R(0) = (uint32_t)(LD32((R(6)+0x144ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0x38ull), r_);
    }
    goto L_15eb078;
L_15eb062:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(6)+0x144ull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15eb078ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15eb078;
L_15eb078:
    x1_ = XLD((R(6)+0x144ull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_15eb08a; }
    goto L_15eb085;
L_15eb085:
    x_XORPS(&x0_, x0_);
    goto L_15eb092;
L_15eb08a:
    x0_ = x8_;
    x_MINSS(&x0_, x1_);
    goto L_15eb092;
L_15eb092:
    XST((R(6)+0x144ull), x0_, 4);
    R(0) = LD64((R(5)+0x48ull));
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15eb0bb; }
    goto L_15eb0a8;
L_15eb0a8:
    R(1) = LD64((R(5)+0x38ull));
    R(0) = (uint32_t)(LD32((R(6)+0x148ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0x38ull), r_);
    }
    goto L_15eb0d1;
L_15eb0bb:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(6)+0x148ull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15eb0d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15eb0d1;
L_15eb0d1:
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x148ull), 4));
    XST((R(6)+0x148ull), x0_, 4);
    { uint64_t a_ = LD8((R(6)+0x48ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15eb136; }
    goto L_15eb0ea;
L_15eb0ea:
    R(0) = LD64((R(5)+0x48ull));
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15eb108; }
    goto L_15eb0f8;
L_15eb0f8:
    R(1) = LD64((R(5)+0x38ull));
    R(0) = (uint32_t)(LD32((R(6)+0x18ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0x38ull), r_);
    }
    goto L_15eb11b;
L_15eb108:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(6)+0x18ull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15eb11bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15eb11b;
L_15eb11b:
    x0_ = XLD((R(6)+0x18ull), 4);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_15eb131; }
    goto L_15eb125;
L_15eb125:
    x7_ = XLDS(0x1f6e0e8ull, 4);
    x_MINSS(&x7_, x0_);
    goto L_15eb131;
L_15eb131:
    XST((R(6)+0x18ull), x7_, 4);
    goto L_15eb136;
L_15eb136:
    R(1) = (R(6)+0x1cull);
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x15eb142ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_15f1250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64((R(5)+0x48ull));
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15eb160; }
    goto L_15eb150;
L_15eb150:
    R(1) = LD64((R(5)+0x38ull));
    R(0) = (uint32_t)(LD32((R(6)+0x20ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0x38ull), r_);
    }
    goto L_15eb173;
L_15eb160:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(6)+0x20ull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15eb173ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15eb173;
L_15eb173:
    x1_ = XLD((R(6)+0x20ull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_15eb182; }
    goto L_15eb17d;
L_15eb17d:
    x_XORPS(&x0_, x0_);
    goto L_15eb18a;
L_15eb182:
    x0_ = x8_;
    x_MINSS(&x0_, x1_);
    goto L_15eb18a;
L_15eb18a:
    R(2) = R(5);
    XST((R(6)+0x20ull), x0_, 4);
    R(1) = (R(6)+0x28ull);
    R(4) -= 8; STS64(R(4), 0x15eb19bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1230d80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(6)+0x28ull);
    R(4) -= 8; STS64(R(4), 0x15eb1a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD16((R(6)+0x2eull)), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(6)+0x2eull), r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD16((R(6)+0x2eull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(6)+0x2eull), r_);
    }
    { uint64_t a_ = LD8((R(6)+0xa0ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15eb20a; }
    goto L_15eb1b9;
L_15eb1b9:
    R(0) = LD64((R(5)+0x48ull));
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15eb1d7; }
    goto L_15eb1c7;
L_15eb1c7:
    R(1) = LD64((R(5)+0x38ull));
    R(0) = (uint32_t)(LD32((R(6)+0x70ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0x38ull), r_);
    }
    goto L_15eb1ea;
L_15eb1d7:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(6)+0x70ull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15eb1eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15eb1ea;
L_15eb1ea:
    x1_ = XLD((R(6)+0x70ull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_15eb1f9; }
    goto L_15eb1f4;
L_15eb1f4:
    x_XORPS(&x0_, x0_);
    goto L_15eb205;
L_15eb1f9:
    x0_ = XLDS(0x1f6dff4ull, 4);
    x_MINSS(&x0_, x1_);
    goto L_15eb205;
L_15eb205:
    XST((R(6)+0x70ull), x0_, 4);
    goto L_15eb20a;
L_15eb20a:
    R(1) = (R(6)+0x74ull);
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x15eb216ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_15f1250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64((R(5)+0x48ull));
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15eb234; }
    goto L_15eb224;
L_15eb224:
    R(1) = LD64((R(5)+0x38ull));
    R(0) = (uint32_t)(LD32((R(6)+0x78ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0x38ull), r_);
    }
    goto L_15eb247;
L_15eb234:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(6)+0x78ull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15eb247ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15eb247;
L_15eb247:
    x0_ = XLD((R(6)+0x78ull), 4);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_15eb259; }
    goto L_15eb251;
L_15eb251:
    x6_ = x8_;
    x_MINSS(&x6_, x0_);
    goto L_15eb259;
L_15eb259:
    R(2) = R(5);
    XST((R(6)+0x78ull), x6_, 4);
    R(1) = (R(6)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x15eb26dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1230d80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(6)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x15eb279ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD16((R(6)+0x86ull)), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(6)+0x86ull), r_);
    }
    R(11) = (R(4)+0x50ull);
    R(3) = LD64((R(11)+0x38ull));
    R(5) = LD64((R(11)+0x40ull));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x6_ = XLDS((R(4)+0x40ull), 16);
    x7_ = XLDS((R(4)+0x30ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD16((R(6)+0x86ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(6)+0x86ull), r_);
    }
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_15eb2c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_15eb2c0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x40ull), x6_, 16);
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST8((R(2)+0x65ull), 0x0ull);
    R(6) = R(2);
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    R(7) = R(1);
    XSTS((R(4)+0x30ull), x7_, 16);
    XSTS((R(4)+0x20ull), x8_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_15eb2ff; }
    goto L_15eb2fb;
L_15eb2fb:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_15eb309;
L_15eb2ff:
    R(2) = (uint32_t)(0x14ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_15eb309;
L_15eb309:
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    x_XORPS(&x6_, x6_);
    ST8((R(6)+0x65ull), (uint64_t)(uint8_t)R(5));
    x1_ = XLD((R(1)+0x50ull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_15eb322; }
    goto L_15eb31d;
L_15eb31d:
    x_XORPS(&x0_, x0_);
    goto L_15eb32e;
L_15eb322:
    x0_ = XLDS(0x1f6df7cull, 4);
    x_MINSS(&x0_, x1_);
    goto L_15eb32e;
L_15eb32e:
    XST((R(1)+0x50ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    ST8((R(6)+0x65ull), (uint64_t)(uint8_t)R(5));
    x_MAXSS(&x0_, XLD((R(1)+0x54ull), 4));
    XST((R(1)+0x54ull), x0_, 4);
    { uint64_t a_ = R(1), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST8((R(6)+0x65ull), (uint64_t)(uint8_t)R(5));
    R(4) -= 8; STS64(R(4), 0x15eb351ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_742480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x4_ = c->x[4]; 
    x8_ = XLDS(0x1f6db88ull, 4);
    ST8((R(6)+0x65ull), (uint64_t)(uint8_t)R(5));
    x4_ = XLD((R(7)+0x58ull), 4);
    rt_ucomi(&F, x6_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_15eb36d; }
    goto L_15eb368;
L_15eb368:
    x_XORPS(&x0_, x0_);
    goto L_15eb375;
L_15eb36d:
    x0_ = x8_;
    x_MINSS(&x0_, x4_);
    goto L_15eb375;
L_15eb375:
    x7_ = XLDS(0x1f6d8f0ull, 4);
    XST((R(7)+0x58ull), x0_, 4);
    ST8((R(6)+0x65ull), (uint64_t)(uint8_t)R(5));
    x1_ = XLD((R(7)+0x5cull), 4);
    rt_ucomi(&F, x7_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_15eb395; }
    goto L_15eb390;
L_15eb390:
    x0_ = x7_;
    goto L_15eb3a1;
L_15eb395:
    x0_ = XLDS(0x1f6e0e8ull, 4);
    x_MINSS(&x0_, x1_);
    goto L_15eb3a1;
L_15eb3a1:
    XST((R(7)+0x5cull), x0_, 4);
    ST8((R(6)+0x65ull), (uint64_t)(uint8_t)R(5));
    R(0) = (uint32_t)(LD32((R(7)+0xccull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_15eb3b8; }
    goto L_15eb3b4;
L_15eb3b4:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_15eb3c2;
L_15eb3b8:
    R(2) = (uint32_t)(0x2ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_15eb3c2;
L_15eb3c2:
    ST32((R(7)+0xccull), (uint64_t)(uint32_t)R(0));
    R(14) = (uint32_t)(0x3ull);
    ST8((R(6)+0x65ull), (uint64_t)(uint8_t)R(5));
    R(0) = (uint32_t)(LD32((R(7)+0xd0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(7)+0xd0ull), (uint64_t)(uint32_t)R(0));
    ST8((R(6)+0x65ull), (uint64_t)(uint8_t)R(5));
    R(0) = (uint32_t)(LD32((R(7)+0xe4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_15eb3f5; }
    goto L_15eb3f1;
L_15eb3f1:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_15eb3fc;
L_15eb3f5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_15eb3fc;
L_15eb3fc:
    ST32((R(7)+0xe4ull), (uint64_t)(uint32_t)R(0));
    ST8((R(6)+0x65ull), (uint64_t)(uint8_t)R(5));
    x1_ = XLD((R(7)+0xe8ull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_15eb418; }
    goto L_15eb413;
L_15eb413:
    x_XORPS(&x0_, x0_);
    goto L_15eb420;
L_15eb418:
    x0_ = x8_;
    x_MINSS(&x0_, x1_);
    goto L_15eb420;
L_15eb420:
    R(3) = (R(7)+0xf0ull);
    XST((R(7)+0xe8ull), x0_, 4);
    R(2) = R(3);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x15eb43aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_11b84d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x4_ = c->x[4]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15eb442ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x4_ = c->x[4]; 
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(15) = (uint32_t)(0xfffeull);
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    R(1) = LD64((R(6)+0x38ull));
    R(8) = (uint32_t)(LD32((R(6)+0x60ull)));
    ST8((R(6)+0x65ull), (uint64_t)(uint8_t)R(5));
    R(2) = (uint32_t)(LD32((R(7)+0x118ull)));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x15eb46bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x4_ = c->x[4];  }
    { uint64_t a_ = LD8((R(6)+0x64ull)), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15eb477; }
    goto L_15eb471;
L_15eb471:
    ST32((R(7)+0x118ull), (uint64_t)(uint32_t)R(0));
    goto L_15eb477;
L_15eb477:
    R(1) = LD64((R(6)+0x38ull));
    R(8) = (uint32_t)(LD32((R(6)+0x60ull)));
    ST8((R(6)+0x65ull), (uint64_t)(uint8_t)R(5));
    R(2) = (uint32_t)(LD32((R(7)+0x11cull)));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x15eb48eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x4_ = c->x[4];  }
    { uint64_t a_ = LD8((R(6)+0x64ull)), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15eb49a; }
    goto L_15eb494;
L_15eb494:
    ST32((R(7)+0x11cull), (uint64_t)(uint32_t)R(0));
    goto L_15eb49a;
L_15eb49a:
    R(1) = LD64((R(6)+0x38ull));
    R(8) = (uint32_t)(LD32((R(6)+0x60ull)));
    ST8((R(6)+0x65ull), (uint64_t)(uint8_t)R(5));
    R(2) = (uint32_t)(LD32((R(7)+0x120ull)));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x15eb4b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x4_ = c->x[4];  }
    { uint64_t a_ = LD8((R(6)+0x64ull)), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15eb4bd; }
    goto L_15eb4b7;
L_15eb4b7:
    ST32((R(7)+0x120ull), (uint64_t)(uint32_t)R(0));
    goto L_15eb4bd;
L_15eb4bd:
    R(1) = LD64((R(6)+0x38ull));
    R(8) = (uint32_t)(LD32((R(6)+0x60ull)));
    ST8((R(6)+0x65ull), (uint64_t)(uint8_t)R(5));
    R(2) = (uint32_t)(LD32((R(7)+0x124ull)));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x15eb4d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x4_ = c->x[4];  }
    { uint64_t a_ = LD8((R(6)+0x64ull)), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15eb4e0; }
    goto L_15eb4da;
L_15eb4da:
    ST32((R(7)+0x124ull), (uint64_t)(uint32_t)R(0));
    goto L_15eb4e0;
L_15eb4e0:
    R(1) = LD64((R(6)+0x38ull));
    R(8) = (uint32_t)(LD32((R(6)+0x60ull)));
    ST8((R(6)+0x65ull), (uint64_t)(uint8_t)R(5));
    R(2) = (uint32_t)(LD32((R(7)+0x128ull)));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x15eb4f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x4_ = c->x[4];  }
    { uint64_t a_ = LD8((R(6)+0x64ull)), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15eb503; }
    goto L_15eb4fd;
L_15eb4fd:
    ST32((R(7)+0x128ull), (uint64_t)(uint32_t)R(0));
    goto L_15eb503;
L_15eb503:
    R(1) = LD64((R(6)+0x38ull));
    R(8) = (uint32_t)(LD32((R(6)+0x60ull)));
    ST8((R(6)+0x65ull), (uint64_t)(uint8_t)R(5));
    R(2) = (uint32_t)(LD32((R(7)+0x12cull)));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x15eb51aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x4_ = c->x[4];  }
    { uint64_t a_ = LD8((R(6)+0x64ull)), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15eb52a; }
    goto L_15eb520;
L_15eb520:
    ST32((R(7)+0x12cull), (uint64_t)(uint32_t)R(0));
    ST8((R(6)+0x65ull), 0x1ull);
    goto L_15eb52a;
L_15eb52a:
    R(0) = (uint32_t)(LD32((R(7)+0x130ull)));
    ST8((R(6)+0x65ull), (uint64_t)(uint8_t)R(5));
    ST32((R(7)+0x130ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_15eb542; }
    goto L_15eb53e;
L_15eb53e:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_15eb549;
L_15eb542:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_15eb549;
L_15eb549:
    ST32((R(7)+0x130ull), (uint64_t)(uint32_t)R(0));
    ST8((R(6)+0x65ull), (uint64_t)(uint8_t)R(5));
    x1_ = XLD((R(7)+0x134ull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_15eb565; }
    goto L_15eb560;
L_15eb560:
    x_XORPS(&x0_, x0_);
    goto L_15eb56d;
L_15eb565:
    x0_ = x8_;
    x_MINSS(&x0_, x1_);
    goto L_15eb56d;
L_15eb56d:
    XST((R(7)+0x134ull), x0_, 4);
    ST8((R(6)+0x65ull), (uint64_t)(uint8_t)R(5));
    R(0) = (uint32_t)(LD32((R(7)+0x13cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_15eb587; }
    goto L_15eb583;
L_15eb583:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_15eb591;
L_15eb587:
    R(1) = (uint32_t)(0x7ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_15eb591;
L_15eb591:
    ST32((R(7)+0x13cull), (uint64_t)(uint32_t)R(0));
    ST8((R(6)+0x65ull), (uint64_t)(uint8_t)R(5));
    x1_ = XLD((R(7)+0x140ull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_15eb5ad; }
    goto L_15eb5a8;
L_15eb5a8:
    x_XORPS(&x0_, x0_);
    goto L_15eb5b5;
L_15eb5ad:
    x0_ = x8_;
    x_MINSS(&x0_, x1_);
    goto L_15eb5b5;
L_15eb5b5:
    XST((R(7)+0x140ull), x0_, 4);
    ST8((R(6)+0x65ull), (uint64_t)(uint8_t)R(5));
    x1_ = XLD((R(7)+0x144ull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_15eb5d3; }
    goto L_15eb5ce;
L_15eb5ce:
    x_XORPS(&x0_, x0_);
    goto L_15eb5db;
L_15eb5d3:
    x0_ = x8_;
    x_MINSS(&x0_, x1_);
    goto L_15eb5db;
L_15eb5db:
    XST((R(7)+0x144ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    ST8((R(6)+0x65ull), (uint64_t)(uint8_t)R(5));
    x_MAXSS(&x0_, XLD((R(7)+0x148ull), 4));
    XST((R(7)+0x148ull), x0_, 4);
    ST8((R(6)+0x65ull), (uint64_t)(uint8_t)R(5));
    { uint64_t a_ = LD8((R(7)+0x48ull)), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15eb61f; }
    goto L_15eb604;
L_15eb604:
    x0_ = XLD((R(7)+0x18ull), 4);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_15eb61a; }
    goto L_15eb60e;
L_15eb60e:
    x7_ = XLDS(0x1f6e0e8ull, 4);
    x_MINSS(&x7_, x0_);
    goto L_15eb61a;
L_15eb61a:
    XST((R(7)+0x18ull), x7_, 4);
    goto L_15eb61f;
L_15eb61f:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    ST8((R(6)+0x65ull), (uint64_t)(uint8_t)R(5));
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_15eb631; }
    goto L_15eb62d;
L_15eb62d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_15eb638;
L_15eb631:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_15eb638;
L_15eb638:
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(0));
    ST8((R(6)+0x65ull), (uint64_t)(uint8_t)R(5));
    x1_ = XLD((R(7)+0x20ull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_15eb64e; }
    goto L_15eb649;
L_15eb649:
    x_XORPS(&x0_, x0_);
    goto L_15eb656;
L_15eb64e:
    x0_ = x8_;
    x_MINSS(&x0_, x1_);
    goto L_15eb656;
L_15eb656:
    R(2) = (R(7)+0x28ull);
    XST((R(7)+0x20ull), x0_, 4);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x15eb667ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_11b84d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x4_ = c->x[4]; 
    R(1) = (R(7)+0x28ull);
    R(4) -= 8; STS64(R(4), 0x15eb670ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x4_ = c->x[4]; 
    { uint64_t a_ = LD16((R(7)+0x2eull)), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(7)+0x2eull), r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD16((R(7)+0x2eull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(7)+0x2eull), r_);
    }
    ST8((R(6)+0x65ull), (uint64_t)(uint8_t)R(5));
    { uint64_t a_ = LD8((R(7)+0xa0ull)), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15eb6a9; }
    goto L_15eb689;
L_15eb689:
    x1_ = XLD((R(7)+0x70ull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_15eb698; }
    goto L_15eb693;
L_15eb693:
    x_XORPS(&x0_, x0_);
    goto L_15eb6a4;
L_15eb698:
    x0_ = XLDS(0x1f6dff4ull, 4);
    x_MINSS(&x0_, x1_);
    goto L_15eb6a4;
L_15eb6a4:
    XST((R(7)+0x70ull), x0_, 4);
    goto L_15eb6a9;
L_15eb6a9:
    R(0) = (uint32_t)(LD32((R(7)+0x74ull)));
    ST8((R(6)+0x65ull), (uint64_t)(uint8_t)R(5));
    ST32((R(7)+0x74ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_15eb6c0; }
    goto L_15eb6b7;
L_15eb6b7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_G(&F)) {
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(5) = (uint32_t)R(5); }
    goto L_15eb6c0;
L_15eb6c0:
    ST32((R(7)+0x74ull), (uint64_t)(uint32_t)R(5));
    ST8((R(6)+0x65ull), 0x0ull);
    x0_ = XLD((R(7)+0x78ull), 4);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_15eb6d9; }
    goto L_15eb6d1;
L_15eb6d1:
    x6_ = x8_;
    x_MINSS(&x6_, x0_);
    goto L_15eb6d9;
L_15eb6d9:
    R(3) = (R(7)+0x80ull);
    XST((R(7)+0x78ull), x6_, 4);
    R(2) = R(3);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x15eb6f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_11b84d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x4_ = c->x[4]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15eb6f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x4_ = c->x[4]; 
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    R(11) = (R(4)+0x50ull);
    R(5) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x38ull));
    x6_ = XLDS((R(4)+0x40ull), 16);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD16((R(3)+0x6ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x6ull), r_);
    }
    R(3) = LD64((R(11)+0x28ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_15eb730(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_15eb730:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffee8ull);
    { uint64_t a_ = R(4), b_ = 0x1f0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(14) = R(2);
    R(2) = LD64((R(5)+0x190ull));
    R(7) = R(1);
    ST64((R(0)+0x8ull), R(3));
    R(1) = (R(5)+0xffffffffffffff80ull);
    ST64((R(0)+0x10ull), R(6));
    R(12) = R(8);
    R(6) = LD64((R(5)+0x160ull));
    R(8) = (R(5)+0xffffffffffffffa0ull);
    ST64((R(0)+0x18ull), R(13));
    x_XORPS(&x7_, x7_);
    R(13) = R(9);
    R(9) = (R(5)+0xffffffffffffff90ull);
    R(0) = (uint32_t)(LD32((R(6)+0x10ull)));
    XST((R(5)+0xffffffffffffffa0ull), x7_, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15eb79dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_15d2900(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(5)+0x178ull));
    R(9) = (R(5)+0xffffffffffffffb0ull);
    R(2) = LD64((R(5)+0x190ull));
    R(1) = (R(5)+0xffffffffffffffd0ull);
    x0_ = XLD((R(8)), 16);
    R(8) = (R(5)+0xffffffffffffffc0ull);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x15eb7cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_15d2900(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_15eb7d0;
L_15eb7d0:
    R(1) = LD64((R(6)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+R(8)*4+0xffffffffffffff80ull)));
    R(2) = (R(0)+R(0)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+R(8)*4+0xffffffffffffffd0ull)));
    R(1) = (R(1)+R(0)*4);
    R(0) = (uint32_t)(LD32((R(1)+R(2)*4+0x4ull)));
    ST32((R(5)+R(8)*4+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x15eb7f8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_15eb7d0; }
    goto L_15eb7fa;
L_15eb7fa:
    R(15) = LD64((R(5)+0x188ull));
    R(0) = (R(4)+0x60ull);
    R(3) = LD64((R(5)+0x158ull));
    R(8) = LD64((R(5)+0x150ull));
    R(9) = R(3);
    R(2) = LD64((R(5)+0x148ull));
    R(1) = LD64((R(5)+0x140ull));
    STS64((R(4)+0x50ull), R(0));
    R(0) = LD64((R(5)+0x198ull));
    STS64((R(4)+0x48ull), R(12));
    STS64((R(4)+0x40ull), R(14));
    STS64((R(4)+0x38ull), R(7));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x28ull), R(15));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15eb858ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_15f0000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD64((R(3)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(3) = LDS64((R(4)+0x220ull));
    if (CC_NE(&F)) { goto L_15eb90c; }
    goto L_15eb86b;
L_15eb86b:
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    R(8) = LD64((R(6)));
    x0_ = x1_;
    R(2) = LD64((R(13)));
    x_PSRLDQ(&x0_, x0_, 12);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(1)+R(1)*4);
    R(1) = (uint32_t)(LD32((R(8)+R(0)*4+0x10ull)));
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 4);
    x3_ = XLD((R(2)+R(1)*4), 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x_PSHUFD(&x3_, x3_, 0);
    R(0) = (R(1)+R(1)*4);
    R(1) = (uint32_t)(LD32((R(8)+R(0)*4+0x10ull)));
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x2_ = XLD((R(2)+R(1)*4), 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x_PSHUFD(&x2_, x2_, 0);
    x_PUNPCKHDQ(&x2_, x3_);
    R(0) = (R(1)+R(1)*4);
    R(1) = (uint32_t)(LD32((R(8)+R(0)*4+0x10ull)));
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x0_ = XLD((R(2)+R(1)*4), 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x_PSHUFD(&x0_, x0_, 0);
    R(0) = (R(1)+R(1)*4);
    R(1) = (uint32_t)(LD32((R(8)+R(0)*4+0x10ull)));
    x1_ = XLD((R(2)+R(1)*4), 4);
    x_PSHUFD(&x1_, x1_, 0);
    x_PUNPCKLDQ(&x1_, x0_);
    x_SHUFPS(&x1_, x2_, 204);
    XST((R(12)), x1_, 16);
    goto L_15eb90c;
L_15eb90c:
    R(0) = LD64((R(15)));
    R(13) = LDS64((R(4)+0x230ull));
    R(6) = LDS64((R(4)+0x228ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15eba79; }
    goto L_15eb928;
L_15eb928:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15eba79; }
    goto L_15eb933;
L_15eb933:
    XSTS((R(4)+0x1e0ull), x6_, 16);
    R(9) = (R(4)+0x70ull);
    x6_ = XLDS(0x1f6f7e0ull, 16);
    R(8) = (R(4)+0x60ull);
    x5_ = x6_;
    XSTS((R(4)+0x1c0ull), x8_, 16);
    x_MULPS(&x5_, XLDS((R(4)+0x70ull), 16));
    R(1) = (R(5)+0x10ull);
    R(2) = R(15);
    x_MULPS(&x6_, XLDS((R(4)+0x60ull), 16));
    x_CVTPS2DQ(&x0_, x5_);
    x1_ = x6_;
    XST((R(5)+0x40ull), x5_, 16);
    x_CVTDQ2PS(&x4_, x0_);
    x0_ = x5_;
    XST((R(5)+0x30ull), x6_, 16);
    x_CMPPS(&x0_, x4_, 1);
    x_ANDPS(&x0_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x4_, x0_);
    x_CVTPS2DQ(&x0_, x6_);
    x_SUBPS(&x5_, x4_);
    XST((R(5)+0xfffffffffffffff0ull), x4_, 16);
    x_CVTDQ2PS(&x2_, x0_);
    XST((R(5)+0x60ull), x4_, 16);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x2_, x1_);
    XST((R(5)+0x80ull), x5_, 16);
    XSTS((R(4)+0x70ull), x5_, 16);
    x_SUBPS(&x6_, x2_);
    XST((R(5)), x2_, 16);
    XST((R(5)+0x50ull), x2_, 16);
    XST((R(5)+0x70ull), x6_, 16);
    XSTS((R(4)+0x60ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x15eb9d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_15d4270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LD32(0x213e4acull));
    x8_ = XLD((R(12)), 16);
    R(2) = (uint32_t)(0x10ull);
    x6_ = XLD((R(0)), 16);
    R(0) = LD64((c->gsbase+(0x58ull)));
    R(1) = LD64((R(0)+R(1)*8));
    R(0) = (uint32_t)(LD32((R(2)+R(1))));
    { uint64_t a_ = LD32(0x21d04e8ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_15ebae3; }
    goto L_15eba02;
L_15eba02:
    x2_ = x6_;
    x0_ = x8_;
    x_PUNPCKLBW(&x0_, x7_);
    x_PUNPCKHBW(&x6_, x7_);
    x_PUNPCKLBW(&x2_, x7_);
    x_PMULLW(&x2_, x0_);
    x_PUNPCKHBW(&x8_, x7_);
    x_PMULLW(&x6_, x8_);
    x_PADDW(&x2_, XLD(0x21d04f0ull, 16));
    x1_ = x2_;
    x_PADDW(&x6_, XLD(0x21d04f0ull, 16));
    { XMM t_ = x1_; x_PSRLW(&t_, immx(8)); x1_ = t_; }
    x0_ = x6_;
    { XMM t_ = x0_; x_PSRLW(&t_, immx(8)); x0_ = t_; }
    x_PADDW(&x1_, x2_);
    x_PADDW(&x0_, x6_);
    { XMM t_ = x1_; x_PSRLW(&t_, immx(8)); x1_ = t_; }
    { XMM t_ = x0_; x_PSRLW(&t_, immx(8)); x0_ = t_; }
    x_PACKUSWB(&x1_, x0_);
    XST((R(12)), x1_, 16);
    x8_ = XLDS((R(4)+0x1c0ull), 16);
    x6_ = XLDS((R(4)+0x1e0ull), 16);
    XST((R(5)+0x20ull), x1_, 16);
    goto L_15eba79;
L_15eba79:
    x3_ = XLD((R(14)+0x20ull), 16);
    x2_ = XLD((R(14)+0x10ull), 16);
    x0_ = XLD((R(7)), 16);
    R(0) = LD64((R(5)+0x180ull));
    x1_ = XLD((R(0)), 16);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x1_, XLD((R(14)), 16));
    XST((R(5)+0xb0ull), x3_, 16);
    XST((R(5)+0xa0ull), x2_, 16);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0x90ull), x1_, 16);
    XST((R(7)), x0_, 16);
    x1_ = XLD((R(7)+0x10ull), 16);
    x_ADDPS(&x1_, x2_);
    XST((R(7)+0x10ull), x1_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    x_ADDPS(&x0_, x3_);
    XST((R(7)+0x20ull), x0_, 16);
    x7_ = XLDS((R(4)+0x1d0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x1f0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_15ebae3:
    R(1) = 0x21d04e8ull;
    R(4) -= 8; STS64(R(4), 0x15ebaefull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x21d04e8ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x15ebaf6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_15eba02; }
    goto L_15ebafc;
L_15ebafc:
    x0_ = XLDS(0x1f6f1e0ull, 16);
    R(1) = 0x21d04e8ull;
    XST(0x21d04f0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15ebb18ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x15ebb18ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_15eba02;
}

void F_15ebb20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_15ebb20:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x170ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LDS64((R(4)+0x1e8ull));
    R(0) = (R(4)+0x60ull);
    R(9) = LDS64((R(4)+0x1b8ull));
    R(5) = R(8);
    STS64((R(4)+0x50ull), R(0));
    R(7) = R(2);
    R(0) = LDS64((R(4)+0x1f8ull));
    R(3) = R(1);
    STS64((R(4)+0x48ull), R(8));
    R(8) = LDS64((R(4)+0x1b0ull));
    STS64((R(4)+0x40ull), R(2));
    R(2) = LDS64((R(4)+0x1a8ull));
    STS64((R(4)+0x38ull), R(1));
    R(1) = LDS64((R(4)+0x1a0ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(4)+0x200ull));
    STS64((R(4)+0x28ull), R(6));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15ebba5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_15f0000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(6)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ebd23; }
    goto L_15ebbb1;
L_15ebbb1:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ebd23; }
    goto L_15ebbbc;
L_15ebbbc:
    XSTS((R(4)+0x160ull), x6_, 16);
    R(9) = (R(4)+0x70ull);
    x6_ = XLDS(0x1f6f7e0ull, 16);
    R(8) = (R(4)+0x60ull);
    x5_ = x6_;
    XSTS((R(4)+0x150ull), x7_, 16);
    x_MULPS(&x5_, XLDS((R(4)+0x70ull), 16));
    R(1) = (R(4)+0xa0ull);
    R(2) = R(6);
    x_MULPS(&x6_, XLDS((R(4)+0x60ull), 16));
    x_CVTPS2DQ(&x0_, x5_);
    x1_ = x6_;
    XSTS((R(4)+0xd0ull), x5_, 16);
    x_CVTDQ2PS(&x4_, x0_);
    x0_ = x5_;
    XSTS((R(4)+0xc0ull), x6_, 16);
    x_CMPPS(&x0_, x4_, 1);
    x_ANDPS(&x0_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x4_, x0_);
    x_CVTPS2DQ(&x0_, x6_);
    x_SUBPS(&x5_, x4_);
    XSTS((R(4)+0x80ull), x4_, 16);
    x_CVTDQ2PS(&x2_, x0_);
    XSTS((R(4)+0xf0ull), x4_, 16);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x2_, x1_);
    XSTS((R(4)+0x110ull), x5_, 16);
    XSTS((R(4)+0x70ull), x5_, 16);
    x_SUBPS(&x6_, x2_);
    XSTS((R(4)+0x90ull), x2_, 16);
    XSTS((R(4)+0xe0ull), x2_, 16);
    XSTS((R(4)+0x100ull), x6_, 16);
    XSTS((R(4)+0x60ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x15ebc7aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_15d4270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LD32(0x213e4acull));
    x7_ = XLD((R(5)), 16);
    R(2) = (uint32_t)(0x10ull);
    x6_ = XLD((R(0)), 16);
    R(0) = LD64((c->gsbase+(0x58ull)));
    R(1) = LD64((R(0)+R(1)*8));
    R(0) = (uint32_t)(LD32((R(2)+R(1))));
    { uint64_t a_ = LD32(0x21d04e8ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_15ebd8f; }
    goto L_15ebcaa;
L_15ebcaa:
    x_XORPS(&x1_, x1_);
    x2_ = x6_;
    x_PUNPCKHBW(&x6_, x1_);
    x0_ = x7_;
    x_PUNPCKLBW(&x0_, x1_);
    x_PUNPCKLBW(&x2_, x1_);
    x_PUNPCKHBW(&x7_, x1_);
    x_PMULLW(&x2_, x0_);
    x_PMULLW(&x6_, x7_);
    x_PADDW(&x2_, XLD(0x21d04f0ull, 16));
    x_PADDW(&x6_, XLD(0x21d04f0ull, 16));
    x1_ = x2_;
    { XMM t_ = x1_; x_PSRLW(&t_, immx(8)); x1_ = t_; }
    x0_ = x6_;
    { XMM t_ = x0_; x_PSRLW(&t_, immx(8)); x0_ = t_; }
    x_PADDW(&x1_, x2_);
    x_PADDW(&x0_, x6_);
    { XMM t_ = x1_; x_PSRLW(&t_, immx(8)); x1_ = t_; }
    { XMM t_ = x0_; x_PSRLW(&t_, immx(8)); x0_ = t_; }
    x_PACKUSWB(&x1_, x0_);
    XST((R(5)), x1_, 16);
    x7_ = XLDS((R(4)+0x150ull), 16);
    x6_ = XLDS((R(4)+0x160ull), 16);
    XSTS((R(4)+0xb0ull), x1_, 16);
    goto L_15ebd23;
L_15ebd23:
    x0_ = XLD((R(3)), 16);
    R(11) = (R(4)+0x170ull);
    x3_ = XLD((R(7)+0x20ull), 16);
    x2_ = XLD((R(7)+0x10ull), 16);
    R(0) = LDS64((R(4)+0x1e0ull));
    x1_ = XLD((R(0)), 16);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x1_, XLD((R(7)), 16));
    XSTS((R(4)+0x140ull), x3_, 16);
    XSTS((R(4)+0x130ull), x2_, 16);
    x_ADDPS(&x0_, x1_);
    XSTS((R(4)+0x120ull), x1_, 16);
    XST((R(3)), x0_, 16);
    x1_ = XLD((R(3)+0x10ull), 16);
    x_ADDPS(&x1_, x2_);
    XST((R(3)+0x10ull), x1_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    x_ADDPS(&x0_, x3_);
    XST((R(3)+0x20ull), x0_, 16);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_15ebd8f:
    R(1) = 0x21d04e8ull;
    R(4) -= 8; STS64(R(4), 0x15ebd9bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x21d04e8ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x15ebda2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_15ebcaa; }
    goto L_15ebda8;
L_15ebda8:
    x0_ = XLDS(0x1f6f1e0ull, 16);
    R(1) = 0x21d04e8ull;
    XST(0x21d04f0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15ebdc4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x15ebdc4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_15ebcaa;
}

void F_15ebdd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_15ebdd0:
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
    R(5) = (R(0)+0xfffffffffffff8c8ull);
    { uint64_t a_ = R(4), b_ = 0x808ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(5)+0x788ull));
    R(13) = R(1);
    R(1) = LD64((R(5)+0x7c8ull));
    x_XORPS(&x0_, x0_);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    ST64((R(0)+0x8ull), R(14));
    ST64((R(0)+0xffffffffffffffc8ull), R(15));
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    R(0) = LD64((R(5)+0x790ull));
    x1_ = XLD((R(0)), 16);
    x_MULPS(&x1_, XLD((R(1)), 16));
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    R(8) = LD64((R(10)+0x10ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_15ebe54; }
    goto L_15ebe4d;
L_15ebe4d:
    x0_.f[0] = (float)((int64_t)(int64_t)R(8));
    goto L_15ebe6a;
L_15ebe54:
    R(0) = R(8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_ADDSS(&x0_, x0_);
    goto L_15ebe6a;
L_15ebe6a:
    x7_ = XLDS(0x1f6f970ull, 16);
    x1_ = x0_;
    x_SHUFPS(&x1_, x1_, 0);
    x_XORPS(&x8_, x8_);
    x2_ = x1_;
    x_XORPS(&x9_, x9_);
    x_MULPS(&x1_, XLD((R(1)), 16));
    x_SUBPS(&x2_, x7_);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x60ull), x8_, 16);
    XSTS((R(4)+0x70ull), x9_, 16);
    x_CVTPS2DQ(&x0_, x1_);
    XST((R(5)+0x2c0ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    XST((R(5)+0x330ull), x1_, 16);
    x_MINPS(&x1_, x2_);
    x_XORPS(&x2_, x2_);
    x_CVTTPS2DQ(&x0_, x1_);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    { uint64_t a_ = LD64((R(10)+0x10ull)), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ebed6; }
    goto L_15ebec3;
L_15ebec3:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xffffffffffffff80ull)));
    R(0) = LD64((R(10)));
    R(9) = (uint32_t)(LD32((R(0)+R(2)*8+0x4ull)));
    x1_ = XLD((R(0)+R(2)*8), 4);
    goto L_15ebedc;
L_15ebed6:
    x_XORPS(&x1_, x1_);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_15ebedc;
L_15ebedc:
    x3_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    R(15) = LD64((R(5)+0x780ull));
    x5_ = XLDS(0x1f6db88ull, 4);
    if (CC_B(&F)) { goto L_15ebf3d; }
    goto L_15ebef5;
L_15ebef5:
    R(11) = LD64((R(15)+0x10ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15ebf8a; }
    goto L_15ebf05;
L_15ebf05:
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(15)));
    R(2) = (R(0)+R(1)*4);
    goto L_15ebf10;
L_15ebf10:
    x_ADDSS(&x1_, XLD((R(2)), 4));
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_15ebf2a; }
    goto L_15ebf19;
L_15ebf19:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ebf26ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ebf10; }
    goto L_15ebf28;
L_15ebf28:
    goto L_15ebf8a;
L_15ebf2a:
    x_SUBSS(&x1_, XLD((R(2)), 4));
    x_SUBSS(&x3_, x1_);
    x_DIVSS(&x3_, XLD((R(2)), 4));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(9));
    goto L_15ebf84;
L_15ebf3d:
    R(11) = (uint32_t)((R(9)+0xffffffffffffffffull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_15ebf8a; }
    goto L_15ebf49;
L_15ebf49:
    R(0) = LD64((R(15)));
    R(1) = (R(2)+R(2)*4);
    R(9) = (R(0)+R(1)*4);
    goto L_15ebf54;
L_15ebf54:
    x_SUBSS(&x1_, XLD((R(9)), 4));
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_15ebf6d; }
    goto L_15ebf5e;
L_15ebf5e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0x14ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ebf69ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ebf54; }
    goto L_15ebf6b;
L_15ebf6b:
    goto L_15ebf8a;
L_15ebf6d:
    x_ADDSS(&x1_, XLD((R(9)), 4));
    x_SUBSS(&x3_, x1_);
    x_DIVSS(&x3_, XLD((R(9)), 4));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(11));
    x_ADDSS(&x3_, x5_);
    goto L_15ebf84;
L_15ebf84:
    XSTS((R(4)+0x70ull), x3_, 4);
    goto L_15ebf8a;
L_15ebf8a:
    { uint64_t a_ = LD64((R(10)+0x10ull)), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ebfa3; }
    goto L_15ebf90;
L_15ebf90:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xffffffffffffff84ull)));
    R(0) = LD64((R(10)));
    R(9) = (uint32_t)(LD32((R(0)+R(2)*8+0x4ull)));
    x1_ = XLD((R(0)+R(2)*8), 4);
    goto L_15ebfa9;
L_15ebfa3:
    x1_ = x2_;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_15ebfa9;
L_15ebfa9:
    x3_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_15ebffd; }
    goto L_15ebfb3;
L_15ebfb3:
    R(11) = LD64((R(15)+0x10ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15ec04a; }
    goto L_15ebfc3;
L_15ebfc3:
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(15)));
    R(2) = (R(0)+R(1)*4);
    goto L_15ebfd0;
L_15ebfd0:
    x_ADDSS(&x1_, XLD((R(2)), 4));
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_15ebfea; }
    goto L_15ebfd9;
L_15ebfd9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ebfe6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ebfd0; }
    goto L_15ebfe8;
L_15ebfe8:
    goto L_15ec04a;
L_15ebfea:
    x_SUBSS(&x1_, XLD((R(2)), 4));
    x_SUBSS(&x3_, x1_);
    x_DIVSS(&x3_, XLD((R(2)), 4));
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(9));
    goto L_15ec044;
L_15ebffd:
    R(11) = (uint32_t)((R(9)+0xffffffffffffffffull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_15ec04a; }
    goto L_15ec009;
L_15ec009:
    R(0) = LD64((R(15)));
    R(1) = (R(2)+R(2)*4);
    R(9) = (R(0)+R(1)*4);
    goto L_15ec014;
L_15ec014:
    x_SUBSS(&x1_, XLD((R(9)), 4));
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_15ec02d; }
    goto L_15ec01e;
L_15ec01e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0x14ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ec029ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ec014; }
    goto L_15ec02b;
L_15ec02b:
    goto L_15ec04a;
L_15ec02d:
    x_ADDSS(&x1_, XLD((R(9)), 4));
    x_SUBSS(&x3_, x1_);
    x_DIVSS(&x3_, XLD((R(9)), 4));
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(11));
    x_ADDSS(&x3_, x5_);
    goto L_15ec044;
L_15ec044:
    XSTS((R(4)+0x74ull), x3_, 4);
    goto L_15ec04a;
L_15ec04a:
    { uint64_t a_ = LD64((R(10)+0x10ull)), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ec063; }
    goto L_15ec050;
L_15ec050:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xffffffffffffff88ull)));
    R(0) = LD64((R(10)));
    R(9) = (uint32_t)(LD32((R(0)+R(2)*8+0x4ull)));
    x3_ = XLD((R(0)+R(2)*8), 4);
    goto L_15ec069;
L_15ec063:
    x3_ = x2_;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_15ec069;
L_15ec069:
    x4_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_15ec0bd; }
    goto L_15ec073;
L_15ec073:
    R(11) = LD64((R(15)+0x10ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15ec110; }
    goto L_15ec083;
L_15ec083:
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(15)));
    R(2) = (R(0)+R(1)*4);
    goto L_15ec090;
L_15ec090:
    x_ADDSS(&x3_, XLD((R(2)), 4));
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_AE(&F)) { goto L_15ec0aa; }
    goto L_15ec099;
L_15ec099:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ec0a6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ec090; }
    goto L_15ec0a8;
L_15ec0a8:
    goto L_15ec110;
L_15ec0aa:
    x_SUBSS(&x3_, XLD((R(2)), 4));
    x_SUBSS(&x4_, x3_);
    x_DIVSS(&x4_, XLD((R(2)), 4));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(9));
    goto L_15ec10a;
L_15ec0bd:
    R(11) = (uint32_t)((R(9)+0xffffffffffffffffull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_15ec110; }
    goto L_15ec0c9;
L_15ec0c9:
    R(0) = LD64((R(15)));
    R(1) = (R(2)+R(2)*4);
    R(9) = (R(0)+R(1)*4);
    goto L_15ec0d4;
L_15ec0d4:
    x_SUBSS(&x3_, XLD((R(9)), 4));
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_15ec0ed; }
    goto L_15ec0de;
L_15ec0de:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0x14ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ec0e9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ec0d4; }
    goto L_15ec0eb;
L_15ec0eb:
    goto L_15ec110;
L_15ec0ed:
    x1_ = XLD((R(9)), 4);
    x0_ = x1_;
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(11));
    x_ADDSS(&x0_, x3_);
    x_SUBSS(&x4_, x0_);
    x_DIVSS(&x4_, x1_);
    x_ADDSS(&x4_, x5_);
    goto L_15ec10a;
L_15ec10a:
    XSTS((R(4)+0x78ull), x4_, 4);
    goto L_15ec110;
L_15ec110:
    { uint64_t a_ = LD64((R(10)+0x10ull)), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ec129; }
    goto L_15ec116;
L_15ec116:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xffffffffffffff8cull)));
    R(0) = LD64((R(10)));
    R(9) = (uint32_t)(LD32((R(0)+R(2)*8+0x4ull)));
    x2_ = XLD((R(0)+R(2)*8), 4);
    goto L_15ec12c;
L_15ec129:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_15ec12c;
L_15ec12c:
    x3_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_15ec17e; }
    goto L_15ec136;
L_15ec136:
    R(10) = LD64((R(15)+0x10ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15ec1d1; }
    goto L_15ec146;
L_15ec146:
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(15)));
    R(2) = (R(0)+R(1)*4);
    goto L_15ec151;
L_15ec151:
    x_ADDSS(&x2_, XLD((R(2)), 4));
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_15ec16b; }
    goto L_15ec15a;
L_15ec15a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ec167ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ec151; }
    goto L_15ec169;
L_15ec169:
    goto L_15ec1d1;
L_15ec16b:
    x_SUBSS(&x2_, XLD((R(2)), 4));
    x_SUBSS(&x3_, x2_);
    x_DIVSS(&x3_, XLD((R(2)), 4));
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(9));
    goto L_15ec1cb;
L_15ec17e:
    R(10) = (uint32_t)((R(9)+0xffffffffffffffffull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_15ec1d1; }
    goto L_15ec18a;
L_15ec18a:
    R(0) = LD64((R(15)));
    R(1) = (R(2)+R(2)*4);
    R(9) = (R(0)+R(1)*4);
    goto L_15ec195;
L_15ec195:
    x_SUBSS(&x2_, XLD((R(9)), 4));
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_15ec1ae; }
    goto L_15ec19f;
L_15ec19f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0x14ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ec1aaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ec195; }
    goto L_15ec1ac;
L_15ec1ac:
    goto L_15ec1d1;
L_15ec1ae:
    x1_ = XLD((R(9)), 4);
    x0_ = x1_;
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(10));
    x_ADDSS(&x0_, x2_);
    x_SUBSS(&x3_, x0_);
    x_DIVSS(&x3_, x1_);
    x_ADDSS(&x3_, x5_);
    goto L_15ec1cb;
L_15ec1cb:
    XSTS((R(4)+0x7cull), x3_, 4);
    goto L_15ec1d1;
L_15ec1d1:
    R(9) = R(8);
    goto L_15ec1e0;
L_15ec1e0:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(4)+R(2)*4+0x60ull)));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(15)));
    R(1) = (uint32_t)(LD32((R(0)+R(1)*4+0x4ull)));
    ST32((R(5)+R(2)*4+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ec1feull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ec1e0; }
    goto L_15ec200;
L_15ec200:
    R(9) = R(8);
    goto L_15ec210;
L_15ec210:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(4)+R(2)*4+0x60ull)));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(15)));
    R(1) = (uint32_t)(LD32((R(0)+R(1)*4+0x8ull)));
    ST32((R(5)+R(2)*4+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ec22eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ec210; }
    goto L_15ec230;
L_15ec230:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(4)+R(2)*4+0x60ull)));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(15)));
    R(1) = (uint32_t)(LD32((R(0)+R(1)*4+0xcull)));
    ST32((R(5)+R(2)*4+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ec24eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ec230; }
    goto L_15ec250;
L_15ec250:
    R(14) = LD64((R(5)+0x7b8ull));
    R(0) = (R(5)+0x20ull);
    R(12) = LD64((R(5)+0x7a8ull));
    R(6) = LD64((R(5)+0x770ull));
    R(7) = LD64((R(5)+0x768ull));
    R(8) = R(6);
    R(3) = LD64((R(5)+0x760ull));
    R(2) = R(7);
    R(9) = LD64((R(5)+0x778ull));
    R(1) = R(3);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x80ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x110ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x30ull), R(14));
    STS64((R(4)+0x28ull), R(12));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15ec2c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_15f0000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LD64((R(5)+0x778ull));
    R(0) = (R(5)+0x40ull);
    STS64((R(4)+0x50ull), R(0));
    R(8) = R(6);
    R(0) = (R(5));
    R(2) = R(7);
    STS64((R(4)+0x48ull), R(0));
    R(1) = R(3);
    R(0) = (R(5)+0xb0ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x140ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x30ull), R(14));
    STS64((R(4)+0x28ull), R(12));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15ec317ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_15f0000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x60ull);
    R(8) = R(6);
    STS64((R(4)+0x50ull), R(0));
    R(2) = R(7);
    R(0) = (R(5)+0x10ull);
    R(1) = R(3);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0xe0ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x170ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x30ull), R(14));
    R(14) = LD64((R(5)+0x778ull));
    R(9) = R(14);
    STS64((R(4)+0x28ull), R(12));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15ec36cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_15f0000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(5)+0x798ull));
    x1_ = XLDS(0x1f6ebc0ull, 16);
    x_PCMPEQD(&x1_, XLD((R(0)), 16));
    { XMM t_ = x1_; x_PSRLD(&t_, immx(31)); x1_ = t_; }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ec39c; }
    goto L_15ec38c;
L_15ec38c:
    x0_ = XLDS(0x1f6fb70ull, 16);
    XST((R(5)+0x340ull), x0_, 16);
    goto L_15ec3a6;
L_15ec39c:
    XST((R(5)+0x3e0ull), x7_, 16);
    x0_ = x7_;
    goto L_15ec3a6;
L_15ec3a6:
    x3_ = XLDS((R(4)+0x70ull), 16);
    x1_ = x9_;
    x_MULPS(&x3_, x0_);
    x2_ = x7_;
    x10_ = x7_;
    XST((R(5)+0x5b0ull), x7_, 16);
    x11_ = x7_;
    XST((R(5)+0x1b0ull), x7_, 16);
    XST((R(5)+0x1d0ull), x7_, 16);
    x0_ = x3_;
    XST((R(5)+0x1f0ull), x7_, 16);
    x_SUBPS(&x0_, x7_);
    x_MAXPS(&x1_, x0_);
    x0_ = x3_;
    x_SUBPS(&x0_, XLDS(0x1f6fb00ull, 16));
    x_MINPS(&x2_, x1_);
    XST((R(5)+0x5a0ull), x1_, 16);
    x1_ = x9_;
    x_MAXPS(&x1_, x0_);
    x6_ = x2_;
    x0_ = x9_;
    x_MAXPS(&x0_, x3_);
    x_MINPS(&x11_, x1_);
    x_MINPS(&x10_, x0_);
    XST((R(5)+0x1c0ull), x0_, 16);
    x_SUBPS(&x6_, x11_);
    x_SUBPS(&x10_, x2_);
    XST((R(5)+0x1a0ull), x1_, 16);
    x0_ = x7_;
    x_SUBPS(&x0_, x3_);
    XST((R(5)+0x370ull), x6_, 16);
    x3_ = x10_;
    XST((R(5)+0x360ull), x10_, 16);
    x_MULPS(&x3_, XLD((R(5)+0x140ull), 16));
    x4_ = x10_;
    x_MULPS(&x4_, XLD((R(5)+0x160ull), 16));
    x_MAXPS(&x9_, x0_);
    x0_ = x10_;
    XST((R(5)+0x4e0ull), x3_, 16);
    x_MULPS(&x0_, XLD((R(5)+0x150ull), 16));
    XST((R(5)+0x500ull), x4_, 16);
    x_MINPS(&x7_, x9_);
    XST((R(5)+0x4f0ull), x0_, 16);
    x_ADDPS(&x11_, x7_);
    XST((R(5)+0x1e0ull), x9_, 16);
    XST((R(5)+0x390ull), x10_, 16);
    XST((R(5)+0x3a0ull), x6_, 16);
    x2_ = x11_;
    XST((R(5)+0x350ull), x11_, 16);
    x_MULPS(&x2_, XLD((R(5)+0x110ull), 16));
    x5_ = x11_;
    x_MULPS(&x5_, XLD((R(5)+0x120ull), 16));
    x1_ = x11_;
    x_MULPS(&x1_, XLD((R(5)+0x130ull), 16));
    x_ADDPS(&x3_, x2_);
    XST((R(5)+0x3b0ull), x2_, 16);
    XST((R(5)+0x3c0ull), x5_, 16);
    x2_ = x6_;
    x_MULPS(&x2_, XLD((R(5)+0x170ull), 16));
    x_ADDPS(&x5_, x0_);
    x_ADDPS(&x4_, x1_);
    XST((R(5)+0x3d0ull), x1_, 16);
    x0_ = x6_;
    XST((R(5)+0x380ull), x11_, 16);
    x_MULPS(&x0_, XLD((R(5)+0x190ull), 16));
    x1_ = x6_;
    x_MULPS(&x1_, XLD((R(5)+0x180ull), 16));
    XST((R(5)+0x420ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    XST((R(5)+0x400ull), x5_, 16);
    XST((R(5)+0x410ull), x4_, 16);
    x_ADDPS(&x4_, x0_);
    x_ADDPS(&x5_, x1_);
    XST((R(5)+0x3f0ull), x3_, 16);
    XST((R(5)+0x430ull), x1_, 16);
    XST((R(13)), x2_, 16);
    XST((R(5)+0x440ull), x0_, 16);
    XST((R(5)+0x450ull), x2_, 16);
    XST((R(13)+0x10ull), x5_, 16);
    XST((R(5)+0x460ull), x5_, 16);
    XST((R(5)+0x470ull), x4_, 16);
    XST((R(13)+0x20ull), x4_, 16);
    x3_ = x10_;
    x_MULPS(&x3_, XLD((R(5)+0xd0ull), 16));
    x4_ = x10_;
    R(7) = LD64((R(5)+0x748ull));
    x_MULPS(&x4_, XLD((R(5)+0xc0ull), 16));
    x0_ = x11_;
    x_MULPS(&x0_, XLD((R(5)+0xa0ull), 16));
    x1_ = x11_;
    x_MULPS(&x1_, XLD((R(5)+0x90ull), 16));
    x5_ = x10_;
    x_MULPS(&x5_, XLD((R(5)+0xb0ull), 16));
    x2_ = x11_;
    x_MULPS(&x2_, XLD((R(5)+0x80ull), 16));
    XST((R(5)+0x4a0ull), x0_, 16);
    XST((R(5)+0x490ull), x1_, 16);
    XST((R(5)+0x4d0ull), x3_, 16);
    x_ADDPS(&x3_, x0_);
    XST((R(5)+0x480ull), x2_, 16);
    x0_ = x6_;
    x_MULPS(&x0_, XLD((R(5)+0xe0ull), 16));
    XST((R(5)+0x4c0ull), x4_, 16);
    x_ADDPS(&x4_, x1_);
    XST((R(5)+0x4b0ull), x5_, 16);
    x1_ = x6_;
    x_MULPS(&x1_, XLD((R(5)+0xf0ull), 16));
    x_ADDPS(&x5_, x2_);
    x2_ = x6_;
    XST((R(5)+0x510ull), x0_, 16);
    x_MULPS(&x2_, XLD((R(5)+0x100ull), 16));
    x_ADDPS(&x0_, x5_);
    XST((R(5)+0x520ull), x1_, 16);
    x_ADDPS(&x1_, x4_);
    XST((R(5)+0x5c0ull), x5_, 16);
    XST((R(5)+0x5d0ull), x4_, 16);
    XST((R(5)+0x530ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    XST((R(5)+0x5e0ull), x3_, 16);
    XST((R(7)), x0_, 16);
    XST((R(7)+0x10ull), x1_, 16);
    XST((R(5)+0x540ull), x0_, 16);
    XST((R(7)+0x20ull), x2_, 16);
    R(0) = LD64((R(12)));
    XST((R(5)+0x550ull), x1_, 16);
    XST((R(5)+0x560ull), x2_, 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ec6b9; }
    goto L_15ec64d;
L_15ec64d:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ec6b9; }
    goto L_15ec654;
L_15ec654:
    x3_ = x10_;
    x0_ = x11_;
    x_MULPS(&x0_, XLD((R(5)+0x30ull), 16));
    x1_ = x11_;
    x_MULPS(&x1_, XLD((R(5)+0x20ull), 16));
    x2_ = x10_;
    x_MULPS(&x3_, XLD((R(5)+0x50ull), 16));
    x_MULPS(&x2_, XLD((R(5)+0x40ull), 16));
    XST((R(5)+0x640ull), x0_, 16);
    XST((R(5)+0x660ull), x3_, 16);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(5)+0x70ull), 16);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x0_, x6_);
    x1_ = XLD((R(5)+0x60ull), 16);
    x_MULPS(&x1_, x6_);
    XST((R(5)+0x680ull), x3_, 16);
    x_ADDPS(&x3_, x0_);
    XST((R(5)+0x600ull), x0_, 16);
    x_ADDPS(&x1_, x2_);
    XST((R(5)+0x620ull), x3_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x3_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    goto L_15ec6b9;
L_15ec6b9:
    { uint64_t a_ = LD64((R(14)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(14) = LDS64((R(4)+0x840ull));
    R(6) = (uint32_t)(0x10ull);
    if (CC_E(&F)) { goto L_15ec92f; }
    goto L_15ec6d1;
L_15ec6d1:
    R(0) = LD64((c->gsbase+(0x58ull)));
    R(1) = (uint32_t)(LD32(0x213e4acull));
    XSTS((R(4)+0x790ull), x12_, 16);
    x12_ = XLDS(0x1f6fe30ull, 16);
    x0_ = x12_;
    R(7) = LD64((R(0)+R(1)*8));
    R(0) = (uint32_t)(LD32(0x21d04e8ull));
    x_MULPS(&x0_, x6_);
    x6_ = XLD((R(5)+0x10ull), 16);
    x_CVTTPS2DQ(&x1_, x0_);
    x2_ = x1_;
    { XMM t_ = x2_; x_PSLLD(&t_, immx(16)); x2_ = t_; }
    x_POR(&x2_, x1_);
    x9_ = x2_;
    { XMM t_ = x9_; x_PSLLD(&t_, immx(8)); x9_ = t_; }
    x_POR(&x9_, x2_);
    XST((R(5)+0x200ull), x9_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+R(6))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_15ecbc1; }
    goto L_15ec73a;
L_15ec73a:
    x7_ = x6_;
    x3_ = XLD(0x21d04f0ull, 16);
    x0_ = x9_;
    x_PUNPCKLBW(&x7_, x8_);
    x_PUNPCKLBW(&x0_, x8_);
    x_PMULLW(&x7_, x0_);
    x_PUNPCKHBW(&x6_, x8_);
    x_MULPS(&x10_, x12_);
    x_PUNPCKHBW(&x9_, x8_);
    x_PADDW(&x7_, x3_);
    x_PMULLW(&x6_, x9_);
    x0_ = x7_;
    x9_ = XLD((R(5)), 16);
    { XMM t_ = x0_; x_PSRLW(&t_, immx(8)); x0_ = t_; }
    x_PADDW(&x7_, x0_);
    x_CVTTPS2DQ(&x10_, x10_);
    x_PADDW(&x6_, x3_);
    { XMM t_ = x7_; x_PSRLW(&t_, immx(8)); x7_ = t_; }
    x0_ = x10_;
    x1_ = x6_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(16)); x0_ = t_; }
    x_POR(&x10_, x0_);
    { XMM t_ = x1_; x_PSRLW(&t_, immx(8)); x1_ = t_; }
    x0_ = x10_;
    x_PADDW(&x6_, x1_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(8)); x0_ = t_; }
    x_POR(&x10_, x0_);
    { XMM t_ = x6_; x_PSRLW(&t_, immx(8)); x6_ = t_; }
    x_PACKUSWB(&x7_, x6_);
    XST((R(5)+0x220ull), x10_, 16);
    XST((R(5)+0x210ull), x7_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+R(6))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_15ecc03; }
    goto L_15ec7df;
L_15ec7df:
    goto L_15ec7e9;
L_15ec7e1:
    x3_ = XLD(0x21d04f0ull, 16);
    goto L_15ec7e9;
L_15ec7e9:
    x6_ = x9_;
    x0_ = x10_;
    x_PUNPCKLBW(&x6_, x8_);
    x_PUNPCKHBW(&x9_, x8_);
    x_PUNPCKLBW(&x0_, x8_);
    x_PMULLW(&x6_, x0_);
    x_PUNPCKHBW(&x10_, x8_);
    x_PMULLW(&x9_, x10_);
    x_MULPS(&x11_, x12_);
    x_PADDW(&x6_, x3_);
    x12_ = XLDS((R(4)+0x790ull), 16);
    x0_ = x6_;
    x_PADDW(&x9_, x3_);
    { XMM t_ = x0_; x_PSRLW(&t_, immx(8)); x0_ = t_; }
    x1_ = x9_;
    x_PADDW(&x6_, x0_);
    { XMM t_ = x1_; x_PSRLW(&t_, immx(8)); x1_ = t_; }
    x_PADDW(&x9_, x1_);
    { XMM t_ = x6_; x_PSRLW(&t_, immx(8)); x6_ = t_; }
    x_CVTTPS2DQ(&x0_, x11_);
    { XMM t_ = x9_; x_PSRLW(&t_, immx(8)); x9_ = t_; }
    x1_ = x0_;
    x_PACKUSWB(&x6_, x9_);
    x9_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(16)); x1_ = t_; }
    x_POR(&x1_, x0_);
    XST((R(5)+0x230ull), x6_, 16);
    x10_ = x1_;
    { XMM t_ = x10_; x_PSLLD(&t_, immx(8)); x10_ = t_; }
    x_POR(&x10_, x1_);
    XST((R(5)+0x240ull), x10_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+R(6))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_15ecc45; }
    goto L_15ec894;
L_15ec894:
    goto L_15ec89e;
L_15ec896:
    x3_ = XLD(0x21d04f0ull, 16);
    goto L_15ec89e;
L_15ec89e:
    R(3) = LD64((R(5)+0x750ull));
    x2_ = x9_;
    x0_ = x10_;
    x_PUNPCKLBW(&x2_, x8_);
    x_PUNPCKLBW(&x0_, x8_);
    x_PMULLW(&x2_, x0_);
    x_PUNPCKHBW(&x9_, x8_);
    x_PUNPCKHBW(&x10_, x8_);
    x_PMULLW(&x9_, x10_);
    x_PADDW(&x2_, x3_);
    x1_ = x2_;
    { XMM t_ = x1_; x_PSRLW(&t_, immx(8)); x1_ = t_; }
    x_PADDW(&x9_, x3_);
    x_PADDW(&x1_, x2_);
    x0_ = x9_;
    { XMM t_ = x1_; x_PSRLW(&t_, immx(8)); x1_ = t_; }
    { XMM t_ = x0_; x_PSRLW(&t_, immx(8)); x0_ = t_; }
    x_PADDW(&x0_, x9_);
    { XMM t_ = x0_; x_PSRLW(&t_, immx(8)); x0_ = t_; }
    x_PACKUSWB(&x1_, x0_);
    x_PADDUSB(&x6_, x1_);
    XST((R(5)+0x250ull), x1_, 16);
    x_PADDUSB(&x7_, x6_);
    XST((R(5)+0x260ull), x6_, 16);
    XST((R(3)), x7_, 16);
    R(7) = LD64((R(5)+0x748ull));
    XST((R(5)+0x270ull), x7_, 16);
    goto L_15ec9dc;
L_15ec92f:
    x1_ = XLDS((R(4)+0x60ull), 16);
    R(8) = LD64((R(15)));
    x0_ = x1_;
    R(2) = LD64((R(5)+0x758ull));
    R(3) = LD64((R(5)+0x750ull));
    x_PSRLDQ(&x0_, x0_, 12);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x1_;
    R(2) = LD64((R(2)));
    x_PSRLDQ(&x0_, x0_, 8);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(1)+R(1)*4);
    R(1) = (uint32_t)(LD32((R(8)+R(0)*4+0x10ull)));
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 4);
    x3_ = XLD((R(2)+R(1)*4), 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x_PSHUFD(&x3_, x3_, 0);
    R(0) = (R(1)+R(1)*4);
    R(1) = (uint32_t)(LD32((R(8)+R(0)*4+0x10ull)));
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x2_ = XLD((R(2)+R(1)*4), 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x_PSHUFD(&x2_, x2_, 0);
    x_PUNPCKHDQ(&x2_, x3_);
    R(0) = (R(1)+R(1)*4);
    R(1) = (uint32_t)(LD32((R(8)+R(0)*4+0x10ull)));
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x0_ = XLD((R(2)+R(1)*4), 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x_PSHUFD(&x0_, x0_, 0);
    R(0) = (R(1)+R(1)*4);
    R(1) = (uint32_t)(LD32((R(8)+R(0)*4+0x10ull)));
    x1_ = XLD((R(2)+R(1)*4), 4);
    x_PSHUFD(&x1_, x1_, 0);
    x_PUNPCKLDQ(&x1_, x0_);
    x_SHUFPS(&x1_, x2_, 204);
    XST((R(3)), x1_, 16);
    goto L_15ec9dc;
L_15ec9dc:
    R(0) = LD64((R(12)));
    x11_ = XLDS((R(4)+0x7a0ull), 16);
    x10_ = XLDS((R(4)+0x7b0ull), 16);
    x9_ = XLDS((R(4)+0x7c0ull), 16);
    R(15) = LDS64((R(4)+0x800ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ecb47; }
    goto L_15eca0c;
L_15eca0c:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ecb47; }
    goto L_15eca17;
L_15eca17:
    x3_ = XLDS(0x1f6f970ull, 16);
    R(9) = (R(5)+0xffffffffffffffb0ull);
    x6_ = XLDS(0x1f6f7e0ull, 16);
    R(8) = (R(5)+0xffffffffffffffa0ull);
    x5_ = x6_;
    R(1) = (R(5)+0x2a0ull);
    x_MULPS(&x5_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    R(2) = R(12);
    x_MULPS(&x6_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_CVTPS2DQ(&x0_, x5_);
    x1_ = x6_;
    XST((R(5)+0x2e0ull), x5_, 16);
    x_CVTDQ2PS(&x4_, x0_);
    x0_ = x5_;
    XST((R(5)+0x2d0ull), x6_, 16);
    x_CMPPS(&x0_, x4_, 1);
    x_ANDPS(&x0_, x3_);
    x_SUBPS(&x4_, x0_);
    x_CVTPS2DQ(&x0_, x6_);
    x_SUBPS(&x5_, x4_);
    XST((R(5)+0x280ull), x4_, 16);
    x_CVTDQ2PS(&x2_, x0_);
    XST((R(5)+0x300ull), x4_, 16);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x3_, x1_);
    XST((R(5)+0x320ull), x5_, 16);
    x_SUBPS(&x2_, x3_);
    XST((R(5)+0xffffffffffffffb0ull), x5_, 16);
    x_SUBPS(&x6_, x2_);
    XST((R(5)+0x290ull), x2_, 16);
    XST((R(5)+0x2f0ull), x2_, 16);
    XST((R(5)+0x310ull), x6_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x15ecab5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_15d4270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD32(0x213e4acull));
    x7_ = XLD((R(3)), 16);
    x6_ = XLD((R(0)), 16);
    R(0) = LD64((c->gsbase+(0x58ull)));
    R(2) = LD64((R(0)+R(2)*8));
    R(0) = (uint32_t)(LD32((R(6)+R(2))));
    { uint64_t a_ = LD32(0x21d04e8ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_15ecc7f; }
    goto L_15ecadf;
L_15ecadf:
    x2_ = x6_;
    x0_ = x7_;
    x_PUNPCKLBW(&x0_, x8_);
    x_PUNPCKLBW(&x2_, x8_);
    x_PMULLW(&x2_, x0_);
    x_PUNPCKHBW(&x6_, x8_);
    x_PUNPCKHBW(&x7_, x8_);
    x_PMULLW(&x6_, x7_);
    x_PADDW(&x2_, XLD(0x21d04f0ull, 16));
    x1_ = x2_;
    { XMM t_ = x1_; x_PSRLW(&t_, immx(8)); x1_ = t_; }
    x_PADDW(&x6_, XLD(0x21d04f0ull, 16));
    x_PADDW(&x1_, x2_);
    x0_ = x6_;
    { XMM t_ = x1_; x_PSRLW(&t_, immx(8)); x1_ = t_; }
    { XMM t_ = x0_; x_PSRLW(&t_, immx(8)); x0_ = t_; }
    x_PADDW(&x0_, x6_);
    { XMM t_ = x0_; x_PSRLW(&t_, immx(8)); x0_ = t_; }
    x_PACKUSWB(&x1_, x0_);
    XST((R(5)+0x2b0ull), x1_, 16);
    XST((R(3)), x1_, 16);
    goto L_15ecb47;
L_15ecb47:
    x2_ = XLD((R(7)+0x10ull), 16);
    R(11) = (R(4)+0x808ull);
    x0_ = XLD((R(13)), 16);
    R(0) = LD64((R(5)+0x7a0ull));
    x1_ = XLD((R(0)), 16);
    x3_ = x1_;
    x_MULPS(&x2_, x1_);
    x_MULPS(&x1_, XLD((R(7)), 16));
    x_MULPS(&x3_, XLD((R(7)+0x20ull), 16));
    XST((R(5)+0x580ull), x2_, 16);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0x570ull), x1_, 16);
    XST((R(5)+0x590ull), x3_, 16);
    XST((R(13)), x0_, 16);
    x1_ = XLD((R(13)+0x10ull), 16);
    x_ADDPS(&x1_, x2_);
    XST((R(13)+0x10ull), x1_, 16);
    x0_ = XLD((R(13)+0x20ull), 16);
    x_ADDPS(&x0_, x3_);
    XST((R(13)+0x20ull), x0_, 16);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    R(4) = R(11);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
L_15ecbc1:
    R(1) = 0x21d04e8ull;
    R(4) -= 8; STS64(R(4), 0x15ecbcdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32(0x21d04e8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ecbd6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ec73a; }
    goto L_15ecbdc;
L_15ecbdc:
    x0_ = XLDS(0x1f6f1e0ull, 16);
    R(1) = 0x21d04e8ull;
    XST(0x21d04f0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15ecbf8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32(0x21d04e8ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ecbfeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ec73a;
L_15ecc03:
    R(1) = 0x21d04e8ull;
    R(4) -= 8; STS64(R(4), 0x15ecc0full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32(0x21d04e8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ecc18ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ec7e1; }
    goto L_15ecc1e;
L_15ecc1e:
    x0_ = XLDS(0x1f6f1e0ull, 16);
    R(1) = 0x21d04e8ull;
    XST(0x21d04f0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15ecc3aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32(0x21d04e8ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ecc40ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ec7e1;
L_15ecc45:
    R(1) = 0x21d04e8ull;
    R(4) -= 8; STS64(R(4), 0x15ecc51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x21d04e8ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ecc58ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ec896; }
    goto L_15ecc5e;
L_15ecc5e:
    x0_ = XLDS(0x1f6f1e0ull, 16);
    R(1) = 0x21d04e8ull;
    XST(0x21d04f0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15ecc7aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ecc7aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ec896;
L_15ecc7f:
    R(1) = 0x21d04e8ull;
    R(4) -= 8; STS64(R(4), 0x15ecc8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x21d04e8ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ecc92ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ecadf; }
    goto L_15ecc98;
L_15ecc98:
    x0_ = XLDS(0x1f6f1e0ull, 16);
    R(1) = 0x21d04e8ull;
    XST(0x21d04f0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15eccb4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15eccb4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ecadf;
}

void F_15eccc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_15eccc0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff928ull);
    { uint64_t a_ = R(4), b_ = 0x7a8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(5)+0x728ull));
    R(12) = R(1);
    R(1) = LD64((R(5)+0x768ull));
    R(13) = R(8);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    x_XORPS(&x0_, x0_);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    ST64((R(0)+0x8ull), R(7));
    ST64((R(0)+0xffffffffffffffc8ull), R(15));
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    R(0) = LD64((R(5)+0x730ull));
    x1_ = XLD((R(0)), 16);
    x_MULPS(&x1_, XLD((R(1)), 16));
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    R(8) = LD64((R(10)+0x10ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_15ecd3a; }
    goto L_15ecd33;
L_15ecd33:
    x0_.f[0] = (float)((int64_t)(int64_t)R(8));
    goto L_15ecd50;
L_15ecd3a:
    R(0) = R(8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_ADDSS(&x0_, x0_);
    goto L_15ecd50;
L_15ecd50:
    x6_ = XLDS(0x1f6f970ull, 16);
    x1_ = x0_;
    x_SHUFPS(&x1_, x1_, 0);
    x_XORPS(&x7_, x7_);
    x2_ = x1_;
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULPS(&x1_, XLD((R(1)), 16));
    x_SUBPS(&x2_, x6_);
    XSTS((R(4)+0x60ull), x7_, 16);
    x_CVTPS2DQ(&x0_, x1_);
    XST((R(5)+0x2d0ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    XST((R(5)+0x2e0ull), x1_, 16);
    x_MINPS(&x1_, x2_);
    x_CVTTPS2DQ(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    XSTS((R(4)+0x70ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0x380ull), x0_, 16);
    { uint64_t a_ = LD64((R(10)+0x10ull)), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ecdbc; }
    goto L_15ecda8;
L_15ecda8:
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x70ull)));
    R(0) = LD64((R(10)));
    R(9) = (uint32_t)(LD32((R(0)+R(2)*8+0x4ull)));
    x0_ = XLD((R(0)+R(2)*8), 4);
    goto L_15ecdbf;
L_15ecdbc:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_15ecdbf;
L_15ecdbf:
    x2_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    R(15) = LD64((R(5)+0x720ull));
    if (CC_B(&F)) { goto L_15ece08; }
    goto L_15ecdd0;
L_15ecdd0:
    R(11) = LD64((R(15)+0x10ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15ece3e; }
    goto L_15ecddc;
L_15ecddc:
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(15)));
    R(2) = (R(0)+R(1)*4);
    goto L_15ecde7;
L_15ecde7:
    x_ADDSS(&x0_, XLD((R(2)), 4));
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_15ece01; }
    goto L_15ecdf0;
L_15ecdf0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ecdfdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ecde7; }
    goto L_15ecdff;
L_15ecdff:
    goto L_15ece3e;
L_15ece01:
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(9));
    goto L_15ece3e;
L_15ece08:
    R(11) = (uint32_t)((R(9)+0xffffffffffffffffull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_15ece3e; }
    goto L_15ece14;
L_15ece14:
    R(0) = LD64((R(15)));
    R(1) = (R(2)+R(2)*4);
    R(9) = (R(0)+R(1)*4);
    goto L_15ece20;
L_15ece20:
    x_SUBSS(&x0_, XLD((R(9)), 4));
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_15ece39; }
    goto L_15ece2a;
L_15ece2a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0x14ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ece35ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ece20; }
    goto L_15ece37;
L_15ece37:
    goto L_15ece3e;
L_15ece39:
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(11));
    goto L_15ece3e;
L_15ece3e:
    { uint64_t a_ = LD64((R(10)+0x10ull)), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ece58; }
    goto L_15ece44;
L_15ece44:
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x74ull)));
    R(0) = LD64((R(10)));
    R(9) = (uint32_t)(LD32((R(0)+R(2)*8+0x4ull)));
    x0_ = XLD((R(0)+R(2)*8), 4);
    goto L_15ece5e;
L_15ece58:
    x0_ = x1_;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_15ece5e;
L_15ece5e:
    x2_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_15ecea1; }
    goto L_15ece68;
L_15ece68:
    R(11) = LD64((R(15)+0x10ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15ecede; }
    goto L_15ece74;
L_15ece74:
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(15)));
    R(2) = (R(0)+R(1)*4);
    goto L_15ece80;
L_15ece80:
    x_ADDSS(&x0_, XLD((R(2)), 4));
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_15ece9a; }
    goto L_15ece89;
L_15ece89:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ece96ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ece80; }
    goto L_15ece98;
L_15ece98:
    goto L_15ecede;
L_15ece9a:
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(9));
    goto L_15ecede;
L_15ecea1:
    R(11) = (uint32_t)((R(9)+0xffffffffffffffffull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_15ecede; }
    goto L_15ecead;
L_15ecead:
    R(0) = LD64((R(15)));
    R(1) = (R(2)+R(2)*4);
    R(9) = (R(0)+R(1)*4);
    goto L_15ecec0;
L_15ecec0:
    x_SUBSS(&x0_, XLD((R(9)), 4));
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_15eced9; }
    goto L_15ececa;
L_15ececa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0x14ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15eced5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ecec0; }
    goto L_15eced7;
L_15eced7:
    goto L_15ecede;
L_15eced9:
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(11));
    goto L_15ecede;
L_15ecede:
    { uint64_t a_ = LD64((R(10)+0x10ull)), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ecef8; }
    goto L_15ecee4;
L_15ecee4:
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x78ull)));
    R(0) = LD64((R(10)));
    R(9) = (uint32_t)(LD32((R(0)+R(2)*8+0x4ull)));
    x0_ = XLD((R(0)+R(2)*8), 4);
    goto L_15ecefe;
L_15ecef8:
    x0_ = x1_;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_15ecefe;
L_15ecefe:
    x2_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_15ecf41; }
    goto L_15ecf08;
L_15ecf08:
    R(11) = LD64((R(15)+0x10ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15ecf7e; }
    goto L_15ecf14;
L_15ecf14:
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(15)));
    R(2) = (R(0)+R(1)*4);
    goto L_15ecf20;
L_15ecf20:
    x_ADDSS(&x0_, XLD((R(2)), 4));
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_15ecf3a; }
    goto L_15ecf29;
L_15ecf29:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ecf36ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ecf20; }
    goto L_15ecf38;
L_15ecf38:
    goto L_15ecf7e;
L_15ecf3a:
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(9));
    goto L_15ecf7e;
L_15ecf41:
    R(11) = (uint32_t)((R(9)+0xffffffffffffffffull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_15ecf7e; }
    goto L_15ecf4d;
L_15ecf4d:
    R(0) = LD64((R(15)));
    R(1) = (R(2)+R(2)*4);
    R(9) = (R(0)+R(1)*4);
    goto L_15ecf60;
L_15ecf60:
    x_SUBSS(&x0_, XLD((R(9)), 4));
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_15ecf79; }
    goto L_15ecf6a;
L_15ecf6a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0x14ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ecf75ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ecf60; }
    goto L_15ecf77;
L_15ecf77:
    goto L_15ecf7e;
L_15ecf79:
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(11));
    goto L_15ecf7e;
L_15ecf7e:
    { uint64_t a_ = LD64((R(10)+0x10ull)), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ecf98; }
    goto L_15ecf84;
L_15ecf84:
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x7cull)));
    R(0) = LD64((R(10)));
    R(9) = (uint32_t)(LD32((R(0)+R(2)*8+0x4ull)));
    x1_ = XLD((R(0)+R(2)*8), 4);
    goto L_15ecf9b;
L_15ecf98:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_15ecf9b;
L_15ecf9b:
    x0_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_15ecfe1; }
    goto L_15ecfa5;
L_15ecfa5:
    R(10) = LD64((R(15)+0x10ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15ed01e; }
    goto L_15ecfb1;
L_15ecfb1:
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(15)));
    R(2) = (R(0)+R(1)*4);
    goto L_15ecfc0;
L_15ecfc0:
    x_ADDSS(&x1_, XLD((R(2)), 4));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_15ecfda; }
    goto L_15ecfc9;
L_15ecfc9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ecfd6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ecfc0; }
    goto L_15ecfd8;
L_15ecfd8:
    goto L_15ed01e;
L_15ecfda:
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(9));
    goto L_15ed01e;
L_15ecfe1:
    R(10) = (uint32_t)((R(9)+0xffffffffffffffffull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_15ed01e; }
    goto L_15ecfed;
L_15ecfed:
    R(0) = LD64((R(15)));
    R(1) = (R(2)+R(2)*4);
    R(9) = (R(0)+R(1)*4);
    goto L_15ed000;
L_15ed000:
    x_SUBSS(&x1_, XLD((R(9)), 4));
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_15ed019; }
    goto L_15ed00a;
L_15ed00a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0x14ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ed015ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ed000; }
    goto L_15ed017;
L_15ed017:
    goto L_15ed01e;
L_15ed019:
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(10));
    goto L_15ed01e;
L_15ed01e:
    R(9) = R(8);
    goto L_15ed021;
L_15ed021:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(4)+R(2)*4+0x60ull)));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(15)));
    R(1) = (uint32_t)(LD32((R(0)+R(1)*4+0x4ull)));
    ST32((R(5)+R(2)*4+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ed03full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ed021; }
    goto L_15ed041;
L_15ed041:
    R(9) = R(8);
    goto L_15ed050;
L_15ed050:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(4)+R(2)*4+0x60ull)));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(15)));
    R(1) = (uint32_t)(LD32((R(0)+R(1)*4+0x8ull)));
    ST32((R(5)+R(2)*4+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ed06eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ed050; }
    goto L_15ed070;
L_15ed070:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(4)+R(2)*4+0x60ull)));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(15)));
    R(1) = (uint32_t)(LD32((R(0)+R(1)*4+0xcull)));
    ST32((R(5)+R(2)*4+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ed08eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ed070; }
    goto L_15ed090;
L_15ed090:
    R(14) = LD64((R(5)+0x758ull));
    R(0) = (R(5)+0x10ull);
    R(6) = LD64((R(5)+0x710ull));
    R(7) = LD64((R(5)+0x708ull));
    R(8) = R(6);
    R(3) = LD64((R(5)+0x700ull));
    R(2) = R(7);
    R(9) = LD64((R(5)+0x718ull));
    R(1) = R(3);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x70ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x100ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = LD64((R(5)+0x748ull));
    STS64((R(4)+0x30ull), R(14));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15ed102ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_15f0000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LD64((R(5)+0x718ull));
    R(0) = (R(5)+0x30ull);
    STS64((R(4)+0x50ull), R(0));
    R(8) = R(6);
    R(0) = (R(5)+0xfffffffffffffff0ull);
    R(2) = R(7);
    STS64((R(4)+0x48ull), R(0));
    R(1) = R(3);
    R(0) = (R(5)+0xa0ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x130ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = LD64((R(5)+0x748ull));
    STS64((R(4)+0x30ull), R(14));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15ed15bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_15f0000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LD64((R(5)+0x718ull));
    R(0) = (R(5)+0x50ull);
    STS64((R(4)+0x50ull), R(0));
    R(8) = R(6);
    R(0) = (R(5));
    R(2) = R(7);
    STS64((R(4)+0x48ull), R(0));
    R(1) = R(3);
    R(0) = (R(5)+0xd0ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x160ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x30ull), R(14));
    R(14) = LD64((R(5)+0x748ull));
    STS64((R(4)+0x28ull), R(14));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15ed1b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_15f0000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(5)+0x750ull));
    x2_ = XLD((R(0)), 16);
    x0_ = XLD((R(0)+0x10ull), 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(0)), 16));
    XST((R(0)), x0_, 16);
    x1_ = x2_;
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(0)+0x10ull), x0_, 16);
    x0_ = XLD((R(0)+0x30ull), 16);
    XST((R(0)+0x20ull), x0_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x2_, x1_);
    x1_ = XLD((R(0)+0x30ull), 16);
    x0_ = x1_;
    XST((R(5)+0x540ull), x2_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x550ull), x1_, 16);
    x_PXOR(&x1_, x2_);
    XST((R(0)+0x30ull), x1_, 16);
    x3_ = XLDS(0x1f6f1d0ull, 16);
    x0_ = x3_;
    x2_ = XLD((R(0)), 16);
    x_PAND(&x0_, x1_);
    x5_ = XLDS(0x1f6f310ull, 16);
    x10_ = x6_;
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x4_ = x5_;
    x_MULPS(&x4_, x1_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x2_, x0_);
    x0_ = XLD((R(0)+0x10ull), 16);
    XST((R(0)), x0_, 16);
    x1_ = XLD((R(0)+0x20ull), 16);
    XST((R(0)+0x10ull), x1_, 16);
    x1_ = x2_;
    x0_ = XLD((R(0)+0x30ull), 16);
    XST((R(0)+0x20ull), x0_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x2_, x1_);
    x1_ = XLD((R(0)+0x30ull), 16);
    x0_ = x1_;
    XST((R(5)+0x190ull), x2_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x1a0ull), x1_, 16);
    x_PXOR(&x1_, x2_);
    XST((R(0)+0x30ull), x1_, 16);
    x_PAND(&x3_, x1_);
    x_CVTDQ2PS(&x0_, x3_);
    x1_ = x6_;
    x_MULPS(&x5_, x0_);
    x_SUBPS(&x1_, x4_);
    x0_ = x5_;
    x_ADDPS(&x0_, x4_);
    x_CMPPS(&x10_, x0_, 1);
    { XMM t_ = x10_; x_PSRAD(&t_, immx(31)); x10_ = t_; }
    x11_ = x10_;
    x0_ = x10_;
    x_ANDNPS(&x0_, x4_);
    x_ANDPS(&x11_, x1_);
    x_ORPS(&x11_, x0_);
    x1_ = x6_;
    x_SUBPS(&x1_, x5_);
    XST((R(5)+0x2f0ull), x11_, 16);
    x0_ = x10_;
    XST((R(5)+0x320ull), x11_, 16);
    x_ANDNPS(&x0_, x5_);
    x_SUBPS(&x6_, x11_);
    x5_ = x11_;
    x2_ = x11_;
    x_MULPS(&x5_, XLD((R(5)+0x110ull), 16));
    x_MULPS(&x2_, XLD((R(5)+0x100ull), 16));
    x_ANDPS(&x10_, x1_);
    x_ORPS(&x10_, x0_);
    x1_ = x11_;
    x_MULPS(&x1_, XLD((R(5)+0x120ull), 16));
    x_SUBPS(&x6_, x10_);
    x4_ = x10_;
    XST((R(5)+0x360ull), x5_, 16);
    x_MULPS(&x4_, XLD((R(5)+0x150ull), 16));
    x3_ = x10_;
    x_MULPS(&x3_, XLD((R(5)+0x130ull), 16));
    x0_ = x10_;
    x_MULPS(&x0_, XLD((R(5)+0x140ull), 16));
    XST((R(5)+0x4a0ull), x4_, 16);
    x_ADDPS(&x4_, x1_);
    XST((R(5)+0x480ull), x3_, 16);
    x_ADDPS(&x3_, x2_);
    XST((R(5)+0x300ull), x10_, 16);
    x_ADDPS(&x5_, x0_);
    XST((R(5)+0x490ull), x0_, 16);
    x0_ = x6_;
    XST((R(5)+0x310ull), x6_, 16);
    x_MULPS(&x0_, XLD((R(5)+0x180ull), 16));
    XST((R(5)+0x390ull), x3_, 16);
    XST((R(5)+0x3b0ull), x4_, 16);
    XST((R(5)+0x330ull), x10_, 16);
    XST((R(5)+0x340ull), x6_, 16);
    XST((R(5)+0x350ull), x2_, 16);
    XST((R(5)+0x370ull), x1_, 16);
    XST((R(5)+0x3a0ull), x5_, 16);
    x_ADDPS(&x4_, x0_);
    XST((R(5)+0x3e0ull), x0_, 16);
    x2_ = x6_;
    x1_ = x6_;
    x_MULPS(&x2_, XLD((R(5)+0x160ull), 16));
    x0_ = x11_;
    x_MULPS(&x1_, XLD((R(5)+0x170ull), 16));
    XST((R(5)+0x410ull), x4_, 16);
    XST((R(5)+0x3c0ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    x3_ = x10_;
    x_ADDPS(&x5_, x1_);
    XST((R(5)+0x3d0ull), x1_, 16);
    x1_ = x11_;
    XST((R(12)), x2_, 16);
    XST((R(5)+0x3f0ull), x2_, 16);
    x2_ = x11_;
    XST((R(12)+0x10ull), x5_, 16);
    XST((R(12)+0x20ull), x4_, 16);
    x4_ = x10_;
    x_MULPS(&x0_, XLD((R(5)+0x90ull), 16));
    R(3) = LD64((R(5)+0x6e8ull));
    x_MULPS(&x1_, XLD((R(5)+0x80ull), 16));
    x_MULPS(&x2_, XLD((R(5)+0x70ull), 16));
    x_MULPS(&x3_, XLD((R(5)+0xc0ull), 16));
    x_MULPS(&x4_, XLD((R(5)+0xb0ull), 16));
    XST((R(5)+0x400ull), x5_, 16);
    x5_ = x10_;
    x_MULPS(&x5_, XLD((R(5)+0xa0ull), 16));
    XST((R(5)+0x440ull), x0_, 16);
    XST((R(5)+0x430ull), x1_, 16);
    XST((R(5)+0x420ull), x2_, 16);
    XST((R(5)+0x470ull), x3_, 16);
    x_ADDPS(&x3_, x0_);
    XST((R(5)+0x460ull), x4_, 16);
    x0_ = x6_;
    x_MULPS(&x0_, XLD((R(5)+0xd0ull), 16));
    x_ADDPS(&x4_, x1_);
    XST((R(5)+0x450ull), x5_, 16);
    x1_ = x6_;
    x_MULPS(&x1_, XLD((R(5)+0xe0ull), 16));
    x_ADDPS(&x5_, x2_);
    x2_ = x6_;
    XST((R(5)+0x580ull), x3_, 16);
    x_MULPS(&x2_, XLD((R(5)+0xf0ull), 16));
    XST((R(5)+0x4b0ull), x0_, 16);
    x_ADDPS(&x0_, x5_);
    XST((R(5)+0x4c0ull), x1_, 16);
    x_ADDPS(&x1_, x4_);
    XST((R(5)+0x560ull), x5_, 16);
    XST((R(5)+0x4d0ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    XST((R(5)+0x570ull), x4_, 16);
    XST((R(3)), x0_, 16);
    XST((R(3)+0x10ull), x1_, 16);
    XST((R(5)+0x4e0ull), x0_, 16);
    XST((R(3)+0x20ull), x2_, 16);
    R(0) = LD64((R(14)));
    XST((R(5)+0x4f0ull), x1_, 16);
    XST((R(5)+0x500ull), x2_, 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ed570; }
    goto L_15ed504;
L_15ed504:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ed570; }
    goto L_15ed50b;
L_15ed50b:
    x3_ = x10_;
    x0_ = x11_;
    x_MULPS(&x0_, XLD((R(5)+0x20ull), 16));
    x1_ = x11_;
    x_MULPS(&x1_, XLD((R(5)+0x10ull), 16));
    x2_ = x10_;
    x_MULPS(&x3_, XLD((R(5)+0x40ull), 16));
    x_MULPS(&x2_, XLD((R(5)+0x30ull), 16));
    XST((R(5)+0x5e0ull), x0_, 16);
    XST((R(5)+0x600ull), x3_, 16);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(5)+0x60ull), 16);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x0_, x6_);
    x1_ = XLD((R(5)+0x50ull), 16);
    x_MULPS(&x1_, x6_);
    XST((R(5)+0x620ull), x3_, 16);
    x_ADDPS(&x3_, x0_);
    XST((R(5)+0x5a0ull), x0_, 16);
    x_ADDPS(&x1_, x2_);
    XST((R(5)+0x5c0ull), x3_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x3_, 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    goto L_15ed570;
L_15ed570:
    R(0) = LD64((R(5)+0x718ull));
    XSTS((R(4)+0x770ull), x8_, 16);
    R(6) = (uint32_t)(0x10ull);
    { uint64_t a_ = LD64((R(0)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ed7fc; }
    goto L_15ed590;
L_15ed590:
    R(0) = LD64((c->gsbase+(0x58ull)));
    R(1) = (uint32_t)(LD32(0x213e4acull));
    XSTS((R(4)+0x760ull), x9_, 16);
    x9_ = XLD((R(5)), 16);
    XSTS((R(4)+0x730ull), x12_, 16);
    R(7) = LD64((R(0)+R(1)*8));
    x12_ = XLDS(0x1f6fe30ull, 16);
    R(0) = (uint32_t)(LD32(0x21d04e8ull));
    x0_ = x12_;
    x_MULPS(&x0_, x6_);
    x_CVTTPS2DQ(&x1_, x0_);
    x2_ = x1_;
    { XMM t_ = x2_; x_PSLLD(&t_, immx(16)); x2_ = t_; }
    x_POR(&x2_, x1_);
    x6_ = x2_;
    { XMM t_ = x6_; x_PSLLD(&t_, immx(8)); x6_ = t_; }
    x_POR(&x6_, x2_);
    XST((R(5)+0x1b0ull), x6_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+R(6))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_15eda98; }
    goto L_15ed5ff;
L_15ed5ff:
    x1_ = x9_;
    x3_ = XLD(0x21d04f0ull, 16);
    x0_ = x6_;
    x_PUNPCKHBW(&x9_, x7_);
    x_PUNPCKLBW(&x0_, x7_);
    x_MULPS(&x10_, x12_);
    x_PUNPCKLBW(&x1_, x7_);
    x_PMULLW(&x1_, x0_);
    x_PUNPCKHBW(&x6_, x7_);
    x_CVTTPS2DQ(&x10_, x10_);
    x_PADDW(&x1_, x3_);
    x_PMULLW(&x9_, x6_);
    x8_ = x1_;
    { XMM t_ = x8_; x_PSRLW(&t_, immx(8)); x8_ = t_; }
    x_PADDW(&x8_, x1_);
    { XMM t_ = x8_; x_PSRLW(&t_, immx(8)); x8_ = t_; }
    x_PADDW(&x9_, x3_);
    x0_ = x9_;
    { XMM t_ = x0_; x_PSRLW(&t_, immx(8)); x0_ = t_; }
    x_PADDW(&x0_, x9_);
    x9_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    { XMM t_ = x0_; x_PSRLW(&t_, immx(8)); x0_ = t_; }
    x_PACKUSWB(&x8_, x0_);
    x0_ = x10_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(16)); x0_ = t_; }
    x_POR(&x10_, x0_);
    XST((R(5)+0x1c0ull), x8_, 16);
    x0_ = x10_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(8)); x0_ = t_; }
    x_POR(&x10_, x0_);
    XST((R(5)+0x1d0ull), x10_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+R(6))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_15edada; }
    goto L_15ed6aa;
L_15ed6aa:
    goto L_15ed6b4;
L_15ed6ac:
    x3_ = XLD(0x21d04f0ull, 16);
    goto L_15ed6b4;
L_15ed6b4:
    x6_ = x9_;
    x0_ = x10_;
    x_PUNPCKLBW(&x6_, x7_);
    x_PUNPCKHBW(&x9_, x7_);
    x_PUNPCKLBW(&x0_, x7_);
    x_PMULLW(&x6_, x0_);
    x_PUNPCKHBW(&x10_, x7_);
    x_PMULLW(&x9_, x10_);
    x_MULPS(&x11_, x12_);
    x_PADDW(&x6_, x3_);
    x12_ = XLDS((R(4)+0x730ull), 16);
    x0_ = x6_;
    x_PADDW(&x9_, x3_);
    { XMM t_ = x0_; x_PSRLW(&t_, immx(8)); x0_ = t_; }
    x1_ = x9_;
    x_PADDW(&x6_, x0_);
    { XMM t_ = x1_; x_PSRLW(&t_, immx(8)); x1_ = t_; }
    x_PADDW(&x9_, x1_);
    { XMM t_ = x6_; x_PSRLW(&t_, immx(8)); x6_ = t_; }
    x_CVTTPS2DQ(&x0_, x11_);
    { XMM t_ = x9_; x_PSRLW(&t_, immx(8)); x9_ = t_; }
    x1_ = x0_;
    x_PACKUSWB(&x6_, x9_);
    x9_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(16)); x1_ = t_; }
    x_POR(&x1_, x0_);
    XST((R(5)+0x1e0ull), x6_, 16);
    x10_ = x1_;
    { XMM t_ = x10_; x_PSLLD(&t_, immx(8)); x10_ = t_; }
    x_POR(&x10_, x1_);
    XST((R(5)+0x1f0ull), x10_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+R(6))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_15edb1c; }
    goto L_15ed75d;
L_15ed75d:
    goto L_15ed767;
L_15ed75f:
    x3_ = XLD(0x21d04f0ull, 16);
    goto L_15ed767;
L_15ed767:
    x2_ = x9_;
    x0_ = x10_;
    x_PUNPCKLBW(&x0_, x7_);
    x_PUNPCKHBW(&x9_, x7_);
    x_PUNPCKLBW(&x2_, x7_);
    x_PMULLW(&x2_, x0_);
    x_PUNPCKHBW(&x10_, x7_);
    x_PMULLW(&x9_, x10_);
    x_PADDW(&x2_, x3_);
    x1_ = x2_;
    x_PADDW(&x9_, x3_);
    { XMM t_ = x1_; x_PSRLW(&t_, immx(8)); x1_ = t_; }
    x0_ = x9_;
    x_PADDW(&x1_, x2_);
    { XMM t_ = x0_; x_PSRLW(&t_, immx(8)); x0_ = t_; }
    x_PADDW(&x0_, x9_);
    { XMM t_ = x1_; x_PSRLW(&t_, immx(8)); x1_ = t_; }
    { XMM t_ = x0_; x_PSRLW(&t_, immx(8)); x0_ = t_; }
    x_PACKUSWB(&x1_, x0_);
    x_PADDUSB(&x6_, x1_);
    XST((R(5)+0x200ull), x1_, 16);
    x_PADDUSB(&x8_, x6_);
    XST((R(5)+0x210ull), x6_, 16);
    XST((R(13)), x8_, 16);
    R(3) = LD64((R(5)+0x6e8ull));
    x9_ = XLDS((R(4)+0x760ull), 16);
    XST((R(5)+0x220ull), x8_, 16);
    goto L_15ed8a4;
L_15ed7fc:
    x1_ = XLDS((R(4)+0x60ull), 16);
    R(8) = LD64((R(15)));
    x0_ = x1_;
    R(2) = LD64((R(5)+0x6f8ull));
    x_PSRLDQ(&x0_, x0_, 12);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(2) = LD64((R(2)));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(1)+R(1)*4);
    R(1) = (uint32_t)(LD32((R(8)+R(0)*4+0x10ull)));
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 4);
    x3_ = XLD((R(2)+R(1)*4), 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x_PSHUFD(&x3_, x3_, 0);
    R(0) = (R(1)+R(1)*4);
    R(1) = (uint32_t)(LD32((R(8)+R(0)*4+0x10ull)));
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x2_ = XLD((R(2)+R(1)*4), 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x_PSHUFD(&x2_, x2_, 0);
    x_PUNPCKHDQ(&x2_, x3_);
    R(0) = (R(1)+R(1)*4);
    R(1) = (uint32_t)(LD32((R(8)+R(0)*4+0x10ull)));
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x0_ = XLD((R(2)+R(1)*4), 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x_PSHUFD(&x0_, x0_, 0);
    R(0) = (R(1)+R(1)*4);
    R(1) = (uint32_t)(LD32((R(8)+R(0)*4+0x10ull)));
    x1_ = XLD((R(2)+R(1)*4), 4);
    x_PSHUFD(&x1_, x1_, 0);
    x_PUNPCKLDQ(&x1_, x0_);
    x_SHUFPS(&x1_, x2_, 204);
    XST((R(13)), x1_, 16);
    goto L_15ed8a4;
L_15ed8a4:
    R(0) = LD64((R(14)));
    x11_ = XLDS((R(4)+0x740ull), 16);
    x10_ = XLDS((R(4)+0x750ull), 16);
    R(15) = LDS64((R(4)+0x7a0ull));
    R(7) = LDS64((R(4)+0x7e0ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15eda13; }
    goto L_15ed8d2;
L_15ed8d2:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15eda13; }
    goto L_15ed8dd;
L_15ed8dd:
    x3_ = XLDS(0x1f6f970ull, 16);
    R(9) = (R(5)+0xffffffffffffffa0ull);
    x6_ = XLDS(0x1f6f7e0ull, 16);
    R(8) = (R(5)+0xffffffffffffff90ull);
    x5_ = x6_;
    R(1) = (R(5)+0x250ull);
    x_MULPS(&x5_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x1_ = x3_;
    R(2) = R(14);
    x_MULPS(&x6_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_CVTPS2DQ(&x0_, x5_);
    XST((R(5)+0x280ull), x5_, 16);
    x_CVTDQ2PS(&x4_, x0_);
    x0_ = x5_;
    XST((R(5)+0x270ull), x6_, 16);
    x_CMPPS(&x0_, x4_, 1);
    x_ANDPS(&x1_, x0_);
    x_SUBPS(&x4_, x1_);
    x1_ = x6_;
    x_CVTPS2DQ(&x0_, x6_);
    x_SUBPS(&x5_, x4_);
    XST((R(5)+0x230ull), x4_, 16);
    x_CVTDQ2PS(&x2_, x0_);
    XST((R(5)+0x2a0ull), x4_, 16);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x3_, x1_);
    XST((R(5)+0x2c0ull), x5_, 16);
    x_SUBPS(&x2_, x3_);
    XST((R(5)+0xffffffffffffffa0ull), x5_, 16);
    x_SUBPS(&x6_, x2_);
    XST((R(5)+0x240ull), x2_, 16);
    XST((R(5)+0x290ull), x2_, 16);
    XST((R(5)+0x2b0ull), x6_, 16);
    XST((R(5)+0xffffffffffffff90ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x15ed97eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_15d4270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD32(0x213e4acull));
    x8_ = XLD((R(13)), 16);
    x6_ = XLD((R(0)), 16);
    R(0) = LD64((c->gsbase+(0x58ull)));
    R(2) = LD64((R(0)+R(2)*8));
    R(0) = (uint32_t)(LD32((R(6)+R(2))));
    { uint64_t a_ = LD32(0x21d04e8ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_15edb56; }
    goto L_15ed9aa;
L_15ed9aa:
    x2_ = x6_;
    x0_ = x8_;
    x_PUNPCKLBW(&x0_, x7_);
    x_PUNPCKLBW(&x2_, x7_);
    x_PMULLW(&x2_, x0_);
    x_PUNPCKHBW(&x6_, x7_);
    x_PUNPCKHBW(&x8_, x7_);
    x_PMULLW(&x6_, x8_);
    x_PADDW(&x2_, XLD(0x21d04f0ull, 16));
    x1_ = x2_;
    { XMM t_ = x1_; x_PSRLW(&t_, immx(8)); x1_ = t_; }
    x_PADDW(&x6_, XLD(0x21d04f0ull, 16));
    x_PADDW(&x1_, x2_);
    x0_ = x6_;
    { XMM t_ = x1_; x_PSRLW(&t_, immx(8)); x1_ = t_; }
    { XMM t_ = x0_; x_PSRLW(&t_, immx(8)); x0_ = t_; }
    x_PADDW(&x0_, x6_);
    { XMM t_ = x0_; x_PSRLW(&t_, immx(8)); x0_ = t_; }
    x_PACKUSWB(&x1_, x0_);
    XST((R(5)+0x260ull), x1_, 16);
    XST((R(13)), x1_, 16);
    goto L_15eda13;
L_15eda13:
    x0_ = XLD((R(12)), 16);
    R(0) = LD64((R(5)+0x740ull));
    x1_ = XLD((R(0)), 16);
    x3_ = x1_;
    x2_ = x1_;
    x_MULPS(&x1_, XLD((R(3)), 16));
    x_MULPS(&x2_, XLD((R(3)+0x10ull), 16));
    x_MULPS(&x3_, XLD((R(3)+0x20ull), 16));
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0x510ull), x1_, 16);
    XST((R(5)+0x520ull), x2_, 16);
    XST((R(5)+0x530ull), x3_, 16);
    XST((R(12)), x0_, 16);
    x1_ = XLD((R(12)+0x10ull), 16);
    x_ADDPS(&x1_, x2_);
    XST((R(12)+0x10ull), x1_, 16);
    x0_ = XLD((R(12)+0x20ull), 16);
    x_ADDPS(&x0_, x3_);
    XST((R(12)+0x20ull), x0_, 16);
    x8_ = XLDS((R(4)+0x770ull), 16);
    x6_ = XLDS((R(4)+0x790ull), 16);
    x7_ = XLDS((R(4)+0x780ull), 16);
    { uint64_t a_ = R(4), b_ = 0x7a8ull, r_ = (a_ + b_) & ~0ull;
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
    R(12) = v_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
L_15eda98:
    R(1) = 0x21d04e8ull;
    R(4) -= 8; STS64(R(4), 0x15edaa4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32(0x21d04e8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15edaadull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ed5ff; }
    goto L_15edab3;
L_15edab3:
    x0_ = XLDS(0x1f6f1e0ull, 16);
    R(1) = 0x21d04e8ull;
    XST(0x21d04f0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15edacfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32(0x21d04e8ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15edad5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ed5ff;
L_15edada:
    R(1) = 0x21d04e8ull;
    R(4) -= 8; STS64(R(4), 0x15edae6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32(0x21d04e8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15edaefull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ed6ac; }
    goto L_15edaf5;
L_15edaf5:
    x0_ = XLDS(0x1f6f1e0ull, 16);
    R(1) = 0x21d04e8ull;
    XST(0x21d04f0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15edb11ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32(0x21d04e8ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15edb17ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ed6ac;
L_15edb1c:
    R(1) = 0x21d04e8ull;
    R(4) -= 8; STS64(R(4), 0x15edb28ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x21d04e8ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15edb2full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ed75f; }
    goto L_15edb35;
L_15edb35:
    x0_ = XLDS(0x1f6f1e0ull, 16);
    R(1) = 0x21d04e8ull;
    XST(0x21d04f0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15edb51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15edb51ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ed75f;
L_15edb56:
    R(1) = 0x21d04e8ull;
    R(4) -= 8; STS64(R(4), 0x15edb62ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x21d04e8ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15edb69ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ed9aa; }
    goto L_15edb6f;
L_15edb6f:
    x0_ = XLDS(0x1f6f1e0ull, 16);
    R(1) = 0x21d04e8ull;
    XST(0x21d04f0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15edb8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15edb8bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ed9aa;
}

void F_15edb90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_15edb90:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffee8ull);
    { uint64_t a_ = R(4), b_ = 0x1f0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(14) = R(2);
    R(2) = LD64((R(5)+0x190ull));
    R(7) = R(1);
    ST64((R(0)+0x8ull), R(3));
    R(1) = (R(5)+0xffffffffffffff80ull);
    ST64((R(0)+0x10ull), R(6));
    R(12) = R(8);
    R(6) = LD64((R(5)+0x160ull));
    R(8) = (R(5)+0xffffffffffffffa0ull);
    ST64((R(0)+0x18ull), R(13));
    x_XORPS(&x7_, x7_);
    R(13) = R(9);
    R(9) = (R(5)+0xffffffffffffff90ull);
    R(0) = (uint32_t)(LD32((R(6)+0x10ull)));
    XST((R(5)+0xffffffffffffffa0ull), x7_, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15edbfdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_15d2900(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(5)+0x178ull));
    R(9) = (R(5)+0xffffffffffffffb0ull);
    R(2) = LD64((R(5)+0x190ull));
    R(1) = (R(5)+0xffffffffffffffd0ull);
    x0_ = XLD((R(8)), 16);
    R(8) = (R(5)+0xffffffffffffffc0ull);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x15edc2bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_15d2900(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_15edc30;
L_15edc30:
    R(1) = LD64((R(6)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+R(8)*4+0xffffffffffffff80ull)));
    R(2) = (R(0)+R(0)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+R(8)*4+0xffffffffffffffd0ull)));
    R(1) = (R(1)+R(0)*4);
    R(0) = (uint32_t)(LD32((R(1)+R(2)*4+0x4ull)));
    ST32((R(5)+R(8)*4+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x15edc58ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_15edc30; }
    goto L_15edc5a;
L_15edc5a:
    R(15) = LD64((R(5)+0x188ull));
    R(0) = (R(4)+0x60ull);
    R(3) = LD64((R(5)+0x158ull));
    R(8) = LD64((R(5)+0x150ull));
    R(9) = R(3);
    R(2) = LD64((R(5)+0x148ull));
    R(1) = LD64((R(5)+0x140ull));
    STS64((R(4)+0x50ull), R(0));
    R(0) = LD64((R(5)+0x198ull));
    STS64((R(4)+0x48ull), R(12));
    STS64((R(4)+0x40ull), R(14));
    STS64((R(4)+0x38ull), R(7));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x28ull), R(15));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15edcb8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_15f0710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD64((R(3)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(3) = LDS64((R(4)+0x220ull));
    if (CC_NE(&F)) { goto L_15edd6c; }
    goto L_15edccb;
L_15edccb:
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    R(8) = LD64((R(6)));
    x0_ = x1_;
    R(2) = LD64((R(13)));
    x_PSRLDQ(&x0_, x0_, 12);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(1)+R(1)*4);
    R(1) = (uint32_t)(LD32((R(8)+R(0)*4+0x10ull)));
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 4);
    x3_ = XLD((R(2)+R(1)*4), 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x_PSHUFD(&x3_, x3_, 0);
    R(0) = (R(1)+R(1)*4);
    R(1) = (uint32_t)(LD32((R(8)+R(0)*4+0x10ull)));
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x2_ = XLD((R(2)+R(1)*4), 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x_PSHUFD(&x2_, x2_, 0);
    x_PUNPCKHDQ(&x2_, x3_);
    R(0) = (R(1)+R(1)*4);
    R(1) = (uint32_t)(LD32((R(8)+R(0)*4+0x10ull)));
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x0_ = XLD((R(2)+R(1)*4), 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x_PSHUFD(&x0_, x0_, 0);
    R(0) = (R(1)+R(1)*4);
    R(1) = (uint32_t)(LD32((R(8)+R(0)*4+0x10ull)));
    x1_ = XLD((R(2)+R(1)*4), 4);
    x_PSHUFD(&x1_, x1_, 0);
    x_PUNPCKLDQ(&x1_, x0_);
    x_SHUFPS(&x1_, x2_, 204);
    XST((R(12)), x1_, 16);
    goto L_15edd6c;
L_15edd6c:
    R(0) = LD64((R(15)));
    R(13) = LDS64((R(4)+0x230ull));
    R(6) = LDS64((R(4)+0x228ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15eded9; }
    goto L_15edd88;
L_15edd88:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15eded9; }
    goto L_15edd93;
L_15edd93:
    XSTS((R(4)+0x1e0ull), x6_, 16);
    R(9) = (R(4)+0x70ull);
    x6_ = XLDS(0x1f6f7e0ull, 16);
    R(8) = (R(4)+0x60ull);
    x5_ = x6_;
    XSTS((R(4)+0x1c0ull), x8_, 16);
    x_MULPS(&x5_, XLDS((R(4)+0x70ull), 16));
    R(1) = (R(5)+0x10ull);
    R(2) = R(15);
    x_MULPS(&x6_, XLDS((R(4)+0x60ull), 16));
    x_CVTPS2DQ(&x0_, x5_);
    x1_ = x6_;
    XST((R(5)+0x40ull), x5_, 16);
    x_CVTDQ2PS(&x4_, x0_);
    x0_ = x5_;
    XST((R(5)+0x30ull), x6_, 16);
    x_CMPPS(&x0_, x4_, 1);
    x_ANDPS(&x0_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x4_, x0_);
    x_CVTPS2DQ(&x0_, x6_);
    x_SUBPS(&x5_, x4_);
    XST((R(5)+0xfffffffffffffff0ull), x4_, 16);
    x_CVTDQ2PS(&x2_, x0_);
    XST((R(5)+0x60ull), x4_, 16);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x2_, x1_);
    XST((R(5)+0x80ull), x5_, 16);
    XSTS((R(4)+0x70ull), x5_, 16);
    x_SUBPS(&x6_, x2_);
    XST((R(5)), x2_, 16);
    XST((R(5)+0x50ull), x2_, 16);
    XST((R(5)+0x70ull), x6_, 16);
    XSTS((R(4)+0x60ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x15ede31ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_15d4270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LD32(0x213e4acull));
    x8_ = XLD((R(12)), 16);
    R(2) = (uint32_t)(0x10ull);
    x6_ = XLD((R(0)), 16);
    R(0) = LD64((c->gsbase+(0x58ull)));
    R(1) = LD64((R(0)+R(1)*8));
    R(0) = (uint32_t)(LD32((R(2)+R(1))));
    { uint64_t a_ = LD32(0x21d04e8ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_15edf43; }
    goto L_15ede62;
L_15ede62:
    x2_ = x6_;
    x0_ = x8_;
    x_PUNPCKLBW(&x0_, x7_);
    x_PUNPCKHBW(&x6_, x7_);
    x_PUNPCKLBW(&x2_, x7_);
    x_PMULLW(&x2_, x0_);
    x_PUNPCKHBW(&x8_, x7_);
    x_PMULLW(&x6_, x8_);
    x_PADDW(&x2_, XLD(0x21d04f0ull, 16));
    x1_ = x2_;
    x_PADDW(&x6_, XLD(0x21d04f0ull, 16));
    { XMM t_ = x1_; x_PSRLW(&t_, immx(8)); x1_ = t_; }
    x0_ = x6_;
    { XMM t_ = x0_; x_PSRLW(&t_, immx(8)); x0_ = t_; }
    x_PADDW(&x1_, x2_);
    x_PADDW(&x0_, x6_);
    { XMM t_ = x1_; x_PSRLW(&t_, immx(8)); x1_ = t_; }
    { XMM t_ = x0_; x_PSRLW(&t_, immx(8)); x0_ = t_; }
    x_PACKUSWB(&x1_, x0_);
    XST((R(12)), x1_, 16);
    x8_ = XLDS((R(4)+0x1c0ull), 16);
    x6_ = XLDS((R(4)+0x1e0ull), 16);
    XST((R(5)+0x20ull), x1_, 16);
    goto L_15eded9;
L_15eded9:
    x3_ = XLD((R(14)+0x20ull), 16);
    x2_ = XLD((R(14)+0x10ull), 16);
    x0_ = XLD((R(7)), 16);
    R(0) = LD64((R(5)+0x180ull));
    x1_ = XLD((R(0)), 16);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x1_, XLD((R(14)), 16));
    XST((R(5)+0xb0ull), x3_, 16);
    XST((R(5)+0xa0ull), x2_, 16);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0x90ull), x1_, 16);
    XST((R(7)), x0_, 16);
    x1_ = XLD((R(7)+0x10ull), 16);
    x_ADDPS(&x1_, x2_);
    XST((R(7)+0x10ull), x1_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    x_ADDPS(&x0_, x3_);
    XST((R(7)+0x20ull), x0_, 16);
    x7_ = XLDS((R(4)+0x1d0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x1f0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_15edf43:
    R(1) = 0x21d04e8ull;
    R(4) -= 8; STS64(R(4), 0x15edf4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x21d04e8ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x15edf56ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_15ede62; }
    goto L_15edf5c;
L_15edf5c:
    x0_ = XLDS(0x1f6f1e0ull, 16);
    R(1) = 0x21d04e8ull;
    XST(0x21d04f0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15edf78ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x15edf78ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_15ede62;
}

void F_15edf80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_15edf80:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x170ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LDS64((R(4)+0x1e8ull));
    R(0) = (R(4)+0x60ull);
    R(9) = LDS64((R(4)+0x1b8ull));
    R(5) = R(8);
    STS64((R(4)+0x50ull), R(0));
    R(7) = R(2);
    R(0) = LDS64((R(4)+0x1f8ull));
    R(3) = R(1);
    STS64((R(4)+0x48ull), R(8));
    R(8) = LDS64((R(4)+0x1b0ull));
    STS64((R(4)+0x40ull), R(2));
    R(2) = LDS64((R(4)+0x1a8ull));
    STS64((R(4)+0x38ull), R(1));
    R(1) = LDS64((R(4)+0x1a0ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(4)+0x200ull));
    STS64((R(4)+0x28ull), R(6));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15ee005ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_15f0710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(6)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ee183; }
    goto L_15ee011;
L_15ee011:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ee183; }
    goto L_15ee01c;
L_15ee01c:
    XSTS((R(4)+0x160ull), x6_, 16);
    R(9) = (R(4)+0x70ull);
    x6_ = XLDS(0x1f6f7e0ull, 16);
    R(8) = (R(4)+0x60ull);
    x5_ = x6_;
    XSTS((R(4)+0x150ull), x7_, 16);
    x_MULPS(&x5_, XLDS((R(4)+0x70ull), 16));
    R(1) = (R(4)+0xa0ull);
    R(2) = R(6);
    x_MULPS(&x6_, XLDS((R(4)+0x60ull), 16));
    x_CVTPS2DQ(&x0_, x5_);
    x1_ = x6_;
    XSTS((R(4)+0xd0ull), x5_, 16);
    x_CVTDQ2PS(&x4_, x0_);
    x0_ = x5_;
    XSTS((R(4)+0xc0ull), x6_, 16);
    x_CMPPS(&x0_, x4_, 1);
    x_ANDPS(&x0_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x4_, x0_);
    x_CVTPS2DQ(&x0_, x6_);
    x_SUBPS(&x5_, x4_);
    XSTS((R(4)+0x80ull), x4_, 16);
    x_CVTDQ2PS(&x2_, x0_);
    XSTS((R(4)+0xf0ull), x4_, 16);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x2_, x1_);
    XSTS((R(4)+0x110ull), x5_, 16);
    XSTS((R(4)+0x70ull), x5_, 16);
    x_SUBPS(&x6_, x2_);
    XSTS((R(4)+0x90ull), x2_, 16);
    XSTS((R(4)+0xe0ull), x2_, 16);
    XSTS((R(4)+0x100ull), x6_, 16);
    XSTS((R(4)+0x60ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x15ee0daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_15d4270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LD32(0x213e4acull));
    x7_ = XLD((R(5)), 16);
    R(2) = (uint32_t)(0x10ull);
    x6_ = XLD((R(0)), 16);
    R(0) = LD64((c->gsbase+(0x58ull)));
    R(1) = LD64((R(0)+R(1)*8));
    R(0) = (uint32_t)(LD32((R(2)+R(1))));
    { uint64_t a_ = LD32(0x21d04e8ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_15ee1ef; }
    goto L_15ee10a;
L_15ee10a:
    x_XORPS(&x1_, x1_);
    x2_ = x6_;
    x_PUNPCKHBW(&x6_, x1_);
    x0_ = x7_;
    x_PUNPCKLBW(&x0_, x1_);
    x_PUNPCKLBW(&x2_, x1_);
    x_PUNPCKHBW(&x7_, x1_);
    x_PMULLW(&x2_, x0_);
    x_PMULLW(&x6_, x7_);
    x_PADDW(&x2_, XLD(0x21d04f0ull, 16));
    x_PADDW(&x6_, XLD(0x21d04f0ull, 16));
    x1_ = x2_;
    { XMM t_ = x1_; x_PSRLW(&t_, immx(8)); x1_ = t_; }
    x0_ = x6_;
    { XMM t_ = x0_; x_PSRLW(&t_, immx(8)); x0_ = t_; }
    x_PADDW(&x1_, x2_);
    x_PADDW(&x0_, x6_);
    { XMM t_ = x1_; x_PSRLW(&t_, immx(8)); x1_ = t_; }
    { XMM t_ = x0_; x_PSRLW(&t_, immx(8)); x0_ = t_; }
    x_PACKUSWB(&x1_, x0_);
    XST((R(5)), x1_, 16);
    x7_ = XLDS((R(4)+0x150ull), 16);
    x6_ = XLDS((R(4)+0x160ull), 16);
    XSTS((R(4)+0xb0ull), x1_, 16);
    goto L_15ee183;
L_15ee183:
    x0_ = XLD((R(3)), 16);
    R(11) = (R(4)+0x170ull);
    x3_ = XLD((R(7)+0x20ull), 16);
    x2_ = XLD((R(7)+0x10ull), 16);
    R(0) = LDS64((R(4)+0x1e0ull));
    x1_ = XLD((R(0)), 16);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x1_, XLD((R(7)), 16));
    XSTS((R(4)+0x140ull), x3_, 16);
    XSTS((R(4)+0x130ull), x2_, 16);
    x_ADDPS(&x0_, x1_);
    XSTS((R(4)+0x120ull), x1_, 16);
    XST((R(3)), x0_, 16);
    x1_ = XLD((R(3)+0x10ull), 16);
    x_ADDPS(&x1_, x2_);
    XST((R(3)+0x10ull), x1_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    x_ADDPS(&x0_, x3_);
    XST((R(3)+0x20ull), x0_, 16);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_15ee1ef:
    R(1) = 0x21d04e8ull;
    R(4) -= 8; STS64(R(4), 0x15ee1fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x21d04e8ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x15ee202ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_15ee10a; }
    goto L_15ee208;
L_15ee208:
    x0_ = XLDS(0x1f6f1e0ull, 16);
    R(1) = 0x21d04e8ull;
    XST(0x21d04f0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15ee224ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x15ee224ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_15ee10a;
}

void F_15ee230(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_15ee230:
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
    R(5) = (R(0)+0xfffffffffffff8c8ull);
    { uint64_t a_ = R(4), b_ = 0x808ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(5)+0x788ull));
    R(13) = R(1);
    R(1) = LD64((R(5)+0x7c8ull));
    x_XORPS(&x0_, x0_);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    ST64((R(0)+0x8ull), R(14));
    ST64((R(0)+0xffffffffffffffc8ull), R(15));
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    R(0) = LD64((R(5)+0x790ull));
    x1_ = XLD((R(0)), 16);
    x_MULPS(&x1_, XLD((R(1)), 16));
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    R(8) = LD64((R(10)+0x10ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_15ee2b4; }
    goto L_15ee2ad;
L_15ee2ad:
    x0_.f[0] = (float)((int64_t)(int64_t)R(8));
    goto L_15ee2ca;
L_15ee2b4:
    R(0) = R(8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_ADDSS(&x0_, x0_);
    goto L_15ee2ca;
L_15ee2ca:
    x7_ = XLDS(0x1f6f970ull, 16);
    x1_ = x0_;
    x_SHUFPS(&x1_, x1_, 0);
    x_XORPS(&x8_, x8_);
    x2_ = x1_;
    x_XORPS(&x9_, x9_);
    x_MULPS(&x1_, XLD((R(1)), 16));
    x_SUBPS(&x2_, x7_);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x60ull), x8_, 16);
    XSTS((R(4)+0x70ull), x9_, 16);
    x_CVTPS2DQ(&x0_, x1_);
    XST((R(5)+0x2c0ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    XST((R(5)+0x330ull), x1_, 16);
    x_MINPS(&x1_, x2_);
    x_XORPS(&x2_, x2_);
    x_CVTTPS2DQ(&x0_, x1_);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    { uint64_t a_ = LD64((R(10)+0x10ull)), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ee336; }
    goto L_15ee323;
L_15ee323:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xffffffffffffff80ull)));
    R(0) = LD64((R(10)));
    R(9) = (uint32_t)(LD32((R(0)+R(2)*8+0x4ull)));
    x1_ = XLD((R(0)+R(2)*8), 4);
    goto L_15ee33c;
L_15ee336:
    x_XORPS(&x1_, x1_);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_15ee33c;
L_15ee33c:
    x3_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    R(15) = LD64((R(5)+0x780ull));
    x5_ = XLDS(0x1f6db88ull, 4);
    if (CC_B(&F)) { goto L_15ee39d; }
    goto L_15ee355;
L_15ee355:
    R(11) = LD64((R(15)+0x10ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15ee3ea; }
    goto L_15ee365;
L_15ee365:
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(15)));
    R(2) = (R(0)+R(1)*4);
    goto L_15ee370;
L_15ee370:
    x_ADDSS(&x1_, XLD((R(2)), 4));
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_15ee38a; }
    goto L_15ee379;
L_15ee379:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ee386ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ee370; }
    goto L_15ee388;
L_15ee388:
    goto L_15ee3ea;
L_15ee38a:
    x_SUBSS(&x1_, XLD((R(2)), 4));
    x_SUBSS(&x3_, x1_);
    x_DIVSS(&x3_, XLD((R(2)), 4));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(9));
    goto L_15ee3e4;
L_15ee39d:
    R(11) = (uint32_t)((R(9)+0xffffffffffffffffull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_15ee3ea; }
    goto L_15ee3a9;
L_15ee3a9:
    R(0) = LD64((R(15)));
    R(1) = (R(2)+R(2)*4);
    R(9) = (R(0)+R(1)*4);
    goto L_15ee3b4;
L_15ee3b4:
    x_SUBSS(&x1_, XLD((R(9)), 4));
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_15ee3cd; }
    goto L_15ee3be;
L_15ee3be:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0x14ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ee3c9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ee3b4; }
    goto L_15ee3cb;
L_15ee3cb:
    goto L_15ee3ea;
L_15ee3cd:
    x_ADDSS(&x1_, XLD((R(9)), 4));
    x_SUBSS(&x3_, x1_);
    x_DIVSS(&x3_, XLD((R(9)), 4));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(11));
    x_ADDSS(&x3_, x5_);
    goto L_15ee3e4;
L_15ee3e4:
    XSTS((R(4)+0x70ull), x3_, 4);
    goto L_15ee3ea;
L_15ee3ea:
    { uint64_t a_ = LD64((R(10)+0x10ull)), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ee403; }
    goto L_15ee3f0;
L_15ee3f0:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xffffffffffffff84ull)));
    R(0) = LD64((R(10)));
    R(9) = (uint32_t)(LD32((R(0)+R(2)*8+0x4ull)));
    x1_ = XLD((R(0)+R(2)*8), 4);
    goto L_15ee409;
L_15ee403:
    x1_ = x2_;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_15ee409;
L_15ee409:
    x3_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_15ee45d; }
    goto L_15ee413;
L_15ee413:
    R(11) = LD64((R(15)+0x10ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15ee4aa; }
    goto L_15ee423;
L_15ee423:
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(15)));
    R(2) = (R(0)+R(1)*4);
    goto L_15ee430;
L_15ee430:
    x_ADDSS(&x1_, XLD((R(2)), 4));
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_15ee44a; }
    goto L_15ee439;
L_15ee439:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ee446ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ee430; }
    goto L_15ee448;
L_15ee448:
    goto L_15ee4aa;
L_15ee44a:
    x_SUBSS(&x1_, XLD((R(2)), 4));
    x_SUBSS(&x3_, x1_);
    x_DIVSS(&x3_, XLD((R(2)), 4));
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(9));
    goto L_15ee4a4;
L_15ee45d:
    R(11) = (uint32_t)((R(9)+0xffffffffffffffffull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_15ee4aa; }
    goto L_15ee469;
L_15ee469:
    R(0) = LD64((R(15)));
    R(1) = (R(2)+R(2)*4);
    R(9) = (R(0)+R(1)*4);
    goto L_15ee474;
L_15ee474:
    x_SUBSS(&x1_, XLD((R(9)), 4));
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_15ee48d; }
    goto L_15ee47e;
L_15ee47e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0x14ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ee489ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ee474; }
    goto L_15ee48b;
L_15ee48b:
    goto L_15ee4aa;
L_15ee48d:
    x_ADDSS(&x1_, XLD((R(9)), 4));
    x_SUBSS(&x3_, x1_);
    x_DIVSS(&x3_, XLD((R(9)), 4));
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(11));
    x_ADDSS(&x3_, x5_);
    goto L_15ee4a4;
L_15ee4a4:
    XSTS((R(4)+0x74ull), x3_, 4);
    goto L_15ee4aa;
L_15ee4aa:
    { uint64_t a_ = LD64((R(10)+0x10ull)), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ee4c3; }
    goto L_15ee4b0;
L_15ee4b0:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xffffffffffffff88ull)));
    R(0) = LD64((R(10)));
    R(9) = (uint32_t)(LD32((R(0)+R(2)*8+0x4ull)));
    x3_ = XLD((R(0)+R(2)*8), 4);
    goto L_15ee4c9;
L_15ee4c3:
    x3_ = x2_;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_15ee4c9;
L_15ee4c9:
    x4_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_15ee51d; }
    goto L_15ee4d3;
L_15ee4d3:
    R(11) = LD64((R(15)+0x10ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15ee570; }
    goto L_15ee4e3;
L_15ee4e3:
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(15)));
    R(2) = (R(0)+R(1)*4);
    goto L_15ee4f0;
L_15ee4f0:
    x_ADDSS(&x3_, XLD((R(2)), 4));
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_AE(&F)) { goto L_15ee50a; }
    goto L_15ee4f9;
L_15ee4f9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ee506ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ee4f0; }
    goto L_15ee508;
L_15ee508:
    goto L_15ee570;
L_15ee50a:
    x_SUBSS(&x3_, XLD((R(2)), 4));
    x_SUBSS(&x4_, x3_);
    x_DIVSS(&x4_, XLD((R(2)), 4));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(9));
    goto L_15ee56a;
L_15ee51d:
    R(11) = (uint32_t)((R(9)+0xffffffffffffffffull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_15ee570; }
    goto L_15ee529;
L_15ee529:
    R(0) = LD64((R(15)));
    R(1) = (R(2)+R(2)*4);
    R(9) = (R(0)+R(1)*4);
    goto L_15ee534;
L_15ee534:
    x_SUBSS(&x3_, XLD((R(9)), 4));
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_15ee54d; }
    goto L_15ee53e;
L_15ee53e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0x14ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ee549ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ee534; }
    goto L_15ee54b;
L_15ee54b:
    goto L_15ee570;
L_15ee54d:
    x1_ = XLD((R(9)), 4);
    x0_ = x1_;
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(11));
    x_ADDSS(&x0_, x3_);
    x_SUBSS(&x4_, x0_);
    x_DIVSS(&x4_, x1_);
    x_ADDSS(&x4_, x5_);
    goto L_15ee56a;
L_15ee56a:
    XSTS((R(4)+0x78ull), x4_, 4);
    goto L_15ee570;
L_15ee570:
    { uint64_t a_ = LD64((R(10)+0x10ull)), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ee589; }
    goto L_15ee576;
L_15ee576:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xffffffffffffff8cull)));
    R(0) = LD64((R(10)));
    R(9) = (uint32_t)(LD32((R(0)+R(2)*8+0x4ull)));
    x2_ = XLD((R(0)+R(2)*8), 4);
    goto L_15ee58c;
L_15ee589:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_15ee58c;
L_15ee58c:
    x3_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_15ee5de; }
    goto L_15ee596;
L_15ee596:
    R(10) = LD64((R(15)+0x10ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15ee631; }
    goto L_15ee5a6;
L_15ee5a6:
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(15)));
    R(2) = (R(0)+R(1)*4);
    goto L_15ee5b1;
L_15ee5b1:
    x_ADDSS(&x2_, XLD((R(2)), 4));
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_15ee5cb; }
    goto L_15ee5ba;
L_15ee5ba:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ee5c7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ee5b1; }
    goto L_15ee5c9;
L_15ee5c9:
    goto L_15ee631;
L_15ee5cb:
    x_SUBSS(&x2_, XLD((R(2)), 4));
    x_SUBSS(&x3_, x2_);
    x_DIVSS(&x3_, XLD((R(2)), 4));
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(9));
    goto L_15ee62b;
L_15ee5de:
    R(10) = (uint32_t)((R(9)+0xffffffffffffffffull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_15ee631; }
    goto L_15ee5ea;
L_15ee5ea:
    R(0) = LD64((R(15)));
    R(1) = (R(2)+R(2)*4);
    R(9) = (R(0)+R(1)*4);
    goto L_15ee5f5;
L_15ee5f5:
    x_SUBSS(&x2_, XLD((R(9)), 4));
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_15ee60e; }
    goto L_15ee5ff;
L_15ee5ff:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0x14ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ee60aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ee5f5; }
    goto L_15ee60c;
L_15ee60c:
    goto L_15ee631;
L_15ee60e:
    x1_ = XLD((R(9)), 4);
    x0_ = x1_;
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(10));
    x_ADDSS(&x0_, x2_);
    x_SUBSS(&x3_, x0_);
    x_DIVSS(&x3_, x1_);
    x_ADDSS(&x3_, x5_);
    goto L_15ee62b;
L_15ee62b:
    XSTS((R(4)+0x7cull), x3_, 4);
    goto L_15ee631;
L_15ee631:
    R(9) = R(8);
    goto L_15ee640;
L_15ee640:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(4)+R(2)*4+0x60ull)));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(15)));
    R(1) = (uint32_t)(LD32((R(0)+R(1)*4+0x4ull)));
    ST32((R(5)+R(2)*4+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ee65eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ee640; }
    goto L_15ee660;
L_15ee660:
    R(9) = R(8);
    goto L_15ee670;
L_15ee670:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(4)+R(2)*4+0x60ull)));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(15)));
    R(1) = (uint32_t)(LD32((R(0)+R(1)*4+0x8ull)));
    ST32((R(5)+R(2)*4+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ee68eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ee670; }
    goto L_15ee690;
L_15ee690:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(4)+R(2)*4+0x60ull)));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(15)));
    R(1) = (uint32_t)(LD32((R(0)+R(1)*4+0xcull)));
    ST32((R(5)+R(2)*4+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ee6aeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ee690; }
    goto L_15ee6b0;
L_15ee6b0:
    R(14) = LD64((R(5)+0x7b8ull));
    R(0) = (R(5)+0x20ull);
    R(12) = LD64((R(5)+0x7a8ull));
    R(6) = LD64((R(5)+0x770ull));
    R(7) = LD64((R(5)+0x768ull));
    R(8) = R(6);
    R(3) = LD64((R(5)+0x760ull));
    R(2) = R(7);
    R(9) = LD64((R(5)+0x778ull));
    R(1) = R(3);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x80ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x110ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x30ull), R(14));
    STS64((R(4)+0x28ull), R(12));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15ee725ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_15f0710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LD64((R(5)+0x778ull));
    R(0) = (R(5)+0x40ull);
    STS64((R(4)+0x50ull), R(0));
    R(8) = R(6);
    R(0) = (R(5));
    R(2) = R(7);
    STS64((R(4)+0x48ull), R(0));
    R(1) = R(3);
    R(0) = (R(5)+0xb0ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x140ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x30ull), R(14));
    STS64((R(4)+0x28ull), R(12));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15ee777ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_15f0710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x60ull);
    R(8) = R(6);
    STS64((R(4)+0x50ull), R(0));
    R(2) = R(7);
    R(0) = (R(5)+0x10ull);
    R(1) = R(3);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0xe0ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x170ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x30ull), R(14));
    R(14) = LD64((R(5)+0x778ull));
    R(9) = R(14);
    STS64((R(4)+0x28ull), R(12));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15ee7ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_15f0710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(5)+0x798ull));
    x0_ = XLD((R(0)), 16);
    x_PCMPEQD(&x0_, XLDS(0x1f6ebc0ull, 16));
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ee7fc; }
    goto L_15ee7ec;
L_15ee7ec:
    x0_ = XLDS(0x1f6fb70ull, 16);
    XST((R(5)+0x340ull), x0_, 16);
    goto L_15ee806;
L_15ee7fc:
    XST((R(5)+0x3e0ull), x7_, 16);
    x0_ = x7_;
    goto L_15ee806;
L_15ee806:
    x3_ = XLDS((R(4)+0x70ull), 16);
    x1_ = x9_;
    x_MULPS(&x3_, x0_);
    x2_ = x7_;
    x10_ = x7_;
    XST((R(5)+0x5b0ull), x7_, 16);
    x11_ = x7_;
    XST((R(5)+0x1b0ull), x7_, 16);
    XST((R(5)+0x1d0ull), x7_, 16);
    x0_ = x3_;
    XST((R(5)+0x1f0ull), x7_, 16);
    x_SUBPS(&x0_, x7_);
    x_MAXPS(&x1_, x0_);
    x0_ = x3_;
    x_SUBPS(&x0_, XLDS(0x1f6fb00ull, 16));
    x_MINPS(&x2_, x1_);
    XST((R(5)+0x5a0ull), x1_, 16);
    x1_ = x9_;
    x_MAXPS(&x1_, x0_);
    x6_ = x2_;
    x0_ = x9_;
    x_MAXPS(&x0_, x3_);
    x_MINPS(&x11_, x1_);
    x_MINPS(&x10_, x0_);
    XST((R(5)+0x1c0ull), x0_, 16);
    x_SUBPS(&x6_, x11_);
    x_SUBPS(&x10_, x2_);
    XST((R(5)+0x1a0ull), x1_, 16);
    x0_ = x7_;
    x_SUBPS(&x0_, x3_);
    XST((R(5)+0x370ull), x6_, 16);
    x3_ = x10_;
    XST((R(5)+0x360ull), x10_, 16);
    x_MULPS(&x3_, XLD((R(5)+0x140ull), 16));
    x4_ = x10_;
    x_MULPS(&x4_, XLD((R(5)+0x160ull), 16));
    x_MAXPS(&x9_, x0_);
    x0_ = x10_;
    XST((R(5)+0x4e0ull), x3_, 16);
    x_MULPS(&x0_, XLD((R(5)+0x150ull), 16));
    XST((R(5)+0x500ull), x4_, 16);
    x_MINPS(&x7_, x9_);
    XST((R(5)+0x4f0ull), x0_, 16);
    x_ADDPS(&x11_, x7_);
    XST((R(5)+0x1e0ull), x9_, 16);
    XST((R(5)+0x390ull), x10_, 16);
    XST((R(5)+0x3a0ull), x6_, 16);
    x2_ = x11_;
    XST((R(5)+0x350ull), x11_, 16);
    x_MULPS(&x2_, XLD((R(5)+0x110ull), 16));
    x5_ = x11_;
    x_MULPS(&x5_, XLD((R(5)+0x120ull), 16));
    x1_ = x11_;
    x_MULPS(&x1_, XLD((R(5)+0x130ull), 16));
    x_ADDPS(&x3_, x2_);
    XST((R(5)+0x3b0ull), x2_, 16);
    XST((R(5)+0x3c0ull), x5_, 16);
    x2_ = x6_;
    x_MULPS(&x2_, XLD((R(5)+0x170ull), 16));
    x_ADDPS(&x5_, x0_);
    x_ADDPS(&x4_, x1_);
    XST((R(5)+0x3d0ull), x1_, 16);
    x0_ = x6_;
    XST((R(5)+0x380ull), x11_, 16);
    x_MULPS(&x0_, XLD((R(5)+0x190ull), 16));
    x1_ = x6_;
    x_MULPS(&x1_, XLD((R(5)+0x180ull), 16));
    XST((R(5)+0x420ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    XST((R(5)+0x400ull), x5_, 16);
    XST((R(5)+0x410ull), x4_, 16);
    x_ADDPS(&x4_, x0_);
    x_ADDPS(&x5_, x1_);
    XST((R(5)+0x3f0ull), x3_, 16);
    XST((R(5)+0x430ull), x1_, 16);
    XST((R(13)), x2_, 16);
    XST((R(5)+0x440ull), x0_, 16);
    XST((R(5)+0x450ull), x2_, 16);
    XST((R(13)+0x10ull), x5_, 16);
    XST((R(5)+0x460ull), x5_, 16);
    XST((R(5)+0x470ull), x4_, 16);
    XST((R(13)+0x20ull), x4_, 16);
    x3_ = x10_;
    x_MULPS(&x3_, XLD((R(5)+0xd0ull), 16));
    x4_ = x10_;
    R(7) = LD64((R(5)+0x748ull));
    x_MULPS(&x4_, XLD((R(5)+0xc0ull), 16));
    x0_ = x11_;
    x_MULPS(&x0_, XLD((R(5)+0xa0ull), 16));
    x1_ = x11_;
    x_MULPS(&x1_, XLD((R(5)+0x90ull), 16));
    x5_ = x10_;
    x_MULPS(&x5_, XLD((R(5)+0xb0ull), 16));
    x2_ = x11_;
    x_MULPS(&x2_, XLD((R(5)+0x80ull), 16));
    XST((R(5)+0x4a0ull), x0_, 16);
    XST((R(5)+0x490ull), x1_, 16);
    XST((R(5)+0x4d0ull), x3_, 16);
    x_ADDPS(&x3_, x0_);
    XST((R(5)+0x480ull), x2_, 16);
    x0_ = x6_;
    x_MULPS(&x0_, XLD((R(5)+0xe0ull), 16));
    XST((R(5)+0x4c0ull), x4_, 16);
    x_ADDPS(&x4_, x1_);
    XST((R(5)+0x4b0ull), x5_, 16);
    x1_ = x6_;
    x_MULPS(&x1_, XLD((R(5)+0xf0ull), 16));
    x_ADDPS(&x5_, x2_);
    x2_ = x6_;
    XST((R(5)+0x510ull), x0_, 16);
    x_MULPS(&x2_, XLD((R(5)+0x100ull), 16));
    x_ADDPS(&x0_, x5_);
    XST((R(5)+0x520ull), x1_, 16);
    x_ADDPS(&x1_, x4_);
    XST((R(5)+0x5c0ull), x5_, 16);
    XST((R(5)+0x5d0ull), x4_, 16);
    XST((R(5)+0x530ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    XST((R(5)+0x5e0ull), x3_, 16);
    XST((R(7)), x0_, 16);
    XST((R(7)+0x10ull), x1_, 16);
    XST((R(5)+0x540ull), x0_, 16);
    XST((R(7)+0x20ull), x2_, 16);
    R(0) = LD64((R(12)));
    XST((R(5)+0x550ull), x1_, 16);
    XST((R(5)+0x560ull), x2_, 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15eeb19; }
    goto L_15eeaad;
L_15eeaad:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15eeb19; }
    goto L_15eeab4;
L_15eeab4:
    x3_ = x10_;
    x0_ = x11_;
    x_MULPS(&x0_, XLD((R(5)+0x30ull), 16));
    x1_ = x11_;
    x_MULPS(&x1_, XLD((R(5)+0x20ull), 16));
    x2_ = x10_;
    x_MULPS(&x3_, XLD((R(5)+0x50ull), 16));
    x_MULPS(&x2_, XLD((R(5)+0x40ull), 16));
    XST((R(5)+0x640ull), x0_, 16);
    XST((R(5)+0x660ull), x3_, 16);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(5)+0x70ull), 16);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x0_, x6_);
    x1_ = XLD((R(5)+0x60ull), 16);
    x_MULPS(&x1_, x6_);
    XST((R(5)+0x680ull), x3_, 16);
    x_ADDPS(&x3_, x0_);
    XST((R(5)+0x600ull), x0_, 16);
    x_ADDPS(&x1_, x2_);
    XST((R(5)+0x620ull), x3_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x3_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    goto L_15eeb19;
L_15eeb19:
    { uint64_t a_ = LD64((R(14)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(14) = LDS64((R(4)+0x840ull));
    R(6) = (uint32_t)(0x10ull);
    if (CC_E(&F)) { goto L_15eed8f; }
    goto L_15eeb31;
L_15eeb31:
    R(0) = LD64((c->gsbase+(0x58ull)));
    R(1) = (uint32_t)(LD32(0x213e4acull));
    XSTS((R(4)+0x790ull), x12_, 16);
    x12_ = XLDS(0x1f6fe30ull, 16);
    x0_ = x12_;
    R(7) = LD64((R(0)+R(1)*8));
    R(0) = (uint32_t)(LD32(0x21d04e8ull));
    x_MULPS(&x0_, x6_);
    x6_ = XLD((R(5)+0x10ull), 16);
    x_CVTTPS2DQ(&x1_, x0_);
    x2_ = x1_;
    { XMM t_ = x2_; x_PSLLD(&t_, immx(16)); x2_ = t_; }
    x_POR(&x2_, x1_);
    x9_ = x2_;
    { XMM t_ = x9_; x_PSLLD(&t_, immx(8)); x9_ = t_; }
    x_POR(&x9_, x2_);
    XST((R(5)+0x200ull), x9_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+R(6))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_15ef021; }
    goto L_15eeb9a;
L_15eeb9a:
    x7_ = x6_;
    x3_ = XLD(0x21d04f0ull, 16);
    x0_ = x9_;
    x_PUNPCKLBW(&x7_, x8_);
    x_PUNPCKLBW(&x0_, x8_);
    x_PMULLW(&x7_, x0_);
    x_PUNPCKHBW(&x6_, x8_);
    x_MULPS(&x10_, x12_);
    x_PUNPCKHBW(&x9_, x8_);
    x_PADDW(&x7_, x3_);
    x_PMULLW(&x6_, x9_);
    x0_ = x7_;
    x9_ = XLD((R(5)), 16);
    { XMM t_ = x0_; x_PSRLW(&t_, immx(8)); x0_ = t_; }
    x_PADDW(&x7_, x0_);
    x_CVTTPS2DQ(&x10_, x10_);
    x_PADDW(&x6_, x3_);
    { XMM t_ = x7_; x_PSRLW(&t_, immx(8)); x7_ = t_; }
    x0_ = x10_;
    x1_ = x6_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(16)); x0_ = t_; }
    x_POR(&x10_, x0_);
    { XMM t_ = x1_; x_PSRLW(&t_, immx(8)); x1_ = t_; }
    x0_ = x10_;
    x_PADDW(&x6_, x1_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(8)); x0_ = t_; }
    x_POR(&x10_, x0_);
    { XMM t_ = x6_; x_PSRLW(&t_, immx(8)); x6_ = t_; }
    x_PACKUSWB(&x7_, x6_);
    XST((R(5)+0x220ull), x10_, 16);
    XST((R(5)+0x210ull), x7_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+R(6))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_15ef063; }
    goto L_15eec3f;
L_15eec3f:
    goto L_15eec49;
L_15eec41:
    x3_ = XLD(0x21d04f0ull, 16);
    goto L_15eec49;
L_15eec49:
    x6_ = x9_;
    x0_ = x10_;
    x_PUNPCKLBW(&x6_, x8_);
    x_PUNPCKHBW(&x9_, x8_);
    x_PUNPCKLBW(&x0_, x8_);
    x_PMULLW(&x6_, x0_);
    x_PUNPCKHBW(&x10_, x8_);
    x_PMULLW(&x9_, x10_);
    x_MULPS(&x11_, x12_);
    x_PADDW(&x6_, x3_);
    x12_ = XLDS((R(4)+0x790ull), 16);
    x0_ = x6_;
    x_PADDW(&x9_, x3_);
    { XMM t_ = x0_; x_PSRLW(&t_, immx(8)); x0_ = t_; }
    x1_ = x9_;
    x_PADDW(&x6_, x0_);
    { XMM t_ = x1_; x_PSRLW(&t_, immx(8)); x1_ = t_; }
    x_PADDW(&x9_, x1_);
    { XMM t_ = x6_; x_PSRLW(&t_, immx(8)); x6_ = t_; }
    x_CVTTPS2DQ(&x0_, x11_);
    { XMM t_ = x9_; x_PSRLW(&t_, immx(8)); x9_ = t_; }
    x1_ = x0_;
    x_PACKUSWB(&x6_, x9_);
    x9_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(16)); x1_ = t_; }
    x_POR(&x1_, x0_);
    XST((R(5)+0x230ull), x6_, 16);
    x10_ = x1_;
    { XMM t_ = x10_; x_PSLLD(&t_, immx(8)); x10_ = t_; }
    x_POR(&x10_, x1_);
    XST((R(5)+0x240ull), x10_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+R(6))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_15ef0a5; }
    goto L_15eecf4;
L_15eecf4:
    goto L_15eecfe;
L_15eecf6:
    x3_ = XLD(0x21d04f0ull, 16);
    goto L_15eecfe;
L_15eecfe:
    R(3) = LD64((R(5)+0x750ull));
    x2_ = x9_;
    x0_ = x10_;
    x_PUNPCKLBW(&x2_, x8_);
    x_PUNPCKLBW(&x0_, x8_);
    x_PMULLW(&x2_, x0_);
    x_PUNPCKHBW(&x9_, x8_);
    x_PUNPCKHBW(&x10_, x8_);
    x_PMULLW(&x9_, x10_);
    x_PADDW(&x2_, x3_);
    x1_ = x2_;
    { XMM t_ = x1_; x_PSRLW(&t_, immx(8)); x1_ = t_; }
    x_PADDW(&x9_, x3_);
    x_PADDW(&x1_, x2_);
    x0_ = x9_;
    { XMM t_ = x1_; x_PSRLW(&t_, immx(8)); x1_ = t_; }
    { XMM t_ = x0_; x_PSRLW(&t_, immx(8)); x0_ = t_; }
    x_PADDW(&x0_, x9_);
    { XMM t_ = x0_; x_PSRLW(&t_, immx(8)); x0_ = t_; }
    x_PACKUSWB(&x1_, x0_);
    x_PADDUSB(&x6_, x1_);
    XST((R(5)+0x250ull), x1_, 16);
    x_PADDUSB(&x7_, x6_);
    XST((R(5)+0x260ull), x6_, 16);
    XST((R(3)), x7_, 16);
    R(7) = LD64((R(5)+0x748ull));
    XST((R(5)+0x270ull), x7_, 16);
    goto L_15eee3c;
L_15eed8f:
    x1_ = XLDS((R(4)+0x60ull), 16);
    R(8) = LD64((R(15)));
    x0_ = x1_;
    R(2) = LD64((R(5)+0x758ull));
    R(3) = LD64((R(5)+0x750ull));
    x_PSRLDQ(&x0_, x0_, 12);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x1_;
    R(2) = LD64((R(2)));
    x_PSRLDQ(&x0_, x0_, 8);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(1)+R(1)*4);
    R(1) = (uint32_t)(LD32((R(8)+R(0)*4+0x10ull)));
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 4);
    x3_ = XLD((R(2)+R(1)*4), 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x_PSHUFD(&x3_, x3_, 0);
    R(0) = (R(1)+R(1)*4);
    R(1) = (uint32_t)(LD32((R(8)+R(0)*4+0x10ull)));
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x2_ = XLD((R(2)+R(1)*4), 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x_PSHUFD(&x2_, x2_, 0);
    x_PUNPCKHDQ(&x2_, x3_);
    R(0) = (R(1)+R(1)*4);
    R(1) = (uint32_t)(LD32((R(8)+R(0)*4+0x10ull)));
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x0_ = XLD((R(2)+R(1)*4), 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x_PSHUFD(&x0_, x0_, 0);
    R(0) = (R(1)+R(1)*4);
    R(1) = (uint32_t)(LD32((R(8)+R(0)*4+0x10ull)));
    x1_ = XLD((R(2)+R(1)*4), 4);
    x_PSHUFD(&x1_, x1_, 0);
    x_PUNPCKLDQ(&x1_, x0_);
    x_SHUFPS(&x1_, x2_, 204);
    XST((R(3)), x1_, 16);
    goto L_15eee3c;
L_15eee3c:
    R(0) = LD64((R(12)));
    x11_ = XLDS((R(4)+0x7a0ull), 16);
    x10_ = XLDS((R(4)+0x7b0ull), 16);
    x9_ = XLDS((R(4)+0x7c0ull), 16);
    R(15) = LDS64((R(4)+0x800ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15eefa7; }
    goto L_15eee6c;
L_15eee6c:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15eefa7; }
    goto L_15eee77;
L_15eee77:
    x3_ = XLDS(0x1f6f970ull, 16);
    R(9) = (R(5)+0xffffffffffffffb0ull);
    x6_ = XLDS(0x1f6f7e0ull, 16);
    R(8) = (R(5)+0xffffffffffffffa0ull);
    x5_ = x6_;
    R(1) = (R(5)+0x2a0ull);
    x_MULPS(&x5_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    R(2) = R(12);
    x_MULPS(&x6_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_CVTPS2DQ(&x0_, x5_);
    x1_ = x6_;
    XST((R(5)+0x2e0ull), x5_, 16);
    x_CVTDQ2PS(&x4_, x0_);
    x0_ = x5_;
    XST((R(5)+0x2d0ull), x6_, 16);
    x_CMPPS(&x0_, x4_, 1);
    x_ANDPS(&x0_, x3_);
    x_SUBPS(&x4_, x0_);
    x_CVTPS2DQ(&x0_, x6_);
    x_SUBPS(&x5_, x4_);
    XST((R(5)+0x280ull), x4_, 16);
    x_CVTDQ2PS(&x2_, x0_);
    XST((R(5)+0x300ull), x4_, 16);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x3_, x1_);
    XST((R(5)+0x320ull), x5_, 16);
    x_SUBPS(&x2_, x3_);
    XST((R(5)+0xffffffffffffffb0ull), x5_, 16);
    x_SUBPS(&x6_, x2_);
    XST((R(5)+0x290ull), x2_, 16);
    XST((R(5)+0x2f0ull), x2_, 16);
    XST((R(5)+0x310ull), x6_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x15eef15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_15d4270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD32(0x213e4acull));
    x7_ = XLD((R(3)), 16);
    x6_ = XLD((R(0)), 16);
    R(0) = LD64((c->gsbase+(0x58ull)));
    R(2) = LD64((R(0)+R(2)*8));
    R(0) = (uint32_t)(LD32((R(6)+R(2))));
    { uint64_t a_ = LD32(0x21d04e8ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_15ef0df; }
    goto L_15eef3f;
L_15eef3f:
    x2_ = x6_;
    x0_ = x7_;
    x_PUNPCKLBW(&x0_, x8_);
    x_PUNPCKLBW(&x2_, x8_);
    x_PMULLW(&x2_, x0_);
    x_PUNPCKHBW(&x6_, x8_);
    x_PUNPCKHBW(&x7_, x8_);
    x_PMULLW(&x6_, x7_);
    x_PADDW(&x2_, XLD(0x21d04f0ull, 16));
    x1_ = x2_;
    { XMM t_ = x1_; x_PSRLW(&t_, immx(8)); x1_ = t_; }
    x_PADDW(&x6_, XLD(0x21d04f0ull, 16));
    x_PADDW(&x1_, x2_);
    x0_ = x6_;
    { XMM t_ = x1_; x_PSRLW(&t_, immx(8)); x1_ = t_; }
    { XMM t_ = x0_; x_PSRLW(&t_, immx(8)); x0_ = t_; }
    x_PADDW(&x0_, x6_);
    { XMM t_ = x0_; x_PSRLW(&t_, immx(8)); x0_ = t_; }
    x_PACKUSWB(&x1_, x0_);
    XST((R(5)+0x2b0ull), x1_, 16);
    XST((R(3)), x1_, 16);
    goto L_15eefa7;
L_15eefa7:
    x2_ = XLD((R(7)+0x10ull), 16);
    R(11) = (R(4)+0x808ull);
    x0_ = XLD((R(13)), 16);
    R(0) = LD64((R(5)+0x7a0ull));
    x1_ = XLD((R(0)), 16);
    x3_ = x1_;
    x_MULPS(&x2_, x1_);
    x_MULPS(&x1_, XLD((R(7)), 16));
    x_MULPS(&x3_, XLD((R(7)+0x20ull), 16));
    XST((R(5)+0x580ull), x2_, 16);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0x570ull), x1_, 16);
    XST((R(5)+0x590ull), x3_, 16);
    XST((R(13)), x0_, 16);
    x1_ = XLD((R(13)+0x10ull), 16);
    x_ADDPS(&x1_, x2_);
    XST((R(13)+0x10ull), x1_, 16);
    x0_ = XLD((R(13)+0x20ull), 16);
    x_ADDPS(&x0_, x3_);
    XST((R(13)+0x20ull), x0_, 16);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    R(4) = R(11);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
L_15ef021:
    R(1) = 0x21d04e8ull;
    R(4) -= 8; STS64(R(4), 0x15ef02dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32(0x21d04e8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ef036ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15eeb9a; }
    goto L_15ef03c;
L_15ef03c:
    x0_ = XLDS(0x1f6f1e0ull, 16);
    R(1) = 0x21d04e8ull;
    XST(0x21d04f0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15ef058ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32(0x21d04e8ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ef05eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15eeb9a;
L_15ef063:
    R(1) = 0x21d04e8ull;
    R(4) -= 8; STS64(R(4), 0x15ef06full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32(0x21d04e8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ef078ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15eec41; }
    goto L_15ef07e;
L_15ef07e:
    x0_ = XLDS(0x1f6f1e0ull, 16);
    R(1) = 0x21d04e8ull;
    XST(0x21d04f0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15ef09aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32(0x21d04e8ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ef0a0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15eec41;
L_15ef0a5:
    R(1) = 0x21d04e8ull;
    R(4) -= 8; STS64(R(4), 0x15ef0b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x21d04e8ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ef0b8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15eecf6; }
    goto L_15ef0be;
L_15ef0be:
    x0_ = XLDS(0x1f6f1e0ull, 16);
    R(1) = 0x21d04e8ull;
    XST(0x21d04f0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15ef0daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ef0daull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15eecf6;
L_15ef0df:
    R(1) = 0x21d04e8ull;
    R(4) -= 8; STS64(R(4), 0x15ef0ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x21d04e8ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ef0f2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15eef3f; }
    goto L_15ef0f8;
L_15ef0f8:
    x0_ = XLDS(0x1f6f1e0ull, 16);
    R(1) = 0x21d04e8ull;
    XST(0x21d04f0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15ef114ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ef114ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15eef3f;
}

void F_15ef120(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_15ef120:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff928ull);
    { uint64_t a_ = R(4), b_ = 0x7a8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(5)+0x728ull));
    R(12) = R(1);
    R(1) = LD64((R(5)+0x768ull));
    R(13) = R(8);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    x_XORPS(&x0_, x0_);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    ST64((R(0)+0x8ull), R(7));
    ST64((R(0)+0xffffffffffffffc8ull), R(15));
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    R(0) = LD64((R(5)+0x730ull));
    x1_ = XLD((R(0)), 16);
    x_MULPS(&x1_, XLD((R(1)), 16));
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    R(8) = LD64((R(10)+0x10ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_15ef19f; }
    goto L_15ef198;
L_15ef198:
    x0_.f[0] = (float)((int64_t)(int64_t)R(8));
    goto L_15ef1b5;
L_15ef19f:
    R(0) = R(8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_ADDSS(&x0_, x0_);
    goto L_15ef1b5;
L_15ef1b5:
    x8_ = XLDS(0x1f6f970ull, 16);
    x1_ = x0_;
    x_SHUFPS(&x1_, x1_, 0);
    x_XORPS(&x7_, x7_);
    x2_ = x1_;
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULPS(&x1_, XLD((R(1)), 16));
    x_SUBPS(&x2_, x8_);
    XSTS((R(4)+0x60ull), x7_, 16);
    x_CVTPS2DQ(&x0_, x1_);
    XST((R(5)+0x2d0ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    XST((R(5)+0x2e0ull), x1_, 16);
    x_MINPS(&x1_, x2_);
    x_CVTTPS2DQ(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    XSTS((R(4)+0x70ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0x380ull), x0_, 16);
    { uint64_t a_ = LD64((R(10)+0x10ull)), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ef223; }
    goto L_15ef20f;
L_15ef20f:
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x70ull)));
    R(0) = LD64((R(10)));
    R(9) = (uint32_t)(LD32((R(0)+R(2)*8+0x4ull)));
    x0_ = XLD((R(0)+R(2)*8), 4);
    goto L_15ef226;
L_15ef223:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_15ef226;
L_15ef226:
    x2_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    R(15) = LD64((R(5)+0x720ull));
    if (CC_B(&F)) { goto L_15ef271; }
    goto L_15ef237;
L_15ef237:
    R(11) = LD64((R(15)+0x10ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15ef2ae; }
    goto L_15ef243;
L_15ef243:
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(15)));
    R(2) = (R(0)+R(1)*4);
    goto L_15ef250;
L_15ef250:
    x_ADDSS(&x0_, XLD((R(2)), 4));
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_15ef26a; }
    goto L_15ef259;
L_15ef259:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ef266ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ef250; }
    goto L_15ef268;
L_15ef268:
    goto L_15ef2ae;
L_15ef26a:
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(9));
    goto L_15ef2ae;
L_15ef271:
    R(11) = (uint32_t)((R(9)+0xffffffffffffffffull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_15ef2ae; }
    goto L_15ef27d;
L_15ef27d:
    R(0) = LD64((R(15)));
    R(1) = (R(2)+R(2)*4);
    R(9) = (R(0)+R(1)*4);
    goto L_15ef290;
L_15ef290:
    x_SUBSS(&x0_, XLD((R(9)), 4));
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_15ef2a9; }
    goto L_15ef29a;
L_15ef29a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0x14ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ef2a5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ef290; }
    goto L_15ef2a7;
L_15ef2a7:
    goto L_15ef2ae;
L_15ef2a9:
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(11));
    goto L_15ef2ae;
L_15ef2ae:
    { uint64_t a_ = LD64((R(10)+0x10ull)), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ef2c8; }
    goto L_15ef2b4;
L_15ef2b4:
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x74ull)));
    R(0) = LD64((R(10)));
    R(9) = (uint32_t)(LD32((R(0)+R(2)*8+0x4ull)));
    x0_ = XLD((R(0)+R(2)*8), 4);
    goto L_15ef2ce;
L_15ef2c8:
    x0_ = x1_;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_15ef2ce;
L_15ef2ce:
    x2_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_15ef311; }
    goto L_15ef2d8;
L_15ef2d8:
    R(11) = LD64((R(15)+0x10ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15ef34e; }
    goto L_15ef2e4;
L_15ef2e4:
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(15)));
    R(2) = (R(0)+R(1)*4);
    goto L_15ef2f0;
L_15ef2f0:
    x_ADDSS(&x0_, XLD((R(2)), 4));
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_15ef30a; }
    goto L_15ef2f9;
L_15ef2f9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ef306ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ef2f0; }
    goto L_15ef308;
L_15ef308:
    goto L_15ef34e;
L_15ef30a:
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(9));
    goto L_15ef34e;
L_15ef311:
    R(11) = (uint32_t)((R(9)+0xffffffffffffffffull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_15ef34e; }
    goto L_15ef31d;
L_15ef31d:
    R(0) = LD64((R(15)));
    R(1) = (R(2)+R(2)*4);
    R(9) = (R(0)+R(1)*4);
    goto L_15ef330;
L_15ef330:
    x_SUBSS(&x0_, XLD((R(9)), 4));
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_15ef349; }
    goto L_15ef33a;
L_15ef33a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0x14ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ef345ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ef330; }
    goto L_15ef347;
L_15ef347:
    goto L_15ef34e;
L_15ef349:
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(11));
    goto L_15ef34e;
L_15ef34e:
    { uint64_t a_ = LD64((R(10)+0x10ull)), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ef368; }
    goto L_15ef354;
L_15ef354:
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x78ull)));
    R(0) = LD64((R(10)));
    R(9) = (uint32_t)(LD32((R(0)+R(2)*8+0x4ull)));
    x0_ = XLD((R(0)+R(2)*8), 4);
    goto L_15ef36e;
L_15ef368:
    x0_ = x1_;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_15ef36e;
L_15ef36e:
    x2_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_15ef3b1; }
    goto L_15ef378;
L_15ef378:
    R(11) = LD64((R(15)+0x10ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15ef3ee; }
    goto L_15ef384;
L_15ef384:
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(15)));
    R(2) = (R(0)+R(1)*4);
    goto L_15ef390;
L_15ef390:
    x_ADDSS(&x0_, XLD((R(2)), 4));
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_15ef3aa; }
    goto L_15ef399;
L_15ef399:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ef3a6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ef390; }
    goto L_15ef3a8;
L_15ef3a8:
    goto L_15ef3ee;
L_15ef3aa:
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(9));
    goto L_15ef3ee;
L_15ef3b1:
    R(11) = (uint32_t)((R(9)+0xffffffffffffffffull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_15ef3ee; }
    goto L_15ef3bd;
L_15ef3bd:
    R(0) = LD64((R(15)));
    R(1) = (R(2)+R(2)*4);
    R(9) = (R(0)+R(1)*4);
    goto L_15ef3d0;
L_15ef3d0:
    x_SUBSS(&x0_, XLD((R(9)), 4));
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_15ef3e9; }
    goto L_15ef3da;
L_15ef3da:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0x14ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ef3e5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ef3d0; }
    goto L_15ef3e7;
L_15ef3e7:
    goto L_15ef3ee;
L_15ef3e9:
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(11));
    goto L_15ef3ee;
L_15ef3ee:
    { uint64_t a_ = LD64((R(10)+0x10ull)), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ef408; }
    goto L_15ef3f4;
L_15ef3f4:
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x7cull)));
    R(0) = LD64((R(10)));
    R(9) = (uint32_t)(LD32((R(0)+R(2)*8+0x4ull)));
    x1_ = XLD((R(0)+R(2)*8), 4);
    goto L_15ef40b;
L_15ef408:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_15ef40b;
L_15ef40b:
    x0_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_15ef451; }
    goto L_15ef415;
L_15ef415:
    R(10) = LD64((R(15)+0x10ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15ef48e; }
    goto L_15ef421;
L_15ef421:
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(15)));
    R(2) = (R(0)+R(1)*4);
    goto L_15ef430;
L_15ef430:
    x_ADDSS(&x1_, XLD((R(2)), 4));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_15ef44a; }
    goto L_15ef439;
L_15ef439:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ef446ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ef430; }
    goto L_15ef448;
L_15ef448:
    goto L_15ef48e;
L_15ef44a:
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(9));
    goto L_15ef48e;
L_15ef451:
    R(10) = (uint32_t)((R(9)+0xffffffffffffffffull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_15ef48e; }
    goto L_15ef45d;
L_15ef45d:
    R(0) = LD64((R(15)));
    R(1) = (R(2)+R(2)*4);
    R(9) = (R(0)+R(1)*4);
    goto L_15ef470;
L_15ef470:
    x_SUBSS(&x1_, XLD((R(9)), 4));
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_15ef489; }
    goto L_15ef47a;
L_15ef47a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0x14ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ef485ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ef470; }
    goto L_15ef487;
L_15ef487:
    goto L_15ef48e;
L_15ef489:
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(10));
    goto L_15ef48e;
L_15ef48e:
    R(9) = R(8);
    goto L_15ef491;
L_15ef491:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(4)+R(2)*4+0x60ull)));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(15)));
    R(1) = (uint32_t)(LD32((R(0)+R(1)*4+0x4ull)));
    ST32((R(5)+R(2)*4+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ef4afull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ef491; }
    goto L_15ef4b1;
L_15ef4b1:
    R(9) = R(8);
    goto L_15ef4c0;
L_15ef4c0:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(4)+R(2)*4+0x60ull)));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(15)));
    R(1) = (uint32_t)(LD32((R(0)+R(1)*4+0x8ull)));
    ST32((R(5)+R(2)*4+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ef4deull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ef4c0; }
    goto L_15ef4e0;
L_15ef4e0:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(4)+R(2)*4+0x60ull)));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(15)));
    R(1) = (uint32_t)(LD32((R(0)+R(1)*4+0xcull)));
    ST32((R(5)+R(2)*4+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15ef4feull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15ef4e0; }
    goto L_15ef500;
L_15ef500:
    R(14) = LD64((R(5)+0x758ull));
    R(0) = (R(5)+0x10ull);
    R(6) = LD64((R(5)+0x710ull));
    R(7) = LD64((R(5)+0x708ull));
    R(8) = R(6);
    R(3) = LD64((R(5)+0x700ull));
    R(2) = R(7);
    R(9) = LD64((R(5)+0x718ull));
    R(1) = R(3);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x70ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x100ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = LD64((R(5)+0x748ull));
    STS64((R(4)+0x30ull), R(14));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15ef572ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_15f0710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LD64((R(5)+0x718ull));
    R(0) = (R(5)+0x30ull);
    STS64((R(4)+0x50ull), R(0));
    R(8) = R(6);
    R(0) = (R(5)+0xfffffffffffffff0ull);
    R(2) = R(7);
    STS64((R(4)+0x48ull), R(0));
    R(1) = R(3);
    R(0) = (R(5)+0xa0ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x130ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = LD64((R(5)+0x748ull));
    STS64((R(4)+0x30ull), R(14));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15ef5cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_15f0710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LD64((R(5)+0x718ull));
    R(0) = (R(5)+0x50ull);
    STS64((R(4)+0x50ull), R(0));
    R(8) = R(6);
    R(0) = (R(5));
    R(2) = R(7);
    STS64((R(4)+0x48ull), R(0));
    R(1) = R(3);
    R(0) = (R(5)+0xd0ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x160ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x30ull), R(14));
    R(14) = LD64((R(5)+0x748ull));
    STS64((R(4)+0x28ull), R(14));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15ef624ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_15f0710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(5)+0x750ull));
    x2_ = XLD((R(0)), 16);
    x0_ = XLD((R(0)+0x10ull), 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(0)), 16));
    XST((R(0)), x0_, 16);
    x1_ = x2_;
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(0)+0x10ull), x0_, 16);
    x0_ = XLD((R(0)+0x30ull), 16);
    XST((R(0)+0x20ull), x0_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x2_, x1_);
    x1_ = XLD((R(0)+0x30ull), 16);
    x0_ = x1_;
    XST((R(5)+0x540ull), x2_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x550ull), x1_, 16);
    x_PXOR(&x1_, x2_);
    XST((R(0)+0x30ull), x1_, 16);
    x4_ = XLDS(0x1f6f1d0ull, 16);
    x0_ = x4_;
    x3_ = XLD((R(0)), 16);
    x_PAND(&x0_, x1_);
    x6_ = XLDS(0x1f6f310ull, 16);
    x10_ = x8_;
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x3_;
    x5_ = x6_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x3_, x0_);
    x_MULPS(&x5_, x1_);
    x0_ = XLD((R(0)+0x10ull), 16);
    x2_ = x3_;
    XST((R(0)), x0_, 16);
    x1_ = XLD((R(0)+0x20ull), 16);
    XST((R(0)+0x10ull), x1_, 16);
    x0_ = XLD((R(0)+0x30ull), 16);
    XST((R(0)+0x20ull), x0_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    x0_ = x1_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x2_, x3_);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x190ull), x2_, 16);
    XST((R(5)+0x1a0ull), x1_, 16);
    x_PXOR(&x1_, x2_);
    XST((R(0)+0x30ull), x1_, 16);
    x_PAND(&x4_, x1_);
    x_CVTDQ2PS(&x0_, x4_);
    x1_ = x8_;
    x_MULPS(&x6_, x0_);
    x_SUBPS(&x1_, x5_);
    x0_ = x6_;
    x_ADDPS(&x0_, x5_);
    x_CMPPS(&x10_, x0_, 1);
    { XMM t_ = x10_; x_PSRAD(&t_, immx(31)); x10_ = t_; }
    x11_ = x10_;
    x0_ = x10_;
    x_ANDNPS(&x0_, x5_);
    x_ANDPS(&x11_, x1_);
    x_ORPS(&x11_, x0_);
    x1_ = x8_;
    x_SUBPS(&x1_, x6_);
    XST((R(5)+0x2f0ull), x11_, 16);
    x0_ = x10_;
    XST((R(5)+0x320ull), x11_, 16);
    x_ANDNPS(&x0_, x6_);
    x_SUBPS(&x8_, x11_);
    x5_ = x11_;
    x2_ = x11_;
    x_MULPS(&x5_, XLD((R(5)+0x110ull), 16));
    x_MULPS(&x2_, XLD((R(5)+0x100ull), 16));
    x_ANDPS(&x10_, x1_);
    x_ORPS(&x10_, x0_);
    x1_ = x11_;
    x_MULPS(&x1_, XLD((R(5)+0x120ull), 16));
    x_SUBPS(&x8_, x10_);
    x4_ = x10_;
    XST((R(5)+0x360ull), x5_, 16);
    x_MULPS(&x4_, XLD((R(5)+0x150ull), 16));
    x3_ = x10_;
    x_MULPS(&x3_, XLD((R(5)+0x130ull), 16));
    x0_ = x10_;
    x_MULPS(&x0_, XLD((R(5)+0x140ull), 16));
    XST((R(5)+0x4a0ull), x4_, 16);
    x_ADDPS(&x4_, x1_);
    XST((R(5)+0x480ull), x3_, 16);
    x_ADDPS(&x3_, x2_);
    XST((R(5)+0x300ull), x10_, 16);
    x_ADDPS(&x5_, x0_);
    XST((R(5)+0x490ull), x0_, 16);
    x0_ = x8_;
    XST((R(5)+0x310ull), x8_, 16);
    x_MULPS(&x0_, XLD((R(5)+0x180ull), 16));
    XST((R(5)+0x390ull), x3_, 16);
    XST((R(5)+0x3b0ull), x4_, 16);
    XST((R(5)+0x330ull), x10_, 16);
    XST((R(5)+0x340ull), x8_, 16);
    XST((R(5)+0x350ull), x2_, 16);
    XST((R(5)+0x370ull), x1_, 16);
    XST((R(5)+0x3a0ull), x5_, 16);
    x_ADDPS(&x4_, x0_);
    XST((R(5)+0x3e0ull), x0_, 16);
    x2_ = x8_;
    x1_ = x8_;
    x_MULPS(&x2_, XLD((R(5)+0x160ull), 16));
    x0_ = x11_;
    x_MULPS(&x1_, XLD((R(5)+0x170ull), 16));
    XST((R(5)+0x410ull), x4_, 16);
    XST((R(5)+0x3c0ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    x3_ = x10_;
    x_ADDPS(&x5_, x1_);
    XST((R(5)+0x3d0ull), x1_, 16);
    x1_ = x11_;
    XST((R(12)), x2_, 16);
    XST((R(5)+0x3f0ull), x2_, 16);
    x2_ = x11_;
    XST((R(12)+0x10ull), x5_, 16);
    XST((R(12)+0x20ull), x4_, 16);
    x4_ = x10_;
    x_MULPS(&x0_, XLD((R(5)+0x90ull), 16));
    R(3) = LD64((R(5)+0x6e8ull));
    x_MULPS(&x1_, XLD((R(5)+0x80ull), 16));
    x_MULPS(&x2_, XLD((R(5)+0x70ull), 16));
    x_MULPS(&x3_, XLD((R(5)+0xc0ull), 16));
    x_MULPS(&x4_, XLD((R(5)+0xb0ull), 16));
    XST((R(5)+0x400ull), x5_, 16);
    x5_ = x10_;
    x_MULPS(&x5_, XLD((R(5)+0xa0ull), 16));
    XST((R(5)+0x440ull), x0_, 16);
    XST((R(5)+0x430ull), x1_, 16);
    XST((R(5)+0x420ull), x2_, 16);
    XST((R(5)+0x470ull), x3_, 16);
    x_ADDPS(&x3_, x0_);
    XST((R(5)+0x460ull), x4_, 16);
    x0_ = x8_;
    x_MULPS(&x0_, XLD((R(5)+0xd0ull), 16));
    x_ADDPS(&x4_, x1_);
    XST((R(5)+0x450ull), x5_, 16);
    x1_ = x8_;
    x_MULPS(&x1_, XLD((R(5)+0xe0ull), 16));
    x_ADDPS(&x5_, x2_);
    x2_ = x8_;
    XST((R(5)+0x580ull), x3_, 16);
    x_MULPS(&x2_, XLD((R(5)+0xf0ull), 16));
    XST((R(5)+0x4b0ull), x0_, 16);
    x_ADDPS(&x0_, x5_);
    XST((R(5)+0x4c0ull), x1_, 16);
    x_ADDPS(&x1_, x4_);
    XST((R(5)+0x560ull), x5_, 16);
    XST((R(5)+0x4d0ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    XST((R(5)+0x570ull), x4_, 16);
    XST((R(3)), x0_, 16);
    XST((R(3)+0x10ull), x1_, 16);
    XST((R(5)+0x4e0ull), x0_, 16);
    XST((R(3)+0x20ull), x2_, 16);
    R(0) = LD64((R(14)));
    XST((R(5)+0x4f0ull), x1_, 16);
    XST((R(5)+0x500ull), x2_, 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ef9ec; }
    goto L_15ef97e;
L_15ef97e:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ef9ec; }
    goto L_15ef985;
L_15ef985:
    x3_ = x10_;
    x0_ = x11_;
    x_MULPS(&x0_, XLD((R(5)+0x20ull), 16));
    x1_ = x11_;
    x_MULPS(&x1_, XLD((R(5)+0x10ull), 16));
    x2_ = x10_;
    x_MULPS(&x3_, XLD((R(5)+0x40ull), 16));
    x_MULPS(&x2_, XLD((R(5)+0x30ull), 16));
    XST((R(5)+0x5e0ull), x0_, 16);
    XST((R(5)+0x600ull), x3_, 16);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(5)+0x60ull), 16);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x0_, x8_);
    x1_ = XLD((R(5)+0x50ull), 16);
    x_MULPS(&x1_, x8_);
    XST((R(5)+0x620ull), x3_, 16);
    x_ADDPS(&x3_, x0_);
    XST((R(5)+0x5a0ull), x0_, 16);
    x_ADDPS(&x1_, x2_);
    XST((R(5)+0x5c0ull), x3_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x3_, 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    goto L_15ef9ec;
L_15ef9ec:
    R(0) = LD64((R(5)+0x718ull));
    R(6) = (uint32_t)(0x10ull);
    { uint64_t a_ = LD64((R(0)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15efc70; }
    goto L_15efa03;
L_15efa03:
    R(0) = LD64((c->gsbase+(0x58ull)));
    R(1) = (uint32_t)(LD32(0x213e4acull));
    XSTS((R(4)+0x760ull), x9_, 16);
    x9_ = XLD((R(5)), 16);
    XSTS((R(4)+0x730ull), x12_, 16);
    R(7) = LD64((R(0)+R(1)*8));
    x12_ = XLDS(0x1f6fe30ull, 16);
    R(0) = (uint32_t)(LD32(0x21d04e8ull));
    x0_ = x12_;
    x_MULPS(&x0_, x8_);
    x_CVTTPS2DQ(&x1_, x0_);
    x2_ = x1_;
    { XMM t_ = x2_; x_PSLLD(&t_, immx(16)); x2_ = t_; }
    x_POR(&x2_, x1_);
    x6_ = x2_;
    { XMM t_ = x6_; x_PSLLD(&t_, immx(8)); x6_ = t_; }
    x_POR(&x6_, x2_);
    XST((R(5)+0x1b0ull), x6_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+R(6))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_15eff06; }
    goto L_15efa73;
L_15efa73:
    x1_ = x9_;
    x3_ = XLD(0x21d04f0ull, 16);
    x0_ = x6_;
    x_PUNPCKHBW(&x9_, x7_);
    x_PUNPCKLBW(&x0_, x7_);
    x_MULPS(&x10_, x12_);
    x_PUNPCKLBW(&x1_, x7_);
    x_PMULLW(&x1_, x0_);
    x_PUNPCKHBW(&x6_, x7_);
    x_CVTTPS2DQ(&x10_, x10_);
    x_PADDW(&x1_, x3_);
    x_PMULLW(&x9_, x6_);
    x8_ = x1_;
    { XMM t_ = x8_; x_PSRLW(&t_, immx(8)); x8_ = t_; }
    x_PADDW(&x8_, x1_);
    { XMM t_ = x8_; x_PSRLW(&t_, immx(8)); x8_ = t_; }
    x_PADDW(&x9_, x3_);
    x0_ = x9_;
    { XMM t_ = x0_; x_PSRLW(&t_, immx(8)); x0_ = t_; }
    x_PADDW(&x0_, x9_);
    x9_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    { XMM t_ = x0_; x_PSRLW(&t_, immx(8)); x0_ = t_; }
    x_PACKUSWB(&x8_, x0_);
    x0_ = x10_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(16)); x0_ = t_; }
    x_POR(&x10_, x0_);
    XST((R(5)+0x1c0ull), x8_, 16);
    x0_ = x10_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(8)); x0_ = t_; }
    x_POR(&x10_, x0_);
    XST((R(5)+0x1d0ull), x10_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+R(6))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_15eff48; }
    goto L_15efb1e;
L_15efb1e:
    goto L_15efb28;
L_15efb20:
    x3_ = XLD(0x21d04f0ull, 16);
    goto L_15efb28;
L_15efb28:
    x6_ = x9_;
    x0_ = x10_;
    x_PUNPCKLBW(&x6_, x7_);
    x_PUNPCKHBW(&x9_, x7_);
    x_PUNPCKLBW(&x0_, x7_);
    x_PMULLW(&x6_, x0_);
    x_PUNPCKHBW(&x10_, x7_);
    x_PMULLW(&x9_, x10_);
    x_MULPS(&x11_, x12_);
    x_PADDW(&x6_, x3_);
    x12_ = XLDS((R(4)+0x730ull), 16);
    x0_ = x6_;
    x_PADDW(&x9_, x3_);
    { XMM t_ = x0_; x_PSRLW(&t_, immx(8)); x0_ = t_; }
    x1_ = x9_;
    x_PADDW(&x6_, x0_);
    { XMM t_ = x1_; x_PSRLW(&t_, immx(8)); x1_ = t_; }
    x_PADDW(&x9_, x1_);
    { XMM t_ = x6_; x_PSRLW(&t_, immx(8)); x6_ = t_; }
    x_CVTTPS2DQ(&x0_, x11_);
    { XMM t_ = x9_; x_PSRLW(&t_, immx(8)); x9_ = t_; }
    x1_ = x0_;
    x_PACKUSWB(&x6_, x9_);
    x9_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(16)); x1_ = t_; }
    x_POR(&x1_, x0_);
    XST((R(5)+0x1e0ull), x6_, 16);
    x10_ = x1_;
    { XMM t_ = x10_; x_PSLLD(&t_, immx(8)); x10_ = t_; }
    x_POR(&x10_, x1_);
    XST((R(5)+0x1f0ull), x10_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+R(6))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_15eff8a; }
    goto L_15efbd1;
L_15efbd1:
    goto L_15efbdb;
L_15efbd3:
    x3_ = XLD(0x21d04f0ull, 16);
    goto L_15efbdb;
L_15efbdb:
    x2_ = x9_;
    x0_ = x10_;
    x_PUNPCKLBW(&x0_, x7_);
    x_PUNPCKHBW(&x9_, x7_);
    x_PUNPCKLBW(&x2_, x7_);
    x_PMULLW(&x2_, x0_);
    x_PUNPCKHBW(&x10_, x7_);
    x_PMULLW(&x9_, x10_);
    x_PADDW(&x2_, x3_);
    x1_ = x2_;
    x_PADDW(&x9_, x3_);
    { XMM t_ = x1_; x_PSRLW(&t_, immx(8)); x1_ = t_; }
    x0_ = x9_;
    x_PADDW(&x1_, x2_);
    { XMM t_ = x0_; x_PSRLW(&t_, immx(8)); x0_ = t_; }
    x_PADDW(&x0_, x9_);
    { XMM t_ = x1_; x_PSRLW(&t_, immx(8)); x1_ = t_; }
    { XMM t_ = x0_; x_PSRLW(&t_, immx(8)); x0_ = t_; }
    x_PACKUSWB(&x1_, x0_);
    x_PADDUSB(&x6_, x1_);
    XST((R(5)+0x200ull), x1_, 16);
    x_PADDUSB(&x8_, x6_);
    XST((R(5)+0x210ull), x6_, 16);
    XST((R(13)), x8_, 16);
    R(3) = LD64((R(5)+0x6e8ull));
    x9_ = XLDS((R(4)+0x760ull), 16);
    XST((R(5)+0x220ull), x8_, 16);
    goto L_15efd18;
L_15efc70:
    x1_ = XLDS((R(4)+0x60ull), 16);
    R(8) = LD64((R(15)));
    x0_ = x1_;
    R(2) = LD64((R(5)+0x6f8ull));
    x_PSRLDQ(&x0_, x0_, 12);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(2) = LD64((R(2)));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(1)+R(1)*4);
    R(1) = (uint32_t)(LD32((R(8)+R(0)*4+0x10ull)));
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 4);
    x3_ = XLD((R(2)+R(1)*4), 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x_PSHUFD(&x3_, x3_, 0);
    R(0) = (R(1)+R(1)*4);
    R(1) = (uint32_t)(LD32((R(8)+R(0)*4+0x10ull)));
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x2_ = XLD((R(2)+R(1)*4), 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x_PSHUFD(&x2_, x2_, 0);
    x_PUNPCKHDQ(&x2_, x3_);
    R(0) = (R(1)+R(1)*4);
    R(1) = (uint32_t)(LD32((R(8)+R(0)*4+0x10ull)));
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x0_ = XLD((R(2)+R(1)*4), 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x_PSHUFD(&x0_, x0_, 0);
    R(0) = (R(1)+R(1)*4);
    R(1) = (uint32_t)(LD32((R(8)+R(0)*4+0x10ull)));
    x1_ = XLD((R(2)+R(1)*4), 4);
    x_PSHUFD(&x1_, x1_, 0);
    x_PUNPCKLDQ(&x1_, x0_);
    x_SHUFPS(&x1_, x2_, 204);
    XST((R(13)), x1_, 16);
    goto L_15efd18;
L_15efd18:
    R(0) = LD64((R(14)));
    x11_ = XLDS((R(4)+0x740ull), 16);
    x10_ = XLDS((R(4)+0x750ull), 16);
    R(15) = LDS64((R(4)+0x7a0ull));
    R(7) = LDS64((R(4)+0x7e0ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15efe87; }
    goto L_15efd46;
L_15efd46:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15efe87; }
    goto L_15efd51;
L_15efd51:
    x3_ = XLDS(0x1f6f970ull, 16);
    R(9) = (R(5)+0xffffffffffffffa0ull);
    x6_ = XLDS(0x1f6f7e0ull, 16);
    R(8) = (R(5)+0xffffffffffffff90ull);
    x5_ = x6_;
    R(1) = (R(5)+0x250ull);
    x_MULPS(&x5_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x1_ = x3_;
    R(2) = R(14);
    x_MULPS(&x6_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_CVTPS2DQ(&x0_, x5_);
    XST((R(5)+0x280ull), x5_, 16);
    x_CVTDQ2PS(&x4_, x0_);
    x0_ = x5_;
    XST((R(5)+0x270ull), x6_, 16);
    x_CMPPS(&x0_, x4_, 1);
    x_ANDPS(&x1_, x0_);
    x_SUBPS(&x4_, x1_);
    x1_ = x6_;
    x_CVTPS2DQ(&x0_, x6_);
    x_SUBPS(&x5_, x4_);
    XST((R(5)+0x230ull), x4_, 16);
    x_CVTDQ2PS(&x2_, x0_);
    XST((R(5)+0x2a0ull), x4_, 16);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x3_, x1_);
    XST((R(5)+0x2c0ull), x5_, 16);
    x_SUBPS(&x2_, x3_);
    XST((R(5)+0xffffffffffffffa0ull), x5_, 16);
    x_SUBPS(&x6_, x2_);
    XST((R(5)+0x240ull), x2_, 16);
    XST((R(5)+0x290ull), x2_, 16);
    XST((R(5)+0x2b0ull), x6_, 16);
    XST((R(5)+0xffffffffffffff90ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x15efdf2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_15d4270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD32(0x213e4acull));
    x8_ = XLD((R(13)), 16);
    x6_ = XLD((R(0)), 16);
    R(0) = LD64((c->gsbase+(0x58ull)));
    R(2) = LD64((R(0)+R(2)*8));
    R(0) = (uint32_t)(LD32((R(6)+R(2))));
    { uint64_t a_ = LD32(0x21d04e8ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_15effc4; }
    goto L_15efe1e;
L_15efe1e:
    x2_ = x6_;
    x0_ = x8_;
    x_PUNPCKLBW(&x0_, x7_);
    x_PUNPCKLBW(&x2_, x7_);
    x_PMULLW(&x2_, x0_);
    x_PUNPCKHBW(&x6_, x7_);
    x_PUNPCKHBW(&x8_, x7_);
    x_PMULLW(&x6_, x8_);
    x_PADDW(&x2_, XLD(0x21d04f0ull, 16));
    x1_ = x2_;
    { XMM t_ = x1_; x_PSRLW(&t_, immx(8)); x1_ = t_; }
    x_PADDW(&x6_, XLD(0x21d04f0ull, 16));
    x_PADDW(&x1_, x2_);
    x0_ = x6_;
    { XMM t_ = x1_; x_PSRLW(&t_, immx(8)); x1_ = t_; }
    { XMM t_ = x0_; x_PSRLW(&t_, immx(8)); x0_ = t_; }
    x_PADDW(&x0_, x6_);
    { XMM t_ = x0_; x_PSRLW(&t_, immx(8)); x0_ = t_; }
    x_PACKUSWB(&x1_, x0_);
    XST((R(5)+0x260ull), x1_, 16);
    XST((R(13)), x1_, 16);
    goto L_15efe87;
L_15efe87:
    x0_ = XLD((R(12)), 16);
    R(11) = (R(4)+0x7a8ull);
    R(0) = LD64((R(5)+0x740ull));
    x1_ = XLD((R(0)), 16);
    x3_ = x1_;
    x2_ = x1_;
    x_MULPS(&x1_, XLD((R(3)), 16));
    x_MULPS(&x2_, XLD((R(3)+0x10ull), 16));
    x_MULPS(&x3_, XLD((R(3)+0x20ull), 16));
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0x510ull), x1_, 16);
    XST((R(5)+0x520ull), x2_, 16);
    XST((R(5)+0x530ull), x3_, 16);
    XST((R(12)), x0_, 16);
    x1_ = XLD((R(12)+0x10ull), 16);
    x_ADDPS(&x1_, x2_);
    XST((R(12)+0x10ull), x1_, 16);
    x0_ = XLD((R(12)+0x20ull), 16);
    x_ADDPS(&x0_, x3_);
    XST((R(12)+0x20ull), x0_, 16);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
L_15eff06:
    R(1) = 0x21d04e8ull;
    R(4) -= 8; STS64(R(4), 0x15eff12ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32(0x21d04e8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15eff1bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15efa73; }
    goto L_15eff21;
L_15eff21:
    x0_ = XLDS(0x1f6f1e0ull, 16);
    R(1) = 0x21d04e8ull;
    XST(0x21d04f0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15eff3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32(0x21d04e8ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15eff43ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15efa73;
L_15eff48:
    R(1) = 0x21d04e8ull;
    R(4) -= 8; STS64(R(4), 0x15eff54ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32(0x21d04e8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15eff5dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15efb20; }
    goto L_15eff63;
L_15eff63:
    x0_ = XLDS(0x1f6f1e0ull, 16);
    R(1) = 0x21d04e8ull;
    XST(0x21d04f0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15eff7full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32(0x21d04e8ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15eff85ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15efb20;
L_15eff8a:
    R(1) = 0x21d04e8ull;
    R(4) -= 8; STS64(R(4), 0x15eff96ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x21d04e8ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15eff9dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15efbd3; }
    goto L_15effa3;
L_15effa3:
    x0_ = XLDS(0x1f6f1e0ull, 16);
    R(1) = 0x21d04e8ull;
    XST(0x21d04f0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15effbfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15effbfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15efbd3;
L_15effc4:
    R(1) = 0x21d04e8ull;
    R(4) -= 8; STS64(R(4), 0x15effd0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x21d04e8ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15effd7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15efe1e; }
    goto L_15effdd;
L_15effdd:
    x0_ = XLDS(0x1f6f1e0ull, 16);
    R(1) = 0x21d04e8ull;
    XST(0x21d04f0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15efff9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x15efff9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_15efe1e;
}
