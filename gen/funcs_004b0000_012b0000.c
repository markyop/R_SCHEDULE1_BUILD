#define LIFTED 1
#include "rt.h"
void F_126b2b0(CPU* __restrict);
void F_12898f0(CPU* __restrict);
void F_128d390(CPU* __restrict);
void F_1294590(CPU* __restrict);
void F_1294660(CPU* __restrict);
void F_12958e0(CPU* __restrict);
void F_129c390(CPU* __restrict);
void F_129cfc0(CPU* __restrict);
void F_12aa5f0(CPU* __restrict);
void F_12aa790(CPU* __restrict);
void F_12aa870(CPU* __restrict);
void F_12b0000(CPU* __restrict);
void F_12b0010(CPU* __restrict);
void F_12b0e50(CPU* __restrict);
void F_12b0e70(CPU* __restrict);
void F_12b0f20(CPU* __restrict);
void F_12b1240(CPU* __restrict);
void F_12b14d0(CPU* __restrict);
void F_12b1700(CPU* __restrict);
void F_12b1740(CPU* __restrict);
void F_12b1a10(CPU* __restrict);
void F_12b1c20(CPU* __restrict);
void F_12b1ca0(CPU* __restrict);
void F_12b1db0(CPU* __restrict);
void F_12b1de0(CPU* __restrict);
void F_12b1ea0(CPU* __restrict);
void F_12b2180(CPU* __restrict);
void F_12b2410(CPU* __restrict);
void F_12b2790(CPU* __restrict);
void F_12b27a0(CPU* __restrict);
void F_12b2a20(CPU* __restrict);
void F_12b2b60(CPU* __restrict);
void F_12b2b70(CPU* __restrict);
void F_12b2ba0(CPU* __restrict);
void F_12b2ce0(CPU* __restrict);
void F_12b2cf0(CPU* __restrict);
void F_12b2d20(CPU* __restrict);
void F_12b2e60(CPU* __restrict);
void F_12b2e90(CPU* __restrict);
void F_12b2f00(CPU* __restrict);
void F_12b2f30(CPU* __restrict);
void F_12b2f80(CPU* __restrict);
void F_12b2fb0(CPU* __restrict);
void F_12b3000(CPU* __restrict);
void F_12b3030(CPU* __restrict);
void F_12b3170(CPU* __restrict);
void F_12b31a0(CPU* __restrict);
void F_12b3210(CPU* __restrict);
void F_12b3240(CPU* __restrict);
void F_12b3290(CPU* __restrict);
void F_12b32c0(CPU* __restrict);
void F_12b3400(CPU* __restrict);
void F_12b3430(CPU* __restrict);
void F_12b3570(CPU* __restrict);
void F_12b35a0(CPU* __restrict);
void F_12b36e0(CPU* __restrict);
void F_12b3710(CPU* __restrict);
void F_12b37b0(CPU* __restrict);
void F_12b37c0(CPU* __restrict);
void F_12b3860(CPU* __restrict);
void F_12b3870(CPU* __restrict);
void F_12b3920(CPU* __restrict);
void F_12b3930(CPU* __restrict);
void F_12b4250(CPU* __restrict);
void F_12b4530(CPU* __restrict);
void F_12b4b20(CPU* __restrict);
void F_12b4dd0(CPU* __restrict);
void F_12b5410(CPU* __restrict);
void F_12b54c0(CPU* __restrict);
void F_12b57a0(CPU* __restrict);
void F_12b59e0(CPU* __restrict);
void F_12b5a80(CPU* __restrict);
void F_12b5bc0(CPU* __restrict);
void F_12b5f00(CPU* __restrict);
void F_12b5f70(CPU* __restrict);
void F_12b5fc0(CPU* __restrict);
void F_12b6090(CPU* __restrict);
void F_12b6230(CPU* __restrict);
void F_12b6390(CPU* __restrict);
void F_12b6430(CPU* __restrict);
void F_12b67f0(CPU* __restrict);
void F_12b6a20(CPU* __restrict);
void F_12b6ac0(CPU* __restrict);
void F_12b6b10(CPU* __restrict);
void F_12b6b50(CPU* __restrict);
void F_12b6ea0(CPU* __restrict);
void F_12b7770(CPU* __restrict);
void F_12b7800(CPU* __restrict);
void F_12b78b0(CPU* __restrict);
void F_12b7980(CPU* __restrict);
void F_12b7b30(CPU* __restrict);
void F_12b7cc0(CPU* __restrict);
void F_12b7d00(CPU* __restrict);
void F_12b7ed0(CPU* __restrict);
void F_12b8170(CPU* __restrict);
void F_12b8220(CPU* __restrict);
void F_12b8a10(CPU* __restrict);
void F_12b8b60(CPU* __restrict);
void F_12b9800(CPU* __restrict);
void F_12ba360(CPU* __restrict);
void F_12baa50(CPU* __restrict);
void F_12baf20(CPU* __restrict);
void F_12bc100(CPU* __restrict);
void F_12be760(CPU* __restrict);
void F_12bf190(CPU* __restrict);
void F_1c97110(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1ce22d0(CPU* __restrict);
void F_1ce27d0(CPU* __restrict);
void F_1cfdb4c(CPU* __restrict);
void F_600d60(CPU* __restrict);
void F_605a10(CPU* __restrict);
void F_69f100(CPU* __restrict);
void F_7425b0(CPU* __restrict);
void F_7f5df0(CPU* __restrict);
void F_809990(CPU* __restrict);
void F_809ee0(CPU* __restrict);
void F_81bbe0(CPU* __restrict);
void F_826d40(CPU* __restrict);
void F_82f420(CPU* __restrict);
void F_854150(CPU* __restrict);
void F_8e6400(CPU* __restrict);
void F_9115b0(CPU* __restrict);
void F_a23570(CPU* __restrict);
void F_a23600(CPU* __restrict);
void F_a23740(CPU* __restrict);
void F_a23890(CPU* __restrict);
void F_a23a40(CPU* __restrict);
void F_a25050(CPU* __restrict);
void F_a27da0(CPU* __restrict);
void F_a287a0(CPU* __restrict);
void F_b62eb0(CPU* __restrict);

void F_12b0000(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_12b0000:
    R(0) = LD64((R(1)+0x1a8ull));
    R(0) = (uint32_t)(LD32((R(0)+0x40ull)));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_12b0010(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_12b0010:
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
    R(5) = (R(4)+0xfffffffffffe66d8ull);
    R(0) = (uint32_t)(0x19a28ull);
    R(4) -= 8; STS64(R(4), 0x12b0038ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)(LD32((R(1)+0x193a8ull)));
    R(3) = 0x1ef7de0ull;
    R(8) = LD64((R(1)+0x19398ull));
    R(12) = R(1);
    R(0) = (uint32_t)(LD32(0x20f34e0ull));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x18ull), R(1));
    R(1) = (R(5));
    STS64((R(5)+0x8ull), R(15));
    STS32((R(5)+0x10ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)), R(3));
    STS64((R(5)+0x1a8ull), R(8));
    STS32((R(5)+0x20ull), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0x1b0ull), (uint64_t)(uint32_t)R(9));
    R(4) -= 8; STS64(R(4), 0x12b0086ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_12aa870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = LD64((R(12)+0x193b8ull));
    R(2) = (uint32_t)(LD32((R(12)+0x193c8ull)));
    R(0) = (uint32_t)(LD32(0x20f34e0ull));
    STS64((R(5)+0x368ull), R(1));
    R(1) = (R(5)+0x1c0ull);
    STS64((R(5)+0x1c8ull), R(15));
    STS32((R(5)+0x1d0ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0x1d8ull), R(12));
    STS32((R(5)+0x1e0ull), (uint64_t)(uint32_t)R(0));
    STS64((R(5)+0x1c0ull), R(3));
    STS32((R(5)+0x370ull), (uint64_t)(uint32_t)R(2));
    R(4) -= 8; STS64(R(4), 0x12b00d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_12aa870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = LD64((R(12)+0x19340ull));
    R(3) = 0x1ef7e00ull;
    R(2) = (uint32_t)(LD32((R(12)+0x19350ull)));
    R(0) = (uint32_t)(LD32(0x20f34e0ull));
    STS64((R(5)+0x528ull), R(1));
    R(1) = (R(5)+0x380ull);
    STS64((R(5)+0x388ull), R(15));
    STS32((R(5)+0x390ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0x398ull), R(12));
    STS32((R(5)+0x3a0ull), (uint64_t)(uint32_t)R(0));
    STS64((R(5)+0x380ull), R(3));
    STS32((R(5)+0x530ull), (uint64_t)(uint32_t)R(2));
    R(4) -= 8; STS64(R(4), 0x12b012full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_12aa790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = LD64((R(12)+0x19360ull));
    R(2) = (uint32_t)(LD32((R(12)+0x19370ull)));
    R(0) = (uint32_t)(LD32(0x20f34e0ull));
    STS64((R(5)+0x6e8ull), R(1));
    R(1) = (R(5)+0x540ull);
    STS64((R(5)+0x548ull), R(15));
    STS32((R(5)+0x550ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0x558ull), R(12));
    STS32((R(5)+0x560ull), (uint64_t)(uint32_t)R(0));
    STS64((R(5)+0x540ull), R(3));
    STS32((R(5)+0x6f0ull), (uint64_t)(uint32_t)R(2));
    R(4) -= 8; STS64(R(4), 0x12b0180ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_12aa790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = LD64((R(12)+0x19388ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b01a0; }
    goto L_12b018d;
L_12b018d:
    goto L_12b0190;
L_12b0190:
    ST8((R(0)+0x88ull), (uint64_t)(uint8_t)R(15));
    R(0) = LD64((R(0)+0x18ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x12b019eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_12b0190; }
    goto L_12b01a0;
L_12b01a0:
    R(2) = LDS64((R(5)+0x8ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b01c7; }
    goto L_12b01a9;
L_12b01a9:
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x12b01bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    STS64((R(5)+0x8ull), R(15));
    STS32((R(5)+0x10ull), (uint64_t)(uint32_t)R(15));
    goto L_12b01c7;
L_12b01c7:
    R(2) = LDS64((R(5)+0x1c8ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b01f7; }
    goto L_12b01d3;
L_12b01d3:
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x12b01e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    STS64((R(5)+0x1c8ull), R(15));
    STS32((R(5)+0x1d0ull), (uint64_t)(uint32_t)R(15));
    goto L_12b01f7;
L_12b01f7:
    R(2) = LDS64((R(5)+0x388ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b0227; }
    goto L_12b0203;
L_12b0203:
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x12b0219ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    STS64((R(5)+0x388ull), R(15));
    STS32((R(5)+0x390ull), (uint64_t)(uint32_t)R(15));
    goto L_12b0227;
L_12b0227:
    R(2) = LDS64((R(5)+0x548ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b0257; }
    goto L_12b0233;
L_12b0233:
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x12b0249ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    STS64((R(5)+0x548ull), R(15));
    STS32((R(5)+0x550ull), (uint64_t)(uint32_t)R(15));
    goto L_12b0257;
L_12b0257:
    R(1) = (uint32_t)(LD32((R(12)+0x19350ull)));
    R(11) = 0x1dab61aull;
    R(2) = (uint32_t)(LD32((R(12)+0x19370ull)));
    R(0) = R(15);
    R(7) = (uint32_t)(LD32((R(12)+0x19390ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(14) = (uint32_t)(LD32((R(12)+0x19394ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    STS64((R(4)+0x68ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    STS64((R(5)+0xffffffffffffffa8ull), R(0));
    R(0) = (uint32_t)(0x1ull);
    STS64((R(5)+0xffffffffffffff98ull), R(15));
    STS32((R(5)+0xffffffffffffffa0ull), 0x2ull);
    R(6) = (uint32_t)((R(1)+R(2)));
    STS64((R(5)+0xffffffffffffff90ull), R(0));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(3) = (uint32_t)((R(7)*8));
    STS64((R(5)+0xffffffffffffffb0ull), R(0));
    STS32((R(5)+0x19914ull), 0x2ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS64((R(5)+0x19700ull), R(15));
    STS32((R(5)+0x19708ull), (uint64_t)(uint32_t)R(15));
    STS32((R(5)+0x19910ull), (uint64_t)(uint32_t)R(15));
    STS32((R(5)+0x19718ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x19000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b0339; }
    goto L_12b02e9;
L_12b02e9:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)((R(0)+0xfull));
    STS32((R(4)+0x30ull), 0x20ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x28ull), R(11));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x12b0311ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(9) = (uint32_t)(LDS32((R(5)+0x19910ull)));
    R(11) = 0x1dab61aull;
    R(10) = (uint32_t)(LDS32((R(5)+0x19708ull)));
    R(13) = R(0);
    R(8) = (uint32_t)(LDS32((R(5)+0x19704ull)));
    STS8((R(5)+0x1971cull), 0x1ull);
    goto L_12b034d;
L_12b0339:
    R(13) = (R(5)+0x700ull);
    STS8((R(5)+0x1971cull), (uint64_t)(uint8_t)R(8));
    STS32((R(5)+0x19700ull), (uint64_t)(uint32_t)R(3));
    goto L_12b034d;
L_12b034d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    STS64((R(5)+0x19710ull), R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(5)+0x19704ull), (uint64_t)(uint32_t)R(8));
    R(6) = (uint32_t)((R(6)*8));
    STS64((R(5)+0xffffffffffffffc0ull), R(13));
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(8) = (uint32_t)R(8); }
    R(3) = (R(5)+0x19710ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    STS32((R(5)+0x19708ull), (uint64_t)(uint32_t)R(8));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    STS32((R(5)+0x19910ull), (uint64_t)(uint32_t)R(9));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(6));
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x19700ull)));
    R(0) = (uint32_t)((R(1)+R(6)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x19000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b03da; }
    goto L_12b03a6;
L_12b03a6:
    R(1) = LD64(0x21cbb60ull);
    R(9) = (uint32_t)(0x1ull);
    STS32((R(4)+0x30ull), 0x20ull);
    STS64((R(4)+0x28ull), R(11));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    R(8) = (uint32_t)((R(9)+0xfull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x12b03d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    ST64((R(3)), R(0));
    ST8((R(3)+0xcull), 0x1ull);
    goto L_12b03f4;
L_12b03da:
    R(0) = R(1);
    ST8((R(3)+0xcull), (uint64_t)(uint8_t)R(15));
    R(1) = (R(5)+0x700ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)), R(1));
    { uint64_t a_ = LDS32((R(5)+0x19700ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    STS32((R(5)+0x19700ull), r_);
    }
    goto L_12b03f4;
L_12b03f4:
    R(1) = (uint32_t)(LDS32((R(5)+0x19704ull)));
    R(0) = (uint32_t)(LDS32((R(5)+0x19910ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS32((R(5)+0x19708ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = (uint32_t)((R(14)*8));
    STS32((R(5)+0x19704ull), (uint64_t)(uint32_t)R(1));
    if (CC_G(&F)) {
    R(1) = (uint32_t)(LDS32((R(5)+0x19708ull)));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0x19910ull), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0x19708ull), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(3)));
    R(3) = (R(5)+0x19710ull);
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    STS64((R(5)+0xffffffffffffffb8ull), R(1));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(6));
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x19700ull)));
    R(0) = (uint32_t)((R(1)+R(6)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x19000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b0491; }
    goto L_12b0456;
L_12b0456:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    R(9) = (uint32_t)(0x1ull);
    STS32((R(4)+0x30ull), 0x20ull);
    STS64((R(4)+0x28ull), R(0));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    R(8) = (uint32_t)((R(9)+0xfull));
    R(4) -= 8; STS64(R(4), 0x12b0488ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    ST64((R(3)), R(0));
    ST8((R(3)+0xcull), 0x1ull);
    goto L_12b04ab;
L_12b0491:
    R(0) = R(1);
    ST8((R(3)+0xcull), (uint64_t)(uint8_t)R(15));
    R(1) = (R(5)+0x700ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)), R(1));
    { uint64_t a_ = LDS32((R(5)+0x19700ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    STS32((R(5)+0x19700ull), r_);
    }
    goto L_12b04ab;
L_12b04ab:
    R(1) = (uint32_t)(LDS32((R(5)+0x19704ull)));
    R(0) = (uint32_t)(LDS32((R(5)+0x19910ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS32((R(5)+0x19708ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(5)+0x19704ull), (uint64_t)(uint32_t)R(1));
    if (CC_G(&F)) {
    R(1) = (uint32_t)(LDS32((R(5)+0x19708ull)));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0x19910ull), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0x19708ull), (uint64_t)(uint32_t)R(1));
    R(14) = LD64((R(3)));
    R(3) = (uint32_t)((R(7)+R(7)*2));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(7) = (R(5)+0x19710ull);
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    STS64((R(5)+0xfffffffffffffff0ull), R(14));
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(3));
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x19700ull)));
    R(0) = (uint32_t)((R(1)+R(3)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x19000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b0546; }
    goto L_12b050b;
L_12b050b:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    R(9) = (uint32_t)(0x1ull);
    STS32((R(4)+0x30ull), 0x20ull);
    STS64((R(4)+0x28ull), R(0));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    R(8) = (uint32_t)((R(9)+0xfull));
    R(4) -= 8; STS64(R(4), 0x12b053dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    ST64((R(7)), R(0));
    ST8((R(7)+0xcull), 0x1ull);
    goto L_12b0560;
L_12b0546:
    R(0) = R(1);
    ST8((R(7)+0xcull), (uint64_t)(uint8_t)R(15));
    R(1) = (R(5)+0x700ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(7)), R(1));
    { uint64_t a_ = LDS32((R(5)+0x19700ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    STS32((R(5)+0x19700ull), r_);
    }
    goto L_12b0560;
L_12b0560:
    R(1) = (uint32_t)(LDS32((R(5)+0x19704ull)));
    R(0) = (uint32_t)(LDS32((R(5)+0x19910ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS32((R(5)+0x19708ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(5)+0x19704ull), (uint64_t)(uint32_t)R(1));
    if (CC_G(&F)) {
    R(1) = (uint32_t)(LDS32((R(5)+0x19708ull)));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0x19910ull), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0x19708ull), (uint64_t)(uint32_t)R(1));
    R(6) = LD64((R(7)));
    R(7) = (R(5)+0x19710ull);
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    STS64((R(5)+0xffffffffffffffe8ull), R(6));
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(3));
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x19700ull)));
    R(0) = (uint32_t)((R(1)+R(3)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x19000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b05f5; }
    goto L_12b05ba;
L_12b05ba:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    R(9) = (uint32_t)(0x1ull);
    STS32((R(4)+0x30ull), 0x20ull);
    STS64((R(4)+0x28ull), R(0));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    R(8) = (uint32_t)((R(9)+0xfull));
    R(4) -= 8; STS64(R(4), 0x12b05ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    ST64((R(7)), R(0));
    ST8((R(7)+0xcull), 0x1ull);
    goto L_12b060f;
L_12b05f5:
    R(0) = R(1);
    ST8((R(7)+0xcull), (uint64_t)(uint8_t)R(15));
    R(1) = (R(5)+0x700ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(7)), R(1));
    { uint64_t a_ = LDS32((R(5)+0x19700ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    STS32((R(5)+0x19700ull), r_);
    }
    goto L_12b060f;
L_12b060f:
    R(1) = (uint32_t)(LDS32((R(5)+0x19704ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(0) = (uint32_t)(LDS32((R(5)+0x19910ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS32((R(5)+0x19708ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = (R(5)+0x19710ull);
    STS32((R(5)+0x19704ull), (uint64_t)(uint32_t)R(1));
    R(8) = R(13);
    if (CC_G(&F)) {
    R(1) = (uint32_t)(LDS32((R(5)+0x19708ull)));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0x19910ull), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0x19708ull), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(7)));
    R(7) = (uint32_t)(LD32((R(12)+0x19390ull)));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    STS64((R(5)+0xffffffffffffffe0ull), R(1));
    STS64((R(4)+0x78ull), R(1));
    STS64((R(4)+0x60ull), R(13));
    R(13) = LDS64((R(5)+0xffffffffffffffb8ull));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(7));
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x19700ull)));
    STS64((R(4)+0x70ull), R(14));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffff80ull), R(6));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS32((R(5)+0x19980ull), (uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((R(1)+R(7)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x19000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b06e0; }
    goto L_12b069d;
L_12b069d:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    R(9) = (uint32_t)(0x1ull);
    STS32((R(4)+0x30ull), 0x20ull);
    STS64((R(4)+0x28ull), R(0));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    R(8) = (uint32_t)((R(9)+0xfull));
    R(4) -= 8; STS64(R(4), 0x12b06cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(8) = LDS64((R(4)+0x60ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    ST64((R(3)), R(0));
    ST8((R(3)+0xcull), 0x1ull);
    goto L_12b06f9;
L_12b06e0:
    R(0) = R(1);
    ST8((R(3)+0xcull), (uint64_t)(uint8_t)R(2));
    R(1) = (R(5)+0x700ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)), R(1));
    { uint64_t a_ = LDS32((R(5)+0x19700ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    STS32((R(5)+0x19700ull), r_);
    }
    goto L_12b06f9;
L_12b06f9:
    R(1) = (uint32_t)(LDS32((R(5)+0x19704ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(5)+0x19988ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = LDS32((R(5)+0x19708ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(5)+0x19704ull), (uint64_t)(uint32_t)R(1));
    if (CC_G(&F)) {
    R(1) = (uint32_t)(LDS32((R(5)+0x19708ull)));
    }
    else { R(1) = (uint32_t)R(1); }
    STS32((R(5)+0x19708ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(5)+0x19910ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(5)+0x19910ull), (uint64_t)(uint32_t)R(1));
    R(7) = LD64((R(3)));
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    { uint64_t a_ = LD64((R(12)+0x193a8ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_12b0b5b; }
    goto L_12b0744;
L_12b0744:
    R(1) = R(15);
    R(12) = R(15);
    STS64((R(5)+0xffffffffffffff88ull), R(1));
    R(11) = R(15);
    R(3) = R(15);
    goto L_12b0760;
L_12b0760:
    R(0) = LDS64((R(5)+0x19970ull));
    R(0) = LD64((R(0)+0x19398ull));
    R(1) = LD64((R(1)+R(0)));
    R(0) = (uint32_t)(LD16((R(1)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b0a46; }
    goto L_12b077e;
L_12b077e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x22ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x22ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b0a46; }
    goto L_12b0788;
L_12b0788:
    R(15) = LDS64((R(4)+0x70ull));
    R(9) = (uint32_t)(0x1ull);
    ST64((R(7)), R(1));
    { uint64_t a_ = LD16((R(1)+0x4ull)), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(1)+0x4ull), r_);
    }
    goto L_12b07a0;
L_12b07a0:
    R(10) = LD64((R(7)+R(9)*8+0xfffffffffffffff8ull));
    { uint64_t a_ = R(9), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(0) = (uint32_t)(LD32((R(10))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b07ba; }
    goto L_12b07af;
L_12b07af:
    { uint64_t a_ = LD32((R(10)+0x8ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b08ae; }
    goto L_12b07ba;
L_12b07ba:
    ST32((R(10)+0x8ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST64((R(8)+R(12)*8), R(10));
    { uint64_t a_ = R(12), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(12) = r_;
    }
    STS32((R(5)+0x19980ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b08ae; }
    goto L_12b07d5;
L_12b07d5:
    { uint64_t a_ = LD16((R(10)+0x4ull)), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(10)+0x4ull), r_);
    }
    R(2) = LD64((R(10)+0x88ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b0855; }
    goto L_12b07e7;
L_12b07e7:
    goto L_12b07f0;
L_12b07f0:
    R(1) = LD64((R(2)+0x8ull));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b084c; }
    goto L_12b07fb;
L_12b07fb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x6ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b084c; }
    goto L_12b0802;
L_12b0802:
    R(0) = LD64((R(1)+0x60ull));
    { uint64_t a_ = LD8((R(0)+0x5aull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b084c; }
    goto L_12b080c;
L_12b080c:
    R(8) = LD64((R(1)+0x68ull));
    { uint64_t a_ = LD8((R(8)+0x5aull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b084c; }
    goto L_12b0817;
L_12b0817:
    R(0) = LD64((R(0)+0x20ull));
    { uint64_t a_ = LD32((R(0))), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b0829; }
    goto L_12b0820;
L_12b0820:
    R(0) = LD64((R(8)+0x20ull));
    { uint64_t a_ = LD32((R(0))), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b084c; }
    goto L_12b0829;
L_12b0829:
    ST64((R(13)+R(11)*8), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(1)+0x8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(1)+0x8ull), r_);
    }
    { uint64_t a_ = R(11), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(11) = r_;
    }
    R(0) = LD64((R(2)));
    { uint64_t a_ = LD8((R(0)+0x4ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b084c; }
    goto L_12b0840;
L_12b0840:
    ST64((R(7)+R(9)*8), R(0));
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = LD16((R(0)+0x4ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(0)+0x4ull), r_);
    }
    goto L_12b084c;
L_12b084c:
    R(2) = LD64((R(2)+0x18ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x12b0853ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_12b07f0; }
    goto L_12b0855;
L_12b0855:
    R(0) = LD64((R(10)+0x80ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b08ae; }
    goto L_12b0861;
L_12b0861:
    R(8) = LD64((R(0)+0x8ull));
    { uint64_t a_ = LD8((R(8)+0x88ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b08a5; }
    goto L_12b086f;
L_12b086f:
    R(2) = LD64((R(0)));
    R(1) = (uint32_t)(LD8((R(2)+0x4ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b08a5; }
    goto L_12b087e;
L_12b087e:
    ST64((R(15)+R(3)*8), R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    R(1) = LD64((R(0)+0x8ull));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    ST8((R(1)+0x88ull), 0x1ull);
    { uint64_t a_ = LD8((R(2)+0x4ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b08a5; }
    goto L_12b0899;
L_12b0899:
    ST64((R(7)+R(9)*8), R(2));
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = LD16((R(2)+0x4ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(2)+0x4ull), r_);
    }
    goto L_12b08a5;
L_12b08a5:
    R(0) = LD64((R(0)+0x18ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x12b08acull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_12b0861; }
    goto L_12b08ae;
L_12b08ae:
    R(2) = (uint32_t)(LDS32((R(5)+0x19980ull)));
    R(8) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x12b08bcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_12b07a0; }
    goto L_12b08c2;
L_12b08c2:
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b08eb; }
    goto L_12b08cd;
L_12b08cd:
    R(7) = (uint32_t)(0xfffeull);
    goto L_12b08d2;
L_12b08d2:
    R(1) = LD64((R(8)+R(0)*8));
    { uint64_t a_ = LD32((R(1))), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b08df; }
    goto L_12b08db;
L_12b08db:
    { uint64_t a_ = LD16((R(1)+0x4ull)), b_ = (uint64_t)(uint16_t)R(7), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(1)+0x4ull), r_);
    }
    goto L_12b08df;
L_12b08df:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x12b08e5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_12b08d2; }
    goto L_12b08e7;
L_12b08e7:
    R(7) = LDS64((R(5)+0xffffffffffffffd0ull));
    goto L_12b08eb;
L_12b08eb:
    R(1) = (uint32_t)(LD32(0x20f3504ull));
    R(0) = (uint32_t)(LD32(0x20f3500ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(6); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(14); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32(0x20f34fcull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32(0x20f34f8ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_12b0a46; }
    goto L_12b0917;
L_12b0917:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    R(9) = (uint32_t)(0x2ull);
    STS32((R(4)+0x30ull), 0xd1ull);
    STS64((R(4)+0x28ull), R(0));
    R(2) = (uint32_t)(0x19318ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    R(8) = (uint32_t)((R(9)+0x6ull));
    R(4) -= 8; STS64(R(4), 0x12b094bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(12) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b09ad; }
    goto L_12b0955;
L_12b0955:
    R(1) = LDS64((R(5)+0x19970ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)(LDS32((R(5)+0x19980ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x50ull), R(1));
    R(1) = LDS64((R(5)+0x19978ull));
    STS64((R(4)+0x48ull), R(1));
    R(1) = LDS64((R(4)+0x78ull));
    STS64((R(4)+0x40ull), R(1));
    R(1) = LDS64((R(5)+0xffffffffffffff80ull));
    STS64((R(4)+0x38ull), R(1));
    R(1) = LDS64((R(4)+0x60ull));
    STS64((R(4)+0x30ull), R(12));
    STS64((R(4)+0x28ull), R(13));
    STS64((R(4)+0x20ull), R(1));
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x12b09a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_12b3930(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(3) = R(0);
    goto L_12b09b0;
L_12b09ad:
    R(3) = R(15);
    goto L_12b09b0;
L_12b09b0:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x12b09b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_12b4530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = LDS64((R(4)+0x68ull));
    R(0) = LDS64((R(5)+0xffffffffffffff90ull));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(4)+0x68ull), R(1));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_12b09e7; }
    goto L_12b09d1;
L_12b09d1:
    R(1) = (R(5)+0xffffffffffffff98ull);
    R(4) -= 8; STS64(R(4), 0x12b09daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_605a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = LDS64((R(5)+0xffffffffffffffb0ull));
    R(1) = LDS64((R(4)+0x68ull));
    STS64((R(5)+0xffffffffffffff90ull), R(0));
    goto L_12b09e7;
L_12b09e7:
    R(0) = LDS64((R(5)+0xffffffffffffff98ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(8) = LDS64((R(4)+0x60ull));
    R(11) = R(15);
    STS64((R(5)+0xffffffffffffffa8ull), R(1));
    ST64((R(0)+R(1)*8+0xfffffffffffffff8ull), R(3));
    R(3) = R(15);
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x19980ull)));
    STS32((R(5)+0x19980ull), (uint64_t)(uint32_t)R(2));
    R(8) = (R(8)+R(0)*8);
    R(1) = (R(0)+R(0)*2);
    STS64((R(4)+0x60ull), R(8));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffff80ull)), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(5)+0xffffffffffffff80ull), r_);
    }
    { uint64_t a_ = LDS64((R(4)+0x78ull)), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(4)+0x78ull), r_);
    }
    R(13) = (R(13)+R(0)*8);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(12) = (R(12)+R(0)*8);
    STS64((R(4)+0x70ull), R(12));
    R(12) = R(15);
    goto L_12b0a46;
L_12b0a46:
    R(0) = (uint32_t)(LDS32((R(5)+0x19988ull)));
    R(1) = LDS64((R(5)+0x19970ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffff88ull)), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(5)+0xffffffffffffff88ull), r_);
    }
    STS32((R(5)+0x19988ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x193a8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = LDS64((R(5)+0xffffffffffffff88ull));
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x12b0a6dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_12b0760; }
    goto L_12b0a73;
L_12b0a73:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b0b4e; }
    goto L_12b0a7b;
L_12b0a7b:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    R(9) = (uint32_t)(0x2ull);
    STS32((R(4)+0x30ull), 0xefull);
    STS64((R(4)+0x28ull), R(0));
    R(2) = (uint32_t)(0x19318ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    R(8) = (uint32_t)((R(9)+0x6ull));
    R(4) -= 8; STS64(R(4), 0x12b0aafull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(12) = LDS64((R(5)+0x19970ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b0b11; }
    goto L_12b0abb;
L_12b0abb:
    R(1) = LDS64((R(5)+0x19978ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)(LDS32((R(5)+0x19980ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x50ull), R(12));
    STS64((R(4)+0x48ull), R(1));
    R(1) = LDS64((R(4)+0x78ull));
    STS64((R(4)+0x40ull), R(1));
    R(1) = LDS64((R(5)+0xffffffffffffff80ull));
    STS64((R(4)+0x38ull), R(1));
    R(1) = LDS64((R(4)+0x70ull));
    STS64((R(4)+0x30ull), R(1));
    R(1) = LDS64((R(4)+0x60ull));
    STS64((R(4)+0x28ull), R(13));
    STS64((R(4)+0x20ull), R(1));
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x12b0b0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_12b3930(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(3) = R(0);
    goto L_12b0b14;
L_12b0b11:
    R(3) = R(15);
    goto L_12b0b14;
L_12b0b14:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x12b0b1cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_12b4530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = LDS64((R(5)+0xffffffffffffff90ull));
    R(13) = LDS64((R(4)+0x68ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(13), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(13), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_12b0b39; }
    goto L_12b0b30;
L_12b0b30:
    R(1) = (R(5)+0xffffffffffffff98ull);
    R(4) -= 8; STS64(R(4), 0x12b0b39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_605a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_12b0b39;
L_12b0b39:
    R(14) = LDS64((R(5)+0xffffffffffffff98ull));
    STS64((R(5)+0xffffffffffffffa8ull), R(13));
    ST64((R(14)+R(13)*8+0xfffffffffffffff8ull), R(3));
    R(1) = (uint32_t)(LDS32((R(5)+0x19910ull)));
    goto L_12b0b64;
L_12b0b4e:
    R(1) = (uint32_t)(LDS32((R(5)+0x19910ull)));
    R(12) = LDS64((R(5)+0x19970ull));
    goto L_12b0b5b;
L_12b0b5b:
    R(14) = LDS64((R(5)+0xffffffffffffff98ull));
    R(13) = LDS64((R(4)+0x68ull));
    goto L_12b0b64;
L_12b0b64:
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD8((R(5)+R(3)*8+0x1970cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b0b91; }
    goto L_12b0b74;
L_12b0b74:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x12b0b89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = (uint32_t)(LDS32((R(5)+0x19910ull)));
    goto L_12b0b9e;
L_12b0b91:
    R(0) = (uint32_t)(LD32((R(5)+R(3)*8+0x19708ull)));
    { uint64_t a_ = LDS32((R(5)+0x19700ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    STS32((R(5)+0x19700ull), r_);
    }
    goto L_12b0b9e;
L_12b0b9e:
    R(0) = (uint32_t)(LD32((R(5)+R(3)*8+0x19708ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS32((R(5)+0x19704ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    STS32((R(5)+0x19704ull), r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS32((R(5)+0x19910ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b0c14; }
    goto L_12b0bbb;
L_12b0bbb:
    R(7) = R(14);
    goto L_12b0bc0;
L_12b0bc0:
    R(3) = LD64((R(7)));
    { uint64_t a_ = LD64((R(3)+0x192a8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b0c00; }
    goto L_12b0bcd;
L_12b0bcd:
    x0_ = XLD((R(3)+0x192a8ull), 16);
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)(0x1ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(2) = LDS64((R(5)+0xffffffffffffffd0ull));
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x12b0bf2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    ST64((R(3)+0x192a8ull), R(15));
    ST32((R(3)+0x192b0ull), (uint64_t)(uint32_t)R(15));
    goto L_12b0c00;
L_12b0c00:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x12b0c0cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_12b0bc0; }
    goto L_12b0c0e;
L_12b0c0e:
    R(1) = (uint32_t)(LDS32((R(5)+0x19910ull)));
    goto L_12b0c14;
L_12b0c14:
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD8((R(5)+R(3)*8+0x1970cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b0c42; }
    goto L_12b0c24;
L_12b0c24:
    R(2) = LDS64((R(5)+0xffffffffffffffe0ull));
    R(8) = (uint32_t)(0x1ull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x12b0c3aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = (uint32_t)(LDS32((R(5)+0x19910ull)));
    goto L_12b0c4f;
L_12b0c42:
    R(0) = (uint32_t)(LD32((R(5)+R(3)*8+0x19708ull)));
    { uint64_t a_ = LDS32((R(5)+0x19700ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    STS32((R(5)+0x19700ull), r_);
    }
    goto L_12b0c4f;
L_12b0c4f:
    R(0) = (uint32_t)(LD32((R(5)+R(3)*8+0x19708ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS32((R(5)+0x19704ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    STS32((R(5)+0x19704ull), r_);
    }
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    STS32((R(5)+0x19910ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD8((R(5)+R(3)*8+0x1970cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b0c92; }
    goto L_12b0c74;
L_12b0c74:
    R(2) = LDS64((R(5)+0xffffffffffffffe8ull));
    R(8) = (uint32_t)(0x1ull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x12b0c8aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = (uint32_t)(LDS32((R(5)+0x19910ull)));
    goto L_12b0c9f;
L_12b0c92:
    R(0) = (uint32_t)(LD32((R(5)+R(3)*8+0x19708ull)));
    { uint64_t a_ = LDS32((R(5)+0x19700ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    STS32((R(5)+0x19700ull), r_);
    }
    goto L_12b0c9f;
L_12b0c9f:
    R(0) = (uint32_t)(LD32((R(5)+R(3)*8+0x19708ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS32((R(5)+0x19704ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    STS32((R(5)+0x19704ull), r_);
    }
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    STS32((R(5)+0x19910ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD8((R(5)+R(3)*8+0x1970cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b0ce2; }
    goto L_12b0cc4;
L_12b0cc4:
    R(2) = LDS64((R(5)+0xfffffffffffffff0ull));
    R(8) = (uint32_t)(0x1ull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x12b0cdaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = (uint32_t)(LDS32((R(5)+0x19910ull)));
    goto L_12b0cef;
L_12b0ce2:
    R(0) = (uint32_t)(LD32((R(5)+R(3)*8+0x19708ull)));
    { uint64_t a_ = LDS32((R(5)+0x19700ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    STS32((R(5)+0x19700ull), r_);
    }
    goto L_12b0cef;
L_12b0cef:
    R(0) = (uint32_t)(LD32((R(5)+R(3)*8+0x19708ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS32((R(5)+0x19704ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    STS32((R(5)+0x19704ull), r_);
    }
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    STS32((R(5)+0x19910ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD8((R(5)+R(3)*8+0x1970cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b0d32; }
    goto L_12b0d14;
L_12b0d14:
    R(2) = LDS64((R(5)+0xffffffffffffffb8ull));
    R(8) = (uint32_t)(0x1ull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x12b0d2aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = (uint32_t)(LDS32((R(5)+0x19910ull)));
    goto L_12b0d3f;
L_12b0d32:
    R(0) = (uint32_t)(LD32((R(5)+R(3)*8+0x19708ull)));
    { uint64_t a_ = LDS32((R(5)+0x19700ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    STS32((R(5)+0x19700ull), r_);
    }
    goto L_12b0d3f;
L_12b0d3f:
    R(0) = (uint32_t)(LD32((R(5)+R(3)*8+0x19708ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS32((R(5)+0x19704ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    STS32((R(5)+0x19704ull), r_);
    }
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    STS32((R(5)+0x19910ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD8((R(5)+R(3)*8+0x1970cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b0d82; }
    goto L_12b0d64;
L_12b0d64:
    R(2) = LDS64((R(5)+0xffffffffffffffc0ull));
    R(8) = (uint32_t)(0x1ull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x12b0d7aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = (uint32_t)(LDS32((R(5)+0x19910ull)));
    goto L_12b0d8f;
L_12b0d82:
    R(0) = (uint32_t)(LD32((R(5)+R(3)*8+0x19708ull)));
    { uint64_t a_ = LDS32((R(5)+0x19700ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    STS32((R(5)+0x19700ull), r_);
    }
    goto L_12b0d8f;
L_12b0d8f:
    R(0) = (uint32_t)(LD32((R(5)+R(3)*8+0x19708ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS32((R(5)+0x19704ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    STS32((R(5)+0x19704ull), r_);
    }
    STS32((R(5)+0x19910ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b0e18; }
    goto L_12b0da9;
L_12b0da9:
    goto L_12b0db0;
L_12b0db0:
    R(7) = LD64((R(12)+0x19330ull));
    R(14) = LD64((R(14)+R(15)*8));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b0dea; }
    goto L_12b0dc1;
L_12b0dc1:
    R(6) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x70ull)));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b0dea; }
    goto L_12b0dca;
L_12b0dca:
    R(3) = LD64((R(14)+0x60ull));
    goto L_12b0dd0;
L_12b0dd0:
    R(0) = LD64((R(7)));
    R(8) = (R(3)+0x8ull);
    R(2) = LD64((R(3)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x20ull)); R(4) -= 8; STS64(R(4), 0x12b0de0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(3) = (R(3)+0x20ull);
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x12b0de8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_12b0dd0; }
    goto L_12b0dea;
L_12b0dea:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b0e0c; }
    goto L_12b0def;
L_12b0def:
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x12b0df7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_12b4250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x2ull);
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x12b0e0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_12b0e0c;
L_12b0e0c:
    R(14) = LDS64((R(5)+0xffffffffffffff98ull));
    { uint64_t a_ = R(15), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x12b0e16ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_12b0db0; }
    goto L_12b0e18;
L_12b0e18:
    R(1) = (R(5)+0xffffffffffffff98ull);
    R(4) -= 8; STS64(R(4), 0x12b0e21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x12b0e29ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_12b57a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = R(12);
    { uint64_t a_ = R(4), b_ = 0x19a28ull, r_ = (a_ + b_) & ~0ull;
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; TAIL F_12b27a0(c); return;
}

void F_12b0e50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_12b0e50:
    R(0) = LD64((R(2)));
    R(8) = LD64((R(1)));
    R(1) = (uint32_t)(LD32((R(0)+0x1cull)));
    { uint64_t a_ = LD32((R(8)+0x1cull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_L(&F));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_12b0e70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_12b0e70:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0x1b0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_E(&F)) { goto L_12b0f1a; }
    goto L_12b0e86;
L_12b0e86:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12b0e8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b0f0d; }
    goto L_12b0e93;
L_12b0e93:
    R(2) = LD64(0x21cc048ull);
    R(8) = LD64((R(2)+0x20ull));
    R(10) = (uint32_t)(LD32((R(8)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b0ead; }
    goto L_12b0ea7;
L_12b0ea7:
    R(8) = (uint32_t)((R(10)+0x1ull));
    goto L_12b0ed7;
L_12b0ead:
    R(1) = (uint32_t)(LD32((R(3)+0x20ull)));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x12b0eb7ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)*2+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    goto L_12b0ed7;
L_12b0ed7:
    R(1) = (R(3)+0x28ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(4) -= 8; STS64(R(4), 0x12b0ee3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_a23570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (R(3)+0x8ull);
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), 0x0ull);
    R(8) = R(3);
    R(2) = 0x12b0f20ull;
    R(4) -= 8; STS64(R(4), 0x12b0f05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_a25050(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x12b0f0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_12aa5f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_12b0f0d;
L_12b0f0d:
    R(1) = R(3);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; TAIL F_12b1240(c); return;
L_12b0f1a:
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_12b0f20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7];
L_12b0f20:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = LD64((R(1)+0x3b8ull));
    R(7) = (R(1)+0x1b8ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    R(0) = (R(8)+R(8)*2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(14) = LD64((R(1)+R(0)*8+0x30ull));
    { uint64_t a_ = R(7), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(6) = LD64((R(1)+R(0)*8+0x28ull));
    STS64((R(4)+0xe0ull), R(14));
    R(0) = LD64((R(7)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST32((R(7)+0x8ull), 0x2ull);
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_12b0f88; }
    goto L_12b0f73;
L_12b0f73:
    R(9) = (uint32_t)(0x8ull);
    R(2) = R(14);
    R(1) = R(7);
    R(8) = (uint32_t)((R(9)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x12b0f88ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_12b0f88;
L_12b0f88:
    R(0) = LD64((R(3)+0x1a8ull));
    R(0) = (R(0)+R(6)*8);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b1225; }
    goto L_12b0f9c;
L_12b0f9c:
    STS64((R(4)+0xd8ull), R(5));
    R(1) = (uint32_t)(0xfffeull);
    STS64((R(4)+0x98ull), R(13));
    STS64((R(4)+0x90ull), R(15));
    XSTS((R(4)+0x80ull), x6_, 16);
    XSTS((R(4)+0x70ull), x7_, 16);
    goto L_12b0fd0;
L_12b0fd0:
    R(13) = LD64((R(0)));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0xd0ull), R(0));
    { uint64_t a_ = LD16((R(13)+0x4ull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(13)+0x4ull), r_);
    }
    { uint64_t a_ = LD32((R(13))), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b11ee; }
    goto L_12b0fef;
L_12b0fef:
    x6_ = XLD((R(13)+0x34ull), 4);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x12b0ffdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x7_ = x0_;
    x0_ = x6_;
    XSTS((R(4)+0x38ull), x7_, 4);
    R(4) -= 8; STS64(R(4), 0x12b100eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    XSTS((R(4)+0x3cull), x0_, 4);
    x2_ = XLD((R(13)+0x1cull), 4);
    x4_ = XLD((R(13)+0x20ull), 4);
    x3_ = x2_;
    x1_ = x4_;
    x_MULSS(&x3_, x0_);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x4_, x0_);
    x0_ = XLD((R(13)+0x28ull), 4);
    x_SUBSS(&x3_, x1_);
    x1_ = XLD((R(13)+0x24ull), 4);
    x_MULSS(&x2_, x7_);
    x_SUBSS(&x1_, x3_);
    x_ADDSS(&x4_, x2_);
    XSTS((R(4)+0x30ull), x1_, 4);
    x_SUBSS(&x0_, x4_);
    XSTS((R(4)+0x34ull), x0_, 4);
    R(5) = LD64((R(13)+0x70ull));
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b11b8; }
    goto L_12b106b;
L_12b106b:
    goto L_12b1070;
L_12b1070:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(5)+0x40ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b11a3; }
    goto L_12b107b;
L_12b107b:
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_12b1080;
L_12b1080:
    R(1) = LD64((R(5)+0x28ull));
    R(8) = (R(4)+0x30ull);
    R(3) = LD64((R(5)+0x38ull));
    R(2) = (R(4)+0x40ull);
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    STS8((R(4)+0x20ull), 0x1ull);
    R(0) = LD64((R(1)));
    R(9) = (uint32_t)(LD32((R(3)+0x18ull)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x28ull)); R(4) -= 8; STS64(R(4), 0x12b10a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    R(1) = LD64((R(5)+0x28ull));
    R(8) = (R(13)+0xcull);
    R(9) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(2) = (R(4)+0x50ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x28ull)); R(4) -= 8; STS64(R(4), 0x12b10c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    x1_ = XLDS((R(4)+0x40ull), 4);
    x2_ = XLDS((R(4)+0x44ull), 4);
    x_MINSS(&x1_, XLDS((R(4)+0x50ull), 4));
    x_MINSS(&x2_, XLDS((R(4)+0x54ull), 4));
    XST((R(3)), x1_, 4);
    XST((R(3)+0x4ull), x2_, 4);
    x3_ = XLDS((R(4)+0x48ull), 4);
    x0_ = XLDS((R(4)+0x4cull), 4);
    x_MAXSS(&x3_, XLDS((R(4)+0x58ull), 4));
    x_MAXSS(&x0_, XLDS((R(4)+0x5cull), 4));
    XST((R(3)+0x8ull), x3_, 4);
    XST((R(3)+0xcull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x1cull)));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(12)+0x8ull));
    rt_ucomi(&F, x1_.f[0], (XLD((R(0)+R(1)*8), 4)).f[0]);
    if (CC_B(&F)) { goto L_12b1134; }
    goto L_12b1116;
L_12b1116:
    rt_ucomi(&F, x2_.f[0], (XLD((R(0)+R(1)*8+0x4ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_12b1134; }
    goto L_12b111d;
L_12b111d:
    x0_ = XLD((R(0)+R(1)*8+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_12b1134; }
    goto L_12b1128;
L_12b1128:
    x0_ = XLD((R(0)+R(1)*8+0xcull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0xcull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_12b1194; }
    goto L_12b1134;
L_12b1134:
    x1_ = XLD((R(13)+0xcull), 4);
    x0_ = XLD((R(13)+0x10ull), 4);
    x_SUBSS(&x1_, XLDS((R(4)+0x30ull), 4));
    x_SUBSS(&x0_, XLDS((R(4)+0x34ull), 4));
    R(0) = LD64((R(7)+0x18ull));
    STS64((R(4)+0x60ull), R(3));
    R(3) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(4)+0x68ull), x1_, 4);
    XSTS((R(4)+0x6cull), x0_, 4);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_12b1178; }
    goto L_12b1170;
L_12b1170:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x12b1178ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_7f5df0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_12b1178;
L_12b1178:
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
    if (CC_E(&F)) { goto L_12b1194; }
    goto L_12b118c;
L_12b118c:
    x0_ = XLDS((R(4)+0x60ull), 16);
    XST((R(1)), x0_, 16);
    goto L_12b1194;
L_12b1194:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(5)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x12b119dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_12b1080; }
    goto L_12b11a3;
L_12b11a3:
    R(5) = LD64((R(5)+0x18ull));
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x12b11aaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_12b1070; }
    goto L_12b11b0;
L_12b11b0:
    R(14) = LDS64((R(4)+0xe0ull));
    goto L_12b11b8;
L_12b11b8:
    R(1) = LD64((R(13)+0x88ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b11e1; }
    goto L_12b11c4;
L_12b11c4:
    goto L_12b11d0;
L_12b11d0:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0xffffffdeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(0)+0x8ull), r_);
    }
    R(1) = LD64((R(1)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x12b11dfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_12b11d0; }
    goto L_12b11e1;
L_12b11e1:
    R(0) = LDS64((R(4)+0xd0ull));
    R(1) = (uint32_t)(0xfffeull);
    goto L_12b11ee;
L_12b11ee:
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    STS64((R(4)+0xe0ull), R(14));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x12b11faull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_12b0fd0; }
    goto L_12b1200;
L_12b1200:
    x7_ = XLDS((R(4)+0x70ull), 16);
    x6_ = XLDS((R(4)+0x80ull), 16);
    R(15) = LDS64((R(4)+0x90ull));
    R(13) = LDS64((R(4)+0x98ull));
    R(5) = LDS64((R(4)+0xd8ull));
    goto L_12b1225;
L_12b1225:
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_12b1240(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_12b1240:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x24ull)));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = R(1);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(5), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_12b1290; }
    goto L_12b1265;
L_12b1265:
    R(0) = (R(1)+0x1e8ull);
    R(1) = (R(5)+0xfffffffffffffffeull);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    R(9) = (R(1)+R(1));
    goto L_12b1280;
L_12b1280:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(0)+0xffffffffffffffe0ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(0))), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (R(0)+0x40ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x12b128eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_12b1280; }
    goto L_12b1290;
L_12b1290:
    { uint64_t a_ = R(9), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_12b12a1; }
    goto L_12b1295;
L_12b1295:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(10) = (uint32_t)(LD32((R(9)+R(6)+0x1c8ull)));
    goto L_12b12a1;
L_12b12a1:
    R(0) = (uint32_t)((R(2)+R(8)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_12b14c5; }
    goto L_12b12ae;
L_12b12ae:
    { uint64_t a_ = LD8(0x20f34d1ull), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(4)+0x90ull), R(3));
    STS64((R(4)+0x98ull), R(7));
    STS64((R(4)+0xa0ull), R(14));
    if (CC_E(&F)) { goto L_12b1466; }
    goto L_12b12d3;
L_12b12d3:
    R(14) = (R(6)+0x1b8ull);
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(0) = LD64((R(14)+0x18ull));
    R(7) = LD64((R(14)+0x10ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_12b12f8; }
    goto L_12b12ed;
L_12b12ed:
    R(2) = R(3);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x12b12f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_826d40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    goto L_12b12f8;
L_12b12f8:
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    ST64((R(14)+0x10ull), R(3));
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b1347; }
    goto L_12b1309;
L_12b1309:
    R(3) = (R(6)+0x1e8ull);
    { uint64_t a_ = R(5), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(5) = r_;
    }
    goto L_12b1320;
L_12b1320:
    R(8) = LD64((R(3)));
    R(1) = R(7);
    R(2) = LD64((R(3)+0xfffffffffffffff0ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x12b1333ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(0) = LD64((R(3)));
    R(3) = (R(3)+0x20ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x12b1345ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_12b1320; }
    goto L_12b1347;
L_12b1347:
    R(3) = LD64((R(14)));
    R(7) = LD64((R(14)+0x10ull));
    R(5) = R(7);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(5) = r_;
    } }
    { uint64_t a_ = R(5), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b143c; }
    goto L_12b1361;
L_12b1361:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    R(2) = (uint32_t)(0x28ull);
    STS32((R(4)+0x30ull), 0x359ull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    R(9) = (uint32_t)((R(2)+0xffffffffffffffdaull));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffe0ull));
    R(4) -= 8; STS64(R(4), 0x12b1393ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b13bb; }
    goto L_12b1398;
L_12b1398:
    ST64((R(0)+0x8ull), R(5));
    R(1) = 0x12b0e50ull;
    { uint64_t a_ = R(5), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    ST64((R(0)), R(3));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(5) = r_;
    } }
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(1));
    ST64((R(0)+0x20ull), R(15));
    goto L_12b13be;
L_12b13bb:
    R(0) = R(15);
    goto L_12b13be;
L_12b13be:
    R(1) = LD64(0x21cc048ull);
    R(2) = 0x12b1700ull;
    STS64((R(4)+0x50ull), R(15));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(15));
    R(8) = R(0);
    x0_ = XLDS((R(4)+0x50ull), 16);
    R(1) = LD64((R(1)+0x20ull));
    STS64((R(4)+0x50ull), R(2));
    R(2) = (R(4)+0x60ull);
    STS8((R(4)+0x40ull), (uint64_t)(uint8_t)R(15));
    STS32((R(4)+0x38ull), 0x1ull);
    STS64((R(4)+0x30ull), R(2));
    R(2) = (R(4)+0x50ull);
    XSTS((R(4)+0x60ull), x0_, 16);
    STS64((R(4)+0x58ull), R(15));
    STS32((R(4)+0x20ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x12b141eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_a27da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b143c; }
    goto L_12b1423;
L_12b1423:
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(0);
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x12b143cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    goto L_12b143c;
L_12b143c:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b14ad; }
    goto L_12b1441;
L_12b1441:
    R(0) = LD64((R(3)));
    R(9) = (R(3)+0x8ull);
    R(1) = LD64((R(6)+0x3b8ull));
    R(8) = R(0);
    R(2) = (uint32_t)(LD32((R(0)+0x1cull)));
    R(4) -= 8; STS64(R(4), 0x12b145aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_12898f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(3) = (R(3)+0x10ull);
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x12b1462ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_12b1441; }
    goto L_12b1464;
L_12b1464:
    goto L_12b14ad;
L_12b1466:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b14ad; }
    goto L_12b146b;
L_12b146b:
    R(14) = (R(6)+0x1b8ull);
    goto L_12b1472;
L_12b1472:
    R(7) = LD64((R(14)+0x10ull));
    R(3) = LD64((R(14)));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b14a3; }
    goto L_12b147e;
L_12b147e:
    goto L_12b1480;
L_12b1480:
    R(0) = LD64((R(3)));
    R(9) = (R(3)+0x8ull);
    R(1) = LD64((R(6)+0x3b8ull));
    R(8) = R(0);
    R(2) = (uint32_t)(LD32((R(0)+0x1cull)));
    R(4) -= 8; STS64(R(4), 0x12b1499ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_12898f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(3) = (R(3)+0x10ull);
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x12b14a1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_12b1480; }
    goto L_12b14a3;
L_12b14a3:
    { uint64_t a_ = R(14), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x12b14abull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_12b1472; }
    goto L_12b14ad;
L_12b14ad:
    R(7) = LDS64((R(4)+0x98ull));
    R(3) = LDS64((R(4)+0x90ull));
    R(14) = LDS64((R(4)+0xa0ull));
    goto L_12b14c5;
L_12b14c5:
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_12b14d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14]; XMM x0_ = c->x[0];
L_12b14d0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffcb8ull);
    { uint64_t a_ = R(4), b_ = 0x440ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint32_t)(LD32((R(2)+0x40ull)));
    R(9) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b16f5; }
    goto L_12b14f2;
L_12b14f2:
    R(2) = LD64((R(2)+0x18ull));
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x18ull), R(7));
    R(7) = (uint32_t)(0x10ull);
    ST64((R(0)+0x20ull), R(14));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(LD32(0x20f34ecull));
    ST32((R(5)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(0));
    R(0) = 0x1ef7e10ull;
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    R(0) = (R(5)+0x148ull);
    ST64((R(5)+0xffffffffffffff98ull), R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST64((R(5)+0xffffffffffffff88ull), R(14));
    ST32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(14));
    ST64((R(5)+0x128ull), R(2));
    ST32((R(5)+0x130ull), (uint64_t)(uint32_t)R(8));
    goto L_12b1541;
L_12b1541:
    ST64((R(0)+0xfffffffffffffff0ull), R(14));
    ST32((R(0)+0xfffffffffffffff8ull), 0x4bull);
    ST64((R(0)), R(14));
    ST64((R(0)+0x8ull), 0x1ull);
    R(0) = (R(0)+0x20ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; rt_loop_tick(c, 0x12b155full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; x0_ = c->x[0];  } goto L_12b1541; }
    goto L_12b1561;
L_12b1561:
    R(0) = (R(9)+0x192a8ull);
    R(9) = (uint32_t)(LD32((R(5)+0x130ull)));
    ST64((R(5)+0x338ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b16c4; }
    goto L_12b157f;
L_12b157f:
    R(0) = LD64((R(5)+0xffffffffffffff80ull));
    R(2) = LD64((R(0)+0x8ull));
    R(0) = 0x12aa780ull;
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b159c; }
    goto L_12b1593;
L_12b1593:
    R(1) = (R(5)+0xffffffffffffff80ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(2); R(4) -= 8; STS64(R(4), 0x12b1599ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_12b159c;
L_12b159c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b16bb; }
    goto L_12b15a5;
L_12b15a5:
    R(3) = LD64(0x21cc048ull);
    STS64((R(4)+0x458ull), R(6));
    R(0) = LD64((R(3)+0x20ull));
    R(10) = (uint32_t)(LD32((R(0)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b15c7; }
    goto L_12b15c1;
L_12b15c1:
    R(8) = (uint32_t)((R(10)+0x1ull));
    goto L_12b15ec;
L_12b15c7:
    R(1) = (uint32_t)(LD32((R(5)+0xffffffffffffffa0ull)));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x12b15d1ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; x0_ = c->x[0]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)*2+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(8) = (uint32_t)R(8); }
    goto L_12b15ec;
L_12b15ec:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (R(5)+0xffffffffffffffa8ull);
    R(4) -= 8; STS64(R(4), 0x12b15f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; F_a23570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(2) = LD64((R(5)+0xffffffffffffff88ull));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST32((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b1624; }
    goto L_12b1606;
L_12b1606:
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x12b1615ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(3) = LD64(0x21cc048ull);
    ST64((R(5)+0xffffffffffffff88ull), R(14));
    ST32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(14));
    goto L_12b1624;
L_12b1624:
    R(1) = LD64((R(3)+0x20ull));
    R(0) = 0x12b0f20ull;
    STS64((R(4)+0x50ull), R(14));
    R(8) = (R(5)+0xffffffffffffff80ull);
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(14));
    R(2) = (R(4)+0x50ull);
    x0_ = XLDS((R(4)+0x50ull), 16);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(4)+0x40ull), 0x1ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS32((R(4)+0x38ull), 0x1ull);
    STS64((R(4)+0x30ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    XSTS((R(4)+0x70ull), x0_, 16);
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(14));
    STS64((R(4)+0x58ull), R(14));
    R(4) -= 8; STS64(R(4), 0x12b167full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; F_a27da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(6) = LDS64((R(4)+0x458ull));
    STS64((R(4)+0x60ull), R(0));
    x0_ = XLDS((R(4)+0x60ull), 16);
    XST((R(5)+0xffffffffffffff88ull), x0_, 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b16bb; }
    goto L_12b169a;
L_12b169a:
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(0);
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x12b16b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    ST64((R(5)+0xffffffffffffff88ull), R(14));
    ST32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(14));
    goto L_12b16bb;
L_12b16bb:
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x12b16c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; F_12b1240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    goto L_12b16c4;
L_12b16c4:
    R(14) = LDS64((R(4)+0x468ull));
    R(3) = (R(5)+0x338ull);
    goto L_12b16d3;
L_12b16d3:
    { uint64_t a_ = R(3), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x12b16dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; rt_loop_tick(c, 0x12b16e3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; x0_ = c->x[0];  } goto L_12b16d3; }
    goto L_12b16e5;
L_12b16e5:
    R(7) = LDS64((R(4)+0x460ull));
    R(3) = LDS64((R(4)+0x450ull));
    goto L_12b16f5;
L_12b16f5:
    { uint64_t a_ = R(4), b_ = 0x440ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; return;
}

void F_12b1700(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_12b1700:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = LD64((R(1)+0x18ull));
    R(3) = R(1);
    R(8) = LD64((R(1)+0x10ull));
    R(2) = LD64((R(1)+0x8ull));
    R(1) = LD64((R(1)));
    R(4) -= 8; STS64(R(4), 0x12b171dull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_12b1740(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x2ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x12b1732ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_809ee0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_12b1740(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_12b1740:
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = R(2);
    R(5) = R(9);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(14) = R(8);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(13) = R(2);
    R(7) = R(1);
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_12b1814; }
    goto L_12b1771;
L_12b1771:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b186a; }
    goto L_12b177a;
L_12b177a:
    R(9) = R(0);
    STS64((R(4)+0x20ull), R(5));
    R(8) = R(13);
    R(1) = (R(4)+0x30ull);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x12b1792ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_12b1a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = LDS64((R(4)+0x38ull));
    R(0) = R(14);
    R(6) = LDS64((R(4)+0x30ull));
    R(2) = ((int64_t)R(0) < 0) ? ~0ull : 0;
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(8) = R(3);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(14) = R(0);
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = ((int64_t)R(0) < 0) ? ~0ull : 0;
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(9) = R(5);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(0) = R(13);
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_12b17e6; }
    goto L_12b17d5;
L_12b17d5:
    R(2) = (R(3)+0x10ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x12b17e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_12b1740(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = R(6);
    goto L_12b1800;
L_12b17e6:
    R(8) = R(0);
    R(2) = R(13);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x12b17f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_12b1740(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(13) = (R(3)+0x10ull);
    STS64((R(4)+0x88ull), R(13));
    goto L_12b1800;
L_12b1800:
    R(0) = R(13);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x12b180eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_12b1771; }
    goto L_12b1814;
L_12b1814:
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b185d; }
    goto L_12b181a;
L_12b181a:
    R(14) = R(7);
    { uint64_t a_ = R(7), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_12b185d; }
    goto L_12b1822;
L_12b1822:
    R(3) = R(14);
    { uint64_t a_ = R(14), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_12b1854; }
    goto L_12b182a;
L_12b182a:
    goto L_12b1830;
L_12b1830:
    R(6) = (R(3)+0xfffffffffffffff0ull);
    R(1) = R(3);
    R(2) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(5); R(4) -= 8; STS64(R(4), 0x12b183cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b1854; }
    goto L_12b1840;
L_12b1840:
    x1_ = XLD((R(3)), 16);
    x0_ = XLD((R(6)), 16);
    XST((R(3)), x0_, 16);
    R(3) = R(6);
    XST((R(6)), x1_, 16);
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x12b1852ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_12b1830; }
    goto L_12b1854;
L_12b1854:
    { uint64_t a_ = R(14), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x12b185bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_12b1822; }
    goto L_12b185d;
L_12b185d:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
L_12b186a:
    STS64((R(4)+0x40ull), R(15));
    R(15) = R(13);
    { uint64_t a_ = R(15), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(15), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(15) = r_;
    } }
    R(14) = R(15);
    STS64((R(4)+0x80ull), R(15));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b1994; }
    goto L_12b1890;
L_12b1890:
    STS64((R(4)+0x90ull), R(12));
    R(1) = (R(15)+0xffffffffffffffffull);
    R(12) = R(1);
    R(13) = R(14);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(12), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(12) = r_;
    } }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(13), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(13) = r_;
    } }
    { uint64_t a_ = R(13), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    goto L_12b18b0;
L_12b18b0:
    x0_ = XLD((R(13)+0xfffffffffffffff0ull), 16);
    { uint64_t a_ = R(14), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(14) = r_;
    }
    R(13) = (R(13)+0xfffffffffffffff0ull);
    R(3) = R(14);
    R(6) = R(14);
    XSTS((R(4)+0x30ull), x0_, 16);
    { uint64_t a_ = R(14), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_12b190c; }
    goto L_12b18cc;
L_12b18cc:
    goto L_12b18d0;
L_12b18d0:
    R(6) = (R(6)*2+0x2ull);
    R(1) = R(6);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(1)+0xfffffffffffffff0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(5); R(4) -= 8; STS64(R(4), 0x12b18e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b18ef; }
    goto L_12b18ec;
L_12b18ec:
    { uint64_t a_ = R(6), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(6) = r_;
    }
    goto L_12b18ef;
L_12b18ef:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = R(6);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(7)+R(0)*8), 16);
    XST((R(7)+R(3)*8), x0_, 16);
    R(3) = R(6);
    { uint64_t a_ = R(6), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x12b1906ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_12b18d0; }
    goto L_12b1908;
L_12b1908:
    R(1) = (R(15)+0xffffffffffffffffull);
    goto L_12b190c;
L_12b190c:
    { uint64_t a_ = R(6), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b192c; }
    goto L_12b1911;
L_12b1911:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b192c; }
    goto L_12b1917;
L_12b1917:
    R(0) = R(15);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x0_ = XLD((R(7)+R(0)*8+0xfffffffffffffff0ull), 16);
    XST((R(7)+R(3)*8), x0_, 16);
    R(3) = R(1);
    goto L_12b192c;
L_12b192c:
    { uint64_t a_ = R(14), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_12b196b; }
    goto L_12b1931;
L_12b1931:
    R(6) = (R(3)+0xffffffffffffffffull);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    R(2) = (R(4)+0x30ull);
    R(15) = R(6);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(15), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(15) = r_;
    } }
    { uint64_t a_ = R(15), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(5); R(4) -= 8; STS64(R(4), 0x12b194cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b1963; }
    goto L_12b1950;
L_12b1950:
    x0_ = XLD((R(15)), 16);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    XST((R(7)+R(3)*8), x0_, 16);
    R(3) = R(6);
    { uint64_t a_ = R(14), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x12b1961ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_12b1931; }
    goto L_12b1963;
L_12b1963:
    R(15) = LDS64((R(4)+0x80ull));
    goto L_12b196b;
L_12b196b:
    x0_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = (R(15)+0xffffffffffffffffull);
    XST((R(7)+R(3)*8), x0_, 16);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x12b197eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_12b18b0; }
    goto L_12b1984;
L_12b1984:
    R(13) = LDS64((R(4)+0x88ull));
    R(12) = LDS64((R(4)+0x90ull));
    goto L_12b1994;
L_12b1994:
    { uint64_t a_ = R(15), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(15) = LDS64((R(4)+0x40ull));
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x12b199dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_12b185d; }
    goto L_12b19a3;
L_12b19a3:
    R(3) = (R(13)+0xfffffffffffffff0ull);
    goto L_12b19b0;
L_12b19b0:
    x0_ = XLD((R(3)), 16);
    R(8) = R(3);
    STS64((R(4)+0x20ull), R(5));
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(9) = (R(4)+0x30ull);
    XSTS((R(4)+0x30ull), x0_, 16);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(7)), 16);
    R(1) = R(7);
    XST((R(3)), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x12b19dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_12b1ca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = R(3);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x12b19f2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_12b19b0; }
    goto L_12b19f4;
L_12b19f4:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_12b1a10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_12b1a10:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(9));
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
    R(14) = LDS64((R(4)+0x80ull));
    R(15) = (R(9)+0xffffffffffffffffull);
    R(6) = R(15);
    R(5) = (R(8)+0xfffffffffffffff0ull);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    R(12) = R(2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    R(1) = R(2);
    { uint64_t a_ = R(6), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_12b1a5c; }
    goto L_12b1a57;
L_12b1a57:
    R(13) = R(5);
    goto L_12b1ac0;
L_12b1a5c:
    R(3) = R(15);
    R(9) = R(14);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(7) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    R(0) = (R(3)+R(2));
    R(8) = (R(7)+R(2));
    STS64((R(4)+0x80ull), R(0));
    R(2) = R(0);
    R(4) -= 8; STS64(R(4), 0x12b1a89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_12b1c20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = R(6);
    R(8) = (R(3)+R(6));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(9) = R(14);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x12b1a9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_12b1c20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(13) = R(5);
    R(1) = R(5);
    { uint64_t a_ = R(13), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(13);
    R(9) = R(14);
    R(8) = R(5);
    R(4) -= 8; STS64(R(4), 0x12b1ab8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_12b1c20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LDS64((R(4)+0x80ull));
    goto L_12b1ac0;
L_12b1ac0:
    R(9) = R(14);
    R(8) = R(13);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x12b1aceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_12b1c20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(5)), 16);
    R(3) = 0xffffffffffffffffull;
    R(7) = R(15);
    x1_ = XLD((R(6)), 16);
    XST((R(6)), x0_, 16);
    XST((R(5)), x1_, 16);
    goto L_12b1af0;
L_12b1af0:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    R(2) = R(5);
    R(6) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(14); R(4) -= 8; STS64(R(4), 0x12b1b06ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b1b29; }
    goto L_12b1b0a;
L_12b1b0a:
    goto L_12b1b10;
L_12b1b10:
    { uint64_t a_ = R(3), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b1b29; }
    goto L_12b1b15;
L_12b1b15:
    { uint64_t a_ = R(6), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(2) = R(5);
    R(1) = R(6);
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = R(14); R(4) -= 8; STS64(R(4), 0x12b1b25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x12b1b27ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_12b1b10; }
    goto L_12b1b29;
L_12b1b29:
    { uint64_t a_ = R(7), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(7) = r_;
    }
    R(1) = R(5);
    R(6) = R(7);
    R(13) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(2) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(14); R(4) -= 8; STS64(R(4), 0x12b1b42ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b1b5f; }
    goto L_12b1b46;
L_12b1b46:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b1b5f; }
    goto L_12b1b4b;
L_12b1b4b:
    { uint64_t a_ = R(6), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(1) = R(5);
    R(2) = R(6);
    { uint64_t a_ = R(7), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = R(14); R(4) -= 8; STS64(R(4), 0x12b1b5bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x12b1b5dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_12b1b46; }
    goto L_12b1b5f;
L_12b1b5f:
    R(1) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = XLD((R(1)), 16);
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_12b1b89; }
    goto L_12b1b71;
L_12b1b71:
    R(0) = R(7);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(12)+R(0)*8), 16);
    XST((R(1)), x0_, 16);
    XST((R(12)+R(0)*8), x1_, 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x12b1b84ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_12b1af0;
L_12b1b89:
    x0_ = XLD((R(5)), 16);
    R(0) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffeull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(1)), x0_, 16);
    XST((R(5)), x1_, 16);
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b1bdb; }
    goto L_12b1ba5;
L_12b1ba5:
    R(1) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = 0xffffffffffffffffull;
    { uint64_t a_ = R(3), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(3) = r_;
    }
    goto L_12b1bc0;
L_12b1bc0:
    x0_ = XLD((R(0)), 16);
    R(0) = (R(0)+0xfffffffffffffff0ull);
    x1_ = XLD((R(1)), 16);
    XST((R(1)), x0_, 16);
    R(1) = (R(1)+0x10ull);
    XST((R(0)+0x10ull), x1_, 16);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x12b1bd9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_12b1bc0; }
    goto L_12b1bdb;
L_12b1bdb:
    R(1) = LDS64((R(4)+0x60ull));
    R(0) = (R(12)+0xfffffffffffffff0ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(13), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(13) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(1)+0x8ull), R(0));
    R(0) = R(1);
    ST64((R(1)), R(3));
    R(3) = LDS64((R(4)+0x68ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_12b1c20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_12b1c20:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    R(7) = R(1);
    R(2) = R(1);
    R(6) = R(9);
    R(1) = R(3);
    R(5) = R(8);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x12b1c48ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b1c58; }
    goto L_12b1c4c;
L_12b1c4c:
    x0_ = XLD((R(7)), 16);
    x1_ = XLD((R(3)), 16);
    XST((R(3)), x0_, 16);
    XST((R(7)), x1_, 16);
    goto L_12b1c58;
L_12b1c58:
    R(2) = R(3);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x12b1c60ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b1c72; }
    goto L_12b1c64;
L_12b1c64:
    x0_ = XLD((R(3)), 16);
    x1_ = XLD((R(5)), 16);
    XST((R(5)), x0_, 16);
    XST((R(3)), x1_, 16);
    goto L_12b1c72;
L_12b1c72:
    R(2) = R(7);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x12b1c7aull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b1c8a; }
    goto L_12b1c7e;
L_12b1c7e:
    x0_ = XLD((R(7)), 16);
    x1_ = XLD((R(3)), 16);
    XST((R(3)), x0_, 16);
    XST((R(7)), x1_, 16);
    goto L_12b1c8a;
L_12b1c8a:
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
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_12b1ca0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_12b1ca0:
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
    R(14) = LDS64((R(4)+0x70ull));
    R(0) = (R(8)+0xffffffffffffffffull);
    R(5) = R(0);
    STS64((R(4)+0x50ull), R(0));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(5) = r_;
    } }
    R(13) = R(9);
    R(15) = R(8);
    R(3) = R(2);
    R(6) = R(1);
    R(12) = R(2);
    R(7) = R(2);
    { uint64_t a_ = R(2), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_12b1d2e; }
    goto L_12b1ce7;
L_12b1ce7:
    goto L_12b1cf0;
L_12b1cf0:
    R(7) = (R(7)*2+0x2ull);
    R(1) = R(7);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(1)+0xfffffffffffffff0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(14); R(4) -= 8; STS64(R(4), 0x12b1d09ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b1d10; }
    goto L_12b1d0d;
L_12b1d0d:
    { uint64_t a_ = R(7), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(7) = r_;
    }
    goto L_12b1d10;
L_12b1d10:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = R(7);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(6)+R(0)*8), 16);
    XST((R(6)+R(3)*8), x0_, 16);
    R(3) = R(7);
    { uint64_t a_ = R(7), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x12b1d27ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_12b1cf0; }
    goto L_12b1d29;
L_12b1d29:
    R(0) = LDS64((R(4)+0x50ull));
    goto L_12b1d2e;
L_12b1d2e:
    { uint64_t a_ = R(7), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b1d4c; }
    goto L_12b1d33;
L_12b1d33:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b1d4c; }
    goto L_12b1d39;
L_12b1d39:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x0_ = XLD((R(6)+R(15)*8+0xfffffffffffffff0ull), 16);
    XST((R(6)+R(3)*8), x0_, 16);
    R(3) = R(0);
    goto L_12b1d4c;
L_12b1d4c:
    { uint64_t a_ = R(12), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_12b1d82; }
    goto L_12b1d51;
L_12b1d51:
    R(7) = (R(3)+0xffffffffffffffffull);
    R(2) = R(13);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    R(5) = R(7);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(5) = r_;
    } }
    { uint64_t a_ = R(5), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(14); R(4) -= 8; STS64(R(4), 0x12b1d6bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b1d82; }
    goto L_12b1d6f;
L_12b1d6f:
    x0_ = XLD((R(5)), 16);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    XST((R(6)+R(3)*8), x0_, 16);
    R(3) = R(7);
    { uint64_t a_ = R(12), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x12b1d80ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_12b1d51; }
    goto L_12b1d82;
L_12b1d82:
    x0_ = XLD((R(13)), 16);
    R(5) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    XST((R(6)+R(3)*8), x0_, 16);
    R(3) = LDS64((R(4)+0x58ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_12b1db0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r10_ = c->r[10];
L_12b1db0:
    R(0) = LD64((R(1)));
    R(10) = R(2);
    R(8) = (uint32_t)(LD32((R(0)+0x1cull)));
    R(0) = LD64((R(2)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(0)+0x1cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_12b1dc6; }
    goto L_12b1dc3;
L_12b1dc3:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; return;
L_12b1dc6:
    if (CC_NE(&F)) { goto L_12b1dda; }
    goto L_12b1dc8;
L_12b1dc8:
    R(0) = LD64((R(10)+0x8ull));
    R(2) = LD64((R(1)+0x8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x1cull)));
    { uint64_t a_ = LD32((R(2)+0x1cull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_L(&F));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; return;
L_12b1dda:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; return;
}

void F_12b1de0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_12b1de0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x1a8ull));
    R(3) = R(1);
    { uint64_t a_ = LD64((R(0)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b1e99; }
    goto L_12b1dfb;
L_12b1dfb:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12b1e01ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b1e82; }
    goto L_12b1e08;
L_12b1e08:
    R(1) = LD64(0x21cc048ull);
    R(2) = LD64((R(1)+0x20ull));
    R(10) = (uint32_t)(LD32((R(2)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b1e22; }
    goto L_12b1e1c;
L_12b1e1c:
    R(8) = (uint32_t)((R(10)+0x1ull));
    goto L_12b1e4c;
L_12b1e22:
    R(1) = (uint32_t)(LD32((R(3)+0x20ull)));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x12b1e2cull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)*2+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    goto L_12b1e4c;
L_12b1e4c:
    R(1) = (R(3)+0x28ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(4) -= 8; STS64(R(4), 0x12b1e58ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_a23570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (R(3)+0x8ull);
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), 0x0ull);
    R(8) = R(3);
    R(2) = 0x12b1ea0ull;
    R(4) -= 8; STS64(R(4), 0x12b1e7aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_a25050(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x12b1e82ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_12aa5f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_12b1e82;
L_12b1e82:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x12b1e8aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_12b2180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = LD64((R(3)+0x1a8ull));
    ST64((R(0)+0x60ull), 0x0ull);
    goto L_12b1e99;
L_12b1e99:
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_12b1ea0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_12b1ea0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    R(0) = (R(8)+R(8)*2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(7) = LD64((R(1)+R(0)*8+0x30ull));
    R(6) = LD64((R(1)+R(0)*8+0x28ull));
    R(5) = (R(8)+R(1));
    R(14) = (R(5)+0x1b0ull);
    R(0) = LD64((R(14)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(4)+0x28ull), R(14));
    ST32((R(14)+0x8ull), 0x2ull);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_12b1f00; }
    goto L_12b1eeb;
L_12b1eeb:
    R(9) = (uint32_t)(0x4ull);
    R(2) = R(7);
    R(1) = R(14);
    R(8) = (uint32_t)((R(9)+0x4ull));
    R(4) -= 8; STS64(R(4), 0x12b1f00ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_12b1f00;
L_12b1f00:
    R(15) = LD64((R(3)+0x1a8ull));
    STS64((R(4)+0x80ull), R(15));
    R(0) = LD64((R(15)+0x50ull));
    R(3) = (R(0)+R(6)*4);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b1f3c; }
    goto L_12b1f1c;
L_12b1f1c:
    goto L_12b1f20;
L_12b1f20:
    R(2) = (uint32_t)(LD32((R(3))));
    R(3) = (R(3)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b1f36; }
    goto L_12b1f2b;
L_12b1f2b:
    R(8) = R(14);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x12b1f36ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_12b2410(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_12b1f36;
L_12b1f36:
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x12b1f3aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_12b1f20; }
    goto L_12b1f3c;
L_12b1f3c:
    R(1) = LD64((R(14)));
    R(9) = 0x1294820ull;
    R(12) = LD64((R(14)+0x10ull));
    R(2) = (R(1)+R(12)*8);
    R(8) = R(2);
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x12b1f5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_129c390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(10) = (R(5)+0x3b0ull);
    R(0) = LD64((R(10)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(4)+0x90ull), R(10));
    ST32((R(10)+0x8ull), 0x2ull);
    { uint64_t a_ = R(12), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_12b1f95; }
    goto L_12b1f80;
L_12b1f80:
    R(9) = (uint32_t)(0x8ull);
    R(2) = R(12);
    R(1) = R(10);
    R(8) = (uint32_t)((R(9)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x12b1f95ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_12b1f95;
L_12b1f95:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b216c; }
    goto L_12b1fa0;
L_12b1fa0:
    STS64((R(4)+0x88ull), R(13));
    goto L_12b1fb0;
L_12b1fb0:
    R(0) = LD64((R(14)));
    R(2) = LD64((R(15)+0x8ull));
    R(13) = (R(0)+R(3)*8);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(3)*8)));
    R(1) = (R(0)+R(0)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+0x4ull)));
    R(8) = LD64((R(2)+R(1)*8+0x10ull));
    STS64((R(4)+0x98ull), R(8));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(2)+R(1)*8+0x10ull));
    R(5) = LD64((R(8)+0x10ull));
    R(7) = (uint32_t)(LD32((R(8)+0x18ull)));
    STS64((R(4)+0x20ull), R(0));
    R(14) = LD64((R(0)+0x10ull));
    R(11) = LD64((R(5)+0x20ull));
    R(6) = (uint32_t)(LD32((R(0)+0x18ull)));
    R(15) = LD64((R(14)+0x20ull));
    { uint64_t a_ = R(11), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b2123; }
    goto L_12b2002;
L_12b2002:
    R(1) = LD64((R(15)+0x88ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b2062; }
    goto L_12b200e;
L_12b200e:
    goto L_12b2010;
L_12b2010:
    { uint64_t a_ = LD64((R(1))), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b2059; }
    goto L_12b2015;
L_12b2015:
    R(0) = LD64((R(1)+0x8ull));
    R(9) = LD64((R(0)+0x60ull));
    R(2) = LD64((R(0)+0x68ull));
    R(8) = (uint32_t)(LD32((R(0)+0x70ull)));
    R(10) = (uint32_t)(LD32((R(0)+0x74ull)));
    { uint64_t a_ = R(9), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b2041; }
    goto L_12b202e;
L_12b202e:
    { uint64_t a_ = R(2), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b2041; }
    goto L_12b2033;
L_12b2033:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b2041; }
    goto L_12b2038;
L_12b2038:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b2123; }
    goto L_12b2041;
L_12b2041:
    { uint64_t a_ = R(9), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b2059; }
    goto L_12b2046;
L_12b2046:
    { uint64_t a_ = R(2), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b2059; }
    goto L_12b204b;
L_12b204b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b2059; }
    goto L_12b2050;
L_12b2050:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b2123; }
    goto L_12b2059;
L_12b2059:
    R(1) = LD64((R(1)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x12b2060ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_12b2010; }
    goto L_12b2062;
L_12b2062:
    { uint64_t a_ = LD32((R(15))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b2072; }
    goto L_12b2068;
L_12b2068:
    { uint64_t a_ = LD32((R(11))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b2123; }
    goto L_12b2072;
L_12b2072:
    R(1) = LD64((R(15)+0x80ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b209f; }
    goto L_12b207e;
L_12b207e:
    goto L_12b2080;
L_12b2080:
    { uint64_t a_ = LD64((R(1))), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b2096; }
    goto L_12b2085;
L_12b2085:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD8((R(0)+0x89ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b2123; }
    goto L_12b2096;
L_12b2096:
    R(1) = LD64((R(1)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x12b209dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_12b2080; }
    goto L_12b209f;
L_12b209f:
    R(15) = LDS64((R(4)+0x80ull));
    R(1) = LD64((R(15)+0x80ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b20c3; }
    goto L_12b20b3;
L_12b20b3:
    R(0) = LD64((R(1)));
    R(8) = R(14);
    R(2) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12b20bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b212b; }
    goto L_12b20c3;
L_12b20c3:
    R(0) = LDS64((R(4)+0x98ull));
    R(10) = LDS64((R(4)+0x90ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(4)+0x20ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = LD64((R(10)+0x18ull));
    R(7) = LD64((R(10)+0x10ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_12b2105; }
    goto L_12b20f5;
L_12b20f5:
    R(1) = R(10);
    R(4) -= 8; STS64(R(4), 0x12b20fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_7f5df0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(10) = LDS64((R(4)+0x90ull));
    goto L_12b2105;
L_12b2105:
    R(1) = LD64((R(10)));
    ST64((R(10)+0x10ull), R(7));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = 0xfffffffffffffff0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_E(&F)) { goto L_12b212b; }
    goto L_12b2119;
L_12b2119:
    x0_ = XLDS((R(4)+0x30ull), 16);
    XST((R(1)), x0_, 16);
    goto L_12b212b;
L_12b2123:
    R(15) = LDS64((R(4)+0x80ull));
    goto L_12b212b;
L_12b212b:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_12b2164; }
    goto L_12b2133;
L_12b2133:
    R(14) = LDS64((R(4)+0x28ull));
    R(2) = (uint32_t)(LD32((R(13))));
    R(0) = LD64((R(14)));
    R(0) = (R(0)+R(3)*8);
    goto L_12b2143;
L_12b2143:
    { uint64_t a_ = LD32((R(0))), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x12b2145ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_12b1fb0; }
    goto L_12b214b;
L_12b214b:
    R(1) = (uint32_t)(LD32((R(13)+0x4ull)));
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x12b2152ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_12b1fb0; }
    goto L_12b2158;
L_12b2158:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x12b2162ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_12b2143; }
    goto L_12b2164;
L_12b2164:
    R(13) = LDS64((R(4)+0x88ull));
    goto L_12b216c;
L_12b216c:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_12b2180(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_12b2180:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(1);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(14) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x24ull)));
    { uint64_t a_ = R(14), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_12b21d1; }
    goto L_12b21a6;
L_12b21a6:
    R(2) = (R(14)+0xfffffffffffffffeull);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = (R(5)+0x3e0ull);
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(10) = (R(2)+R(2));
    goto L_12b21c0;
L_12b21c0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(0)+0xffffffffffffffe0ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(0))), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (R(0)+0x40ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x12b21cfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_12b21c0; }
    goto L_12b21d1;
L_12b21d1:
    { uint64_t a_ = R(10), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_12b21e1; }
    goto L_12b21d6;
L_12b21d6:
    R(0) = (R(10)+0x1eull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)(LD32((R(0)+R(5))));
    goto L_12b21e1;
L_12b21e1:
    R(0) = (uint32_t)((R(8)+R(9)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_12b23f9; }
    goto L_12b21ed;
L_12b21ed:
    STS64((R(4)+0x90ull), R(3));
    STS64((R(4)+0x98ull), R(6));
    R(6) = (R(5)+0x3b0ull);
    R(0) = LD64((R(6)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    STS64((R(4)+0xa0ull), R(7));
    R(7) = LD64((R(6)+0x10ull));
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_12b222a; }
    goto L_12b221f;
L_12b221f:
    R(2) = R(3);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x12b222aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_826d40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    goto L_12b222a;
L_12b222a:
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = LD64((R(6))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    ST64((R(6)+0x10ull), R(3));
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b2277; }
    goto L_12b223b;
L_12b223b:
    R(3) = (R(5)+0x3e0ull);
    { uint64_t a_ = R(14), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(14) = r_;
    }
    goto L_12b2250;
L_12b2250:
    R(8) = LD64((R(3)));
    R(1) = R(7);
    R(2) = LD64((R(3)+0xfffffffffffffff0ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x12b2263ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(0) = LD64((R(3)));
    R(3) = (R(3)+0x20ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x12b2275ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_12b2250; }
    goto L_12b2277;
L_12b2277:
    R(3) = LD64((R(6)));
    R(7) = LD64((R(6)+0x10ull));
    R(6) = R(7);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b236c; }
    goto L_12b2291;
L_12b2291:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    R(2) = (uint32_t)(0x28ull);
    STS32((R(4)+0x30ull), 0x359ull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    R(9) = (uint32_t)((R(2)+0xffffffffffffffdaull));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffe0ull));
    R(4) -= 8; STS64(R(4), 0x12b22c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b22eb; }
    goto L_12b22c8;
L_12b22c8:
    ST64((R(0)+0x8ull), R(6));
    R(1) = 0x12b1db0ull;
    { uint64_t a_ = R(6), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    ST64((R(0)), R(3));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(1));
    ST64((R(0)+0x20ull), R(15));
    goto L_12b22ee;
L_12b22eb:
    R(0) = R(15);
    goto L_12b22ee;
L_12b22ee:
    R(1) = LD64(0x21cc048ull);
    R(2) = 0x12b1700ull;
    STS64((R(4)+0x50ull), R(15));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(15));
    R(8) = R(0);
    x0_ = XLDS((R(4)+0x50ull), 16);
    R(1) = LD64((R(1)+0x20ull));
    STS64((R(4)+0x50ull), R(2));
    R(2) = (R(4)+0x60ull);
    STS8((R(4)+0x40ull), (uint64_t)(uint8_t)R(15));
    STS32((R(4)+0x38ull), 0x1ull);
    STS64((R(4)+0x30ull), R(2));
    R(2) = (R(4)+0x50ull);
    XSTS((R(4)+0x60ull), x0_, 16);
    STS64((R(4)+0x58ull), R(15));
    STS32((R(4)+0x20ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x12b234eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_a27da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b236c; }
    goto L_12b2353;
L_12b2353:
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(0);
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x12b236cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    goto L_12b236c;
L_12b236c:
    R(6) = (uint32_t)(0xffffffffull);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b23e1; }
    goto L_12b2379;
L_12b2379:
    goto L_12b2380;
L_12b2380:
    R(1) = LD64((R(3)));
    R(8) = LD64((R(3)+0x8ull));
    R(2) = (uint32_t)(LD32((R(1)+0x1cull)));
    R(0) = (uint32_t)(LD32((R(8)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b2397; }
    goto L_12b2392;
L_12b2392:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b23d7; }
    goto L_12b2397;
L_12b2397:
    R(9) = (uint32_t)(LD32((R(8)+0x18ull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(8) = LD64((R(8)+0x10ull));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(5)+0x1a8ull));
    R(2) = LD64((R(0)+0x90ull));
    STS64((R(4)+0x20ull), R(2));
    R(2) = (uint32_t)(LD32((R(1)+0x18ull)));
    R(1) = LD64((R(1)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x12b23c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_129cfc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b23d7; }
    goto L_12b23c8;
L_12b23c8:
    R(1) = LD64((R(5)+0x1a8ull));
    R(2) = R(0);
    R(4) -= 8; STS64(R(4), 0x12b23d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_12958e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    goto L_12b23d7;
L_12b23d7:
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x12b23dfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_12b2380; }
    goto L_12b23e1;
L_12b23e1:
    R(6) = LDS64((R(4)+0x98ull));
    R(3) = LDS64((R(4)+0x90ull));
    R(7) = LDS64((R(4)+0xa0ull));
    goto L_12b23f9;
L_12b23f9:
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_12b2410(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_12b2410:
    R(11) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xfffffffffffffc18ull);
    { uint64_t a_ = R(4), b_ = 0x4d8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x8ull));
    R(3) = (R(4)+0x58ull);
    ST64((R(11)+0x10ull), R(7));
    ST64((R(11)+0x18ull), R(12));
    ST64((R(11)+0xffffffffffffffe8ull), R(13));
    R(13) = R(1);
    ST64((R(11)+0xffffffffffffffd8ull), R(15));
    R(15) = R(8);
    XST((R(11)+0xffffffffffffffc8ull), x6_, 16);
    R(8) = (uint32_t)(0x100ull);
    XST((R(11)+0xffffffffffffffb8ull), x7_, 16);
    x_XORPS(&x6_, x6_);
    XST((R(11)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(11)+0xffffffffffffff98ull), x9_, 16);
    XST((R(11)+0xffffffffffffff88ull), x10_, 16);
    R(12) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    ST64((R(11)+0x8ull), R(6));
    ST64((R(11)+0xffffffffffffffe0ull), R(14));
    R(9) = (R(12)+R(12)*4);
    x0_ = XLD((R(0)+R(9)*8), 16);
    R(0) = (uint32_t)(LD32((R(1))));
    R(9) = 0x1dab61aull;
    ST32((R(5)+0x360ull), 0x2ull);
    R(1) = (uint32_t)(0x1ull);
    XSTS((R(4)+0x40ull), x0_, 16);
    STS64((R(4)+0x50ull), R(3));
    x7_ = XLDS((R(4)+0x4cull), 4);
    x8_ = XLDS((R(4)+0x48ull), 4);
    x9_ = XLDS((R(4)+0x44ull), 4);
    x10_ = XLDS((R(4)+0x40ull), 4);
    ST32((R(5)+0x35cull), (uint64_t)(uint32_t)R(8));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    goto L_12b24c0;
L_12b24c0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    ST32((R(5)+0x358ull), (uint64_t)(uint32_t)R(1));
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+R(0)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b26fc; }
    goto L_12b24d8;
L_12b24d8:
    R(14) = LD64((R(13)+0x8ull));
    R(6) = (R(7)+R(7)*4);
    x0_ = x10_;
    x1_ = x9_;
    x_SUBSS(&x0_, XLD((R(14)+R(6)*8+0x8ull), 4));
    x2_ = XLD((R(14)+R(6)*8), 4);
    x3_ = XLD((R(14)+R(6)*8+0x4ull), 4);
    x_SUBSS(&x2_, x8_);
    x_SUBSS(&x1_, XLD((R(14)+R(6)*8+0xcull), 4));
    x_SUBSS(&x3_, x7_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_12b26fc; }
    goto L_12b2515;
L_12b2515:
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_12b26fc; }
    goto L_12b251e;
L_12b251e:
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_12b26fc; }
    goto L_12b2527;
L_12b2527:
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_12b26fc; }
    goto L_12b2530;
L_12b2530:
    { uint64_t a_ = LD32((R(14)+R(6)*8+0x1cull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b258c; }
    goto L_12b2538;
L_12b2538:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b26fc; }
    goto L_12b2541;
L_12b2541:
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
    if (CC_BE(&F)) { goto L_12b255c; }
    goto L_12b2554;
L_12b2554:
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x12b255cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_69f100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_12b255c;
L_12b255c:
    R(1) = LD64((R(15)));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(15)+0x10ull), R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST64((R(1)+R(3)*8+0xfffffffffffffff8ull), R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    if (CC_L(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(1)+R(3)*8+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(1)+R(3)*8+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(LD32((R(5)+0x358ull)));
    goto L_12b26f0;
L_12b258c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b2624; }
    goto L_12b2595;
L_12b2595:
    R(1) = LD64(0x21cbb60ull);
    R(0) = (uint32_t)((R(8)+R(8)));
    ST32((R(5)+0x35cull), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)(0x10ull);
    R(0) = (uint32_t)((R(0)*4));
    STS32((R(4)+0x30ull), 0x20ull);
    STS64((R(4)+0x28ull), R(9));
    R(9) = (uint32_t)(LD32((R(5)+0x360ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x12b25d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x358ull)));
    R(2) = R(3);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(1) = R(0);
    STS64((R(4)+0x50ull), R(0));
    R(4) -= 8; STS64(R(4), 0x12b25f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (R(4)+0x58ull);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b2612; }
    goto L_12b25fc;
L_12b25fc:
    R(8) = (uint32_t)(LD32((R(5)+0x360ull)));
    R(2) = R(3);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x12b2612ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_12b2612;
L_12b2612:
    R(3) = LDS64((R(4)+0x50ull));
    R(9) = 0x1dab61aull;
    R(1) = (uint32_t)(LD32((R(5)+0x358ull)));
    goto L_12b2624;
L_12b2624:
    R(0) = (uint32_t)(LD32((R(14)+R(6)*8+0x1cull)));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    ST32((R(3)+R(1)*4), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x358ull)));
    R(1) = (uint32_t)(LD32((R(5)+0x35cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0x358ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b26d2; }
    goto L_12b264b;
L_12b264b:
    R(3) = LDS64((R(4)+0x50ull));
    R(0) = (uint32_t)((R(1)+R(1)));
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x10ull);
    ST32((R(5)+0x35cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(0)*4));
    STS32((R(4)+0x30ull), 0x20ull);
    STS64((R(4)+0x28ull), R(9));
    R(9) = (uint32_t)(LD32((R(5)+0x360ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x12b2691ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x358ull)));
    R(2) = R(3);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(1) = R(0);
    STS64((R(4)+0x50ull), R(0));
    R(4) -= 8; STS64(R(4), 0x12b26acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (R(4)+0x58ull);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b26cc; }
    goto L_12b26b6;
L_12b26b6:
    R(8) = (uint32_t)(LD32((R(5)+0x360ull)));
    R(2) = R(3);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x12b26ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_12b26cc;
L_12b26cc:
    R(0) = (uint32_t)(LD32((R(5)+0x358ull)));
    goto L_12b26d2;
L_12b26d2:
    R(1) = (uint32_t)(LD32((R(14)+R(6)*8+0x20ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x50ull));
    ST32((R(0)+R(2)*4), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(5)+0x358ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(5)+0x358ull), (uint64_t)(uint32_t)R(1));
    goto L_12b26f0;
L_12b26f0:
    R(3) = LDS64((R(4)+0x50ull));
    R(8) = (uint32_t)(LD32((R(5)+0x35cull)));
    goto L_12b26fc;
L_12b26fc:
    R(9) = 0x1dab61aull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x12b2705ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_12b24c0; }
    goto L_12b270b;
L_12b270b:
    x10_ = XLDS((R(4)+0x470ull), 16);
    R(0) = (R(4)+0x58ull);
    x9_ = XLDS((R(4)+0x480ull), 16);
    x8_ = XLDS((R(4)+0x490ull), 16);
    x7_ = XLDS((R(4)+0x4a0ull), 16);
    x6_ = XLDS((R(4)+0x4b0ull), 16);
    R(15) = LDS64((R(4)+0x4c0ull));
    R(14) = LDS64((R(4)+0x4c8ull));
    R(13) = LDS64((R(4)+0x4d0ull));
    R(12) = LDS64((R(4)+0x500ull));
    R(7) = LDS64((R(4)+0x4f8ull));
    R(6) = LDS64((R(4)+0x4f0ull));
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b2786; }
    goto L_12b2770;
L_12b2770:
    R(8) = (uint32_t)(LD32((R(5)+0x360ull)));
    R(2) = R(3);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x12b2786ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_12b2786;
L_12b2786:
    { uint64_t a_ = R(4), b_ = 0x4d8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_12b2790(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_12b2790:
    R(0) = LD64((R(1)+0x18ull));
    R(0) = (uint32_t)(LD32((R(0)+0x19308ull)));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_12b27a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0];
L_12b27a0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    STS64((R(4)+0x20ull), R(14));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffad0ull);
    { uint64_t a_ = R(4), b_ = 0x630ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32(0x20f34d8ull));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(5)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)(0x10ull);
    R(0) = 0x1ef7f48ull;
    STS64((R(5)+0xffffffffffffff98ull), R(1));
    STS64((R(5)+0xffffffffffffff80ull), R(0));
    R(0) = (R(1)+0x192a8ull);
    STS64((R(5)+0x128ull), R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = (R(5)+0x140ull);
    STS64((R(5)+0xffffffffffffff88ull), R(14));
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(14));
    goto L_12b2810;
L_12b2810:
    ST64((R(0)+0xfffffffffffffff0ull), R(14));
    ST32((R(0)+0xfffffffffffffff8ull), 0x4bull);
    ST64((R(0)), R(14));
    ST64((R(0)+0x8ull), 0x1ull);
    R(0) = (R(0)+0x20ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; rt_loop_tick(c, 0x12b282eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0];  } goto L_12b2810; }
    goto L_12b2830;
L_12b2830:
    R(1) = R(3);
    R(0) = (R(5)+0x340ull);
    goto L_12b2840;
L_12b2840:
    ST64((R(0)+0xfffffffffffffff0ull), R(14));
    ST32((R(0)+0xfffffffffffffff8ull), 0x4bull);
    ST64((R(0)), R(14));
    ST64((R(0)+0x8ull), 0x1ull);
    R(0) = (R(0)+0x20ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; rt_loop_tick(c, 0x12b285eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0];  } goto L_12b2840; }
    goto L_12b2860;
L_12b2860:
    R(0) = LDS64((R(5)+0x128ull));
    { uint64_t a_ = LD64((R(0)+0x60ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b29be; }
    goto L_12b2871;
L_12b2871:
    R(0) = LDS64((R(5)+0xffffffffffffff80ull));
    R(2) = LD64((R(0)+0x8ull));
    R(0) = 0x12b2790ull;
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b2892; }
    goto L_12b2885;
L_12b2885:
    R(0) = LDS64((R(5)+0xffffffffffffff98ull));
    R(9) = (uint32_t)(LD32((R(0)+0x19308ull)));
    goto L_12b289b;
L_12b2892:
    R(1) = (R(5)+0xffffffffffffff80ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(2); R(4) -= 8; STS64(R(4), 0x12b2898ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_12b289b;
L_12b289b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b29aa; }
    goto L_12b28a4;
L_12b28a4:
    R(7) = LD64(0x21cc048ull);
    R(1) = LD64((R(7)+0x20ull));
    R(10) = (uint32_t)(LD32((R(1)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b28be; }
    goto L_12b28b8;
L_12b28b8:
    R(8) = (uint32_t)((R(10)+0x1ull));
    goto L_12b28e3;
L_12b28be:
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffffa0ull)));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x12b28c8ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)*2+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    }
    else { R(8) = (uint32_t)R(8); }
    goto L_12b28e3;
L_12b28e3:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (R(5)+0xffffffffffffffa8ull);
    R(4) -= 8; STS64(R(4), 0x12b28efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_a23570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(2) = LDS64((R(5)+0xffffffffffffff88ull));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b291b; }
    goto L_12b28fd;
L_12b28fd:
    R(1) = LD64((R(7)+0x20ull));
    R(8) = (uint32_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x12b290cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(7) = LD64(0x21cc048ull);
    STS64((R(5)+0xffffffffffffff88ull), R(14));
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(14));
    goto L_12b291b;
L_12b291b:
    R(1) = LD64((R(7)+0x20ull));
    R(0) = 0x12b1ea0ull;
    STS64((R(4)+0x50ull), R(14));
    R(8) = (R(5)+0xffffffffffffff80ull);
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(14));
    R(2) = (R(4)+0x50ull);
    x0_ = XLDS((R(4)+0x50ull), 16);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(4)+0x40ull), 0x1ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS32((R(4)+0x38ull), 0x1ull);
    STS64((R(4)+0x30ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    XSTS((R(4)+0x70ull), x0_, 16);
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(14));
    STS64((R(4)+0x58ull), R(14));
    R(4) -= 8; STS64(R(4), 0x12b2976ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_a27da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    STS64((R(4)+0x60ull), R(0));
    x0_ = XLDS((R(4)+0x60ull), 16);
    XSTS((R(5)+0xffffffffffffff88ull), x0_, 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b29aa; }
    goto L_12b2989;
L_12b2989:
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(0);
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x12b29a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    STS64((R(5)+0xffffffffffffff88ull), R(14));
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(14));
    goto L_12b29aa;
L_12b29aa:
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x12b29b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_12b2180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = LDS64((R(5)+0x128ull));
    ST64((R(0)+0x60ull), R(14));
    goto L_12b29be;
L_12b29be:
    R(7) = R(3);
    R(6) = (R(5)+0x530ull);
    goto L_12b29d0;
L_12b29d0:
    { uint64_t a_ = R(6), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x12b29dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; rt_loop_tick(c, 0x12b29e0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0];  } goto L_12b29d0; }
    goto L_12b29e2;
L_12b29e2:
    R(7) = (R(5)+0x330ull);
    goto L_12b29f0;
L_12b29f0:
    { uint64_t a_ = R(7), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x12b29fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; rt_loop_tick(c, 0x12b2a00ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0];  } goto L_12b29f0; }
    goto L_12b2a02;
L_12b2a02:
    R(11) = (R(4)+0x630ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    R(14) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; return;
}

void F_12b2a20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_12b2a20:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(6) = R(2);
    R(3) = R(1);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12b2a36ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b2b42; }
    goto L_12b2a3e;
L_12b2a3e:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    STS64((R(4)+0x80ull), R(5));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x58ull), R(5));
    STS64((R(4)+0x50ull), R(5));
    x0_ = XLDS((R(4)+0x50ull), 16);
    STS64((R(4)+0x88ull), R(7));
    XST((R(3)+0x10ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12b2a6cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b2b20; }
    goto L_12b2a77;
L_12b2a77:
    R(1) = LD64(0x21cc048ull);
    R(2) = LD64((R(1)+0x20ull));
    R(9) = (uint32_t)(LD32((R(2)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b2a91; }
    goto L_12b2a8b;
L_12b2a8b:
    R(8) = (uint32_t)((R(5)+0x1ull));
    goto L_12b2abb;
L_12b2a91:
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x12b2a9bull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(9)*2+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    goto L_12b2abb;
L_12b2abb:
    R(1) = (R(3)+0x30ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(4) -= 8; STS64(R(4), 0x12b2ac7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; F_a23570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    STS64((R(4)+0x48ull), R(5));
    R(1) = (R(4)+0x50ull);
    STS64((R(4)+0x38ull), R(1));
    R(8) = 0x12ace60ull;
    STS64((R(4)+0x50ull), R(5));
    R(1) = (R(4)+0x60ull);
    STS64((R(4)+0x30ull), R(1));
    R(2) = (R(3)+0x10ull);
    R(1) = LD64((R(3)+0x8ull));
    R(9) = R(3);
    STS64((R(4)+0x58ull), R(5));
    x0_ = XLDS((R(4)+0x50ull), 16);
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(0));
    x1_ = XLD((R(6)), 16);
    STS64((R(4)+0x28ull), R(5));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x60ull), x0_, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x12b2b20ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; F_a23890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_12b2b20;
L_12b2b20:
    R(7) = LDS64((R(4)+0x88ull));
    R(0) = (R(3)+0x10ull);
    R(5) = LDS64((R(4)+0x80ull));
    R(3) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; return;
L_12b2b42:
    R(3) = LDS64((R(4)+0x90ull));
    R(0) = R(6);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_12b2b60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_12b2b60:
    R(0) = LD64((R(1)+0x1b0ull));
    R(0) = (uint32_t)(LD32((R(0)+0x68ull)));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_12b2b70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_12b2b70:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1ef7f70ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b2b92; }
    goto L_12b2b88;
L_12b2b88:
    R(2) = (uint32_t)(0x1b8ull);
    R(4) -= 8; STS64(R(4), 0x12b2b92ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_12b2b92;
L_12b2b92:
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_12b2ba0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_12b2ba0:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(6) = R(2);
    R(3) = R(1);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12b2bb6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b2cc2; }
    goto L_12b2bbe;
L_12b2bbe:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    STS64((R(4)+0x80ull), R(5));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x58ull), R(5));
    STS64((R(4)+0x50ull), R(5));
    x0_ = XLDS((R(4)+0x50ull), 16);
    STS64((R(4)+0x88ull), R(7));
    XST((R(3)+0x10ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12b2becull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b2ca0; }
    goto L_12b2bf7;
L_12b2bf7:
    R(1) = LD64(0x21cc048ull);
    R(2) = LD64((R(1)+0x20ull));
    R(9) = (uint32_t)(LD32((R(2)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b2c11; }
    goto L_12b2c0b;
L_12b2c0b:
    R(8) = (uint32_t)((R(5)+0x1ull));
    goto L_12b2c3b;
L_12b2c11:
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x12b2c1bull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(9)*2+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    goto L_12b2c3b;
L_12b2c3b:
    R(1) = (R(3)+0x30ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(4) -= 8; STS64(R(4), 0x12b2c47ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; F_a23570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    STS64((R(4)+0x48ull), R(5));
    R(1) = (R(4)+0x50ull);
    STS64((R(4)+0x38ull), R(1));
    R(8) = 0x12ab040ull;
    STS64((R(4)+0x50ull), R(5));
    R(1) = (R(4)+0x60ull);
    STS64((R(4)+0x30ull), R(1));
    R(2) = (R(3)+0x10ull);
    R(1) = LD64((R(3)+0x8ull));
    R(9) = R(3);
    STS64((R(4)+0x58ull), R(5));
    x0_ = XLDS((R(4)+0x50ull), 16);
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(0));
    x1_ = XLD((R(6)), 16);
    STS64((R(4)+0x28ull), R(5));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x60ull), x0_, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x12b2ca0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; F_a23890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_12b2ca0;
L_12b2ca0:
    R(7) = LDS64((R(4)+0x88ull));
    R(0) = (R(3)+0x10ull);
    R(5) = LDS64((R(4)+0x80ull));
    R(3) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; return;
L_12b2cc2:
    R(3) = LDS64((R(4)+0x90ull));
    R(0) = R(6);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_12b2ce0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_12b2ce0:
    R(0) = LD64((R(1)+0x1b0ull));
    R(0) = (uint32_t)(LD32((R(0)+0x70ull)));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_12b2cf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_12b2cf0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1ef7f58ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b2d12; }
    goto L_12b2d08;
L_12b2d08:
    R(2) = (uint32_t)(0x1b8ull);
    R(4) -= 8; STS64(R(4), 0x12b2d12ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_12b2d12;
L_12b2d12:
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_12b2d20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_12b2d20:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(6) = R(2);
    R(3) = R(1);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12b2d36ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b2e42; }
    goto L_12b2d3e;
L_12b2d3e:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    STS64((R(4)+0x80ull), R(5));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x58ull), R(5));
    STS64((R(4)+0x50ull), R(5));
    x0_ = XLDS((R(4)+0x50ull), 16);
    STS64((R(4)+0x88ull), R(7));
    XST((R(3)+0x10ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12b2d6cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b2e20; }
    goto L_12b2d77;
L_12b2d77:
    R(1) = LD64(0x21cc048ull);
    R(2) = LD64((R(1)+0x20ull));
    R(9) = (uint32_t)(LD32((R(2)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b2d91; }
    goto L_12b2d8b;
L_12b2d8b:
    R(8) = (uint32_t)((R(5)+0x1ull));
    goto L_12b2dbb;
L_12b2d91:
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x12b2d9bull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(9)*2+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    goto L_12b2dbb;
L_12b2dbb:
    R(1) = (R(3)+0x30ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(4) -= 8; STS64(R(4), 0x12b2dc7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; F_a23570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    STS64((R(4)+0x48ull), R(5));
    R(1) = (R(4)+0x50ull);
    STS64((R(4)+0x38ull), R(1));
    R(8) = 0x12af4d0ull;
    STS64((R(4)+0x50ull), R(5));
    R(1) = (R(4)+0x60ull);
    STS64((R(4)+0x30ull), R(1));
    R(2) = (R(3)+0x10ull);
    R(1) = LD64((R(3)+0x8ull));
    R(9) = R(3);
    STS64((R(4)+0x58ull), R(5));
    x0_ = XLDS((R(4)+0x50ull), 16);
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(0));
    x1_ = XLD((R(6)), 16);
    STS64((R(4)+0x28ull), R(5));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x60ull), x0_, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x12b2e20ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; F_a23890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_12b2e20;
L_12b2e20:
    R(7) = LDS64((R(4)+0x88ull));
    R(0) = (R(3)+0x10ull);
    R(5) = LDS64((R(4)+0x80ull));
    R(3) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; return;
L_12b2e42:
    R(3) = LDS64((R(4)+0x90ull));
    R(0) = R(6);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_12b2e60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_12b2e60:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1ef7f10ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b2e82; }
    goto L_12b2e78;
L_12b2e78:
    R(2) = (uint32_t)(0x1b8ull);
    R(4) -= 8; STS64(R(4), 0x12b2e82ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_12b2e82;
L_12b2e82:
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_12b2e90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_12b2e90:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x28ull));
    { uint64_t a_ = LD8((R(0)+0x3cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b2ef6; }
    goto L_12b2e9e;
L_12b2e9e:
    { uint64_t a_ = LD32((R(0)+0x70ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b2ef6; }
    goto L_12b2ea4;
L_12b2ea4:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x40ull), R(3));
    STS64((R(4)+0x38ull), R(0));
    R(3) = (R(1)+0x10ull);
    STS64((R(4)+0x30ull), R(0));
    R(8) = 0x12aef30ull;
    x0_ = XLDS((R(4)+0x30ull), 16);
    R(0) = (R(4)+0x30ull);
    R(9) = R(1);
    R(1) = LD64((R(1)+0x8ull));
    XST((R(3)), x0_, 16);
    STS64((R(4)+0x20ull), R(0));
    x1_ = XLD((R(2)), 16);
    R(2) = R(3);
    XSTS((R(4)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x12b2ee9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_a23740(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
L_12b2ef6:
    R(0) = R(2);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_12b2f00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_12b2f00:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1ef7f00ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b2f22; }
    goto L_12b2f18;
L_12b2f18:
    R(2) = (uint32_t)(0x30ull);
    R(4) -= 8; STS64(R(4), 0x12b2f22ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_12b2f22;
L_12b2f22:
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_12b2f30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_12b2f30:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (R(1)+0x10ull);
    STS64((R(4)+0x38ull), R(0));
    R(8) = 0x12ab4c0ull;
    STS64((R(4)+0x30ull), R(0));
    R(9) = R(1);
    x0_ = XLDS((R(4)+0x30ull), 16);
    R(1) = LD64((R(1)+0x8ull));
    R(0) = (R(4)+0x30ull);
    STS64((R(4)+0x20ull), R(0));
    XST((R(3)), x0_, 16);
    x1_ = XLD((R(2)), 16);
    R(2) = R(3);
    XSTS((R(4)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x12b2f76ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_a23740(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_12b2f80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_12b2f80:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1ef7f38ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b2fa2; }
    goto L_12b2f98;
L_12b2f98:
    R(2) = (uint32_t)(0x30ull);
    R(4) -= 8; STS64(R(4), 0x12b2fa2ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_12b2fa2;
L_12b2fa2:
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_12b2fb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_12b2fb0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (R(1)+0x10ull);
    STS64((R(4)+0x38ull), R(0));
    R(8) = 0x12ade10ull;
    STS64((R(4)+0x30ull), R(0));
    R(9) = R(1);
    x0_ = XLDS((R(4)+0x30ull), 16);
    R(1) = LD64((R(1)+0x8ull));
    R(0) = (R(4)+0x30ull);
    STS64((R(4)+0x20ull), R(0));
    XST((R(3)), x0_, 16);
    x1_ = XLD((R(2)), 16);
    R(2) = R(3);
    XSTS((R(4)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x12b2ff6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_a23740(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_12b3000(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_12b3000:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1ef7f28ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b3022; }
    goto L_12b3018;
L_12b3018:
    R(2) = (uint32_t)(0x30ull);
    R(4) -= 8; STS64(R(4), 0x12b3022ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_12b3022;
L_12b3022:
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_12b3030(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_12b3030:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(6) = R(2);
    R(3) = R(1);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12b3046ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b3152; }
    goto L_12b304e;
L_12b304e:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    STS64((R(4)+0x80ull), R(5));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x58ull), R(5));
    STS64((R(4)+0x50ull), R(5));
    x0_ = XLDS((R(4)+0x50ull), 16);
    STS64((R(4)+0x88ull), R(7));
    XST((R(3)+0x10ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12b307cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b3130; }
    goto L_12b3087;
L_12b3087:
    R(1) = LD64(0x21cc048ull);
    R(2) = LD64((R(1)+0x20ull));
    R(9) = (uint32_t)(LD32((R(2)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b30a1; }
    goto L_12b309b;
L_12b309b:
    R(8) = (uint32_t)((R(5)+0x1ull));
    goto L_12b30cb;
L_12b30a1:
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x12b30abull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(9)*2+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    goto L_12b30cb;
L_12b30cb:
    R(1) = (R(3)+0x30ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(4) -= 8; STS64(R(4), 0x12b30d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; F_a23570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    STS64((R(4)+0x48ull), R(5));
    R(1) = (R(4)+0x50ull);
    STS64((R(4)+0x38ull), R(1));
    R(8) = 0x12aeea0ull;
    STS64((R(4)+0x50ull), R(5));
    R(1) = (R(4)+0x60ull);
    STS64((R(4)+0x30ull), R(1));
    R(2) = (R(3)+0x10ull);
    R(1) = LD64((R(3)+0x8ull));
    R(9) = R(3);
    STS64((R(4)+0x58ull), R(5));
    x0_ = XLDS((R(4)+0x50ull), 16);
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(0));
    x1_ = XLD((R(6)), 16);
    STS64((R(4)+0x28ull), R(5));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x60ull), x0_, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x12b3130ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; F_a23890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_12b3130;
L_12b3130:
    R(7) = LDS64((R(4)+0x88ull));
    R(0) = (R(3)+0x10ull);
    R(5) = LDS64((R(4)+0x80ull));
    R(3) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; return;
L_12b3152:
    R(3) = LDS64((R(4)+0x90ull));
    R(0) = R(6);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_12b3170(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_12b3170:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1ef7ec0ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b3192; }
    goto L_12b3188;
L_12b3188:
    R(2) = (uint32_t)(0x1b8ull);
    R(4) -= 8; STS64(R(4), 0x12b3192ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_12b3192;
L_12b3192:
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_12b31a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_12b31a0:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x28ull));
    { uint64_t a_ = LD32((R(0)+0x68ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b3200; }
    goto L_12b31ae;
L_12b31ae:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x40ull), R(3));
    STS64((R(4)+0x38ull), R(0));
    R(3) = (R(1)+0x10ull);
    STS64((R(4)+0x30ull), R(0));
    R(8) = 0x12b4dd0ull;
    x0_ = XLDS((R(4)+0x30ull), 16);
    R(0) = (R(4)+0x30ull);
    R(9) = R(1);
    R(1) = LD64((R(1)+0x8ull));
    XST((R(3)), x0_, 16);
    STS64((R(4)+0x20ull), R(0));
    x1_ = XLD((R(2)), 16);
    R(2) = R(3);
    XSTS((R(4)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x12b31f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_a23740(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
L_12b3200:
    R(0) = R(2);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_12b3210(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_12b3210:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1ef7eb0ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b3232; }
    goto L_12b3228;
L_12b3228:
    R(2) = (uint32_t)(0x30ull);
    R(4) -= 8; STS64(R(4), 0x12b3232ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_12b3232;
L_12b3232:
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_12b3240(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_12b3240:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (R(1)+0x10ull);
    STS64((R(4)+0x38ull), R(0));
    R(8) = 0x12ad5d0ull;
    STS64((R(4)+0x30ull), R(0));
    R(9) = R(1);
    x0_ = XLDS((R(4)+0x30ull), 16);
    R(1) = LD64((R(1)+0x8ull));
    R(0) = (R(4)+0x30ull);
    STS64((R(4)+0x20ull), R(0));
    XST((R(3)), x0_, 16);
    x1_ = XLD((R(2)), 16);
    R(2) = R(3);
    XSTS((R(4)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x12b3286ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_a23740(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_12b3290(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_12b3290:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1ef7ef0ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b32b2; }
    goto L_12b32a8;
L_12b32a8:
    R(2) = (uint32_t)(0x30ull);
    R(4) -= 8; STS64(R(4), 0x12b32b2ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_12b32b2;
L_12b32b2:
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_12b32c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_12b32c0:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(6) = R(2);
    R(3) = R(1);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12b32d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b33e2; }
    goto L_12b32de;
L_12b32de:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    STS64((R(4)+0x80ull), R(5));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x58ull), R(5));
    STS64((R(4)+0x50ull), R(5));
    x0_ = XLDS((R(4)+0x50ull), 16);
    STS64((R(4)+0x88ull), R(7));
    XST((R(3)+0x10ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12b330cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b33c0; }
    goto L_12b3317;
L_12b3317:
    R(1) = LD64(0x21cc048ull);
    R(2) = LD64((R(1)+0x20ull));
    R(9) = (uint32_t)(LD32((R(2)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b3331; }
    goto L_12b332b;
L_12b332b:
    R(8) = (uint32_t)((R(5)+0x1ull));
    goto L_12b335b;
L_12b3331:
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x12b333bull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(9)*2+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    goto L_12b335b;
L_12b335b:
    R(1) = (R(3)+0x30ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(4) -= 8; STS64(R(4), 0x12b3367ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; F_a23570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    STS64((R(4)+0x48ull), R(5));
    R(1) = (R(4)+0x50ull);
    STS64((R(4)+0x38ull), R(1));
    R(8) = 0x12ad490ull;
    STS64((R(4)+0x50ull), R(5));
    R(1) = (R(4)+0x60ull);
    STS64((R(4)+0x30ull), R(1));
    R(2) = (R(3)+0x10ull);
    R(1) = LD64((R(3)+0x8ull));
    R(9) = R(3);
    STS64((R(4)+0x58ull), R(5));
    x0_ = XLDS((R(4)+0x50ull), 16);
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(0));
    x1_ = XLD((R(6)), 16);
    STS64((R(4)+0x28ull), R(5));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x60ull), x0_, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x12b33c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; F_a23890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_12b33c0;
L_12b33c0:
    R(7) = LDS64((R(4)+0x88ull));
    R(0) = (R(3)+0x10ull);
    R(5) = LDS64((R(4)+0x80ull));
    R(3) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; return;
L_12b33e2:
    R(3) = LDS64((R(4)+0x90ull));
    R(0) = R(6);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_12b3400(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_12b3400:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1ef7ed8ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b3422; }
    goto L_12b3418;
L_12b3418:
    R(2) = (uint32_t)(0x1b8ull);
    R(4) -= 8; STS64(R(4), 0x12b3422ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_12b3422;
L_12b3422:
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_12b3430(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_12b3430:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(6) = R(2);
    R(3) = R(1);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12b3446ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b3552; }
    goto L_12b344e;
L_12b344e:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    STS64((R(4)+0x80ull), R(5));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x58ull), R(5));
    STS64((R(4)+0x50ull), R(5));
    x0_ = XLDS((R(4)+0x50ull), 16);
    STS64((R(4)+0x88ull), R(7));
    XST((R(3)+0x10ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12b347cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b3530; }
    goto L_12b3487;
L_12b3487:
    R(1) = LD64(0x21cc048ull);
    R(2) = LD64((R(1)+0x20ull));
    R(9) = (uint32_t)(LD32((R(2)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b34a1; }
    goto L_12b349b;
L_12b349b:
    R(8) = (uint32_t)((R(5)+0x1ull));
    goto L_12b34cb;
L_12b34a1:
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x12b34abull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(9)*2+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    goto L_12b34cb;
L_12b34cb:
    R(1) = (R(3)+0x30ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(4) -= 8; STS64(R(4), 0x12b34d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; F_a23570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    STS64((R(4)+0x48ull), R(5));
    R(1) = (R(4)+0x50ull);
    STS64((R(4)+0x38ull), R(1));
    R(8) = 0x12ab570ull;
    STS64((R(4)+0x50ull), R(5));
    R(1) = (R(4)+0x60ull);
    STS64((R(4)+0x30ull), R(1));
    R(2) = (R(3)+0x10ull);
    R(1) = LD64((R(3)+0x8ull));
    R(9) = R(3);
    STS64((R(4)+0x58ull), R(5));
    x0_ = XLDS((R(4)+0x50ull), 16);
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(0));
    x1_ = XLD((R(6)), 16);
    STS64((R(4)+0x28ull), R(5));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x60ull), x0_, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x12b3530ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; F_a23890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_12b3530;
L_12b3530:
    R(7) = LDS64((R(4)+0x88ull));
    R(0) = (R(3)+0x10ull);
    R(5) = LDS64((R(4)+0x80ull));
    R(3) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; return;
L_12b3552:
    R(3) = LDS64((R(4)+0x90ull));
    R(0) = R(6);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_12b3570(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_12b3570:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1ef7e78ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b3592; }
    goto L_12b3588;
L_12b3588:
    R(2) = (uint32_t)(0x1b8ull);
    R(4) -= 8; STS64(R(4), 0x12b3592ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_12b3592;
L_12b3592:
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_12b35a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_12b35a0:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(6) = R(2);
    R(3) = R(1);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12b35b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b36c2; }
    goto L_12b35be;
L_12b35be:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    STS64((R(4)+0x80ull), R(5));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x58ull), R(5));
    STS64((R(4)+0x50ull), R(5));
    x0_ = XLDS((R(4)+0x50ull), 16);
    STS64((R(4)+0x88ull), R(7));
    XST((R(3)+0x10ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12b35ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b36a0; }
    goto L_12b35f7;
L_12b35f7:
    R(1) = LD64(0x21cc048ull);
    R(2) = LD64((R(1)+0x20ull));
    R(9) = (uint32_t)(LD32((R(2)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b3611; }
    goto L_12b360b;
L_12b360b:
    R(8) = (uint32_t)((R(5)+0x1ull));
    goto L_12b363b;
L_12b3611:
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x12b361bull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(9)*2+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    goto L_12b363b;
L_12b363b:
    R(1) = (R(3)+0x30ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(4) -= 8; STS64(R(4), 0x12b3647ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; F_a23570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    STS64((R(4)+0x48ull), R(5));
    R(1) = (R(4)+0x50ull);
    STS64((R(4)+0x38ull), R(1));
    R(8) = 0x12b4b20ull;
    STS64((R(4)+0x50ull), R(5));
    R(1) = (R(4)+0x60ull);
    STS64((R(4)+0x30ull), R(1));
    R(2) = (R(3)+0x10ull);
    R(1) = LD64((R(3)+0x8ull));
    R(9) = R(3);
    STS64((R(4)+0x58ull), R(5));
    x0_ = XLDS((R(4)+0x50ull), 16);
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(0));
    x1_ = XLD((R(6)), 16);
    STS64((R(4)+0x28ull), R(5));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x60ull), x0_, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x12b36a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; F_a23890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_12b36a0;
L_12b36a0:
    R(7) = LDS64((R(4)+0x88ull));
    R(0) = (R(3)+0x10ull);
    R(5) = LDS64((R(4)+0x80ull));
    R(3) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; return;
L_12b36c2:
    R(3) = LDS64((R(4)+0x90ull));
    R(0) = R(6);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_12b36e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_12b36e0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1ef7e60ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b3702; }
    goto L_12b36f8;
L_12b36f8:
    R(2) = (uint32_t)(0x1b8ull);
    R(4) -= 8; STS64(R(4), 0x12b3702ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_12b3702;
L_12b3702:
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_12b3710(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_12b3710:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(3) = R(1);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12b371full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b37a9; }
    goto L_12b3727;
L_12b3727:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12b3730ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b37a9; }
    goto L_12b3737;
L_12b3737:
    R(1) = LD64(0x21cc048ull);
    R(2) = LD64((R(1)+0x20ull));
    R(10) = (uint32_t)(LD32((R(2)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b3751; }
    goto L_12b374b;
L_12b374b:
    R(8) = (uint32_t)((R(10)+0x1ull));
    goto L_12b377b;
L_12b3751:
    R(1) = (uint32_t)(LD32((R(3)+0x20ull)));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x12b375bull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)*2+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    goto L_12b377b;
L_12b377b:
    R(1) = (R(3)+0x28ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(4) -= 8; STS64(R(4), 0x12b3787ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_a23570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (R(3)+0x8ull);
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), 0x0ull);
    R(8) = R(3);
    R(2) = 0x12ab510ull;
    R(4) -= 8; STS64(R(4), 0x12b37a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_a25050(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_12b37a9;
L_12b37a9:
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_12b37b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_12b37b0:
    R(0) = LD64((R(1)+0x1a8ull));
    R(0) = (uint32_t)(LD32((R(0)+0x70ull)));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_12b37c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_12b37c0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(3) = R(1);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12b37cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b3859; }
    goto L_12b37d7;
L_12b37d7:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12b37e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b3859; }
    goto L_12b37e7;
L_12b37e7:
    R(1) = LD64(0x21cc048ull);
    R(2) = LD64((R(1)+0x20ull));
    R(10) = (uint32_t)(LD32((R(2)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b3801; }
    goto L_12b37fb;
L_12b37fb:
    R(8) = (uint32_t)((R(10)+0x1ull));
    goto L_12b382b;
L_12b3801:
    R(1) = (uint32_t)(LD32((R(3)+0x20ull)));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x12b380bull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)*2+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    goto L_12b382b;
L_12b382b:
    R(1) = (R(3)+0x28ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(4) -= 8; STS64(R(4), 0x12b3837ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_a23570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (R(3)+0x8ull);
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), 0x0ull);
    R(8) = R(3);
    R(2) = 0x12afc00ull;
    R(4) -= 8; STS64(R(4), 0x12b3859ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_a25050(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_12b3859;
L_12b3859:
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_12b3860(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_12b3860:
    R(0) = LD64((R(1)+0x1a8ull));
    R(0) = (uint32_t)(LD32((R(0)+0x6cull)));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_12b3870(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_12b3870:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(3) = R(1);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12b387full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b3916; }
    goto L_12b3887;
L_12b3887:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12b3890ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b3916; }
    goto L_12b3897;
L_12b3897:
    R(1) = LD64(0x21cc048ull);
    R(2) = LD64((R(1)+0x20ull));
    R(10) = (uint32_t)(LD32((R(2)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b38b1; }
    goto L_12b38ab;
L_12b38ab:
    R(8) = (uint32_t)((R(10)+0x1ull));
    goto L_12b38db;
L_12b38b1:
    R(1) = (uint32_t)(LD32((R(3)+0x20ull)));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x12b38bbull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)*2+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    goto L_12b38db;
L_12b38db:
    R(1) = (R(3)+0x28ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(4) -= 8; STS64(R(4), 0x12b38e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_a23570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (R(3)+0x8ull);
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), 0x0ull);
    R(8) = R(3);
    R(2) = 0x12afbb0ull;
    R(4) -= 8; STS64(R(4), 0x12b3909ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_a25050(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(3);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; TAIL F_12aa5f0(c); return;
L_12b3916:
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_12b3920(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_12b3920:
    R(0) = LD64((R(1)+0x1a8ull));
    R(0) = (uint32_t)(LD32((R(0)+0x68ull)));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_12b3930(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_12b3930:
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
    R(0) = LDS64((R(4)+0xc0ull));
    R(12) = R(1);
    R(6) = LDS64((R(4)+0x90ull));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(7) = LDS64((R(4)+0x98ull));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(3) = LDS64((R(4)+0xa0ull));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    ST32((R(12)+0x70ull), (uint64_t)(uint32_t)R(8));
    R(1) = (R(0)+0x193d8ull);
    ST64((R(12)), R(1));
    R(13) = (R(12)+0x19298ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST8((R(12)+0x8ull), 0x0ull);
    ST64((R(12)+0x10ull), R(6));
    ST64((R(12)+0x18ull), R(7));
    ST64((R(12)+0x20ull), R(3));
    ST32((R(12)+0x68ull), (uint64_t)(uint32_t)R(2));
    R(8) = (uint32_t)((R(1)+0xffffffffffffffffull));
    ST32((R(12)+0x6cull), (uint64_t)(uint32_t)R(9));
    ST64((R(12)+0x19078ull), R(1));
    ST32((R(12)+0x19080ull), (uint64_t)(uint32_t)R(1));
    ST32((R(12)+0x19288ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(13);
    ST32((R(12)+0x1928cull), 0x2aull);
    ST64((R(12)+0x19290ull), R(0));
    R(4) -= 8; STS64(R(4), 0x12b39e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_a23600(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST64((R(12)+0x18ull), R(7));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = LDS64((R(4)+0xc0ull));
    R(8) = (uint32_t)(0x19218ull);
    ST64((R(12)+0x192a8ull), R(0));
    ST32((R(12)+0x192b0ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0xb8ull));
    ST64((R(12)+0x10ull), R(6));
    R(2) = (R(7)+0x88ull);
    R(6) = LD64((R(12)+0x19290ull));
    ST32((R(12)+0x68ull), (uint64_t)(uint32_t)R(5));
    x0_ = XLD((R(0)), 16);
    ST32((R(12)+0x70ull), (uint64_t)(uint32_t)R(14));
    x1_ = XLD((R(0)+0x10ull), 8);
    R(1) = (R(6)+0x88ull);
    R(0) = LDS64((R(4)+0xb0ull));
    ST64((R(12)+0x40ull), R(0));
    R(0) = LDS64((R(4)+0xa8ull));
    XST((R(12)+0x28ull), x0_, 16);
    ST64((R(12)+0x48ull), R(0));
    ST32((R(12)+0x6cull), (uint64_t)(uint32_t)R(15));
    ST64((R(12)+0x20ull), R(3));
    XST((R(12)+0x38ull), x1_, 8);
    x0_ = XLD((R(7)), 16);
    XST((R(6)), x0_, 16);
    x1_ = XLD((R(7)+0x10ull), 16);
    XST((R(6)+0x10ull), x1_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(6)+0x20ull), x0_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(6)+0x30ull), x1_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XST((R(6)+0x40ull), x0_, 16);
    x1_ = XLD((R(7)+0x50ull), 16);
    XST((R(6)+0x50ull), x1_, 16);
    x0_ = XLD((R(7)+0x60ull), 16);
    XST((R(6)+0x60ull), x0_, 16);
    x1_ = XLD((R(7)+0x70ull), 16);
    XST((R(6)+0x70ull), x1_, 16);
    x0_ = XLD((R(7)+0x80ull), 8);
    XST((R(6)+0x80ull), x0_, 8);
    R(4) -= 8; STS64(R(4), 0x12b3ac6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)(LD32((R(7)+0x192a0ull)));
    R(3) = (R(7)+0x192d8ull);
    ST32((R(6)+0x192a0ull), (uint64_t)(uint32_t)R(0));
    R(14) = (R(6)+0x192d8ull);
    x0_ = XLD((R(7)+0x192a8ull), 16);
    XST((R(6)+0x192a8ull), x0_, 16);
    x1_ = XLD((R(7)+0x192b8ull), 16);
    XST((R(6)+0x192b8ull), x1_, 16);
    x0_ = XLD((R(7)+0x192c8ull), 8);
    XST((R(6)+0x192c8ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(7)+0x192d0ull)));
    ST32((R(6)+0x192d0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b3b5a; }
    goto L_12b3b1d;
L_12b3b1d:
    R(5) = LD64((R(3)));
    R(3) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(14)+0x18ull));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_12b3b43; }
    goto L_12b3b38;
L_12b3b38:
    R(2) = R(3);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x12b3b43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_854150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_12b3b43;
L_12b3b43:
    R(1) = LD64((R(14)));
    R(8) = (R(3)*8);
    R(2) = R(5);
    ST64((R(14)+0x10ull), R(3));
    R(4) -= 8; STS64(R(4), 0x12b3b5aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_12b3b5a;
L_12b3b5a:
    R(0) = (R(7)+0x192f8ull);
    R(1) = (R(6)+0x192f8ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b3b7d; }
    goto L_12b3b6d;
L_12b3b6d:
    R(2) = LD64((R(0)));
    R(0) = LD64((R(0)+0x10ull));
    R(8) = (R(2)+R(0)*4);
    R(4) -= 8; STS64(R(4), 0x12b3b7dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_7425b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_12b3b7d;
L_12b3b7d:
    R(0) = (uint32_t)(LD32((R(7)+0x19318ull)));
    R(2) = (R(7)+0x19340ull);
    ST32((R(6)+0x19318ull), (uint64_t)(uint32_t)R(0));
    R(1) = (R(6)+0x19340ull);
    R(0) = LD64((R(7)+0x19320ull));
    ST64((R(6)+0x19320ull), R(0));
    R(0) = LD64((R(7)+0x19328ull));
    ST64((R(6)+0x19328ull), R(0));
    R(0) = LD64((R(7)+0x19330ull));
    ST64((R(6)+0x19330ull), R(0));
    R(0) = LD64((R(7)+0x19338ull));
    ST64((R(6)+0x19338ull), R(0));
    R(4) -= 8; STS64(R(4), 0x12b3bd4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_12b5f00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (R(7)+0x19360ull);
    R(1) = (R(6)+0x19360ull);
    R(4) -= 8; STS64(R(4), 0x12b3be7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_12b5f00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64((R(7)+0x19380ull));
    R(2) = (R(7)+0x19398ull);
    ST64((R(6)+0x19380ull), R(0));
    R(1) = (R(6)+0x19398ull);
    R(0) = LD64((R(7)+0x19388ull));
    ST64((R(6)+0x19388ull), R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x19390ull)));
    ST32((R(6)+0x19390ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x19394ull)));
    ST32((R(6)+0x19394ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x12b3c2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_12b5f00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (R(7)+0x193b8ull);
    R(1) = (R(6)+0x193b8ull);
    R(4) -= 8; STS64(R(4), 0x12b3c41ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_12b5f00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(7)+0x193d8ull), 8);
    R(1) = (R(12)+0x78ull);
    XST((R(6)+0x193d8ull), x0_, 8);
    R(0) = (uint32_t)(LD8((R(7)+0x193e0ull)));
    ST8((R(6)+0x193e0ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(7)+0x193e8ull));
    ST64((R(6)+0x193e8ull), R(0));
    R(0) = LD64((R(7)+0x193f0ull));
    ST64((R(6)+0x193f0ull), R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x193f8ull)));
    ST32((R(6)+0x193f8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x193fcull)));
    ST8((R(6)+0x193fcull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x193fdull)));
    ST8((R(6)+0x193fdull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x193feull)));
    ST8((R(6)+0x193feull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x193ffull)));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST8((R(6)+0x193ffull), (uint64_t)(uint8_t)R(0));
    ST32((R(12)+0x1928cull), 0x2ull);
    ST64((R(12)+0x19078ull), R(7));
    ST32((R(12)+0x19080ull), (uint64_t)(uint32_t)R(7));
    ST32((R(12)+0x19288ull), (uint64_t)(uint32_t)R(7));
    { int64_t p_ = (int64_t)(int32_t)LD32((R(12)+0x70ull)) * (int64_t)(int32_t)0x6cull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x12b3cf0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1294590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { int64_t p_ = (int64_t)(int32_t)LD32((R(12)+0x70ull)) * (int64_t)(int32_t)0xb0ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (R(12)+0x78ull);
    ST64((R(12)+0x50ull), R(0));
    R(4) -= 8; STS64(R(4), 0x12b3d08ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1294590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (uint32_t)(LD32((R(12)+0x70ull)));
    R(1) = (R(12)+0x78ull);
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST64((R(12)+0x58ull), R(0));
    R(4) -= 8; STS64(R(4), 0x12b3d1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1294590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64(0x21cbb60ull);
    R(3) = 0x1dab61aull;
    STS32((R(4)+0x30ull), 0x5aull);
    R(9) = (uint32_t)((R(7)+0x2ull));
    STS64((R(4)+0x28ull), R(3));
    R(8) = (uint32_t)((R(7)+0x8ull));
    R(2) = (uint32_t)(0x1b8ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    ST64((R(12)+0x60ull), R(0));
    R(4) -= 8; STS64(R(4), 0x12b3d55ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b3d8e; }
    goto L_12b3d5a;
L_12b3d5a:
    R(1) = LD64((R(12)+0x19290ull));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32(0x20f3508ull));
    ST64((R(0)+0x10ull), R(7));
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(7));
    ST64((R(0)+0x20ull), R(1));
    R(1) = 0x1ef7f70ull;
    ST64((R(0)), R(1));
    ST64((R(0)+0x8ull), R(13));
    ST32((R(0)+0x28ull), (uint64_t)(uint32_t)R(2));
    ST64((R(0)+0x1b0ull), R(12));
    goto L_12b3d91;
L_12b3d8e:
    R(0) = R(7);
    goto L_12b3d91;
L_12b3d91:
    R(1) = LD64(0x21cbb60ull);
    R(9) = (uint32_t)(0x2ull);
    STS32((R(4)+0x30ull), 0x5bull);
    R(2) = (uint32_t)(0x1b8ull);
    STS64((R(4)+0x28ull), R(3));
    ST64((R(12)+0x192b8ull), R(0));
    R(8) = (uint32_t)((R(9)+0x6ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x12b3dc5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b3dfe; }
    goto L_12b3dca;
L_12b3dca:
    R(1) = LD64((R(12)+0x19290ull));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32(0x20f350cull));
    ST64((R(0)+0x10ull), R(7));
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(7));
    ST64((R(0)+0x20ull), R(1));
    R(1) = 0x1ef7f58ull;
    ST64((R(0)), R(1));
    ST64((R(0)+0x8ull), R(13));
    ST32((R(0)+0x28ull), (uint64_t)(uint32_t)R(2));
    ST64((R(0)+0x1b0ull), R(12));
    goto L_12b3e01;
L_12b3dfe:
    R(0) = R(7);
    goto L_12b3e01;
L_12b3e01:
    R(1) = LD64(0x21cbb60ull);
    R(9) = (uint32_t)(0x2ull);
    STS32((R(4)+0x30ull), 0x5cull);
    R(2) = (uint32_t)(0x1b8ull);
    STS64((R(4)+0x28ull), R(3));
    ST64((R(12)+0x192c0ull), R(0));
    R(8) = (uint32_t)((R(9)+0x6ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x12b3e35ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b3e6e; }
    goto L_12b3e3a;
L_12b3e3a:
    R(1) = LD64((R(12)+0x19290ull));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32(0x20f350cull));
    ST64((R(0)+0x10ull), R(7));
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(7));
    ST64((R(0)+0x20ull), R(1));
    R(1) = 0x1ef7f10ull;
    ST64((R(0)), R(1));
    ST64((R(0)+0x8ull), R(13));
    ST32((R(0)+0x28ull), (uint64_t)(uint32_t)R(2));
    ST64((R(0)+0x1b0ull), R(12));
    goto L_12b3e71;
L_12b3e6e:
    R(0) = R(7);
    goto L_12b3e71;
L_12b3e71:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)(0x30ull);
    STS32((R(4)+0x30ull), 0x5dull);
    STS64((R(4)+0x28ull), R(3));
    ST64((R(12)+0x192c8ull), R(0));
    R(9) = (uint32_t)((R(2)+0xffffffffffffffd2ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffd8ull));
    R(4) -= 8; STS64(R(4), 0x12b3ea3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b3ecf; }
    goto L_12b3ea8;
L_12b3ea8:
    R(1) = LD64((R(12)+0x19290ull));
    ST64((R(0)+0x20ull), R(1));
    R(1) = 0x1ef7f00ull;
    ST64((R(0)), R(1));
    ST64((R(0)+0x8ull), R(13));
    ST64((R(0)+0x10ull), R(7));
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(7));
    ST64((R(0)+0x28ull), R(12));
    goto L_12b3ed2;
L_12b3ecf:
    R(0) = R(7);
    goto L_12b3ed2;
L_12b3ed2:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)(0x30ull);
    STS32((R(4)+0x30ull), 0x5eull);
    STS64((R(4)+0x28ull), R(3));
    ST64((R(12)+0x192d0ull), R(0));
    R(9) = (uint32_t)((R(2)+0xffffffffffffffd2ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffd8ull));
    R(4) -= 8; STS64(R(4), 0x12b3f04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b3f30; }
    goto L_12b3f09;
L_12b3f09:
    R(1) = LD64((R(12)+0x19290ull));
    ST64((R(0)+0x20ull), R(1));
    R(1) = 0x1ef7f38ull;
    ST64((R(0)), R(1));
    ST64((R(0)+0x8ull), R(13));
    ST64((R(0)+0x10ull), R(7));
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(7));
    ST64((R(0)+0x28ull), R(12));
    goto L_12b3f33;
L_12b3f30:
    R(0) = R(7);
    goto L_12b3f33;
L_12b3f33:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)(0x30ull);
    STS32((R(4)+0x30ull), 0x5full);
    STS64((R(4)+0x28ull), R(3));
    ST64((R(12)+0x192d8ull), R(0));
    R(9) = (uint32_t)((R(2)+0xffffffffffffffd2ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffd8ull));
    R(4) -= 8; STS64(R(4), 0x12b3f65ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b3f91; }
    goto L_12b3f6a;
L_12b3f6a:
    R(1) = LD64((R(12)+0x19290ull));
    ST64((R(0)+0x20ull), R(1));
    R(1) = 0x1ef7f28ull;
    ST64((R(0)), R(1));
    ST64((R(0)+0x8ull), R(13));
    ST64((R(0)+0x10ull), R(7));
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(7));
    ST64((R(0)+0x28ull), R(12));
    goto L_12b3f94;
L_12b3f91:
    R(0) = R(7);
    goto L_12b3f94;
L_12b3f94:
    R(1) = LD64(0x21cbb60ull);
    R(9) = (uint32_t)(0x2ull);
    STS32((R(4)+0x30ull), 0x60ull);
    R(2) = (uint32_t)(0x1b8ull);
    STS64((R(4)+0x28ull), R(3));
    ST64((R(12)+0x192e0ull), R(0));
    R(8) = (uint32_t)((R(9)+0x6ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x12b3fc8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b4001; }
    goto L_12b3fcd;
L_12b3fcd:
    R(1) = LD64((R(12)+0x19290ull));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32(0x20f350cull));
    ST64((R(0)+0x10ull), R(7));
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(7));
    ST64((R(0)+0x20ull), R(1));
    R(1) = 0x1ef7ec0ull;
    ST64((R(0)), R(1));
    ST64((R(0)+0x8ull), R(13));
    ST32((R(0)+0x28ull), (uint64_t)(uint32_t)R(2));
    ST64((R(0)+0x1b0ull), R(12));
    goto L_12b4004;
L_12b4001:
    R(0) = R(7);
    goto L_12b4004;
L_12b4004:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)(0x30ull);
    STS32((R(4)+0x30ull), 0x61ull);
    STS64((R(4)+0x28ull), R(3));
    ST64((R(12)+0x192e8ull), R(0));
    R(9) = (uint32_t)((R(2)+0xffffffffffffffd2ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffd8ull));
    R(4) -= 8; STS64(R(4), 0x12b4036ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b4062; }
    goto L_12b403b;
L_12b403b:
    R(1) = LD64((R(12)+0x19290ull));
    ST64((R(0)+0x20ull), R(1));
    R(1) = 0x1ef7eb0ull;
    ST64((R(0)), R(1));
    ST64((R(0)+0x8ull), R(13));
    ST64((R(0)+0x10ull), R(7));
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(7));
    ST64((R(0)+0x28ull), R(12));
    goto L_12b4065;
L_12b4062:
    R(0) = R(7);
    goto L_12b4065;
L_12b4065:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)(0x30ull);
    STS32((R(4)+0x30ull), 0x62ull);
    STS64((R(4)+0x28ull), R(3));
    ST64((R(12)+0x192f0ull), R(0));
    R(9) = (uint32_t)((R(2)+0xffffffffffffffd2ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffd8ull));
    R(4) -= 8; STS64(R(4), 0x12b4097ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b40c3; }
    goto L_12b409c;
L_12b409c:
    R(1) = LD64((R(12)+0x19290ull));
    ST64((R(0)+0x20ull), R(1));
    R(1) = 0x1ef7ef0ull;
    ST64((R(0)), R(1));
    ST64((R(0)+0x8ull), R(13));
    ST64((R(0)+0x10ull), R(7));
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(7));
    ST64((R(0)+0x28ull), R(12));
    goto L_12b40c6;
L_12b40c3:
    R(0) = R(7);
    goto L_12b40c6;
L_12b40c6:
    R(1) = LD64(0x21cbb60ull);
    R(9) = (uint32_t)(0x2ull);
    STS32((R(4)+0x30ull), 0x63ull);
    R(2) = (uint32_t)(0x1b8ull);
    STS64((R(4)+0x28ull), R(3));
    ST64((R(12)+0x192f8ull), R(0));
    R(8) = (uint32_t)((R(9)+0x6ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x12b40faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b4133; }
    goto L_12b40ff;
L_12b40ff:
    R(1) = LD64((R(12)+0x19290ull));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32(0x20f3508ull));
    ST64((R(0)+0x10ull), R(7));
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(7));
    ST64((R(0)+0x20ull), R(1));
    R(1) = 0x1ef7ed8ull;
    ST64((R(0)), R(1));
    ST64((R(0)+0x8ull), R(13));
    ST32((R(0)+0x28ull), (uint64_t)(uint32_t)R(2));
    ST64((R(0)+0x1b0ull), R(12));
    goto L_12b4136;
L_12b4133:
    R(0) = R(7);
    goto L_12b4136;
L_12b4136:
    R(1) = LD64(0x21cbb60ull);
    R(9) = (uint32_t)(0x2ull);
    STS32((R(4)+0x30ull), 0x64ull);
    R(2) = (uint32_t)(0x1b8ull);
    STS64((R(4)+0x28ull), R(3));
    ST64((R(12)+0x19300ull), R(0));
    R(8) = (uint32_t)((R(9)+0x6ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x12b416aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b41a3; }
    goto L_12b416f;
L_12b416f:
    R(1) = LD64((R(12)+0x19290ull));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32(0x20f350cull));
    ST64((R(0)+0x10ull), R(7));
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(7));
    ST64((R(0)+0x20ull), R(1));
    R(1) = 0x1ef7e78ull;
    ST64((R(0)), R(1));
    ST64((R(0)+0x8ull), R(13));
    ST32((R(0)+0x28ull), (uint64_t)(uint32_t)R(2));
    ST64((R(0)+0x1b0ull), R(12));
    goto L_12b41a6;
L_12b41a3:
    R(0) = R(7);
    goto L_12b41a6;
L_12b41a6:
    R(1) = LD64(0x21cbb60ull);
    R(9) = (uint32_t)(0x2ull);
    STS32((R(4)+0x30ull), 0x65ull);
    R(2) = (uint32_t)(0x1b8ull);
    STS64((R(4)+0x28ull), R(3));
    ST64((R(12)+0x19308ull), R(0));
    R(8) = (uint32_t)((R(9)+0x6ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x12b41daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b421b; }
    goto L_12b41df;
L_12b41df:
    R(1) = LD64((R(12)+0x19290ull));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32(0x20f3508ull));
    ST64((R(0)+0x10ull), R(7));
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(7));
    ST64((R(0)+0x20ull), R(1));
    R(1) = 0x1ef7e60ull;
    ST64((R(0)), R(1));
    ST64((R(0)+0x8ull), R(13));
    ST32((R(0)+0x28ull), (uint64_t)(uint32_t)R(2));
    ST64((R(0)+0x1b0ull), R(12));
    ST64((R(12)+0x19310ull), R(0));
    goto L_12b4223;
L_12b421b:
    ST64((R(12)+0x19310ull), R(7));
    goto L_12b4223;
L_12b4223:
    R(3) = LDS64((R(4)+0x70ull));
    R(0) = R(12);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_12b4250(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_12b4250:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)+0x192b8ull));
    R(7) = R(1);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b428e; }
    goto L_12b426e;
L_12b426e:
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x12b4279ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x2ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x12b428eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_12b428e;
L_12b428e:
    R(3) = LD64((R(7)+0x192c0ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(7)+0x192b8ull), R(6));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b42c1; }
    goto L_12b42a3;
L_12b42a3:
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x12b42aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)((R(6)+0x2ull));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x12b42c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_12b42c1;
L_12b42c1:
    R(3) = LD64((R(7)+0x192c8ull));
    ST64((R(7)+0x192c0ull), R(6));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b42f4; }
    goto L_12b42d4;
L_12b42d4:
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x12b42dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x2ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x12b42f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_12b42f4;
L_12b42f4:
    R(3) = LD64((R(7)+0x192d0ull));
    ST64((R(7)+0x192c8ull), R(6));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b4327; }
    goto L_12b4307;
L_12b4307:
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12b4312ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x2ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x12b4327ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_12b4327;
L_12b4327:
    R(3) = LD64((R(7)+0x192d8ull));
    ST64((R(7)+0x192d0ull), R(6));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b435a; }
    goto L_12b433a;
L_12b433a:
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12b4345ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x2ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x12b435aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_12b435a;
L_12b435a:
    R(3) = LD64((R(7)+0x192e0ull));
    ST64((R(7)+0x192d8ull), R(6));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b438d; }
    goto L_12b436d;
L_12b436d:
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12b4378ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x2ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x12b438dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_12b438d;
L_12b438d:
    R(3) = LD64((R(7)+0x192e8ull));
    ST64((R(7)+0x192e0ull), R(6));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b43c0; }
    goto L_12b43a0;
L_12b43a0:
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x12b43abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x2ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x12b43c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_12b43c0;
L_12b43c0:
    R(3) = LD64((R(7)+0x192f0ull));
    ST64((R(7)+0x192e8ull), R(6));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b43f3; }
    goto L_12b43d3;
L_12b43d3:
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12b43deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x2ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x12b43f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_12b43f3;
L_12b43f3:
    R(3) = LD64((R(7)+0x192f8ull));
    ST64((R(7)+0x192f0ull), R(6));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b4426; }
    goto L_12b4406;
L_12b4406:
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12b4411ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x2ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x12b4426ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_12b4426;
L_12b4426:
    R(3) = LD64((R(7)+0x19300ull));
    ST64((R(7)+0x192f8ull), R(6));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b4459; }
    goto L_12b4439;
L_12b4439:
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x12b4444ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x2ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x12b4459ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_12b4459;
L_12b4459:
    R(3) = LD64((R(7)+0x19308ull));
    ST64((R(7)+0x19300ull), R(6));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b448c; }
    goto L_12b446c;
L_12b446c:
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x12b4477ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x2ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x12b448cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_12b448c;
L_12b448c:
    R(3) = LD64((R(7)+0x19310ull));
    ST64((R(7)+0x19308ull), R(6));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b44bf; }
    goto L_12b449f;
L_12b449f:
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x12b44aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x2ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x12b44bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_12b44bf;
L_12b44bf:
    R(2) = LD64((R(7)+0x60ull));
    R(1) = (R(7)+0x78ull);
    ST64((R(7)+0x19310ull), R(6));
    R(4) -= 8; STS64(R(4), 0x12b44d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1294660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = LD64((R(7)+0x58ull));
    R(1) = (R(7)+0x78ull);
    R(4) -= 8; STS64(R(4), 0x12b44e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1294660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = LD64((R(7)+0x50ull));
    R(1) = (R(7)+0x78ull);
    R(4) -= 8; STS64(R(4), 0x12b44edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1294660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = LD32((R(7)+0x1929cull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b4501; }
    goto L_12b44f5;
L_12b44f5:
    R(1) = (R(7)+0x19298ull);
    R(4) -= 8; STS64(R(4), 0x12b4501ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_a23a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_12b4501;
L_12b4501:
    R(0) = LD64(0x21cc048ull);
    R(2) = LD64((R(7)+0x192a0ull));
    R(1) = LD64((R(0)+0x18ull));
    R(1) = LD64((R(1)));
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; TAIL F_b62eb0(c); return;
}

void F_12b4530(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_12b4530:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffb58ull);
    { uint64_t a_ = R(4), b_ = 0x590ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0x8ull), R(6));
    R(3) = R(1);
    ST64((R(0)+0x10ull), R(14));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0x18ull), R(15));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(0) = LD64((R(1)+0x19290ull));
    R(1) = (uint32_t)(LD32(0x20f34e0ull));
    ST64((R(5)+0x148ull), R(0));
    R(15) = (uint32_t)((R(14)+0x10ull));
    R(0) = 0x1ef7ea0ull;
    ST64((R(5)+0x138ull), R(14));
    ST64((R(5)+0x130ull), R(0));
    ST32((R(5)+0x140ull), (uint64_t)(uint32_t)R(14));
    ST32((R(5)+0x150ull), (uint64_t)(uint32_t)R(1));
    ST64((R(5)+0x2d8ull), R(3));
    R(10) = (uint32_t)(LD32((R(3)+0x70ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b46a6; }
    goto L_12b45a7;
L_12b45a7:
    R(7) = LD64(0x21cc048ull);
    R(0) = LD64((R(7)+0x20ull));
    R(9) = (uint32_t)(LD32((R(0)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b45c1; }
    goto L_12b45bb;
L_12b45bb:
    R(8) = (uint32_t)((R(14)+0x1ull));
    goto L_12b45e3;
L_12b45c1:
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x12b45c8ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(9)*2+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(8) = (uint32_t)R(8); }
    goto L_12b45e3;
L_12b45e3:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (R(5)+0x158ull);
    R(4) -= 8; STS64(R(4), 0x12b45f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_a23570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(2) = LD64((R(5)+0x138ull));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST32((R(5)+0x154ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b462a; }
    goto L_12b4606;
L_12b4606:
    R(1) = LD64((R(7)+0x20ull));
    R(8) = (uint32_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x12b4615ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(7) = LD64(0x21cc048ull);
    ST64((R(5)+0x138ull), R(14));
    ST32((R(5)+0x140ull), (uint64_t)(uint32_t)R(14));
    goto L_12b462a;
L_12b462a:
    R(1) = LD64((R(7)+0x20ull));
    R(0) = 0x12ab510ull;
    STS64((R(4)+0x60ull), R(14));
    R(8) = (R(5)+0x130ull);
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(14));
    R(2) = (R(4)+0x60ull);
    x0_ = XLDS((R(4)+0x60ull), 16);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(4)+0x40ull), 0x1ull);
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS32((R(4)+0x38ull), 0x1ull);
    STS64((R(4)+0x30ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    XSTS((R(4)+0x70ull), x0_, 16);
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(14));
    STS64((R(4)+0x68ull), R(14));
    R(4) -= 8; STS64(R(4), 0x12b4688ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_a27da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(1) = (uint32_t)(LD32(0x20f34e0ull));
    STS64((R(4)+0x50ull), R(0));
    x0_ = XLDS((R(4)+0x50ull), 16);
    XST((R(5)+0x138ull), x0_, 16);
    R(9) = LD64((R(5)+0x138ull));
    goto L_12b46a6;
L_12b46a6:
    R(0) = LD64((R(3)+0x19290ull));
    R(2) = R(14);
    ST64((R(5)+0x2f8ull), R(0));
    R(0) = 0x1ef7e90ull;
    ST64((R(5)+0x2e0ull), R(0));
    ST64((R(5)+0x2e8ull), R(2));
    ST32((R(5)+0x2f0ull), (uint64_t)(uint32_t)R(14));
    ST32((R(5)+0x300ull), (uint64_t)(uint32_t)R(1));
    ST64((R(5)+0x488ull), R(3));
    R(10) = (uint32_t)(LD32((R(3)+0x6cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b47f3; }
    goto L_12b46ed;
L_12b46ed:
    R(7) = LD64(0x21cc048ull);
    R(0) = LD64((R(7)+0x20ull));
    R(9) = (uint32_t)(LD32((R(0)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b4707; }
    goto L_12b4701;
L_12b4701:
    R(8) = (uint32_t)((R(9)+0x1ull));
    goto L_12b4729;
L_12b4707:
    R(0) = (uint32_t)((R(10)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x12b470eull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(9)*2+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(8) = (uint32_t)R(8); }
    goto L_12b4729;
L_12b4729:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (R(5)+0x308ull);
    R(4) -= 8; STS64(R(4), 0x12b4738ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_a23570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(2) = LD64((R(5)+0x2e8ull));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST32((R(5)+0x304ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b4770; }
    goto L_12b474c;
L_12b474c:
    R(1) = LD64((R(7)+0x20ull));
    R(8) = (uint32_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x12b475bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(7) = LD64(0x21cc048ull);
    ST64((R(5)+0x2e8ull), R(14));
    ST32((R(5)+0x2f0ull), (uint64_t)(uint32_t)R(14));
    goto L_12b4770;
L_12b4770:
    R(1) = LD64((R(7)+0x20ull));
    R(0) = 0x12afc00ull;
    STS64((R(4)+0x50ull), R(14));
    R(8) = (R(5)+0x2e0ull);
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(14));
    R(2) = (R(4)+0x50ull);
    x0_ = XLDS((R(4)+0x50ull), 16);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(4)+0x40ull), 0x1ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS32((R(4)+0x38ull), 0x1ull);
    STS64((R(4)+0x30ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    XSTS((R(4)+0x70ull), x0_, 16);
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(14));
    STS64((R(4)+0x58ull), R(14));
    R(4) -= 8; STS64(R(4), 0x12b47ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_a27da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(9) = LD64((R(5)+0x138ull));
    R(1) = (uint32_t)(LD32(0x20f34e0ull));
    STS64((R(4)+0x60ull), R(0));
    x0_ = XLDS((R(4)+0x60ull), 16);
    XST((R(5)+0x2e8ull), x0_, 16);
    R(2) = LD64((R(5)+0x2e8ull));
    goto L_12b47f3;
L_12b47f3:
    R(0) = LD64((R(3)+0x19290ull));
    ST64((R(5)+0xffffffffffffff98ull), R(0));
    R(0) = 0x1ef7e30ull;
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    ST64((R(5)+0xffffffffffffff88ull), R(14));
    ST32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(14));
    ST32((R(5)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(1));
    ST64((R(5)+0x128ull), R(3));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b484e; }
    goto L_12b4820;
L_12b4820:
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(9);
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x12b4839ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(2) = LD64((R(5)+0x2e8ull));
    ST64((R(5)+0x138ull), R(14));
    ST32((R(5)+0x140ull), (uint64_t)(uint32_t)R(14));
    goto L_12b484e;
L_12b484e:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b4877; }
    goto L_12b4853;
L_12b4853:
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x12b4869ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    ST64((R(5)+0x2e8ull), R(14));
    ST32((R(5)+0x2f0ull), (uint64_t)(uint32_t)R(14));
    goto L_12b4877;
L_12b4877:
    R(0) = LD64((R(5)+0xffffffffffffff80ull));
    R(7) = 0x12b3920ull;
    R(2) = LD64((R(0)+0x8ull));
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b4897; }
    goto L_12b488b;
L_12b488b:
    R(0) = LD64((R(5)+0x128ull));
    R(0) = (uint32_t)(LD32((R(0)+0x68ull)));
    goto L_12b489d;
L_12b4897:
    R(1) = (R(5)+0xffffffffffffff80ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(2); R(4) -= 8; STS64(R(4), 0x12b489dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    goto L_12b489d;
L_12b489d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b49d7; }
    goto L_12b48a5;
L_12b48a5:
    R(0) = LD64((R(5)+0xffffffffffffff80ull));
    R(2) = LD64((R(0)+0x8ull));
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b48bf; }
    goto L_12b48b2;
L_12b48b2:
    R(0) = LD64((R(5)+0x128ull));
    R(9) = (uint32_t)(LD32((R(0)+0x68ull)));
    goto L_12b48c8;
L_12b48bf:
    R(1) = (R(5)+0xffffffffffffff80ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(2); R(4) -= 8; STS64(R(4), 0x12b48c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_12b48c8;
L_12b48c8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b49d7; }
    goto L_12b48d1;
L_12b48d1:
    R(7) = LD64(0x21cc048ull);
    R(0) = LD64((R(7)+0x20ull));
    R(10) = (uint32_t)(LD32((R(0)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b48eb; }
    goto L_12b48e5;
L_12b48e5:
    R(8) = (uint32_t)((R(10)+0x1ull));
    goto L_12b4910;
L_12b48eb:
    R(1) = (uint32_t)(LD32((R(5)+0xffffffffffffffa0ull)));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x12b48f5ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)*2+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(8) = (uint32_t)R(8); }
    goto L_12b4910;
L_12b4910:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (R(5)+0xffffffffffffffa8ull);
    R(4) -= 8; STS64(R(4), 0x12b491cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_a23570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(2) = LD64((R(5)+0xffffffffffffff88ull));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST32((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b4948; }
    goto L_12b492a;
L_12b492a:
    R(1) = LD64((R(7)+0x20ull));
    R(8) = (uint32_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x12b4939ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(7) = LD64(0x21cc048ull);
    ST64((R(5)+0xffffffffffffff88ull), R(14));
    ST32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(14));
    goto L_12b4948;
L_12b4948:
    R(1) = LD64((R(7)+0x20ull));
    R(0) = 0x12afbb0ull;
    STS64((R(4)+0x50ull), R(14));
    R(8) = (R(5)+0xffffffffffffff80ull);
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(14));
    R(2) = (R(4)+0x50ull);
    x0_ = XLDS((R(4)+0x50ull), 16);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(4)+0x40ull), 0x1ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS32((R(4)+0x38ull), 0x1ull);
    STS64((R(4)+0x30ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    XSTS((R(4)+0x70ull), x0_, 16);
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(14));
    STS64((R(4)+0x58ull), R(14));
    R(4) -= 8; STS64(R(4), 0x12b49a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_a27da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    STS64((R(4)+0x60ull), R(0));
    x0_ = XLDS((R(4)+0x60ull), 16);
    XST((R(5)+0xffffffffffffff88ull), x0_, 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b49d7; }
    goto L_12b49b6;
L_12b49b6:
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(0);
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x12b49cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    ST64((R(5)+0xffffffffffffff88ull), R(14));
    ST32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(14));
    goto L_12b49d7;
L_12b49d7:
    R(1) = LD64((R(3)+0x192b8ull));
    R(7) = (R(3)+0x192a8ull);
    R(2) = R(7);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x12b49edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(1) = LD64((R(3)+0x192c0ull));
    R(2) = R(7);
    x0_ = XLD((R(0)), 16);
    XST((R(7)), x0_, 16);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x12b4a02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(1) = LD64((R(3)+0x192c8ull));
    R(2) = R(7);
    x0_ = XLD((R(0)), 16);
    XST((R(7)), x0_, 16);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x12b4a17ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(1) = LD64((R(3)+0x192d0ull));
    R(2) = R(7);
    x0_ = XLD((R(0)), 16);
    XST((R(7)), x0_, 16);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x12b4a2cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(1) = LD64((R(3)+0x192d8ull));
    R(2) = R(7);
    x0_ = XLD((R(0)), 16);
    XST((R(7)), x0_, 16);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x12b4a41ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(1) = LD64((R(3)+0x192e0ull));
    R(2) = R(7);
    x0_ = XLD((R(0)), 16);
    XST((R(7)), x0_, 16);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x12b4a56ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(1) = LD64((R(3)+0x192e8ull));
    R(2) = R(7);
    x0_ = XLD((R(0)), 16);
    XST((R(7)), x0_, 16);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x12b4a6bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(1) = LD64((R(3)+0x192f0ull));
    R(2) = R(7);
    x0_ = XLD((R(0)), 16);
    XST((R(7)), x0_, 16);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x12b4a80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(1) = LD64((R(3)+0x192f8ull));
    R(2) = R(7);
    x0_ = XLD((R(0)), 16);
    XST((R(7)), x0_, 16);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x12b4a95ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(1) = LD64((R(3)+0x19300ull));
    R(2) = R(7);
    x0_ = XLD((R(0)), 16);
    XST((R(7)), x0_, 16);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x12b4aaaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(1) = LD64((R(3)+0x19308ull));
    R(2) = R(7);
    x0_ = XLD((R(0)), 16);
    XST((R(7)), x0_, 16);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x12b4abfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(15) = LDS64((R(4)+0x5c0ull));
    R(14) = LDS64((R(4)+0x5b8ull));
    R(6) = LDS64((R(4)+0x5b0ull));
    x0_ = XLD((R(0)), 16);
    R(0) = LD64((R(3)+0x19290ull));
    XST((R(7)), x0_, 16);
    { uint64_t a_ = LD8((R(0)+0x193e0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b4b02; }
    goto L_12b4aed;
L_12b4aed:
    R(1) = LD64((R(3)+0x19310ull));
    R(2) = R(7);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x12b4afcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    x0_ = XLD((R(0)), 16);
    XST((R(7)), x0_, 16);
    goto L_12b4b02;
L_12b4b02:
    R(1) = (R(3)+0x19298ull);
    R(4) -= 8; STS64(R(4), 0x12b4b0eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_a23a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    { uint64_t a_ = R(4), b_ = 0x590ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_12b4b20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_12b4b20:
    STS64((R(4)+0x8ull), R(3));
    x5_ = XLD(0x20cf6c0ull, 4);
    R(8) = R(1);
    x3_ = XLD(0x20cf6c4ull, 4);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = XLDS(0x1f6e0e4ull, 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(11) = LD64((R(8)+0x1b0ull));
    { uint64_t a_ = R(0), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULSS(&x5_, x5_);
    x_MULSS(&x3_, x3_);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(11)+0x10ull));
    x4_ = XLD((R(11)+0x28ull), 4);
    R(10) = LD64((R(8)+R(1)*8+0x8ull));
    R(1) = LD64((R(8)+R(1)*8));
    R(8) = (R(0)+R(1)*8);
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_12b4d16; }
    goto L_12b4b7e;
L_12b4b7e:
    R(9) = (R(10)+0xfffffffffffffffcull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(1) = (R(8)+0x10ull);
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(2) = (R(9)*4);
    goto L_12b4b95;
L_12b4b95:
    R(0) = LD64((R(1)+0xfffffffffffffff0ull));
    { uint64_t a_ = LD32((R(0))), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b4bf2; }
    goto L_12b4b9d;
L_12b4b9d:
    { uint64_t a_ = LD8((R(0)+0x4ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b4be9; }
    goto L_12b4ba3;
L_12b4ba3:
    x0_ = XLD((R(0)+0x48ull), 4);
    x_MULSS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_12b4be9; }
    goto L_12b4bb1;
L_12b4bb1:
    x1_ = XLD((R(0)+0x44ull), 4);
    x0_ = XLD((R(0)+0x40ull), 4);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { goto L_12b4be9; }
    goto L_12b4bcc;
L_12b4bcc:
    x0_ = x4_;
    x_ADDSS(&x0_, XLD((R(0)+0xb4ull), 4));
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    XST((R(0)+0xb4ull), x0_, 4);
    if (CC_A(&F)) { goto L_12b4bf2; }
    goto L_12b4be4;
L_12b4be4:
    x2_ = x0_;
    goto L_12b4bf2;
L_12b4be9:
    ST32((R(0)+0xb4ull), (uint64_t)(uint32_t)R(3));
    x_XORPS(&x2_, x2_);
    goto L_12b4bf2;
L_12b4bf2:
    R(0) = LD64((R(1)+0xfffffffffffffff8ull));
    { uint64_t a_ = LD32((R(0))), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b4c4f; }
    goto L_12b4bfa;
L_12b4bfa:
    { uint64_t a_ = LD8((R(0)+0x4ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b4c46; }
    goto L_12b4c00;
L_12b4c00:
    x0_ = XLD((R(0)+0x48ull), 4);
    x_MULSS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_12b4c46; }
    goto L_12b4c0e;
L_12b4c0e:
    x1_ = XLD((R(0)+0x44ull), 4);
    x0_ = XLD((R(0)+0x40ull), 4);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { goto L_12b4c46; }
    goto L_12b4c29;
L_12b4c29:
    x0_ = x4_;
    x_ADDSS(&x0_, XLD((R(0)+0xb4ull), 4));
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    XST((R(0)+0xb4ull), x0_, 4);
    if (CC_A(&F)) { goto L_12b4c4f; }
    goto L_12b4c41;
L_12b4c41:
    x2_ = x0_;
    goto L_12b4c4f;
L_12b4c46:
    ST32((R(0)+0xb4ull), (uint64_t)(uint32_t)R(3));
    x_XORPS(&x2_, x2_);
    goto L_12b4c4f;
L_12b4c4f:
    R(0) = LD64((R(1)));
    { uint64_t a_ = LD32((R(0))), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b4cab; }
    goto L_12b4c56;
L_12b4c56:
    { uint64_t a_ = LD8((R(0)+0x4ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b4ca2; }
    goto L_12b4c5c;
L_12b4c5c:
    x0_ = XLD((R(0)+0x48ull), 4);
    x_MULSS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_12b4ca2; }
    goto L_12b4c6a;
L_12b4c6a:
    x1_ = XLD((R(0)+0x44ull), 4);
    x0_ = XLD((R(0)+0x40ull), 4);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { goto L_12b4ca2; }
    goto L_12b4c85;
L_12b4c85:
    x0_ = x4_;
    x_ADDSS(&x0_, XLD((R(0)+0xb4ull), 4));
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    XST((R(0)+0xb4ull), x0_, 4);
    if (CC_A(&F)) { goto L_12b4cab; }
    goto L_12b4c9d;
L_12b4c9d:
    x2_ = x0_;
    goto L_12b4cab;
L_12b4ca2:
    ST32((R(0)+0xb4ull), (uint64_t)(uint32_t)R(3));
    x_XORPS(&x2_, x2_);
    goto L_12b4cab;
L_12b4cab:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD32((R(0))), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b4d08; }
    goto L_12b4cb3;
L_12b4cb3:
    { uint64_t a_ = LD8((R(0)+0x4ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b4cff; }
    goto L_12b4cb9;
L_12b4cb9:
    x0_ = XLD((R(0)+0x48ull), 4);
    x_MULSS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_12b4cff; }
    goto L_12b4cc7;
L_12b4cc7:
    x1_ = XLD((R(0)+0x44ull), 4);
    x0_ = XLD((R(0)+0x40ull), 4);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { goto L_12b4cff; }
    goto L_12b4ce2;
L_12b4ce2:
    x0_ = x4_;
    x_ADDSS(&x0_, XLD((R(0)+0xb4ull), 4));
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    XST((R(0)+0xb4ull), x0_, 4);
    if (CC_A(&F)) { goto L_12b4d08; }
    goto L_12b4cfa;
L_12b4cfa:
    x2_ = x0_;
    goto L_12b4d08;
L_12b4cff:
    ST32((R(0)+0xb4ull), (uint64_t)(uint32_t)R(3));
    x_XORPS(&x2_, x2_);
    goto L_12b4d08;
L_12b4d08:
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x12b4d10ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_12b4b95; }
    goto L_12b4d16;
L_12b4d16:
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_12b4d80; }
    goto L_12b4d1b;
L_12b4d1b:
    R(0) = LD64((R(8)+R(2)*8));
    { uint64_t a_ = LD32((R(0))), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b4d78; }
    goto L_12b4d23;
L_12b4d23:
    { uint64_t a_ = LD8((R(0)+0x4ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b4d6f; }
    goto L_12b4d29;
L_12b4d29:
    x0_ = XLD((R(0)+0x48ull), 4);
    x_MULSS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_12b4d6f; }
    goto L_12b4d37;
L_12b4d37:
    x1_ = XLD((R(0)+0x44ull), 4);
    x0_ = XLD((R(0)+0x40ull), 4);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { goto L_12b4d6f; }
    goto L_12b4d52;
L_12b4d52:
    x0_ = x4_;
    x_ADDSS(&x0_, XLD((R(0)+0xb4ull), 4));
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    XST((R(0)+0xb4ull), x0_, 4);
    if (CC_A(&F)) { goto L_12b4d78; }
    goto L_12b4d6a;
L_12b4d6a:
    x2_ = x0_;
    goto L_12b4d78;
L_12b4d6f:
    ST32((R(0)+0xb4ull), (uint64_t)(uint32_t)R(3));
    x_XORPS(&x2_, x2_);
    goto L_12b4d78;
L_12b4d78:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x12b4d7eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_12b4d1b; }
    goto L_12b4d80;
L_12b4d80:
    rt_ucomi(&F, x2_.f[0], (XLD(0x20cf6d4ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_12b4dc7; }
    goto L_12b4d89;
L_12b4d89:
    { uint64_t a_ = LD8((R(11)+0x8ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b4dc7; }
    goto L_12b4d8f;
L_12b4d8f:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b4dc7; }
    goto L_12b4d96;
L_12b4d96:
    R(2) = (uint32_t)(0xfffdull);
    goto L_12b4da0;
L_12b4da0:
    R(0) = LD64((R(8)));
    R(8) = (R(8)+0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD16((R(0)+0x4ull)), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(0)+0x4ull), r_);
    }
    ST32((R(0)+0xb4ull), (uint64_t)(uint32_t)R(3));
    ST64((R(0)+0x40ull), R(3));
    ST64((R(0)+0x48ull), R(3));
    ST64((R(0)+0x50ull), R(3));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x12b4dc5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_12b4da0; }
    goto L_12b4dc7;
L_12b4dc7:
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_12b4dd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_12b4dd0:
    R(11) = R(4);
    ST64((R(11)+0x20ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x28ull));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = XLD(0x21b7224ull, 4);
    XST((R(11)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x7_, 16);
    R(13) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x68ull)));
    R(7) = LD64((R(0)+0x10ull));
    R(12) = LD64((R(0)+0x40ull));
    R(6) = LD64((R(0)+0x48ull));
    x6_ = XLD((R(0)+0x28ull), 4);
    XST((R(11)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(11)+0xffffffffffffff98ull), x9_, 16);
    XST((R(11)+0xffffffffffffff88ull), x10_, 16);
    XSTS((R(4)+0x60ull), x11_, 16);
    XSTS((R(4)+0x50ull), x12_, 16);
    x12_ = XLD(0x20cf6e0ull, 4);
    XSTS((R(4)+0x40ull), x13_, 16);
    x13_ = XLD(0x21b7234ull, 4);
    XSTS((R(4)+0x30ull), x14_, 16);
    x14_ = XLD(0x20cf6dcull, 4);
    XSTS((R(4)+0x20ull), x15_, 16);
    x15_ = XLDS(0x1f6ffe0ull, 4);
    STS64((R(4)+0xf0ull), R(7));
    { uint64_t a_ = R(13), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_12b52a1; }
    goto L_12b4e77;
L_12b4e77:
    ST64((R(11)+0x10ull), R(5));
    R(3) = (R(6)+0x10ull);
    ST64((R(11)+0x18ull), R(15));
    R(5) = (R(13)+0xfffffffffffffffcull);
    R(15) = (R(7)+0x10ull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(5) = r_;
    } }
    R(7) = R(12);
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(5), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(5) = r_;
    }
    R(14) = (R(5)*4);
    goto L_12b4ea0;
L_12b4ea0:
    x8_ = XLD((R(3)+0xfffffffffffffff0ull), 4);
    x9_ = XLD((R(3)+0xfffffffffffffff4ull), 4);
    x0_ = x8_;
    x10_ = XLD((R(7)+R(3)+0xfffffffffffffff0ull), 4);
    x1_ = x9_;
    x11_ = XLD((R(7)+R(3)+0xfffffffffffffff4ull), 4);
    x7_ = XLD((R(3)+0xfffffffffffffff8ull), 4);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_12b4f13; }
    goto L_12b4ee0;
L_12b4ee0:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_12b4ef1; }
    goto L_12b4ee8;
L_12b4ee8:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_12b4f01;
L_12b4ef1:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x12b4ef9ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x2_ = XLD(0x21b7224ull, 4);
    goto L_12b4f01;
L_12b4f01:
    x1_ = x12_;
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x8_, x1_);
    x_MULSS(&x9_, x1_);
    goto L_12b4f13;
L_12b4f13:
    x1_ = x7_;
    x_MULSS(&x1_, x6_);
    x0_ = x1_;
    x_MULSS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_12b4f37; }
    goto L_12b4f27;
L_12b4f27:
    x_ANDPS(&x1_, x15_);
    x0_ = x14_;
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x7_, x0_);
    goto L_12b4f37;
L_12b4f37:
    R(0) = LD64((R(15)+0xfffffffffffffff0ull));
    x0_ = x9_;
    x1_ = x8_;
    x_MULSS(&x0_, XLD((R(0)+0x9cull), 4));
    x_MULSS(&x1_, XLD((R(0)+0x98ull), 4));
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x11_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x10_, x1_);
    x_ADDSS(&x0_, XLD((R(7)+R(3)+0xfffffffffffffff8ull), 4));
    XST((R(7)+R(3)+0xfffffffffffffff4ull), x11_, 4);
    XST((R(7)+R(3)+0xfffffffffffffff0ull), x10_, 4);
    XST((R(7)+R(3)+0xfffffffffffffff8ull), x0_, 4);
    XST((R(3)+0xfffffffffffffff0ull), x8_, 4);
    x8_ = XLD((R(3)+0xfffffffffffffffcull), 4);
    XST((R(3)+0xfffffffffffffff4ull), x9_, 4);
    x0_ = x8_;
    x9_ = XLD((R(3)), 4);
    XST((R(3)+0xfffffffffffffff8ull), x7_, 4);
    x1_ = x9_;
    x10_ = XLD((R(7)+R(3)+0xfffffffffffffffcull), 4);
    x11_ = XLD((R(7)+R(3)), 4);
    x7_ = XLD((R(3)+0x4ull), 4);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_12b5008; }
    goto L_12b4fd5;
L_12b4fd5:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_12b4fe6; }
    goto L_12b4fdd;
L_12b4fdd:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_12b4ff6;
L_12b4fe6:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x12b4feeull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x2_ = XLD(0x21b7224ull, 4);
    goto L_12b4ff6;
L_12b4ff6:
    x1_ = x12_;
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x8_, x1_);
    x_MULSS(&x9_, x1_);
    goto L_12b5008;
L_12b5008:
    x1_ = x7_;
    x_MULSS(&x1_, x6_);
    x0_ = x1_;
    x_MULSS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_12b502c; }
    goto L_12b501c;
L_12b501c:
    x_ANDPS(&x1_, x15_);
    x0_ = x14_;
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x7_, x0_);
    goto L_12b502c;
L_12b502c:
    R(0) = LD64((R(15)+0xfffffffffffffff8ull));
    x0_ = x9_;
    x1_ = x8_;
    x_MULSS(&x0_, XLD((R(0)+0x9cull), 4));
    x_MULSS(&x1_, XLD((R(0)+0x98ull), 4));
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x11_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x10_, x1_);
    x_ADDSS(&x0_, XLD((R(7)+R(3)+0x4ull), 4));
    XST((R(7)+R(3)), x11_, 4);
    XST((R(7)+R(3)+0xfffffffffffffffcull), x10_, 4);
    XST((R(7)+R(3)+0x4ull), x0_, 4);
    XST((R(3)+0xfffffffffffffffcull), x8_, 4);
    x8_ = XLD((R(3)+0x8ull), 4);
    XST((R(3)), x9_, 4);
    x0_ = x8_;
    x9_ = XLD((R(3)+0xcull), 4);
    XST((R(3)+0x4ull), x7_, 4);
    x1_ = x9_;
    x10_ = XLD((R(7)+R(3)+0x8ull), 4);
    x11_ = XLD((R(7)+R(3)+0xcull), 4);
    x7_ = XLD((R(3)+0x10ull), 4);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_12b50fd; }
    goto L_12b50ca;
L_12b50ca:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_12b50db; }
    goto L_12b50d2;
L_12b50d2:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_12b50eb;
L_12b50db:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x12b50e3ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x2_ = XLD(0x21b7224ull, 4);
    goto L_12b50eb;
L_12b50eb:
    x1_ = x12_;
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x8_, x1_);
    x_MULSS(&x9_, x1_);
    goto L_12b50fd;
L_12b50fd:
    x1_ = x7_;
    x_MULSS(&x1_, x6_);
    x0_ = x1_;
    x_MULSS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_12b5121; }
    goto L_12b5111;
L_12b5111:
    x_ANDPS(&x1_, x15_);
    x0_ = x14_;
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x7_, x0_);
    goto L_12b5121;
L_12b5121:
    R(0) = LD64((R(15)));
    x0_ = x9_;
    x1_ = x8_;
    x_MULSS(&x0_, XLD((R(0)+0x9cull), 4));
    x_MULSS(&x1_, XLD((R(0)+0x98ull), 4));
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x11_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x10_, x1_);
    x_ADDSS(&x0_, XLD((R(7)+R(3)+0x10ull), 4));
    XST((R(7)+R(3)+0xcull), x11_, 4);
    XST((R(7)+R(3)+0x8ull), x10_, 4);
    XST((R(7)+R(3)+0x10ull), x0_, 4);
    XST((R(3)+0x8ull), x8_, 4);
    x8_ = XLD((R(3)+0x14ull), 4);
    XST((R(3)+0xcull), x9_, 4);
    x0_ = x8_;
    x9_ = XLD((R(3)+0x18ull), 4);
    XST((R(3)+0x10ull), x7_, 4);
    x1_ = x9_;
    x10_ = XLD((R(7)+R(3)+0x14ull), 4);
    x11_ = XLD((R(7)+R(3)+0x18ull), 4);
    x7_ = XLD((R(3)+0x1cull), 4);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_12b51f3; }
    goto L_12b51c0;
L_12b51c0:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_12b51d1; }
    goto L_12b51c8;
L_12b51c8:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_12b51e1;
L_12b51d1:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x12b51d9ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x2_ = XLD(0x21b7224ull, 4);
    goto L_12b51e1;
L_12b51e1:
    x1_ = x12_;
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x8_, x1_);
    x_MULSS(&x9_, x1_);
    goto L_12b51f3;
L_12b51f3:
    x1_ = x7_;
    x_MULSS(&x1_, x6_);
    x0_ = x1_;
    x_MULSS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_12b5217; }
    goto L_12b5207;
L_12b5207:
    x_ANDPS(&x1_, x15_);
    x0_ = x14_;
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x7_, x0_);
    goto L_12b5217;
L_12b5217:
    R(0) = LD64((R(15)+0x8ull));
    x0_ = x9_;
    x1_ = x8_;
    { uint64_t a_ = R(15), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    x_MULSS(&x0_, XLD((R(0)+0x9cull), 4));
    x_MULSS(&x1_, XLD((R(0)+0x98ull), 4));
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x11_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x10_, x1_);
    x_ADDSS(&x0_, XLD((R(7)+R(3)+0x1cull), 4));
    XST((R(7)+R(3)+0x18ull), x11_, 4);
    XST((R(7)+R(3)+0x14ull), x10_, 4);
    XST((R(7)+R(3)+0x1cull), x0_, 4);
    XST((R(3)+0x14ull), x8_, 4);
    XST((R(3)+0x18ull), x9_, 4);
    XST((R(3)+0x1cull), x7_, 4);
    { uint64_t a_ = R(3), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x12b5283ull); r0_ = c->r[0]; r1_ = c->r[1]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_12b4ea0; }
    goto L_12b5289;
L_12b5289:
    R(7) = LDS64((R(4)+0xf0ull));
    R(15) = LDS64((R(4)+0x100ull));
    R(5) = LDS64((R(4)+0xf8ull));
    goto L_12b52a1;
L_12b52a1:
    { uint64_t a_ = R(14), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_12b53bc; }
    goto L_12b52aa;
L_12b52aa:
    R(3) = (R(14)+0x1ull);
    { uint64_t a_ = R(6), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(3) = (R(14)+R(3)*2);
    R(3) = (R(12)+R(3)*4);
    goto L_12b52b9;
L_12b52b9:
    x8_ = XLD((R(6)+R(3)+0xfffffffffffffff8ull), 4);
    x9_ = XLD((R(6)+R(3)+0xfffffffffffffffcull), 4);
    x0_ = x8_;
    x10_ = XLD((R(3)+0xfffffffffffffff8ull), 4);
    x1_ = x9_;
    x11_ = XLD((R(3)+0xfffffffffffffffcull), 4);
    x7_ = XLD((R(6)+R(3)), 4);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_12b532c; }
    goto L_12b52f9;
L_12b52f9:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_12b530a; }
    goto L_12b5301;
L_12b5301:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_12b531a;
L_12b530a:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x12b5312ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x2_ = XLD(0x21b7224ull, 4);
    goto L_12b531a;
L_12b531a:
    x1_ = x12_;
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x8_, x1_);
    x_MULSS(&x9_, x1_);
    goto L_12b532c;
L_12b532c:
    x1_ = x7_;
    x_MULSS(&x1_, x6_);
    x0_ = x1_;
    x_MULSS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_12b5350; }
    goto L_12b5340;
L_12b5340:
    x_ANDPS(&x1_, x15_);
    x0_ = x14_;
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x7_, x0_);
    goto L_12b5350;
L_12b5350:
    R(0) = LD64((R(7)+R(14)*8));
    x0_ = x9_;
    x1_ = x8_;
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    x_MULSS(&x0_, XLD((R(0)+0x9cull), 4));
    x_MULSS(&x1_, XLD((R(0)+0x98ull), 4));
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x11_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x10_, x1_);
    x_ADDSS(&x0_, XLD((R(3)), 4));
    XST((R(3)+0xfffffffffffffffcull), x11_, 4);
    XST((R(3)+0xfffffffffffffff8ull), x10_, 4);
    XST((R(3)), x0_, 4);
    XST((R(6)+R(3)+0xfffffffffffffff8ull), x8_, 4);
    XST((R(6)+R(3)+0xfffffffffffffffcull), x9_, 4);
    XST((R(6)+R(3)), x7_, 4);
    { uint64_t a_ = R(3), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x12b53b6ull); r0_ = c->r[0]; r1_ = c->r[1]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_12b52b9; }
    goto L_12b53bc;
L_12b53bc:
    x14_ = XLDS((R(4)+0x30ull), 16);
    R(11) = (R(4)+0xc0ull);
    R(3) = LD64((R(11)+0x48ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x15_ = XLDS((R(4)+0x20ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_12b5410(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_12b5410:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0x1b0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_E(&F)) { goto L_12b54ba; }
    goto L_12b5426;
L_12b5426:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12b542cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b54ad; }
    goto L_12b5433;
L_12b5433:
    R(2) = LD64(0x21cc048ull);
    R(8) = LD64((R(2)+0x20ull));
    R(10) = (uint32_t)(LD32((R(8)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b544d; }
    goto L_12b5447;
L_12b5447:
    R(8) = (uint32_t)((R(10)+0x1ull));
    goto L_12b5477;
L_12b544d:
    R(1) = (uint32_t)(LD32((R(3)+0x20ull)));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x12b5457ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)*2+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    goto L_12b5477;
L_12b5477:
    R(1) = (R(3)+0x28ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(4) -= 8; STS64(R(4), 0x12b5483ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_a23570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (R(3)+0x8ull);
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), 0x0ull);
    R(8) = R(3);
    R(2) = 0x12b54c0ull;
    R(4) -= 8; STS64(R(4), 0x12b54a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_a25050(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x12b54adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_12aa5f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_12b54ad;
L_12b54ad:
    R(1) = R(3);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; TAIL F_12b1240(c); return;
L_12b54ba:
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_12b54c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7];
L_12b54c0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = LD64((R(1)+0x3b8ull));
    R(7) = (R(1)+0x1b8ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    R(0) = (R(8)+R(8)*2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(14) = LD64((R(1)+R(0)*8+0x30ull));
    { uint64_t a_ = R(7), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(6) = LD64((R(1)+R(0)*8+0x28ull));
    STS64((R(4)+0xe0ull), R(14));
    R(0) = LD64((R(7)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST32((R(7)+0x8ull), 0x2ull);
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_12b5528; }
    goto L_12b5513;
L_12b5513:
    R(9) = (uint32_t)(0x8ull);
    R(2) = R(14);
    R(1) = R(7);
    R(8) = (uint32_t)((R(9)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x12b5528ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_12b5528;
L_12b5528:
    R(0) = LD64((R(3)+0x1a8ull));
    R(0) = (R(0)+R(6)*8);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b5787; }
    goto L_12b553c;
L_12b553c:
    STS64((R(4)+0xd8ull), R(5));
    STS64((R(4)+0x98ull), R(13));
    STS64((R(4)+0x90ull), R(15));
    XSTS((R(4)+0x80ull), x6_, 16);
    XSTS((R(4)+0x70ull), x7_, 16);
    goto L_12b5561;
L_12b5561:
    R(13) = LD64((R(0)));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0xd0ull), R(0));
    { uint64_t a_ = LD8((R(13)+0x4ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b5750; }
    goto L_12b557b;
L_12b557b:
    x6_ = XLD((R(13)+0x34ull), 4);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x12b5589ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x7_ = x0_;
    x0_ = x6_;
    XSTS((R(4)+0x38ull), x7_, 4);
    R(4) -= 8; STS64(R(4), 0x12b559aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    XSTS((R(4)+0x3cull), x0_, 4);
    x2_ = XLD((R(13)+0x1cull), 4);
    x4_ = XLD((R(13)+0x20ull), 4);
    x3_ = x2_;
    x1_ = x4_;
    x_MULSS(&x3_, x0_);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x4_, x0_);
    x0_ = XLD((R(13)+0x28ull), 4);
    x_SUBSS(&x3_, x1_);
    x1_ = XLD((R(13)+0x24ull), 4);
    x_MULSS(&x2_, x7_);
    x_SUBSS(&x1_, x3_);
    x_ADDSS(&x4_, x2_);
    XSTS((R(4)+0x30ull), x1_, 4);
    x_SUBSS(&x0_, x4_);
    XSTS((R(4)+0x34ull), x0_, 4);
    R(5) = LD64((R(13)+0x70ull));
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b5748; }
    goto L_12b55f7;
L_12b55f7:
    goto L_12b5600;
L_12b5600:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(5)+0x40ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b5733; }
    goto L_12b560b;
L_12b560b:
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_12b5610;
L_12b5610:
    R(1) = LD64((R(5)+0x28ull));
    R(8) = (R(4)+0x30ull);
    R(3) = LD64((R(5)+0x38ull));
    R(2) = (R(4)+0x40ull);
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    STS8((R(4)+0x20ull), 0x1ull);
    R(0) = LD64((R(1)));
    R(9) = (uint32_t)(LD32((R(3)+0x18ull)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x28ull)); R(4) -= 8; STS64(R(4), 0x12b5634ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    R(1) = LD64((R(5)+0x28ull));
    R(8) = (R(13)+0xcull);
    R(9) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(2) = (R(4)+0x50ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x28ull)); R(4) -= 8; STS64(R(4), 0x12b5650ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    x1_ = XLDS((R(4)+0x40ull), 4);
    x2_ = XLDS((R(4)+0x44ull), 4);
    x_MINSS(&x1_, XLDS((R(4)+0x50ull), 4));
    x_MINSS(&x2_, XLDS((R(4)+0x54ull), 4));
    XST((R(3)), x1_, 4);
    XST((R(3)+0x4ull), x2_, 4);
    x3_ = XLDS((R(4)+0x48ull), 4);
    x0_ = XLDS((R(4)+0x4cull), 4);
    x_MAXSS(&x3_, XLDS((R(4)+0x58ull), 4));
    x_MAXSS(&x0_, XLDS((R(4)+0x5cull), 4));
    XST((R(3)+0x8ull), x3_, 4);
    XST((R(3)+0xcull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x1cull)));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(12)+0x8ull));
    rt_ucomi(&F, x1_.f[0], (XLD((R(0)+R(1)*8), 4)).f[0]);
    if (CC_B(&F)) { goto L_12b56c4; }
    goto L_12b56a6;
L_12b56a6:
    rt_ucomi(&F, x2_.f[0], (XLD((R(0)+R(1)*8+0x4ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_12b56c4; }
    goto L_12b56ad;
L_12b56ad:
    x0_ = XLD((R(0)+R(1)*8+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_12b56c4; }
    goto L_12b56b8;
L_12b56b8:
    x0_ = XLD((R(0)+R(1)*8+0xcull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0xcull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_12b5724; }
    goto L_12b56c4;
L_12b56c4:
    x1_ = XLD((R(13)+0xcull), 4);
    x0_ = XLD((R(13)+0x10ull), 4);
    x_SUBSS(&x1_, XLDS((R(4)+0x30ull), 4));
    x_SUBSS(&x0_, XLDS((R(4)+0x34ull), 4));
    R(0) = LD64((R(7)+0x18ull));
    STS64((R(4)+0x60ull), R(3));
    R(3) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(4)+0x68ull), x1_, 4);
    XSTS((R(4)+0x6cull), x0_, 4);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_12b5708; }
    goto L_12b5700;
L_12b5700:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x12b5708ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_7f5df0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_12b5708;
L_12b5708:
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
    if (CC_E(&F)) { goto L_12b5724; }
    goto L_12b571c;
L_12b571c:
    x0_ = XLDS((R(4)+0x60ull), 16);
    XST((R(1)), x0_, 16);
    goto L_12b5724;
L_12b5724:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(5)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x12b572dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_12b5610; }
    goto L_12b5733;
L_12b5733:
    R(5) = LD64((R(5)+0x18ull));
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x12b573aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_12b5600; }
    goto L_12b5740;
L_12b5740:
    R(14) = LDS64((R(4)+0xe0ull));
    goto L_12b5748;
L_12b5748:
    R(0) = LDS64((R(4)+0xd0ull));
    goto L_12b5750;
L_12b5750:
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    STS64((R(4)+0xe0ull), R(14));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x12b575cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_12b5561; }
    goto L_12b5762;
L_12b5762:
    x7_ = XLDS((R(4)+0x70ull), 16);
    x6_ = XLDS((R(4)+0x80ull), 16);
    R(15) = LDS64((R(4)+0x90ull));
    R(13) = LDS64((R(4)+0x98ull));
    R(5) = LDS64((R(4)+0xd8ull));
    goto L_12b5787;
L_12b5787:
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_12b57a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14]; XMM x0_ = c->x[0];
L_12b57a0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffcb8ull);
    { uint64_t a_ = R(4), b_ = 0x440ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x193a8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(2) = R(1);
    if (CC_BE(&F)) { goto L_12b59d4; }
    goto L_12b57c3;
L_12b57c3:
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x18ull), R(7));
    R(7) = (uint32_t)(0x10ull);
    ST64((R(0)+0x20ull), R(14));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(LD32(0x20f34e8ull));
    ST32((R(5)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(0));
    R(0) = 0x1ef7e50ull;
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    R(0) = LD64((R(1)+0x19398ull));
    ST64((R(5)+0x128ull), R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x193a8ull)));
    ST32((R(5)+0x130ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(5)+0x148ull);
    ST64((R(5)+0xffffffffffffff98ull), R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST64((R(5)+0xffffffffffffff88ull), R(14));
    ST32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(14));
    goto L_12b5820;
L_12b5820:
    ST64((R(0)+0xfffffffffffffff0ull), R(14));
    ST32((R(0)+0xfffffffffffffff8ull), 0x4bull);
    ST64((R(0)), R(14));
    ST64((R(0)+0x8ull), 0x1ull);
    R(0) = (R(0)+0x20ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; rt_loop_tick(c, 0x12b583eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; x0_ = c->x[0];  } goto L_12b5820; }
    goto L_12b5840;
L_12b5840:
    R(9) = (uint32_t)(LD32((R(5)+0x130ull)));
    R(0) = (R(2)+0x192a8ull);
    ST64((R(5)+0x338ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b59a3; }
    goto L_12b585e;
L_12b585e:
    R(0) = LD64((R(5)+0xffffffffffffff80ull));
    R(2) = LD64((R(0)+0x8ull));
    R(0) = 0x12aa780ull;
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b587b; }
    goto L_12b5872;
L_12b5872:
    R(1) = (R(5)+0xffffffffffffff80ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(2); R(4) -= 8; STS64(R(4), 0x12b5878ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_12b587b;
L_12b587b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b599a; }
    goto L_12b5884;
L_12b5884:
    R(3) = LD64(0x21cc048ull);
    STS64((R(4)+0x458ull), R(6));
    R(0) = LD64((R(3)+0x20ull));
    R(10) = (uint32_t)(LD32((R(0)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b58a6; }
    goto L_12b58a0;
L_12b58a0:
    R(8) = (uint32_t)((R(10)+0x1ull));
    goto L_12b58cb;
L_12b58a6:
    R(1) = (uint32_t)(LD32((R(5)+0xffffffffffffffa0ull)));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x12b58b0ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; x0_ = c->x[0]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)*2+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(8) = (uint32_t)R(8); }
    goto L_12b58cb;
L_12b58cb:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (R(5)+0xffffffffffffffa8ull);
    R(4) -= 8; STS64(R(4), 0x12b58d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; F_a23570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(2) = LD64((R(5)+0xffffffffffffff88ull));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST32((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b5903; }
    goto L_12b58e5;
L_12b58e5:
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x12b58f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(3) = LD64(0x21cc048ull);
    ST64((R(5)+0xffffffffffffff88ull), R(14));
    ST32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(14));
    goto L_12b5903;
L_12b5903:
    R(1) = LD64((R(3)+0x20ull));
    R(0) = 0x12b54c0ull;
    STS64((R(4)+0x50ull), R(14));
    R(8) = (R(5)+0xffffffffffffff80ull);
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(14));
    R(2) = (R(4)+0x50ull);
    x0_ = XLDS((R(4)+0x50ull), 16);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(4)+0x40ull), 0x1ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS32((R(4)+0x38ull), 0x1ull);
    STS64((R(4)+0x30ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    XSTS((R(4)+0x70ull), x0_, 16);
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(14));
    STS64((R(4)+0x58ull), R(14));
    R(4) -= 8; STS64(R(4), 0x12b595eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; F_a27da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(6) = LDS64((R(4)+0x458ull));
    STS64((R(4)+0x60ull), R(0));
    x0_ = XLDS((R(4)+0x60ull), 16);
    XST((R(5)+0xffffffffffffff88ull), x0_, 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b599a; }
    goto L_12b5979;
L_12b5979:
    R(1) = LD64(0x21cc048ull);
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(0);
    R(1) = LD64((R(1)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x12b5992ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; F_a287a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    ST64((R(5)+0xffffffffffffff88ull), R(14));
    ST32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(14));
    goto L_12b599a;
L_12b599a:
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x12b59a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; F_12b1240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    goto L_12b59a3;
L_12b59a3:
    R(14) = LDS64((R(4)+0x468ull));
    R(3) = (R(5)+0x338ull);
    goto L_12b59b2;
L_12b59b2:
    { uint64_t a_ = R(3), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x12b59beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; rt_loop_tick(c, 0x12b59c2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; x0_ = c->x[0];  } goto L_12b59b2; }
    goto L_12b59c4;
L_12b59c4:
    R(7) = LDS64((R(4)+0x460ull));
    R(3) = LDS64((R(4)+0x450ull));
    goto L_12b59d4;
L_12b59d4:
    { uint64_t a_ = R(4), b_ = 0x440ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; return;
}

void F_12b59e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_12b59e0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0x1b8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_LE(&F)) { goto L_12b5a71; }
    goto L_12b59f2;
L_12b59f2:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12b59f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b5a71; }
    goto L_12b59ff;
L_12b59ff:
    R(2) = LD64(0x21cc048ull);
    R(8) = LD64((R(2)+0x20ull));
    R(10) = (uint32_t)(LD32((R(8)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b5a19; }
    goto L_12b5a13;
L_12b5a13:
    R(8) = (uint32_t)((R(10)+0x1ull));
    goto L_12b5a43;
L_12b5a19:
    R(1) = (uint32_t)(LD32((R(3)+0x20ull)));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x12b5a23ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)*2+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    goto L_12b5a43;
L_12b5a43:
    R(1) = (R(3)+0x28ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(4) -= 8; STS64(R(4), 0x12b5a4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_a23570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (R(3)+0x8ull);
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), 0x0ull);
    R(8) = R(3);
    R(2) = 0x12b5a80ull;
    R(4) -= 8; STS64(R(4), 0x12b5a71ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_a25050(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_12b5a71;
L_12b5a71:
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_12b5a80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_12b5a80:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    R(0) = (R(8)+R(8)*2);
    R(5) = LD64((R(1)+R(0)*8+0x30ull));
    R(7) = (R(8)+0xeull);
    R(6) = LD64((R(1)+R(0)*8+0x28ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = LD64((R(7)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST32((R(7)+0x8ull), 0x2ull);
    { uint64_t a_ = R(5), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_12b5ae0; }
    goto L_12b5acc;
L_12b5acc:
    R(9) = (uint32_t)(0x8ull);
    R(2) = R(5);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x12b5ae0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_12b5ae0;
L_12b5ae0:
    R(0) = LD64((R(3)+0x1b0ull));
    R(14) = (R(0)+R(6)*8);
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b5ba1; }
    goto L_12b5af4;
L_12b5af4:
    goto L_12b5b00;
L_12b5b00:
    R(6) = LD64((R(14)));
    R(14) = (R(14)+0x8ull);
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b5b97; }
    goto L_12b5b15;
L_12b5b15:
    R(9) = LD64((R(6)+0x60ull));
    R(8) = LD64((R(6)+0x68ull));
    R(1) = LD64((R(9)+0x20ull));
    R(2) = LD64((R(8)+0x20ull));
    R(0) = (uint32_t)(LD8((R(1)+0x4ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b5b38; }
    goto L_12b5b2f;
L_12b5b2f:
    { uint64_t a_ = LD32((R(1))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b5b38; }
    goto L_12b5b34;
L_12b5b34:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_12b5b3a;
L_12b5b38:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_12b5b3a;
L_12b5b3a:
    R(0) = (uint32_t)(LD8((R(2)+0x4ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b5b4d; }
    goto L_12b5b44;
L_12b5b44:
    { uint64_t a_ = LD32((R(2))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b5b4d; }
    goto L_12b5b49;
L_12b5b49:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_12b5b4f;
L_12b5b4d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_12b5b4f;
L_12b5b4f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b5b57; }
    goto L_12b5b53;
L_12b5b53:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b5b97; }
    goto L_12b5b57;
L_12b5b57:
    { uint64_t a_ = LD8((R(9)+0x5aull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b5b65; }
    goto L_12b5b5e;
L_12b5b5e:
    { uint64_t a_ = LD8((R(8)+0x5aull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b5b97; }
    goto L_12b5b65;
L_12b5b65:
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
    if (CC_BE(&F)) { goto L_12b5b80; }
    goto L_12b5b78;
L_12b5b78:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x12b5b80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_605a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_12b5b80;
L_12b5b80:
    R(1) = LD64((R(7)));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(7)+0x10ull), R(3));
    R(1) = (R(1)+R(3)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b5b97; }
    goto L_12b5b94;
L_12b5b94:
    ST64((R(1)), R(6));
    goto L_12b5b97;
L_12b5b97:
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_loop_tick(c, 0x12b5b9bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14];  } goto L_12b5b00; }
    goto L_12b5ba1;
L_12b5ba1:
    R(3) = LDS64((R(4)+0x30ull));
    R(5) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x40ull));
    R(7) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; return;
}

void F_12b5bc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_12b5bc0:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0x1b8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b5ef1; }
    goto L_12b5bd7;
L_12b5bd7:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x24ull)));
    R(0) = LD64((R(1)+0x1a8ull));
    ST64((R(11)+0xffffffffffffffc8ull), R(14));
    STS64((R(4)+0xe0ull), R(2));
    R(14) = LD64((R(0)+0x88ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b5ee9; }
    goto L_12b5bfe;
L_12b5bfe:
    ST64((R(11)+0xfffffffffffffff8ull), R(3));
    R(0) = (R(1)+0x1c0ull);
    ST64((R(11)+0xfffffffffffffff0ull), R(5));
    ST64((R(11)+0xffffffffffffffe8ull), R(6));
    ST64((R(11)+0xffffffffffffffe0ull), R(7));
    ST64((R(11)+0xffffffffffffffd8ull), R(12));
    ST64((R(11)+0xffffffffffffffd0ull), R(13));
    ST64((R(11)+0xffffffffffffffc0ull), R(15));
    STS64((R(4)+0xd8ull), R(0));
    goto L_12b5c30;
L_12b5c30:
    R(13) = LD64((R(0)+0x10ull));
    R(0) = LD64((R(0)));
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b5e8b; }
    goto L_12b5c40;
L_12b5c40:
    R(3) = LD64((R(0)));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0xe8ull), R(0));
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(2) = (R(3)+0x80ull);
    x0_ = XLD((R(2)), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x1_ = XLD((R(2)+0x10ull), 16);
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    x0_ = XLD((R(2)+0x20ull), 16);
    x1_ = XLD((R(2)+0x30ull), 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLD((R(2)+0x40ull), 8);
    XSTS((R(4)+0x70ull), x0_, 8);
    XSTS((R(4)+0x60ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b5c96; }
    goto L_12b5c90;
L_12b5c90:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(1));
    goto L_12b5c96;
L_12b5c96:
    R(5) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = LD64((R(3)+0x60ull));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(5) = (R(5) & ~0xFFull) | (uint8_t)(r_);
    }
    STS8((R(4)+0xd0ull), (uint64_t)(uint8_t)R(5));
    { uint64_t a_ = LD8((R(1)+0x5aull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b5cc0; }
    goto L_12b5cb1;
L_12b5cb1:
    R(0) = LD64((R(3)+0x68ull));
    { uint64_t a_ = LD8((R(0)+0x5aull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b5cc0; }
    goto L_12b5cbb;
L_12b5cbb:
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_12b5cc3;
L_12b5cc0:
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_12b5cc3;
L_12b5cc3:
    R(8) = LD64((R(3)+0x68ull));
    R(6) = LD64((R(1)+0x20ull));
    R(0) = LD64((R(1)+0x28ull));
    R(7) = LD64((R(8)+0x20ull));
    R(10) = (R(6)+0xcull);
    R(9) = (R(7)+0xcull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b5d10; }
    goto L_12b5ce0;
L_12b5ce0:
    R(8) = LD64((R(8)+0x28ull));
    R(1) = R(0);
    R(2) = (uint32_t)(LD32((R(3)+0x70ull)));
    STS64((R(4)+0x28ull), R(9));
    R(9) = (uint32_t)(LD32((R(3)+0x74ull)));
    STS64((R(4)+0x20ull), R(10));
    R(4) -= 8; STS64(R(4), 0x12b5cfdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_128d390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(15) = (uint32_t)((uint64_t)(uint8_t)R(0));
    ST32((R(3)+0xbcull), 0x0ull);
    goto L_12b5e01;
L_12b5d10:
    R(0) = (uint32_t)(LD32((R(0)+0xcull)));
    ST32((R(3)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(8)+0x28ull));
    R(8) = R(10);
    R(1) = (uint32_t)(LD32((R(0)+0xcull)));
    R(0) = LD64((R(3)));
    ST32((R(3)+0xc4ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x12b5d31ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = (uint32_t)(LD32((R(3)+0xbcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(CC_G(&F));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b5da5; }
    goto L_12b5d47;
L_12b5d47:
    R(9) = (uint32_t)(LDS32((R(4)+0x6cull)));
    R(8) = (R(3)+0x8cull);
    goto L_12b5d60;
L_12b5d60:
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    ST64((R(8)+0xfffffffffffffffcull), R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b5d95; }
    goto L_12b5d70;
L_12b5d70:
    R(1) = R(11);
    goto L_12b5d73;
L_12b5d73:
    { uint64_t a_ = LD32((R(4)+R(1)+0x40ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b5d86; }
    goto L_12b5d79;
L_12b5d79:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x12b5d82ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_12b5d73; }
    goto L_12b5d84;
L_12b5d84:
    goto L_12b5d95;
L_12b5d86:
    R(0) = (uint32_t)(LD32((R(4)+R(1)+0x38ull)));
    ST32((R(8)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(4)+R(1)+0x3cull)));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    goto L_12b5d95;
L_12b5d95:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(3)+0xbcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x12b5da3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_12b5d60; }
    goto L_12b5da5;
L_12b5da5:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b5e01; }
    goto L_12b5daa;
L_12b5daa:
    R(1) = (uint32_t)(LD16((R(6)+0x4ull)));
    R(2) = (uint32_t)(0xfffdull);
    ST32((R(6)+0xb4ull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = LD32((R(6))), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b5dc5; }
    goto L_12b5dbf;
L_12b5dbf:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_12b5dd4;
L_12b5dc5:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST64((R(6)+0x40ull), R(11));
    ST64((R(6)+0x48ull), R(11));
    ST64((R(6)+0x50ull), R(11));
    goto L_12b5dd4;
L_12b5dd4:
    ST16((R(6)+0x4ull), (uint64_t)(uint16_t)R(1));
    R(1) = (uint32_t)(LD16((R(7)+0x4ull)));
    ST32((R(7)+0xb4ull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = LD32((R(7))), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b5dee; }
    goto L_12b5de8;
L_12b5de8:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_12b5dfd;
L_12b5dee:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST64((R(7)+0x40ull), R(11));
    ST64((R(7)+0x48ull), R(11));
    ST64((R(7)+0x50ull), R(11));
    goto L_12b5dfd;
L_12b5dfd:
    ST16((R(7)+0x4ull), (uint64_t)(uint16_t)R(1));
    goto L_12b5e01;
L_12b5e01:
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b5e31; }
    goto L_12b5e1a;
L_12b5e1a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b5e31; }
    goto L_12b5e20;
L_12b5e20:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b5e31; }
    goto L_12b5e25;
L_12b5e25:
    R(0) = LD64((R(14)));
    R(2) = R(3);
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x12b5e31ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_12b5e31;
L_12b5e31:
    { uint64_t a_ = LDS8((R(4)+0xd0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b5e51; }
    goto L_12b5e3b;
L_12b5e3b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b5e51; }
    goto L_12b5e40;
L_12b5e40:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b5e51; }
    goto L_12b5e45;
L_12b5e45:
    R(0) = LD64((R(14)));
    R(2) = R(3);
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x12b5e51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_12b5e51;
L_12b5e51:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b5e71; }
    goto L_12b5e56;
L_12b5e56:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b5e71; }
    goto L_12b5e5b;
L_12b5e5b:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b5e71; }
    goto L_12b5e60;
L_12b5e60:
    R(0) = LD64((R(14)));
    R(8) = (R(4)+0x30ull);
    R(2) = R(3);
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x12b5e71ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_12b5e71;
L_12b5e71:
    R(0) = LDS64((R(4)+0xe8ull));
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x12b5e7dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_12b5c40; }
    goto L_12b5e83;
L_12b5e83:
    R(2) = LDS64((R(4)+0xe0ull));
    goto L_12b5e8b;
L_12b5e8b:
    R(0) = LDS64((R(4)+0xd8ull));
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0xd8ull), R(0));
    STS64((R(4)+0xe0ull), R(2));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x12b5eabull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_12b5c30; }
    goto L_12b5eb1;
L_12b5eb1:
    R(15) = LDS64((R(4)+0x88ull));
    R(13) = LDS64((R(4)+0x98ull));
    R(12) = LDS64((R(4)+0xa0ull));
    R(7) = LDS64((R(4)+0xa8ull));
    R(6) = LDS64((R(4)+0xb0ull));
    R(5) = LDS64((R(4)+0xb8ull));
    R(3) = LDS64((R(4)+0xc0ull));
    goto L_12b5ee9;
L_12b5ee9:
    R(14) = LDS64((R(4)+0x90ull));
    goto L_12b5ef1;
L_12b5ef1:
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_12b5f00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_12b5f00:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b5f5c; }
    goto L_12b5f0e;
L_12b5f0e:
    R(0) = LD64((R(1)+0x18ull));
    STS64((R(4)+0x30ull), R(6));
    R(6) = LD64((R(2)));
    STS64((R(4)+0x38ull), R(7));
    R(7) = LD64((R(2)+0x10ull));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_12b5f3b; }
    goto L_12b5f33;
L_12b5f33:
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x12b5f3bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_81bbe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_12b5f3b;
L_12b5f3b:
    R(1) = LD64((R(3)));
    R(8) = (R(7)*8);
    R(2) = R(6);
    ST64((R(3)+0x10ull), R(7));
    R(4) -= 8; STS64(R(4), 0x12b5f52ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(7) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x30ull));
    goto L_12b5f5c;
L_12b5f5c:
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_12b5f70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_12b5f70:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1ef7f88ull;
    R(7) = R(1);
    ST64((R(1)), R(0));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(1), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x12b5f92ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = (R(7)+0x8ull);
    R(4) -= 8; STS64(R(4), 0x12b5f9bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b5fad; }
    goto L_12b5fa0;
L_12b5fa0:
    R(2) = (uint32_t)(0x60ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x12b5fadull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_12b5fad;
L_12b5fad:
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

void F_12b5fc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_12b5fc0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    R(0) = R(2);
    R(2) = ((int64_t)R(0) < 0) ? ~0ull : 0;
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(9) = R(8);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(11) = R(1);
    R(10) = R(0);
    R(6) = R(8);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = R(9);
    R(2) = ((int64_t)R(0) < 0) ? ~0ull : 0;
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(3) = R(0);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(2) = R(3);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(10), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)R(10), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(8) = (R(2)+R(9));
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    ST64((R(11)+0x8ull), R(3));
    ST64((R(11)), R(8));
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_12b604b; }
    goto L_12b6043;
L_12b6043:
    R(0) = (R(3)+0x1ull);
    ST64((R(11)+0x8ull), R(0));
    goto L_12b604b;
L_12b604b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b607c; }
    goto L_12b604f;
L_12b604f:
    R(1) = LD64((R(11)+0x8ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b6061; }
    goto L_12b6058;
L_12b6058:
    STS64((R(4)), R(8));
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    goto L_12b606f;
L_12b6061:
    R(8) = (~R(8)) & ~0ull;
    R(1) = (~R(1)) & ~0ull;
    R(0) = (R(8)+0x1ull);
    STS64((R(4)), R(0));
    goto L_12b606f;
L_12b606f:
    STS64((R(4)+0x8ull), R(1));
    x0_ = XLDS((R(4)), 16);
    XST((R(11)), x0_, 16);
    goto L_12b607c;
L_12b607c:
    R(3) = LDS64((R(4)+0x20ull));
    R(0) = R(11);
    R(6) = LDS64((R(4)+0x28ull));
    { uint64_t a_ = R(4), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_12b6090(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_12b6090:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x10ull)));
    x_XORPS(&x5_, x5_);
    XSTS((R(4)), x6_, 16);
    x_XORPS(&x6_, x6_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_12b621c; }
    goto L_12b60ab;
L_12b60ab:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (uint32_t)((R(0)+0xffffffffffffffffull));
    R(8) = R(0);
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_12b61ae; }
    goto L_12b60bf;
L_12b60bf:
    R(2) = LD64((R(1)));
    R(11) = (uint32_t)(0x28ull);
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    STS64((R(4)+0x10ull), R(3));
    { uint64_t a_ = R(11), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(1) = (R(2)+0x8ull);
    R(3) = (R(0)+0xfffffffffffffffdull);
    goto L_12b60e0;
L_12b60e0:
    x_XORPS(&x1_, x1_);
    R(0) = (R(9)+0x3ull);
    x1_.g[0] = (double)((int64_t)(int64_t)LD64((R(10)+R(2)+0x8ull)));
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x_XORPS(&x0_, x0_);
    x_XORPS(&x4_, x4_);
    x4_.g[0] = (double)((int64_t)(int64_t)LD64((R(1))));
    x0_.g[0] = (double)((int64_t)(int64_t)LD64((R(10)+R(2))));
    R(10) = (R(1)+R(11));
    x_SUBSD(&x1_, x4_);
    x_XORPS(&x2_, x2_);
    x2_.g[0] = (double)((int64_t)(int64_t)LD64((R(1)+0xfffffffffffffff8ull)));
    x_XORPS(&x3_, x3_);
    x3_.g[0] = (double)((int64_t)(int64_t)LD64((R(1)+0x8ull)));
    x_ADDSD(&x0_, x2_);
    x_MULSD(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x0_.g[0] = (double)((int64_t)(int64_t)LD64((R(1)+0x10ull)));
    x_ADDSD(&x5_, x1_);
    x1_ = x3_;
    x_ADDSD(&x1_, x2_);
    x_XORPS(&x2_, x2_);
    x2_.g[0] = (double)((int64_t)(int64_t)LD64((R(1)+0x18ull)));
    x_SUBSD(&x4_, x0_);
    x0_ = x2_;
    x_ADDSD(&x0_, x3_);
    x_MULSD(&x4_, x1_);
    x_XORPS(&x1_, x1_);
    x1_.g[0] = (double)((int64_t)(int64_t)LD64((R(1)+0x10ull)));
    x_ADDSD(&x5_, x4_);
    x_XORPS(&x4_, x4_);
    x4_.g[0] = (double)((int64_t)(int64_t)LD64((R(1)+0x20ull)));
    x_SUBSD(&x1_, x4_);
    x_MULSD(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x0_.g[0] = (double)((int64_t)(int64_t)LD64((R(1)+0x30ull)));
    x_ADDSD(&x5_, x1_);
    x_XORPS(&x1_, x1_);
    x1_.g[0] = (double)((int64_t)(int64_t)LD64((R(1)+0x28ull)));
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_SUBSD(&x4_, x0_);
    x_ADDSD(&x1_, x2_);
    x_MULSD(&x4_, x1_);
    x_ADDSD(&x5_, x4_);
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x12b619cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_12b60e0; }
    goto L_12b61a2;
L_12b61a2:
    R(3) = LDS64((R(4)+0x10ull));
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_12b61b8; }
    goto L_12b61ac;
L_12b61ac:
    goto L_12b620d;
L_12b61ae:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b620d; }
    goto L_12b61b2;
L_12b61b2:
    R(2) = LD64((R(1)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    goto L_12b61b8;
L_12b61b8:
    R(1) = R(9);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_12b61c9;
L_12b61c9:
    x_XORPS(&x3_, x3_);
    x_XORPS(&x2_, x2_);
    x3_.g[0] = (double)((int64_t)(int64_t)LD64((R(0)+R(2)+0x8ull)));
    x2_.g[0] = (double)((int64_t)(int64_t)LD64((R(1))));
    x_XORPS(&x0_, x0_);
    x_XORPS(&x1_, x1_);
    x1_.g[0] = (double)((int64_t)(int64_t)LD64((R(0)+R(2))));
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_.g[0] = (double)((int64_t)(int64_t)LD64((R(1)+0x8ull)));
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDSD(&x2_, x1_);
    x_SUBSD(&x3_, x0_);
    x_MULSD(&x3_, x2_);
    x_ADDSD(&x5_, x3_);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x12b620bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_12b61c9; }
    goto L_12b620d;
L_12b620d:
    x_XORPS(&x5_, XLDS(0x1f70000ull, 16));
    x_MULSD(&x5_, XLDS(0x1f6dc48ull, 8));
    goto L_12b621c;
L_12b621c:
    rt_ucomi(&F, x5_.g[0], (x6_).g[0]);
    x6_ = XLDS((R(4)), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_12b6230(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_12b6230:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(14) = R(2);
    R(15) = R(1);
    R(5) = R(1);
    x_XORPS(&x3_, x3_);
    goto L_12b6260;
L_12b6260:
    R(11) = LD64((R(5)+0x10ull));
    R(9) = R(14);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_12b6270;
L_12b6270:
    R(2) = LD64((R(9)+0x18ull));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(10) = LD64((R(2)+0x10ull));
    { uint64_t a_ = R(10), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b62b0; }
    goto L_12b6280;
L_12b6280:
    R(6) = LD64((R(2)+0x8ull));
    R(3) = LD64((R(5)+0x8ull));
    { uint64_t a_ = R(6), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b635e; }
    goto L_12b6291;
L_12b6291:
    { uint64_t a_ = LD64((R(9)+0x10ull)), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b62b0; }
    goto L_12b6297;
L_12b6297:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64((R(9)+0x8ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_L(&F));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(6), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_G(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b635e; }
    goto L_12b62b0;
L_12b62b0:
    R(3) = LD64((R(9)+0x10ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(3), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_L(&F));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(10), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_L(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b634d; }
    goto L_12b62cc;
L_12b62cc:
    R(9) = LD64((R(9)+0x8ull));
    R(1) = LD64((R(5)+0x8ull));
    R(6) = LD64((R(2)+0x8ull));
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_12b62e4; }
    goto L_12b62dd;
L_12b62dd:
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_12b6344; }
    goto L_12b62e2;
L_12b62e2:
    goto L_12b62e9;
L_12b62e4:
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b634d; }
    goto L_12b62e9;
L_12b62e9:
    x_XORPS(&x0_, x0_);
    x_XORPS(&x2_, x2_);
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    x_XORPS(&x1_, x1_);
    R(0) = R(10);
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_.g[0] = (double)((int64_t)(int64_t)R(9));
    x2_.g[0] = (double)((int64_t)(int64_t)R(0));
    R(0) = R(3);
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULSD(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x0_.g[0] = (double)((int64_t)(int64_t)R(6));
    x1_.g[0] = (double)((int64_t)(int64_t)R(0));
    x_MULSD(&x1_, x0_);
    x_SUBSD(&x2_, x1_);
    rt_ucomi(&F, x2_.g[0], (x3_).g[0]);
    if (CC_P(&F)) { goto L_12b632f; }
    goto L_12b632d;
L_12b632d:
    if (CC_E(&F)) { goto L_12b635e; }
    goto L_12b632f;
L_12b632f:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_G(&F));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x2_.g[0], (x3_).g[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b634d; }
    goto L_12b6344;
L_12b6344:
    R(8) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_12b634d;
L_12b634d:
    R(9) = R(2);
    { uint64_t a_ = R(14), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x12b6353ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_12b6270; }
    goto L_12b6359;
L_12b6359:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_12b636f; }
    goto L_12b635e;
L_12b635e:
    R(5) = LD64((R(5)+0x18ull));
    { uint64_t a_ = R(5), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x12b6365ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_12b6260; }
    goto L_12b636b;
L_12b636b:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_12b6372;
L_12b636f:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_G(&F));
    goto L_12b6372;
L_12b6372:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_12b6390(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_12b6390:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b6407; }
    goto L_12b63a5;
L_12b63a5:
    R(8) = LD64((R(2)+0x30ull));
    R(2) = LD64((R(1)+0x38ull));
    R(1) = (R(4)+0x20ull);
    STS64((R(4)+0x50ull), R(6));
    R(4) -= 8; STS64(R(4), 0x12b63bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_12b5fc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(8) = LD64((R(3)+0x38ull));
    R(1) = (R(4)+0x30ull);
    R(2) = LD64((R(7)+0x30ull));
    R(6) = R(0);
    R(4) -= 8; STS64(R(4), 0x12b63d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_12b5fc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64((R(0)+0x8ull));
    { uint64_t a_ = LD64((R(6)+0x8ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b63f5; }
    goto L_12b63db;
L_12b63db:
    R(1) = LD64((R(0)));
    { uint64_t a_ = LD64((R(6))), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b63f5; }
    goto L_12b63e3;
L_12b63e3:
    R(6) = LDS64((R(4)+0x50ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_12b63f5:
    R(6) = LDS64((R(4)+0x50ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(3) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_12b6407:
    R(1) = LD64((R(1)+0x38ull));
    R(0) = LD64((R(7)+0x30ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)LD64((R(2)+0x38ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)LD64((R(2)+0x30ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(3) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_12b6430(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_12b6430:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(1)+0x40ull), 8);
    x2_ = XLD((R(2)+0x40ull), 8);
    rt_ucomi(&F, x1_.g[0], (x2_).g[0]);
    if (CC_P(&F)) { goto L_12b64aa; }
    goto L_12b6444;
L_12b6444:
    if (CC_NE(&F)) { goto L_12b64aa; }
    goto L_12b6446;
L_12b6446:
    R(0) = LD64((R(1)+0x18ull));
    ST64((R(8)+0x8ull), R(0));
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x28ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b6460; }
    goto L_12b6454;
L_12b6454:
    R(0) = LD64((R(1)+0x20ull));
    ST64((R(8)), R(0));
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
L_12b6460:
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_XORPS(&x1_, x1_);
    x_XORPS(&x0_, x0_);
    x1_.g[0] = (double)((int64_t)(int64_t)R(0));
    x_MULSD(&x1_, XLD((R(1)+0x40ull), 8));
    rt_ucomi(&F, x0_.g[0], (x1_).g[0]);
    if (CC_BE(&F)) { goto L_12b6492; }
    goto L_12b647a;
L_12b647a:
    x_SUBSD(&x1_, XLDS(0x1f6dc48ull, 8));
    R(0) = CVTT64((double)(x1_).g[0]);
    { uint64_t a_ = R(0), b_ = LD64((R(1))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(8)), R(0));
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
L_12b6492:
    x_ADDSD(&x1_, XLDS(0x1f6dc48ull, 8));
    R(0) = CVTT64((double)(x1_).g[0]);
    { uint64_t a_ = R(0), b_ = LD64((R(1))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(8)), R(0));
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
L_12b64aa:
    { uint64_t a_ = LD64((R(1)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    x3_ = XLDS(0x1f6dc48ull, 8);
    XSTS((R(4)+0x30ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    XSTS((R(4)), x9_, 16);
    x9_ = XLDS(0x1f6fff0ull, 8);
    if (CC_NE(&F)) { goto L_12b64fc; }
    goto L_12b64cf;
L_12b64cf:
    R(9) = LD64((R(1)));
    ST64((R(8)), R(9));
    { uint64_t a_ = LD64((R(2)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = LD64((R(2)+0x8ull));
    if (CC_E(&F)) { goto L_12b655f; }
    goto L_12b64e0;
L_12b64e0:
    x_XORPS(&x1_, x1_);
    x_XORPS(&x0_, x0_);
    x0_.g[0] = (double)((int64_t)(int64_t)LD64((R(2))));
    x1_.g[0] = (double)((int64_t)(int64_t)R(9));
    x_DIVSD(&x0_, XLD((R(2)+0x40ull), 8));
    x_DIVSD(&x1_, XLD((R(2)+0x40ull), 8));
    goto L_12b652e;
L_12b64fc:
    { uint64_t a_ = LD64((R(2)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b6568; }
    goto L_12b6503;
L_12b6503:
    R(9) = LD64((R(2)));
    ST64((R(8)), R(9));
    { uint64_t a_ = LD64((R(1)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = LD64((R(1)+0x8ull));
    if (CC_E(&F)) { goto L_12b655f; }
    goto L_12b6514;
L_12b6514:
    x_XORPS(&x1_, x1_);
    x_XORPS(&x0_, x0_);
    x0_.g[0] = (double)((int64_t)(int64_t)LD64((R(1))));
    x1_.g[0] = (double)((int64_t)(int64_t)R(9));
    x_DIVSD(&x0_, XLD((R(1)+0x40ull), 8));
    x_DIVSD(&x1_, XLD((R(1)+0x40ull), 8));
    goto L_12b652e;
L_12b652e:
    x_XORPS(&x4_, x4_);
    x4_.g[0] = (double)((int64_t)(int64_t)R(0));
    x_SUBSD(&x4_, x0_);
    x_ADDSD(&x4_, x1_);
    rt_ucomi(&F, x6_.g[0], (x4_).g[0]);
    if (CC_BE(&F)) { goto L_12b6556; }
    goto L_12b6544;
L_12b6544:
    x_SUBSD(&x4_, x3_);
    R(0) = CVTT64((double)(x4_).g[0]);
    ST64((R(8)+0x8ull), R(0));
    goto L_12b6641;
L_12b6556:
    x_ADDSD(&x4_, x3_);
    R(0) = CVTT64((double)(x4_).g[0]);
    goto L_12b655f;
L_12b655f:
    ST64((R(8)+0x8ull), R(0));
    goto L_12b6641;
L_12b6568:
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x20ull), x7_, 16);
    x0_.g[0] = (double)((int64_t)(int64_t)LD64((R(1)+0x8ull)));
    XSTS((R(4)+0x10ull), x8_, 16);
    x_XORPS(&x7_, x7_);
    x7_.g[0] = (double)((int64_t)(int64_t)LD64((R(1))));
    x_MULSD(&x0_, x1_);
    x_XORPS(&x8_, x8_);
    x8_.g[0] = (double)((int64_t)(int64_t)LD64((R(2))));
    x_SUBSD(&x7_, x0_);
    x_XORPS(&x0_, x0_);
    x0_.g[0] = (double)((int64_t)(int64_t)LD64((R(2)+0x8ull)));
    x_SUBSD(&x1_, x2_);
    x_MULSD(&x0_, x2_);
    x_SUBSD(&x8_, x0_);
    x5_ = x8_;
    x_SUBSD(&x5_, x7_);
    x_DIVSD(&x5_, x1_);
    rt_ucomi(&F, x6_.g[0], (x5_).g[0]);
    x0_ = x5_;
    if (CC_BE(&F)) { goto L_12b65c6; }
    goto L_12b65c0;
L_12b65c0:
    x_SUBSD(&x0_, x3_);
    goto L_12b65ca;
L_12b65c6:
    x_ADDSD(&x0_, x3_);
    goto L_12b65ca;
L_12b65ca:
    R(0) = CVTT64((double)(x0_).g[0]);
    ST64((R(8)+0x8ull), R(0));
    x2_ = XLD((R(1)+0x40ull), 8);
    x4_ = XLD((R(2)+0x40ull), 8);
    x1_ = x2_;
    x0_ = x4_;
    x_ANDPS(&x1_, x9_);
    x_ANDPS(&x0_, x9_);
    rt_ucomi(&F, x0_.g[0], (x1_).g[0]);
    if (CC_BE(&F)) { goto L_12b6615; }
    goto L_12b65f1;
L_12b65f1:
    x_MULSD(&x2_, x5_);
    x_ADDSD(&x2_, x7_);
    rt_ucomi(&F, x6_.g[0], (x2_).g[0]);
    if (CC_BE(&F)) { goto L_12b660a; }
    goto L_12b65ff;
L_12b65ff:
    x_SUBSD(&x2_, x3_);
    R(0) = CVTT64((double)(x2_).g[0]);
    goto L_12b6633;
L_12b660a:
    x_ADDSD(&x2_, x3_);
    R(0) = CVTT64((double)(x2_).g[0]);
    goto L_12b6633;
L_12b6615:
    x_MULSD(&x4_, x5_);
    x_ADDSD(&x4_, x8_);
    rt_ucomi(&F, x6_.g[0], (x4_).g[0]);
    if (CC_BE(&F)) { goto L_12b662a; }
    goto L_12b6624;
L_12b6624:
    x_SUBSD(&x4_, x3_);
    goto L_12b662e;
L_12b662a:
    x_ADDSD(&x4_, x3_);
    goto L_12b662e;
L_12b662e:
    R(0) = CVTT64((double)(x4_).g[0]);
    goto L_12b6633;
L_12b6633:
    x8_ = XLDS((R(4)+0x10ull), 16);
    x7_ = XLDS((R(4)+0x20ull), 16);
    ST64((R(8)), R(0));
    goto L_12b6641;
L_12b6641:
    R(0) = LD64((R(8)+0x8ull));
    R(9) = LD64((R(1)+0x28ull));
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_12b6658; }
    goto L_12b664e;
L_12b664e:
    { uint64_t a_ = R(0), b_ = LD64((R(2)+0x28ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_12b66f8; }
    goto L_12b6658;
L_12b6658:
    { uint64_t a_ = R(9), b_ = LD64((R(2)+0x28ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(9) = LD64((R(2)+0x28ull));
    }
    ST64((R(8)+0x8ull), R(9));
    x2_ = XLD((R(1)+0x40ull), 8);
    x4_ = XLD((R(2)+0x40ull), 8);
    x1_ = x2_;
    x0_ = x4_;
    x_ANDPS(&x1_, x9_);
    x_ANDPS(&x0_, x9_);
    rt_ucomi(&F, x0_.g[0], (x1_).g[0]);
    if (CC_BE(&F)) { goto L_12b66c1; }
    goto L_12b6683;
L_12b6683:
    { uint64_t a_ = R(9), b_ = LD64((R(1)+0x28ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b668f; }
    goto L_12b6689;
L_12b6689:
    R(0) = LD64((R(1)+0x20ull));
    goto L_12b66f5;
L_12b668f:
    { uint64_t a_ = R(9), b_ = LD64((R(1)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    x_XORPS(&x0_, x0_);
    x0_.g[0] = (double)((int64_t)(int64_t)R(9));
    x_MULSD(&x0_, x2_);
    rt_ucomi(&F, x6_.g[0], (x0_).g[0]);
    if (CC_BE(&F)) { goto L_12b66b3; }
    goto L_12b66a5;
L_12b66a5:
    x_SUBSD(&x0_, x3_);
    R(0) = CVTT64((double)(x0_).g[0]);
    { uint64_t a_ = R(0), b_ = LD64((R(1))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_12b66f5;
L_12b66b3:
    x_ADDSD(&x0_, x3_);
    R(0) = CVTT64((double)(x0_).g[0]);
    { uint64_t a_ = R(0), b_ = LD64((R(1))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_12b66f5;
L_12b66c1:
    { uint64_t a_ = R(9), b_ = LD64((R(2)+0x28ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b66cd; }
    goto L_12b66c7;
L_12b66c7:
    R(0) = LD64((R(2)+0x20ull));
    goto L_12b66f5;
L_12b66cd:
    { uint64_t a_ = R(9), b_ = LD64((R(2)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    x_XORPS(&x0_, x0_);
    x0_.g[0] = (double)((int64_t)(int64_t)R(9));
    x_MULSD(&x0_, x4_);
    rt_ucomi(&F, x6_.g[0], (x0_).g[0]);
    if (CC_BE(&F)) { goto L_12b66e9; }
    goto L_12b66e3;
L_12b66e3:
    x_SUBSD(&x0_, x3_);
    goto L_12b66ed;
L_12b66e9:
    x_ADDSD(&x0_, x3_);
    goto L_12b66ed;
L_12b66ed:
    R(0) = CVTT64((double)(x0_).g[0]);
    { uint64_t a_ = R(0), b_ = LD64((R(2))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_12b66f5;
L_12b66f5:
    ST64((R(8)), R(0));
    goto L_12b66f8;
L_12b66f8:
    R(0) = LD64((R(1)+0x18ull));
    { uint64_t a_ = LD64((R(8)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b67dd; }
    goto L_12b6706;
L_12b6706:
    ST64((R(8)+0x8ull), R(0));
    x2_ = XLD((R(1)+0x40ull), 8);
    x4_ = XLD((R(2)+0x40ull), 8);
    x1_ = x2_;
    x0_ = x4_;
    x_ANDPS(&x1_, x9_);
    x_ANDPS(&x0_, x9_);
    rt_ucomi(&F, x1_.g[0], (x0_).g[0]);
    if (CC_BE(&F)) { goto L_12b6796; }
    goto L_12b6728;
L_12b6728:
    { uint64_t a_ = R(0), b_ = LD64((R(2)+0x28ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b6744; }
    goto L_12b672e;
L_12b672e:
    R(0) = LD64((R(2)+0x20ull));
    x6_ = XLDS((R(4)+0x30ull), 16);
    x9_ = XLDS((R(4)), 16);
    ST64((R(8)), R(0));
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
L_12b6744:
    { uint64_t a_ = R(0), b_ = LD64((R(2)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_XORPS(&x0_, x0_);
    x0_.g[0] = (double)((int64_t)(int64_t)R(0));
    x_MULSD(&x0_, x4_);
    rt_ucomi(&F, x6_.g[0], (x0_).g[0]);
    if (CC_BE(&F)) { goto L_12b6778; }
    goto L_12b675a;
L_12b675a:
    x6_ = XLDS((R(4)+0x30ull), 16);
    x_SUBSD(&x0_, x3_);
    x9_ = XLDS((R(4)), 16);
    R(0) = CVTT64((double)(x0_).g[0]);
    { uint64_t a_ = R(0), b_ = LD64((R(2))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(8)), R(0));
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
L_12b6778:
    x6_ = XLDS((R(4)+0x30ull), 16);
    x_ADDSD(&x0_, x3_);
    x9_ = XLDS((R(4)), 16);
    R(0) = CVTT64((double)(x0_).g[0]);
    { uint64_t a_ = R(0), b_ = LD64((R(2))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(8)), R(0));
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
L_12b6796:
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x28ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b67b2; }
    goto L_12b679c;
L_12b679c:
    R(0) = LD64((R(1)+0x20ull));
    x6_ = XLDS((R(4)+0x30ull), 16);
    x9_ = XLDS((R(4)), 16);
    ST64((R(8)), R(0));
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
L_12b67b2:
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_XORPS(&x0_, x0_);
    x0_.g[0] = (double)((int64_t)(int64_t)R(0));
    x_MULSD(&x0_, x2_);
    rt_ucomi(&F, x6_.g[0], (x0_).g[0]);
    if (CC_BE(&F)) { goto L_12b67ce; }
    goto L_12b67c8;
L_12b67c8:
    x_SUBSD(&x0_, x3_);
    goto L_12b67d2;
L_12b67ce:
    x_ADDSD(&x0_, x3_);
    goto L_12b67d2;
L_12b67d2:
    R(0) = CVTT64((double)(x0_).g[0]);
    { uint64_t a_ = R(0), b_ = LD64((R(1))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(8)), R(0));
    goto L_12b67dd;
L_12b67dd:
    x6_ = XLDS((R(4)+0x30ull), 16);
    x9_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_12b67f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_12b67f0:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LD64((R(1)+0x20ull));
    R(9) = R(2);
    R(2) = LD64((R(1)+0x8ull));
    XSTS((R(4)+0x20ull), x6_, 16);
    goto L_12b6804;
L_12b6804:
    { uint64_t a_ = LD64((R(8)+0x8ull)), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b681f; }
    goto L_12b680a;
L_12b680a:
    R(0) = LD64((R(1)+0x10ull));
    { uint64_t a_ = LD64((R(8)+0x10ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b681f; }
    goto L_12b6814;
L_12b6814:
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b681f; }
    goto L_12b6819;
L_12b6819:
    R(8) = LD64((R(8)+0x20ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x12b681dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_12b6804;
L_12b681f:
    x1_ = XLD((R(8)+0x8ull), 16);
    x0_ = XLD((R(1)+0x8ull), 16);
    x2_ = XLDS(0x1f6e268ull, 8);
    XSTS((R(4)), x1_, 16);
    XSTS((R(4)+0x10ull), x0_, 16);
    x_PSRLDQ(&x0_, x0_, 8);
    x_PSRLDQ(&x1_, x1_, 8);
    R(8) = x0_.q[0];
    R(2) = x1_.q[0];
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b6857; }
    goto L_12b6852;
L_12b6852:
    x5_ = x2_;
    goto L_12b6877;
L_12b6857:
    R(0) = LDS64((R(4)));
    x_XORPS(&x5_, x5_);
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    x5_.g[0] = (double)((int64_t)(int64_t)R(0));
    x0_.g[0] = (double)((int64_t)(int64_t)R(2));
    x_DIVSD(&x5_, x0_);
    goto L_12b6877;
L_12b6877:
    x6_ = XLDS(0x1f6fff0ull, 8);
    R(2) = LD64((R(1)+0x18ull));
    x_ANDPS(&x5_, x6_);
    R(8) = LD64((R(1)+0x8ull));
    goto L_12b6890;
L_12b6890:
    { uint64_t a_ = LD64((R(2)+0x8ull)), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b68ab; }
    goto L_12b6896;
L_12b6896:
    R(0) = LD64((R(1)+0x10ull));
    { uint64_t a_ = LD64((R(2)+0x10ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b68ab; }
    goto L_12b68a0;
L_12b68a0:
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b68ab; }
    goto L_12b68a5;
L_12b68a5:
    R(2) = LD64((R(2)+0x18ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x12b68a9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_12b6890;
L_12b68ab:
    x1_ = XLD((R(2)+0x8ull), 16);
    x0_ = XLD((R(1)+0x8ull), 16);
    XSTS((R(4)+0x10ull), x1_, 16);
    XSTS((R(4)), x0_, 16);
    x_PSRLDQ(&x0_, x0_, 8);
    x_PSRLDQ(&x1_, x1_, 8);
    R(2) = x0_.q[0];
    R(1) = x1_.q[0];
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b68da; }
    goto L_12b68d5;
L_12b68d5:
    x4_ = x2_;
    goto L_12b68fa;
L_12b68da:
    R(0) = LDS64((R(4)+0x10ull));
    x_XORPS(&x4_, x4_);
    { uint64_t a_ = R(0), b_ = LDS64((R(4))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    x4_.g[0] = (double)((int64_t)(int64_t)R(0));
    x0_.g[0] = (double)((int64_t)(int64_t)R(1));
    x_DIVSD(&x4_, x0_);
    goto L_12b68fa;
L_12b68fa:
    R(1) = LD64((R(9)+0x20ull));
    x_ANDPS(&x4_, x6_);
    R(2) = LD64((R(9)+0x8ull));
    goto L_12b6905;
L_12b6905:
    { uint64_t a_ = LD64((R(1)+0x8ull)), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b6920; }
    goto L_12b690b;
L_12b690b:
    R(0) = LD64((R(9)+0x10ull));
    { uint64_t a_ = LD64((R(1)+0x10ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b6920; }
    goto L_12b6915;
L_12b6915:
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b6920; }
    goto L_12b691a;
L_12b691a:
    R(1) = LD64((R(1)+0x20ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x12b691eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_12b6905;
L_12b6920:
    x1_ = XLD((R(1)+0x8ull), 16);
    x0_ = XLD((R(9)+0x8ull), 16);
    XSTS((R(4)+0x10ull), x1_, 16);
    XSTS((R(4)), x0_, 16);
    x_PSRLDQ(&x0_, x0_, 8);
    x_PSRLDQ(&x1_, x1_, 8);
    R(2) = x0_.q[0];
    R(1) = x1_.q[0];
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b6950; }
    goto L_12b694b;
L_12b694b:
    x3_ = x2_;
    goto L_12b6970;
L_12b6950:
    R(0) = LDS64((R(4)+0x10ull));
    x_XORPS(&x3_, x3_);
    { uint64_t a_ = R(0), b_ = LDS64((R(4))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    x3_.g[0] = (double)((int64_t)(int64_t)R(0));
    x0_.g[0] = (double)((int64_t)(int64_t)R(1));
    x_DIVSD(&x3_, x0_);
    goto L_12b6970;
L_12b6970:
    R(1) = LD64((R(9)+0x18ull));
    x_ANDPS(&x3_, x6_);
    R(2) = LD64((R(9)+0x8ull));
    goto L_12b6980;
L_12b6980:
    { uint64_t a_ = LD64((R(1)+0x8ull)), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b699b; }
    goto L_12b6986;
L_12b6986:
    R(0) = LD64((R(9)+0x10ull));
    { uint64_t a_ = LD64((R(1)+0x10ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b699b; }
    goto L_12b6990;
L_12b6990:
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b699b; }
    goto L_12b6995;
L_12b6995:
    R(1) = LD64((R(1)+0x18ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x12b6999ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_12b6980;
L_12b699b:
    x1_ = XLD((R(1)+0x8ull), 16);
    x0_ = XLD((R(9)+0x8ull), 16);
    XSTS((R(4)+0x10ull), x1_, 16);
    XSTS((R(4)), x0_, 16);
    x_PSRLDQ(&x0_, x0_, 8);
    x_PSRLDQ(&x1_, x1_, 8);
    R(2) = x0_.q[0];
    R(1) = x1_.q[0];
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b69e6; }
    goto L_12b69c6;
L_12b69c6:
    R(0) = LDS64((R(4)+0x10ull));
    x_XORPS(&x2_, x2_);
    { uint64_t a_ = R(0), b_ = LDS64((R(4))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    x2_.g[0] = (double)((int64_t)(int64_t)R(0));
    x0_.g[0] = (double)((int64_t)(int64_t)R(1));
    x_DIVSD(&x2_, x0_);
    goto L_12b69e6;
L_12b69e6:
    rt_ucomi(&F, x5_.g[0], (x3_).g[0]);
    x_ANDPS(&x2_, x6_);
    if (CC_B(&F)) { goto L_12b69f5; }
    goto L_12b69ef;
L_12b69ef:
    rt_ucomi(&F, x5_.g[0], (x2_).g[0]);
    if (CC_AE(&F)) { goto L_12b6a01; }
    goto L_12b69f5;
L_12b69f5:
    rt_ucomi(&F, x4_.g[0], (x3_).g[0]);
    if (CC_B(&F)) { goto L_12b6a0d; }
    goto L_12b69fb;
L_12b69fb:
    rt_ucomi(&F, x4_.g[0], (x2_).g[0]);
    if (CC_B(&F)) { goto L_12b6a0d; }
    goto L_12b6a01;
L_12b6a01:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_12b6a0d:
    x6_ = XLDS((R(4)+0x20ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_12b6a20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r10_ = c->r[10], r11_ = c->r[11];
L_12b6a20:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)+0x18ull));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = R(1);
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b6ab4; }
    goto L_12b6a35;
L_12b6a35:
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(0), b_ = LD64((R(11)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b6a47; }
    goto L_12b6a3f;
L_12b6a3f:
    R(11) = R(3);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_12b6a6b;
L_12b6a47:
    if (CC_NE(&F)) { goto L_12b6a6b; }
    goto L_12b6a49;
L_12b6a49:
    R(0) = LD64((R(3)+0x8ull));
    { uint64_t a_ = R(0), b_ = LD64((R(11)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_12b6a6b; }
    goto L_12b6a53;
L_12b6a53:
    if (CC_GE(&F)) { goto L_12b6a5d; }
    goto L_12b6a55;
L_12b6a55:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = R(3);
    goto L_12b6a6b;
L_12b6a5d:
    { uint64_t a_ = LD64((R(3)+0x18ull)), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b6a6b; }
    goto L_12b6a63;
L_12b6a63:
    { uint64_t a_ = LD64((R(3)+0x20ull)), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(10) = R(3);
    }
    goto L_12b6a6b;
L_12b6a6b:
    R(3) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(3), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x12b6a72ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_12b6a35; }
    goto L_12b6a74;
L_12b6a74:
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b6ab4; }
    goto L_12b6a79;
L_12b6a79:
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b6ab4; }
    goto L_12b6a7e;
L_12b6a7e:
    goto L_12b6a80;
L_12b6a80:
    R(2) = R(10);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x12b6a8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; F_12b67f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(1) = R(10);
    if (CC_NE(&F)) {
    R(1) = R(11);
    }
    R(11) = R(1);
    R(1) = LD64((R(1)+0x8ull));
    goto L_12b6a9b;
L_12b6a9b:
    R(10) = LD64((R(10)+0x18ull));
    { uint64_t a_ = LD64((R(10)+0x8ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x12b6aa3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_12b6a9b; }
    goto L_12b6aa5;
L_12b6aa5:
    R(0) = LD64((R(11)+0x10ull));
    { uint64_t a_ = LD64((R(10)+0x10ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x12b6aadull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_12b6a9b; }
    goto L_12b6aaf;
L_12b6aaf:
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x12b6ab2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_12b6a80; }
    goto L_12b6ab4;
L_12b6ab4:
    R(0) = R(11);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_12b6ac0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_12b6ac0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1ef7fb8ull;
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    ST64((R(1)), R(0));
    R(7) = R(1);
    R(4) -= 8; STS64(R(4), 0x12b6adeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_12b7800(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = (R(7)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x12b6ae7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = (R(7)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x12b6af0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b6b02; }
    goto L_12b6af5;
L_12b6af5:
    R(2) = (uint32_t)(0x60ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x12b6b02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_12b6b02;
L_12b6b02:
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

void F_12b6b10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_12b6b10:
    { uint64_t a_ = LD8((R(2))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b6b47; }
    goto L_12b6b15;
L_12b6b15:
    R(8) = LD64((R(1)));
    { uint64_t a_ = R(8), b_ = 0x3fffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_12b6b44; }
    goto L_12b6b21;
L_12b6b21:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = R(0), b_ = 0x3fffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_12b6b44; }
    goto L_12b6b2d;
L_12b6b2d:
    { uint64_t b_ = R(8), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x3fffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_12b6b44; }
    goto L_12b6b39;
L_12b6b39:
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x3fffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b6b47; }
    goto L_12b6b44;
L_12b6b44:
    ST8((R(2)), 0x1ull);
    goto L_12b6b47;
L_12b6b47:
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_12b6b50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_12b6b50:
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(2)+0x5cull)), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = R(1);
    R(9) = R(2);
    if (CC_NE(&F)) { goto L_12b6c8f; }
    goto L_12b6b66;
L_12b6b66:
    STS64((R(4)+0x50ull), R(3));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b6bc3; }
    goto L_12b6b70;
L_12b6b70:
    R(10) = LD64((R(2)+0x60ull));
    R(0) = LD64((R(10)+0x8ull));
    { uint64_t a_ = LD64((R(2)+0x28ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b6ba6; }
    goto L_12b6b7e;
L_12b6b7e:
    goto L_12b6b80;
L_12b6b80:
    R(2) = R(10);
    R(10) = LD64((R(10)+0x60ull));
    R(0) = LD64((R(10)+0x8ull));
    { uint64_t a_ = LD64((R(2)+0x28ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x12b6b8full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_12b6b80; }
    goto L_12b6b91;
L_12b6b91:
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b6ba6; }
    goto L_12b6b96;
L_12b6b96:
    { uint64_t a_ = LD64((R(2)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b6bb8; }
    goto L_12b6b9d;
L_12b6b9d:
    R(2) = LD64((R(2)+0x68ull));
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x12b6ba4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_12b6b96; }
    goto L_12b6ba6;
L_12b6ba6:
    R(3) = LD64((R(2)+0x60ull));
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
L_12b6bb8:
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x12b6bbbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_12b6ba6; }
    goto L_12b6bbd;
L_12b6bbd:
    R(2) = LD64((R(9)+0x60ull));
    goto L_12b6c0d;
L_12b6bc3:
    R(1) = LD64((R(2)+0x68ull));
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD64((R(2)+0x28ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b6bf7; }
    goto L_12b6bd1;
L_12b6bd1:
    R(2) = R(1);
    R(1) = LD64((R(1)+0x68ull));
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD64((R(2)+0x28ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x12b6be0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_12b6bd1; }
    goto L_12b6be2;
L_12b6be2:
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b6bf7; }
    goto L_12b6be7;
L_12b6be7:
    { uint64_t a_ = LD64((R(2)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b6c09; }
    goto L_12b6bee;
L_12b6bee:
    R(2) = LD64((R(2)+0x60ull));
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x12b6bf5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_12b6be7; }
    goto L_12b6bf7;
L_12b6bf7:
    R(3) = LD64((R(2)+0x68ull));
    goto L_12b6bfb;
L_12b6bfb:
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
L_12b6c09:
    R(2) = LD64((R(9)+0x68ull));
    goto L_12b6c0d;
L_12b6c0d:
    R(0) = LD64((R(2)+0x8ull));
    R(1) = R(6);
    STS64((R(4)+0x20ull), R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x28ull), R(0));
    ST32((R(2)+0x50ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x58ull), R(7));
    STS64((R(4)+0x30ull), R(2));
    R(4) -= 8; STS64(R(4), 0x12b6c32ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_12b6b50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(6)+0x28ull));
    R(3) = R(0);
    R(7) = LD64((R(6)+0x20ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_12b6c51; }
    goto L_12b6c48;
L_12b6c48:
    R(1) = (R(6)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x12b6c51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_82f420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_12b6c51;
L_12b6c51:
    R(0) = LD64((R(6)+0x10ull));
    ST64((R(6)+0x20ull), R(7));
    { uint64_t a_ = R(7), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(7) = r_;
    }
    R(2) = (R(7)+R(7)*2);
    R(7) = LDS64((R(4)+0x58ull));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x12b6c6cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_12b6bfb; }
    goto L_12b6c6e;
L_12b6c6e:
    x0_ = XLDS((R(4)+0x20ull), 16);
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x50ull));
    x1_ = XLDS((R(4)+0x30ull), 8);
    XST((R(2)), x0_, 16);
    XST((R(2)+0x10ull), x1_, 8);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
L_12b6c8f:
    { uint64_t a_ = LD64((R(2)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b6ccb; }
    goto L_12b6c96;
L_12b6c96:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b6ca1; }
    goto L_12b6c9b;
L_12b6c9b:
    R(0) = LD64((R(2)+0x68ull));
    goto L_12b6ca5;
L_12b6ca1:
    R(0) = LD64((R(2)+0x60ull));
    goto L_12b6ca5;
L_12b6ca5:
    { uint64_t a_ = LD32((R(0)+0x5cull)), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b6ccb; }
    goto L_12b6cab;
L_12b6cab:
    R(1) = LD64((R(2)));
    { uint64_t a_ = LD64((R(0))), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b6ccb; }
    goto L_12b6cb3;
L_12b6cb3:
    { uint64_t a_ = LD64((R(0)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b6cc0; }
    goto L_12b6cba;
L_12b6cba:
    { uint64_t a_ = LD64((R(0)+0x20ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b6ccb; }
    goto L_12b6cc0;
L_12b6cc0:
    R(0) = LD64((R(2)+0x20ull));
    ST64((R(2)), R(0));
    ST64((R(2)+0x20ull), R(1));
    goto L_12b6ccb;
L_12b6ccb:
    R(10) = R(2);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b6db3; }
    goto L_12b6cd7;
L_12b6cd7:
    R(1) = LD64((R(2)+0x60ull));
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD64((R(2)+0x28ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b6cfc; }
    goto L_12b6ce5;
L_12b6ce5:
    { uint64_t a_ = LD32((R(1)+0x5cull)), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b6cfc; }
    goto L_12b6ceb;
L_12b6ceb:
    R(9) = R(1);
    R(1) = LD64((R(1)+0x60ull));
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD64((R(9)+0x28ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x12b6cfaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_12b6ce5; }
    goto L_12b6cfc;
L_12b6cfc:
    { uint64_t a_ = LD64((R(9)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b6d40; }
    goto L_12b6d03;
L_12b6d03:
    R(8) = LD64((R(9)+0x60ull));
    { uint64_t a_ = LD32((R(8)+0x5cull)), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b6d40; }
    goto L_12b6d0e;
L_12b6d0e:
    R(0) = LD64((R(9)+0x68ull));
    R(1) = R(9);
    { uint64_t a_ = LD64((R(0)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b6d2e; }
    goto L_12b6d1c;
L_12b6d1c:
    goto L_12b6d20;
L_12b6d20:
    R(1) = R(0);
    R(0) = LD64((R(0)+0x68ull));
    { uint64_t a_ = LD64((R(0)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x12b6d2cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_12b6d20; }
    goto L_12b6d2e;
L_12b6d2e:
    R(11) = LD64((R(1)+0x68ull));
    R(0) = LD64((R(11)+0x20ull));
    { uint64_t a_ = R(0), b_ = LD64((R(8)+0x20ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b6d40; }
    goto L_12b6d3c;
L_12b6d3c:
    if (CC_G(&F)) {
    R(9) = R(11);
    }
    goto L_12b6d40;
L_12b6d40:
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b6d85; }
    goto L_12b6d45;
L_12b6d45:
    goto L_12b6d50;
L_12b6d50:
    { uint64_t a_ = LD64((R(2)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = LD64((R(2)+0x60ull));
    ST64((R(2)+0x70ull), R(0));
    if (CC_NE(&F)) { goto L_12b6d7c; }
    goto L_12b6d5f;
L_12b6d5f:
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b6d7c; }
    goto L_12b6d64;
L_12b6d64:
    R(0) = LD64((R(2)+0x68ull));
    R(8) = LD64((R(2)));
    { uint64_t a_ = R(8), b_ = LD64((R(0)+0x20ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b6d7c; }
    goto L_12b6d71;
L_12b6d71:
    R(0) = LD64((R(2)+0x20ull));
    ST64((R(2)), R(0));
    ST64((R(2)+0x20ull), R(8));
    goto L_12b6d7c;
L_12b6d7c:
    R(2) = LD64((R(2)+0x60ull));
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x12b6d83ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_12b6d50; }
    goto L_12b6d85;
L_12b6d85:
    { uint64_t a_ = LD64((R(2)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b6da9; }
    goto L_12b6d8c;
L_12b6d8c:
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b6da9; }
    goto L_12b6d91;
L_12b6d91:
    R(0) = LD64((R(2)+0x68ull));
    R(1) = LD64((R(2)));
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x20ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b6da9; }
    goto L_12b6d9e;
L_12b6d9e:
    R(0) = LD64((R(2)+0x20ull));
    ST64((R(2)), R(0));
    ST64((R(2)+0x20ull), R(1));
    goto L_12b6da9;
L_12b6da9:
    R(0) = LD64((R(9)+0x60ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
L_12b6db3:
    R(1) = LD64((R(2)+0x68ull));
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD64((R(2)+0x28ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b6dd8; }
    goto L_12b6dc1;
L_12b6dc1:
    { uint64_t a_ = LD32((R(1)+0x5cull)), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b6dd8; }
    goto L_12b6dc7;
L_12b6dc7:
    R(9) = R(1);
    R(1) = LD64((R(1)+0x68ull));
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD64((R(9)+0x28ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x12b6dd6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_12b6dc1; }
    goto L_12b6dd8;
L_12b6dd8:
    { uint64_t a_ = LD64((R(9)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b6e25; }
    goto L_12b6ddf;
L_12b6ddf:
    R(8) = LD64((R(9)+0x68ull));
    { uint64_t a_ = LD32((R(8)+0x5cull)), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b6e25; }
    goto L_12b6dea;
L_12b6dea:
    R(0) = LD64((R(9)+0x60ull));
    R(1) = R(9);
    { uint64_t a_ = LD64((R(0)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b6e0e; }
    goto L_12b6df8;
L_12b6df8:
    goto L_12b6e00;
L_12b6e00:
    R(1) = R(0);
    R(0) = LD64((R(0)+0x60ull));
    { uint64_t a_ = LD64((R(0)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x12b6e0cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_12b6e00; }
    goto L_12b6e0e;
L_12b6e0e:
    R(0) = LD64((R(1)+0x60ull));
    R(1) = LD64((R(0)+0x20ull));
    { uint64_t a_ = R(1), b_ = LD64((R(8)+0x20ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b6e21; }
    goto L_12b6e1c;
L_12b6e1c:
    R(9) = R(0);
    goto L_12b6e25;
L_12b6e21:
    if (CC_G(&F)) {
    R(9) = R(0);
    }
    goto L_12b6e25;
L_12b6e25:
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b6e65; }
    goto L_12b6e2a;
L_12b6e2a:
    goto L_12b6e30;
L_12b6e30:
    { uint64_t a_ = LD64((R(2)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = LD64((R(2)+0x68ull));
    ST64((R(2)+0x70ull), R(0));
    if (CC_NE(&F)) { goto L_12b6e5c; }
    goto L_12b6e3f;
L_12b6e3f:
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b6e5c; }
    goto L_12b6e44;
L_12b6e44:
    R(0) = LD64((R(2)+0x60ull));
    R(8) = LD64((R(2)));
    { uint64_t a_ = R(8), b_ = LD64((R(0)+0x20ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b6e5c; }
    goto L_12b6e51;
L_12b6e51:
    R(0) = LD64((R(2)+0x20ull));
    ST64((R(2)), R(0));
    ST64((R(2)+0x20ull), R(8));
    goto L_12b6e5c;
L_12b6e5c:
    R(2) = LD64((R(2)+0x68ull));
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x12b6e63ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_12b6e30; }
    goto L_12b6e65;
L_12b6e65:
    { uint64_t a_ = LD64((R(2)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b6e89; }
    goto L_12b6e6c;
L_12b6e6c:
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b6e89; }
    goto L_12b6e71;
L_12b6e71:
    R(0) = LD64((R(2)+0x60ull));
    R(1) = LD64((R(2)));
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x20ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b6e89; }
    goto L_12b6e7e;
L_12b6e7e:
    R(0) = LD64((R(2)+0x20ull));
    ST64((R(2)), R(0));
    ST64((R(2)+0x20ull), R(1));
    goto L_12b6e89;
L_12b6e89:
    R(0) = LD64((R(9)+0x68ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_12b6ea0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_12b6ea0:
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(9));
    STS32((R(4)+0x18ull), (uint64_t)(uint32_t)R(8));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffc1ull);
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(LD32((R(2)+0x10ull)));
    R(7) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(15) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b6f35; }
    goto L_12b6ecf;
L_12b6ecf:
    R(9) = LD64((R(2)));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(8);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(2) = LD64((R(9)));
    goto L_12b6ee0;
L_12b6ee0:
    { uint64_t a_ = LD64((R(1)+R(9))), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b6eff; }
    goto L_12b6ee6;
L_12b6ee6:
    R(0) = LD64((R(9)+0x8ull));
    { uint64_t a_ = LD64((R(1)+R(9)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b6eff; }
    goto L_12b6ef1;
L_12b6ef1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x12b6efdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_12b6ee0; }
    goto L_12b6eff;
L_12b6eff:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b6f35; }
    goto L_12b6f03;
L_12b6f03:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (R(9)+0xfffffffffffffff0ull);
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_12b6f14;
L_12b6f14:
    R(0) = LD64((R(1)));
    { uint64_t a_ = LD64((R(1)+0x10ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b6f35; }
    goto L_12b6f1d;
L_12b6f1d:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD64((R(1)+0x18ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b6f35; }
    goto L_12b6f27;
L_12b6f27:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x12b6f33ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_12b6f14; }
    goto L_12b6f35;
L_12b6f35:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_12b6f49; }
    goto L_12b6f3a;
L_12b6f3a:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_12b6f49:
    R(9) = (uint32_t)(LD32((R(15)+0x5cull)));
    R(0) = (uint32_t)((R(3)+0x1ull));
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = 0x1dab61aull;
    STS64((R(4)+0xd0ull), R(6));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x98ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(6) = r_;
    }
    STS32((R(4)+0x30ull), 0x432ull);
    STS64((R(4)+0x28ull), R(0));
    R(2) = R(6);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0xc8ull), R(12));
    STS64((R(4)+0xc0ull), R(13));
    STS64((R(4)+0xb8ull), R(14));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((R(0)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x12b6fa7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    STS64((R(5)+0xffffffffffffffa7ull), R(0));
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b6fc0; }
    goto L_12b6fb3;
L_12b6fb3:
    R(8) = R(6);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x12b6fc0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_12b6fc0;
L_12b6fc0:
    R(0) = LD64((R(7)));
    R(13) = (R(15)+0x30ull);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0x1ull);
    STS32((R(5)+0x7full), (uint64_t)(uint32_t)R(12));
    x0_ = XLD((R(0)+0x10ull), 16);
    XST((R(14)+0xa8ull), x0_, 16);
    { uint64_t a_ = LD8((R(13))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = LD64((R(7)));
    if (CC_NE(&F)) { goto L_12b7020; }
    goto L_12b6fe4;
L_12b6fe4:
    R(2) = LD64((R(1)));
    { uint64_t a_ = R(2), b_ = 0x3fffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_12b7013; }
    goto L_12b6ff0;
L_12b6ff0:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = R(0), b_ = 0x3fffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_12b7013; }
    goto L_12b6ffc;
L_12b6ffc:
    { uint64_t b_ = R(2), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x3fffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_12b7013; }
    goto L_12b7008;
L_12b7008:
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x3fffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b7020; }
    goto L_12b7013;
L_12b7013:
    R(2) = R(13);
    ST8((R(13)), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x12b7020ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_12b6b10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_12b7020;
L_12b7020:
    R(1) = LD64((R(7)));
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(9) = R(10);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(13))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b7073; }
    goto L_12b7037;
L_12b7037:
    R(2) = LD64((R(1)));
    { uint64_t a_ = R(2), b_ = 0x3fffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_12b7066; }
    goto L_12b7043;
L_12b7043:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = R(0), b_ = 0x3fffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_12b7066; }
    goto L_12b704f;
L_12b704f:
    { uint64_t b_ = R(2), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x3fffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_12b7066; }
    goto L_12b705b;
L_12b705b:
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x3fffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b7073; }
    goto L_12b7066;
L_12b7066:
    R(2) = R(13);
    ST8((R(13)), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x12b7073ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_12b6b10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_12b7073;
L_12b7073:
    R(1) = LD64((R(7)));
    R(11) = (uint32_t)((R(3)+0xffffffffffffffffull));
    x_XORPS(&x0_, x0_);
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    XST((R(14)), x0_, 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(14)+0x10ull), x0_, 16);
    XST((R(14)+0x20ull), x0_, 16);
    XST((R(14)+0x30ull), x0_, 16);
    XST((R(14)+0x40ull), x0_, 16);
    XST((R(14)+0x50ull), x0_, 16);
    XST((R(14)+0x60ull), x0_, 16);
    XST((R(14)+0x70ull), x0_, 16);
    XST((R(14)+0x80ull), x0_, 16);
    ST64((R(14)+0x90ull), R(0));
    R(0) = (R(14)+0x98ull);
    ST64((R(14)+0x60ull), R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(10), (int64_t)0x98ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(14)+0x68ull), R(8));
    x0_ = XLD((R(1)), 16);
    ST32((R(14)+0x5cull), 0xffffffffull);
    XST((R(14)+0x10ull), x0_, 16);
    R(2) = LD64((R(7)));
    x_XORPS(&x0_, x0_);
    XST((R(8)), x0_, 16);
    XST((R(8)+0x10ull), x0_, 16);
    XST((R(8)+0x20ull), x0_, 16);
    XST((R(8)+0x30ull), x0_, 16);
    XST((R(8)+0x40ull), x0_, 16);
    XST((R(8)+0x50ull), x0_, 16);
    XST((R(8)+0x60ull), x0_, 16);
    XST((R(8)+0x70ull), x0_, 16);
    XST((R(8)+0x80ull), x0_, 16);
    ST64((R(8)+0x90ull), R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x98ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    ST64((R(8)+0x60ull), R(14));
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(8)+0x68ull), R(1));
    x0_ = XLD((R(9)+R(2)), 16);
    ST32((R(8)+0x5cull), 0xffffffffull);
    XST((R(8)+0x10ull), x0_, 16);
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_12b7241; }
    goto L_12b7150;
L_12b7150:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x98ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(10) = R(3);
    R(9) = (R(14)+0x68ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_12b7170;
L_12b7170:
    R(1) = LD64((R(7)));
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(13))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b71b9; }
    goto L_12b717d;
L_12b717d:
    R(2) = LD64((R(1)));
    { uint64_t a_ = R(2), b_ = 0x3fffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_12b71ac; }
    goto L_12b7189;
L_12b7189:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = R(0), b_ = 0x3fffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_12b71ac; }
    goto L_12b7195;
L_12b7195:
    { uint64_t b_ = R(2), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x3fffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_12b71ac; }
    goto L_12b71a1;
L_12b71a1:
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x3fffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b71b9; }
    goto L_12b71ac;
L_12b71ac:
    R(2) = R(13);
    ST8((R(13)), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x12b71b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_12b6b10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_12b71b9;
L_12b71b9:
    R(2) = LD64((R(7)));
    x_XORPS(&x0_, x0_);
    XST((R(9)+0xffffffffffffff98ull), x0_, 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(9)+0xffffffffffffffa8ull), x0_, 16);
    XST((R(9)+0xffffffffffffffb8ull), x0_, 16);
    XST((R(9)+0xffffffffffffffc8ull), x0_, 16);
    XST((R(9)+0xffffffffffffffd8ull), x0_, 16);
    XST((R(9)+0xffffffffffffffe8ull), x0_, 16);
    XST((R(9)+0xfffffffffffffff8ull), x0_, 16);
    XST((R(9)+0x8ull), x0_, 16);
    XST((R(9)+0x18ull), x0_, 16);
    ST64((R(9)+0x28ull), R(0));
    R(0) = (uint32_t)((R(11)+0x2ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x98ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(9)+0xfffffffffffffff8ull), R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x98ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(9)), R(1));
    x0_ = XLD((R(10)+R(2)), 16);
    ST32((R(9)+0xfffffffffffffff4ull), 0xffffffffull);
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    XST((R(9)+0xffffffffffffffa8ull), x0_, 16);
    { uint64_t a_ = R(9), b_ = 0x98ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x12b723bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_12b7170; }
    goto L_12b7241;
L_12b7241:
    R(15) = R(14);
    R(6) = R(14);
    goto L_12b7247;
L_12b7247:
    R(12) = R(6);
    goto L_12b7250;
L_12b7250:
    R(2) = LD64((R(6)+0x60ull));
    R(10) = R(15);
    R(8) = R(15);
    R(9) = R(6);
    R(0) = LD64((R(2)+0x10ull));
    { uint64_t a_ = LD64((R(6)+0x10ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b72a6; }
    goto L_12b7267;
L_12b7267:
    R(0) = LD64((R(2)+0x18ull));
    { uint64_t a_ = LD64((R(6)+0x18ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b72a6; }
    goto L_12b7271;
L_12b7271:
    { uint64_t a_ = R(6), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b742f; }
    goto L_12b727a;
L_12b727a:
    R(0) = LD64((R(6)+0x68ull));
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(15) = R(2);
    if (CC_NE(&F)) {
    R(15) = R(8);
    }
    ST64((R(0)+0x60ull), R(2));
    R(0) = LD64((R(6)+0x68ull));
    R(1) = LD64((R(6)+0x60ull));
    ST64((R(1)+0x68ull), R(0));
    ST64((R(6)+0x68ull), 0x0ull);
    R(6) = LD64((R(6)+0x60ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x12b72a4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_12b7247;
L_12b72a6:
    R(0) = LD64((R(6)+0x68ull));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b742f; }
    goto L_12b72b3;
L_12b72b3:
    { uint64_t a_ = LD8((R(13))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x0_ = XLD((R(2)+0x10ull), 16);
    x1_ = XLD((R(6)+0x10ull), 16);
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 16);
    x0_ = XLD((R(0)+0x10ull), 16);
    XSTS((R(5)+0xffffffffffffffb7ull), x1_, 16);
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 16);
    if (CC_E(&F)) { goto L_12b7327; }
    goto L_12b72d2;
L_12b72d2:
    R(8) = LDS64((R(5)+0xffffffffffffffb7ull));
    R(1) = (R(5)+0xffffffffffffffe7ull);
    R(2) = LDS64((R(5)+0xffffffffffffffcfull));
    R(3) = LDS64((R(5)+0xffffffffffffffbfull));
    { uint64_t a_ = R(8), b_ = LDS64((R(5)+0xffffffffffffffd7ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x12b72eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_12b5fc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = LDS64((R(5)+0xffffffffffffffc7ull));
    R(1) = (R(5)+0xfffffffffffffff7ull);
    { uint64_t a_ = R(3), b_ = LDS64((R(5)+0xffffffffffffffdfull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(2), b_ = LDS64((R(5)+0xffffffffffffffb7ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = R(3);
    STS64((R(5)+0x6full), R(0));
    R(4) -= 8; STS64(R(4), 0x12b730aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_12b5fc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = R(0);
    R(1) = LD64((R(0)+0x8ull));
    R(0) = LDS64((R(5)+0x6full));
    { uint64_t a_ = LD64((R(0)+0x8ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b7422; }
    goto L_12b731f;
L_12b731f:
    R(1) = LD64((R(2)));
    { uint64_t a_ = LD64((R(0))), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    goto L_12b7351;
L_12b7327:
    R(2) = LDS64((R(5)+0xffffffffffffffb7ull));
    R(8) = LDS64((R(5)+0xffffffffffffffbfull));
    { uint64_t a_ = R(8), b_ = LDS64((R(5)+0xffffffffffffffdfull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = LDS64((R(5)+0xffffffffffffffc7ull));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = LDS64((R(5)+0xffffffffffffffd7ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(0) = LDS64((R(5)+0xffffffffffffffcfull));
    { uint64_t a_ = R(0), b_ = LDS64((R(5)+0xffffffffffffffbfull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(2), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    goto L_12b7351;
L_12b7351:
    if (CC_NE(&F)) { goto L_12b7422; }
    goto L_12b7357;
L_12b7357:
    R(0) = LDS64((R(5)+0x67ull));
    { uint64_t a_ = LD8((R(0)+0x58ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b73ec; }
    goto L_12b7365;
L_12b7365:
    R(0) = LD64((R(6)+0x60ull));
    x0_ = XLD((R(6)+0x10ull), 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    R(0) = LD64((R(6)+0x68ull));
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffb7ull), x1_, 16);
    R(11) = LDS64((R(5)+0xffffffffffffffbfull));
    x0_ = XLD((R(0)+0x10ull), 16);
    R(0) = x1_.q[0];
    R(9) = x0_.q[0];
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 16);
    R(10) = LDS64((R(5)+0xffffffffffffffcfull));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b73a1; }
    goto L_12b739c;
L_12b739c:
    { uint64_t a_ = R(10), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b73ec; }
    goto L_12b73a1;
L_12b73a1:
    R(8) = LDS64((R(5)+0xffffffffffffffd7ull));
    R(2) = LDS64((R(5)+0xffffffffffffffdfull));
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b73b3; }
    goto L_12b73ae;
L_12b73ae:
    { uint64_t a_ = R(10), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b73ec; }
    goto L_12b73b3;
L_12b73b3:
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b73bd; }
    goto L_12b73b8;
L_12b73b8:
    { uint64_t a_ = R(11), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b73ec; }
    goto L_12b73bd;
L_12b73bd:
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b73d3; }
    goto L_12b73c2;
L_12b73c2:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_L(&F));
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    goto L_12b73e0;
L_12b73d3:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(2), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_L(&F));
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    goto L_12b73e0;
L_12b73e0:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_G(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b7422; }
    goto L_12b73ec;
L_12b73ec:
    { uint64_t a_ = R(6), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b73f5; }
    goto L_12b73f1;
L_12b73f1:
    R(15) = LD64((R(6)+0x60ull));
    goto L_12b73f5;
L_12b73f5:
    R(1) = LD64((R(6)+0x68ull));
    R(0) = LD64((R(6)+0x60ull));
    ST64((R(1)+0x60ull), R(0));
    R(0) = LD64((R(6)+0x68ull));
    R(1) = LD64((R(6)+0x60ull));
    ST64((R(1)+0x68ull), R(0));
    R(0) = LD64((R(6)+0x60ull));
    ST64((R(6)+0x68ull), 0x0ull);
    R(6) = LD64((R(0)+0x68ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x12b741dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_12b7247;
L_12b7422:
    R(6) = LD64((R(6)+0x60ull));
    { uint64_t a_ = R(6), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x12b7429ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_12b7250; }
    goto L_12b742f;
L_12b742f:
    R(0) = LD64((R(6)+0x60ull));
    R(12) = (uint32_t)(LDS32((R(5)+0x7full)));
    { uint64_t a_ = LD64((R(6)+0x68ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b74e7; }
    goto L_12b7441;
L_12b7441:
    x2_ = XLDS(0x1f6e268ull, 8);
    R(3) = R(15);
    R(8) = (uint32_t)(LDS32((R(5)+0x77ull)));
    goto L_12b7450;
L_12b7450:
    R(1) = LD64((R(3)+0x60ull));
    x0_ = XLD((R(3)+0x10ull), 16);
    R(0) = LD64((R(1)+0x18ull));
    { uint64_t a_ = LD64((R(3)+0x18ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_12b746f; }
    goto L_12b7462;
L_12b7462:
    XST((R(3)), x0_, 16);
    x0_ = XLD((R(1)+0x10ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    goto L_12b747a;
L_12b746f:
    XST((R(3)+0x20ull), x0_, 16);
    x0_ = XLD((R(1)+0x10ull), 16);
    XST((R(3)), x0_, 16);
    goto L_12b747a;
L_12b747a:
    R(0) = LD64((R(3)+0x20ull));
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = LD64((R(3)+0x28ull));
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)+0x38ull), R(1));
    ST64((R(3)+0x30ull), R(0));
    if (CC_NE(&F)) { goto L_12b7498; }
    goto L_12b7493;
L_12b7493:
    x1_ = x2_;
    goto L_12b74ac;
L_12b7498:
    x_XORPS(&x1_, x1_);
    x_XORPS(&x0_, x0_);
    x1_.g[0] = (double)((int64_t)(int64_t)R(0));
    x0_.g[0] = (double)((int64_t)(int64_t)R(1));
    x_DIVSD(&x1_, x0_);
    goto L_12b74ac;
L_12b74ac:
    XST((R(3)+0x40ull), x1_, 8);
    ST32((R(3)+0x48ull), (uint64_t)(uint32_t)R(8));
    R(3) = LD64((R(3)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b74d6; }
    goto L_12b74be;
L_12b74be:
    R(0) = LD64((R(15)+0x18ull));
    R(13) = (uint32_t)(0x0ull);
    { uint64_t a_ = LD64((R(3)+0x18ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(12) = (uint32_t)((uint64_t)(uint8_t)R(12));
    if (CC_NE(&F)) {
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(12) = (uint32_t)R(12); }
    goto L_12b74d9;
L_12b74d6:
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_12b74d9;
L_12b74d9:
    { uint64_t a_ = R(3), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x12b74dcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_12b7450; }
    goto L_12b74e2;
L_12b74e2:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b7505; }
    goto L_12b74e7;
L_12b74e7:
    R(0) = LDS64((R(5)+0x67ull));
    R(2) = R(14);
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(LD32((R(0)+0x5cull)));
    R(4) -= 8; STS64(R(4), 0x12b74feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_12b7742;
L_12b7505:
    R(14) = LDS64((R(5)+0x67ull));
    R(6) = LD64((R(14)+0x48ull));
    R(0) = LD64((R(14)+0x50ull));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_12b7525; }
    goto L_12b751c;
L_12b751c:
    R(1) = (R(14)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x12b7525ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_605a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_12b7525;
L_12b7525:
    R(1) = LD64((R(14)+0x38ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(14)+0x48ull), R(6));
    R(1) = (R(1)+R(6)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b7541; }
    goto L_12b753a;
L_12b753a:
    R(0) = LDS64((R(5)+0xffffffffffffffa7ull));
    ST64((R(1)), R(0));
    goto L_12b7541;
L_12b7541:
    R(1) = LD64((R(3)+0x68ull));
    R(0) = LD64((R(1)+0x20ull));
    { uint64_t a_ = LD64((R(1))), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b755c; }
    goto L_12b754e;
L_12b754e:
    R(0) = LD64((R(1)+0x28ull));
    { uint64_t a_ = LD64((R(1)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b755c; }
    goto L_12b7558;
L_12b7558:
    R(3) = LD64((R(3)+0x60ull));
    goto L_12b755c;
L_12b755c:
    R(8) = (uint32_t)(0x1ull);
    goto L_12b7562;
L_12b7562:
    R(1) = LD64((R(3)+0x68ull));
    R(0) = LD64((R(1)));
    { uint64_t a_ = LD64((R(3))), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b758c; }
    goto L_12b756e;
L_12b756e:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD64((R(3)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b758c; }
    goto L_12b7578;
L_12b7578:
    R(0) = LD64((R(3)+0x20ull));
    { uint64_t a_ = LD64((R(3)+0x10ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b7592; }
    goto L_12b7582;
L_12b7582:
    R(0) = LD64((R(3)+0x28ull));
    { uint64_t a_ = LD64((R(3)+0x18ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b7592; }
    goto L_12b758c;
L_12b758c:
    R(3) = LD64((R(3)+0x60ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x12b7590ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_12b7562;
L_12b7592:
    { uint64_t a_ = LD64((R(3)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b75a0; }
    goto L_12b7599;
L_12b7599:
    { uint64_t a_ = LD64((R(1)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b75fb; }
    goto L_12b75a0;
L_12b75a0:
    { uint64_t a_ = LD64((R(1)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b75be; }
    goto L_12b75a7;
L_12b75a7:
    goto L_12b75b0;
L_12b75b0:
    R(3) = R(1);
    R(1) = LD64((R(1)+0x68ull));
    { uint64_t a_ = LD64((R(1)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x12b75bcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_12b75b0; }
    goto L_12b75be;
L_12b75be:
    { uint64_t a_ = LD64((R(3)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(2) = R(3);
    if (CC_NE(&F)) { goto L_12b75db; }
    goto L_12b75c8;
L_12b75c8:
    goto L_12b75d0;
L_12b75d0:
    R(3) = LD64((R(3)+0x60ull));
    { uint64_t a_ = LD64((R(3)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x12b75d9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_12b75d0; }
    goto L_12b75db;
L_12b75db:
    R(0) = LD64((R(3)+0x68ull));
    R(1) = LD64((R(0)+0x8ull));
    { uint64_t a_ = LD64((R(3)+0x28ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x12b75e7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_12b7562; }
    goto L_12b75ed;
L_12b75ed:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(2)+0x68ull));
    { uint64_t a_ = LD64((R(1))), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(3) = R(2);
    }
    goto L_12b75fb;
L_12b75fb:
    { uint64_t a_ = R(3), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b7740; }
    goto L_12b7604;
L_12b7604:
    R(7) = LD64((R(3)+0x68ull));
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = R(3);
    if (CC_NE(&F)) {
    R(0) = R(13);
    }
    R(13) = R(0);
    R(0) = LD64((R(3)+0x8ull));
    x1_ = XLD((R(7)+0x40ull), 8);
    rt_ucomi(&F, x1_.g[0], (XLD((R(3)+0x40ull), 8)).g[0]);
    STS64((R(5)+0xfffffffffffffff7ull), R(0));
    if (CC_BE(&F)) { goto L_12b7639; }
    goto L_12b7629;
L_12b7629:
    R(6) = R(7);
    STS64((R(5)+0xffffffffffffffffull), R(7));
    R(7) = R(3);
    STS64((R(5)+0x7ull), R(3));
    goto L_12b7644;
L_12b7639:
    R(6) = R(3);
    STS64((R(5)+0xffffffffffffffffull), R(3));
    STS64((R(5)+0x7ull), R(7));
    goto L_12b7644;
L_12b7644:
    ST32((R(6)+0x4cull), (uint64_t)(uint32_t)R(8));
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    ST32((R(7)+0x4cull), 0x2ull);
    R(0) = (uint32_t)(0xffffffffull);
    { uint64_t a_ = LD64((R(6)+0x60ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(2) = R(6);
    R(1) = R(14);
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(15));
    ST32((R(6)+0x50ull), (uint64_t)(uint32_t)R(0));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(7)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x12b7677ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_12b6b50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(12) = R(0);
    { uint64_t a_ = LD32((R(0)+0x5cull)), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b7692; }
    goto L_12b7680;
L_12b7680:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(15));
    R(2) = R(0);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x12b768full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_12b6b50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(12) = R(0);
    goto L_12b7692;
L_12b7692:
    R(1) = LDS64((R(5)+0x67ull));
    R(14) = (uint32_t)((uint64_t)(uint8_t)R(15));
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(r_);
    }
    R(2) = R(7);
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(14));
    R(4) -= 8; STS64(R(4), 0x12b76aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_12b6b50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(3) = R(0);
    { uint64_t a_ = LD32((R(0)+0x5cull)), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b76cb; }
    goto L_12b76b3;
L_12b76b3:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(14));
    R(2) = R(0);
    R(14) = LDS64((R(5)+0x67ull));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x12b76c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_12b6b50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(3) = R(0);
    goto L_12b76cf;
L_12b76cb:
    R(14) = LDS64((R(5)+0x67ull));
    goto L_12b76cf;
L_12b76cf:
    { uint64_t a_ = LD32((R(6)+0x5cull)), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b76dd; }
    goto L_12b76d5;
L_12b76d5:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffffull), R(0));
    goto L_12b76ee;
L_12b76dd:
    { uint64_t a_ = LD32((R(7)+0x5cull)), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x0ull);
    if (CC_E(&F)) {
    R(7) = R(0);
    }
    STS64((R(5)+0x7ull), R(7));
    goto L_12b76ee;
L_12b76ee:
    R(7) = LD64((R(14)+0x20ull));
    R(0) = LD64((R(14)+0x28ull));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_12b770a; }
    goto L_12b7701;
L_12b7701:
    R(1) = (R(14)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x12b770aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_82f420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_12b770a;
L_12b770a:
    R(0) = LD64((R(14)+0x10ull));
    R(2) = (R(7)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*2);
    ST64((R(14)+0x20ull), R(7));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b7734; }
    goto L_12b7723;
L_12b7723:
    x0_ = XLDS((R(5)+0xfffffffffffffff7ull), 16);
    x1_ = XLDS((R(5)+0x7ull), 8);
    XST((R(2)), x0_, 16);
    XST((R(2)+0x10ull), x1_, 8);
    goto L_12b7734;
L_12b7734:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(3) = R(12);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x12b773bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_12b755c;
L_12b7740:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_12b7742;
L_12b7742:
    R(13) = LDS64((R(4)+0xc0ull));
    R(12) = LDS64((R(4)+0xc8ull));
    R(6) = LDS64((R(4)+0xd0ull));
    R(14) = LDS64((R(4)+0xb8ull));
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_12b7770(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_12b7770:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x20ull), R(5));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(14) = R(2);
    R(15) = R(1);
    { uint64_t a_ = LD64((R(2)+0x10ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_12b77e1; }
    goto L_12b7796;
L_12b7796:
    STS64((R(4)+0x40ull), R(6));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x48ull), R(12));
    R(12) = (uint32_t)((R(7)+0x1ull));
    goto L_12b77b0;
L_12b77b0:
    R(2) = LD64((R(14)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x12b77c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_12b6ea0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(3));
    if (CC_NE(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(3) = (uint32_t)R(3); }
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(7), b_ = LD64((R(14)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x12b77d5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_12b77b0; }
    goto L_12b77d7;
L_12b77d7:
    R(12) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x40ull));
    goto L_12b77e1;
L_12b77e1:
    R(5) = LDS64((R(4)+0x58ull));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(3) = LDS64((R(4)+0x50ull));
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
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_12b7800(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_12b7800:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(1);
    { uint64_t a_ = LD64((R(1)+0x10ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b7834; }
    goto L_12b781a;
L_12b781a:
    R(0) = (uint32_t)(LD8((R(1)+0x28ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    ST64((R(1)+0x20ull), R(6));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_12b7834; }
    goto L_12b7828;
L_12b7828:
    ST64((R(1)+0x10ull), R(6));
    ST64((R(1)+0x28ull), 0x1ull);
    goto L_12b7834;
L_12b7834:
    R(7) = R(6);
    R(0) = LD64((R(1)+0x10ull));
    ST64((R(1)+0x8ull), R(0));
    { uint64_t a_ = LD64((R(1)+0x48ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_12b7871; }
    goto L_12b7845;
L_12b7845:
    goto L_12b7850;
L_12b7850:
    R(2) = LD64((R(3)+0x38ull));
    R(8) = (uint32_t)(LD32((R(3)+0x5cull)));
    R(1) = LD64(0x21cbb60ull);
    R(2) = LD64((R(2)+R(7)*8));
    R(4) -= 8; STS64(R(4), 0x12b7868ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = LD64((R(3)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x12b786full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_12b7850; }
    goto L_12b7871;
L_12b7871:
    { uint64_t a_ = LD64((R(3)+0x38ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b7891; }
    goto L_12b7877;
L_12b7877:
    R(0) = (uint32_t)(LD8((R(3)+0x50ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    ST64((R(3)+0x48ull), R(6));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_12b7891; }
    goto L_12b7885;
L_12b7885:
    ST64((R(3)+0x38ull), R(6));
    ST64((R(3)+0x50ull), 0x1ull);
    goto L_12b7891;
L_12b7891:
    ST8((R(3)+0x30ull), (uint64_t)(uint8_t)R(6));
    ST8((R(3)+0x59ull), (uint64_t)(uint8_t)R(6));
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_12b78b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_12b78b0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LD64((R(1)+0x10ull));
    R(3) = R(1);
    ST64((R(1)+0x8ull), R(11));
    R(0) = LD64((R(1)+0x20ull));
    R(2) = (R(0)+R(0)*2);
    R(2) = (R(11)+R(2)*8);
    { uint64_t a_ = R(11), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b797a; }
    goto L_12b78d6;
L_12b78d6:
    R(9) = (uint32_t)(LDS8((R(4)+0x30ull)));
    R(1) = (R(0)+R(0)*2);
    R(10) = (R(11)+R(1)*8);
    R(0) = 0x2aaaaaaaaaaaaaabull;
    R(8) = R(10);
    R(1) = R(11);
    { uint64_t a_ = R(8), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(8), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(8) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = R(10);
    R(4) -= 8; STS64(R(4), 0x12b7910ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; F_12bf190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(2) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(3)+0x20ull));
    R(1) = (R(0)+R(0)*2);
    R(1) = (R(2)+R(1)*8);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b797a; }
    goto L_12b7925;
L_12b7925:
    R(0) = LD64((R(2)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b7943; }
    goto L_12b792e;
L_12b792e:
    x0_ = XLD((R(0)), 16);
    ST32((R(0)+0x4cull), 0x1ull);
    ST32((R(0)+0x5cull), 0xffffffffull);
    XST((R(0)+0x10ull), x0_, 16);
    goto L_12b7943;
L_12b7943:
    R(0) = LD64((R(2)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b7961; }
    goto L_12b794c;
L_12b794c:
    x0_ = XLD((R(0)), 16);
    ST32((R(0)+0x4cull), 0x2ull);
    ST32((R(0)+0x5cull), 0xffffffffull);
    XST((R(0)+0x10ull), x0_, 16);
    goto L_12b7961;
L_12b7961:
    R(0) = LD64((R(3)+0x20ull));
    { uint64_t a_ = R(2), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(3)+0x10ull));
    R(1) = (R(0)+R(1)*8);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0x12b7978ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_12b7925; }
    goto L_12b797a;
L_12b797a:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_12b7980(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14];
L_12b7980:
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(0) = LD64((R(1)+0x20ull));
    R(10) = R(2);
    R(2) = LD64((R(1)+0x10ull));
    R(5) = R(1);
    R(8) = (R(0)+R(0)*2);
    R(8) = (R(2)+R(8)*8);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b79c8; }
    goto L_12b79a7;
L_12b79a7:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(10)+0x18ull), R(0));
    ST64((R(10)+0x10ull), R(0));
    ST64((R(10)+0x8ull), R(0));
    ST64((R(10)), R(0));
    R(0) = R(10);
    R(5) = LDS64((R(4)+0x20ull));
    R(6) = LDS64((R(4)+0x28ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; return;
L_12b79c8:
    R(0) = LD64((R(2)+0x8ull));
    STS64((R(4)+0x10ull), R(3));
    R(3) = (R(2)+0x8ull);
    R(1) = LD64((R(0)));
    ST64((R(10)), R(1));
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)+0x8ull));
    ST64((R(10)+0x8ull), R(1));
    R(0) = LD64((R(3)));
    R(8) = LD64((R(0)));
    ST64((R(10)+0x10ull), R(8));
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)+0x8ull));
    ST64((R(10)+0x18ull), R(1));
    R(0) = LD64((R(5)+0x20ull));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(5)+0x10ull));
    R(1) = (R(0)+R(1)*8);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b7b19; }
    goto L_12b7a14;
L_12b7a14:
    STS64((R(4)+0x18ull), R(7));
    goto L_12b7a20;
L_12b7a20:
    R(2) = LD64((R(3)));
    R(1) = (R(10)+0x18ull);
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(2)));
    { uint64_t a_ = LD64((R(10)+0x18ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(1) = R(2);
    }
    R(0) = LD64((R(1)));
    ST64((R(10)+0x18ull), R(0));
    R(0) = LD64((R(3)));
    goto L_12b7a40;
L_12b7a40:
    { uint64_t a_ = LD64((R(0)+0x70ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = (R(0)+0x70ull);
    R(7) = R(0);
    if (CC_E(&F)) { goto L_12b7a78; }
    goto L_12b7a4e;
L_12b7a4e:
    goto L_12b7a50;
L_12b7a50:
    R(2) = LD64((R(0)));
    { uint64_t a_ = R(2), b_ = LD64((R(10))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_12b7a5b; }
    goto L_12b7a58;
L_12b7a58:
    ST64((R(10)), R(2));
    goto L_12b7a5b;
L_12b7a5b:
    R(2) = LD64((R(0)));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12b7a6a; }
    goto L_12b7a63;
L_12b7a63:
    R(8) = R(2);
    ST64((R(10)+0x10ull), R(2));
    goto L_12b7a6a;
L_12b7a6a:
    R(0) = LD64((R(1)));
    { uint64_t a_ = LD64((R(0)+0x70ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = (R(0)+0x70ull);
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0x12b7a76ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_12b7a50; }
    goto L_12b7a78;
L_12b7a78:
    R(1) = LD64((R(10)));
    R(9) = (R(0)+0x20ull);
    { uint64_t a_ = LD64((R(0))), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(2) = R(10);
    if (CC_L(&F)) {
    R(2) = R(0);
    }
    R(8) = LD64((R(2)));
    R(2) = (R(10)+0x10ull);
    ST64((R(10)), R(8));
    R(1) = LD64((R(0)));
    { uint64_t a_ = LD64((R(10)+0x10ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(2) = R(0);
    }
    R(1) = LD64((R(2)));
    R(2) = (R(10)+0x10ull);
    ST64((R(10)+0x10ull), R(1));
    R(1) = R(10);
    { uint64_t a_ = LD64((R(9))), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(1) = R(9);
    }
    R(1) = LD64((R(1)));
    ST64((R(10)), R(1));
    R(1) = LD64((R(9)));
    { uint64_t a_ = LD64((R(10)+0x10ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = (R(10)+0x8ull);
    if (CC_L(&F)) {
    R(2) = R(9);
    }
    R(8) = LD64((R(2)));
    R(2) = (R(0)+0x28ull);
    ST64((R(10)+0x10ull), R(8));
    R(0) = LD64((R(10)+0x8ull));
    { uint64_t a_ = LD64((R(2))), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(1) = R(2);
    }
    R(0) = LD64((R(1)));
    ST64((R(10)+0x8ull), R(0));
    { uint64_t a_ = R(7), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b7af3; }
    goto L_12b7aea;
L_12b7aea:
    R(0) = LD64((R(3)+0x8ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0x12b7aeeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_12b7a40;
L_12b7af3:
    R(0) = LD64((R(5)+0x20ull));
    { uint64_t a_ = R(3), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(5)+0x10ull));
    R(2) = (R(0)+R(1)*8);
    R(0) = (R(3)+0xfffffffffffffff8ull);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0x12b7b0eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_12b7a20; }
    goto L_12b7b14;
L_12b7b14:
    R(7) = LDS64((R(4)+0x18ull));
    goto L_12b7b19;
L_12b7b19:
    R(3) = LDS64((R(4)+0x10ull));
    R(0) = R(10);
    R(5) = LDS64((R(4)+0x20ull));
    R(6) = LDS64((R(4)+0x28ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; return;
}

void F_12b7b30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_12b7b30:
    R(8) = R(1);
    R(0) = 0x1ef7f90ull;
    ST64((R(1)+0x8ull), R(0));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)+0xf8ull), R(9));
    R(0) = 0x1ef7fb8ull;
    ST64((R(1)+0xe8ull), R(0));
    ST32((R(1)+0x100ull), (uint64_t)(uint32_t)R(2));
    ST64((R(1)+0x108ull), R(9));
    ST64((R(1)+0x110ull), 0x1ull);
    ST32((R(1)+0x128ull), (uint64_t)(uint32_t)R(2));
    ST64((R(1)+0x120ull), R(9));
    ST64((R(1)+0x130ull), R(9));
    ST64((R(1)+0x138ull), 0x1ull);
    R(0) = LD64((R(1)+0xf8ull));
    ST64((R(1)+0xf0ull), R(0));
    R(0) = 0x1ef7f98ull;
    ST32((R(1)+0x144ull), (uint64_t)(uint32_t)R(2));
    ST8((R(1)+0x118ull), (uint64_t)(uint8_t)R(9));
    ST64((R(1)), R(0));
    R(0) = LD64((R(1)+0x8ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x4ull)));
    R(0) = 0x1ef7fa0ull;
    ST64((R(1)+R(8)+0x8ull), R(0));
    R(0) = LD64((R(8)+0x8ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x4ull)));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((R(1)+0xffffffffffffff20ull));
    ST32((R(1)+R(8)+0x4ull), (uint64_t)(uint32_t)R(2));
    ST64((R(8)+0x10ull), R(9));
    ST32((R(8)+0x18ull), 0x1ull);
    ST64((R(8)+0x20ull), R(9));
    ST64((R(8)+0x28ull), 0x1ull);
    ST64((R(8)+0x30ull), R(9));
    ST32((R(8)+0x38ull), 0x1ull);
    ST64((R(8)+0x40ull), R(9));
    ST64((R(8)+0x48ull), 0x1ull);
    ST64((R(8)+0x50ull), R(9));
    ST32((R(8)+0x58ull), 0x1ull);
    ST64((R(8)+0x60ull), R(9));
    ST64((R(8)+0x68ull), 0x1ull);
    ST64((R(8)+0x70ull), R(9));
    ST32((R(8)+0x78ull), 0x4bull);
    ST64((R(8)+0x80ull), R(9));
    ST64((R(8)+0x88ull), 0x1ull);
    ST64((R(8)+0x98ull), R(9));
    ST32((R(8)+0xa0ull), 0x1ull);
    ST64((R(8)+0xa8ull), R(9));
    ST64((R(8)+0xb0ull), 0x1ull);
    ST8((R(8)+0xb8ull), (uint64_t)(uint8_t)R(0));
    ST8((R(8)+0xd0ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(8)+0x8ull));
    ST64((R(8)+0xc0ull), R(9));
    ST64((R(8)+0xc8ull), R(9));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x4ull)));
    ST8((R(1)+R(8)+0x38ull), (uint64_t)(uint8_t)R(9));
    R(0) = LD64((R(8)+0x8ull));
    ST8((R(8)+0xdcull), (uint64_t)(uint8_t)R(9));
    ST8((R(8)+0xdeull), (uint64_t)(uint8_t)R(9));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x4ull)));
    ST8((R(1)+R(8)+0x60ull), (uint64_t)(uint8_t)R(9));
    R(0) = LD64((R(8)+0x8ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x4ull)));
    R(0) = R(8);
    ST8((R(1)+R(8)+0x61ull), (uint64_t)(uint8_t)R(9));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_12b7cc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_12b7cc0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (R(1)+0xffffffffffffff18ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x12b7cdbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_126b2b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b7ced; }
    goto L_12b7ce0;
L_12b7ce0:
    R(2) = (uint32_t)(0x148ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x12b7cedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_12b7ced;
L_12b7ced:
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

void F_12b7d00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_12b7d00:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0xffffffffffffff20ull));
    R(7) = R(1);
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x4ull)));
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(8) = LD64((R(3)+0xffffffffffffff30ull));
    ST64((R(3)+0xffffffffffffff28ull), R(8));
    R(11) = R(8);
    R(0) = LD64((R(3)+0xffffffffffffff40ull));
    R(2) = (R(0)+R(0)*2);
    R(0) = (R(8)+R(2)*8);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b7e02; }
    goto L_12b7d44;
L_12b7d44:
    R(0) = LD64((R(3)+0xffffffffffffff40ull));
    R(9) = (uint32_t)(LDS8((R(4)+0x60ull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = 0x2aaaaaaaaaaaaaabull;
    R(10) = (R(8)+R(1)*8);
    R(1) = R(11);
    R(8) = R(10);
    { uint64_t a_ = R(8), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(8), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(8) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = R(10);
    R(4) -= 8; STS64(R(4), 0x12b7d85ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; F_12bf190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = LD64((R(3)+0xffffffffffffff40ull));
    R(8) = LD64((R(3)+0xffffffffffffff30ull));
    R(1) = (R(0)+R(0)*2);
    R(0) = (R(8)+R(1)*8);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b7e02; }
    goto L_12b7da0;
L_12b7da0:
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_12b7da4;
L_12b7da4:
    R(0) = LD64((R(8)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b7dc2; }
    goto L_12b7dad;
L_12b7dad:
    x0_ = XLD((R(0)), 16);
    ST32((R(0)+0x4cull), 0x1ull);
    ST32((R(0)+0x5cull), 0xffffffffull);
    XST((R(0)+0x10ull), x0_, 16);
    goto L_12b7dc2;
L_12b7dc2:
    R(0) = LD64((R(8)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b7ddf; }
    goto L_12b7dca;
L_12b7dca:
    x0_ = XLD((R(0)), 16);
    ST32((R(0)+0x4cull), 0x2ull);
    ST32((R(0)+0x5cull), 0xffffffffull);
    XST((R(0)+0x10ull), x0_, 16);
    goto L_12b7ddf;
L_12b7ddf:
    R(0) = LD64((R(3)+0xffffffffffffff40ull));
    { uint64_t a_ = R(8), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(3)+0xffffffffffffff30ull));
    R(2) = (R(0)+R(1)*8);
    R(0) = (R(8)+0xfffffffffffffff0ull);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0x12b7e00ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_12b7da4; }
    goto L_12b7e02;
L_12b7e02:
    x0_ = XLDS(0x1f6e610ull, 16);
    R(1) = (R(7)+0xffffffffffffffb0ull);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x28ull), 0x1ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x40ull), R(3));
    R(2) = (R(4)+0x20ull);
    STS8((R(4)+0x40ull), (uint64_t)(uint8_t)R(0));
    STS64((R(4)+0x20ull), R(3));
    XSTS((R(4)+0x30ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x12b7e39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; F_9115b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x12b7e43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = LD64((R(7)+0xffffffffffffff20ull));
    ST64((R(7)+0xffffffffffffffd8ull), R(3));
    ST64((R(7)+0xffffffffffffffe0ull), R(3));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x4ull)));
    R(3) = LD64((R(2)+R(7)+0xffffffffffffff30ull));
    R(0) = LD64((R(2)+R(7)+0xffffffffffffff40ull));
    R(1) = (R(0)+R(0)*2);
    R(1) = (R(3)+R(1)*8);
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b7ec0; }
    goto L_12b7e73;
L_12b7e73:
    STS64((R(4)+0x68ull), R(6));
    goto L_12b7e80;
L_12b7e80:
    R(2) = LD64((R(3)));
    R(1) = (R(7)+0xffffffffffffff18ull);
    R(4) -= 8; STS64(R(4), 0x12b7e8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; F_12b8170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = LD64((R(7)+0xffffffffffffff20ull));
    { uint64_t a_ = R(3), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x4ull)));
    R(0) = LD64((R(2)+R(7)+0xffffffffffffff40ull));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(2)+R(7)+0xffffffffffffff30ull));
    R(1) = (R(0)+R(1)*8);
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0x12b7eb9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_12b7e80; }
    goto L_12b7ebb;
L_12b7ebb:
    R(6) = LDS64((R(4)+0x68ull));
    goto L_12b7ec0;
L_12b7ec0:
    R(3) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_12b7ed0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_12b7ed0:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x8ull));
    R(3) = R(1);
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x4ull)));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x12b7ef5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    R(0) = LD64((R(3)+0x8ull));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x4ull)));
    R(0) = LD64((R(2)+R(3)+0x28ull));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(2)+R(3)+0x18ull));
    R(1) = (R(0)+R(1)*8);
    { uint64_t a_ = LD64((R(2)+R(3)+0x10ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b815e; }
    goto L_12b7f1a;
L_12b7f1a:
    STS64((R(4)+0x40ull), R(5));
    R(1) = R(3);
    STS64((R(4)+0x48ull), R(7));
    R(4) -= 8; STS64(R(4), 0x12b7f2cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_12b8220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(7) = R(0);
    goto L_12b7f30;
L_12b7f30:
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x12b7f3bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_12b8b60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x12b7f43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_12b8a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x12b7f4dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_12b9800(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64((R(3)+0xa8ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b7fae; }
    goto L_12b7f58;
L_12b7f58:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x12b7f60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_12b8220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = R(0);
    R(1) = R(3);
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x12b7f6eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_12ba360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(6) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b80d6; }
    goto L_12b7f79;
L_12b7f79:
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x12b7f84ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_12baa50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = LD64((R(3)+0xa8ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x12b7f8bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_12b7f30; }
    goto L_12b7f8d;
L_12b7f8d:
    R(1) = LD64((R(3)+0x8ull));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x4ull)));
    R(0) = LD64((R(2)+R(3)+0x28ull));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(2)+R(3)+0x18ull));
    R(1) = (R(0)+R(1)*8);
    { uint64_t a_ = LD64((R(2)+R(3)+0x10ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x12b7facull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_12b7f30; }
    goto L_12b7fae;
L_12b7fae:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b80d6; }
    goto L_12b7fb7;
L_12b7fb7:
    R(9) = R(5);
    { uint64_t a_ = LD64((R(3)+0x20ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_12b8085; }
    goto L_12b7fc4;
L_12b7fc4:
    x4_ = XLDS(0x1f6dc48ull, 8);
    x_XORPS(&x3_, x3_);
    goto L_12b7fd0;
L_12b7fd0:
    R(0) = LD64((R(3)+0x10ull));
    R(10) = LD64((R(0)+R(9)*8));
    R(8) = LD64((R(10)+0x18ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b8078; }
    goto L_12b7fe5;
L_12b7fe5:
    { uint64_t a_ = LD8((R(10)+0x5ull)), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b8078; }
    goto L_12b7fef;
L_12b7fef:
    R(2) = R(8);
    x2_ = x3_;
    goto L_12b8000;
L_12b8000:
    R(1) = LD64((R(2)+0x20ull));
    x_XORPS(&x1_, x1_);
    x_XORPS(&x0_, x0_);
    R(0) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(0), b_ = LD64((R(2)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_.g[0] = (double)((int64_t)(int64_t)R(0));
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = R(0), b_ = LD64((R(2)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = LD64((R(2)+0x18ull));
    x0_.g[0] = (double)((int64_t)(int64_t)R(0));
    x_MULSD(&x1_, x0_);
    x_ADDSD(&x2_, x1_);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x12b8033ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_12b8000; }
    goto L_12b8035;
L_12b8035:
    R(0) = (uint32_t)(LD8((R(10)+0x4ull)));
    R(1) = (uint32_t)(LD8((R(3)+0xdcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x_MULSD(&x2_, x4_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    rt_ucomi(&F, x2_.g[0], (x3_).g[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b8078; }
    goto L_12b8054;
L_12b8054:
    R(2) = R(8);
    goto L_12b8060;
L_12b8060:
    R(1) = LD64((R(2)+0x18ull));
    R(0) = LD64((R(2)+0x20ull));
    ST64((R(2)+0x18ull), R(0));
    ST64((R(2)+0x20ull), R(1));
    R(2) = R(1);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x12b8076ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_12b8060; }
    goto L_12b8078;
L_12b8078:
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = LD64((R(3)+0x20ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x12b807full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_12b7fd0; }
    goto L_12b8085;
L_12b8085:
    { uint64_t a_ = LD64((R(3)+0x40ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b8093; }
    goto L_12b808b;
L_12b808b:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x12b8093ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_12bc100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_12b8093;
L_12b8093:
    R(7) = R(5);
    { uint64_t a_ = LD64((R(3)+0x20ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_12b80c5; }
    goto L_12b809c;
L_12b809c:
    goto L_12b80a0;
L_12b80a0:
    R(0) = LD64((R(3)+0x10ull));
    R(2) = LD64((R(0)+R(7)*8));
    { uint64_t a_ = LD64((R(2)+0x18ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b80bc; }
    goto L_12b80ae;
L_12b80ae:
    { uint64_t a_ = LD8((R(2)+0x5ull)), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12b80bc; }
    goto L_12b80b4;
L_12b80b4:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x12b80bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_12baf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_12b80bc;
L_12b80bc:
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = LD64((R(3)+0x20ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x12b80c3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_12b80a0; }
    goto L_12b80c5;
L_12b80c5:
    { uint64_t a_ = LD8((R(3)+0xdeull)), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b80d6; }
    goto L_12b80ce;
L_12b80ce:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x12b80d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_12be760(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_12b80d6;
L_12b80d6:
    R(7) = R(5);
    { uint64_t a_ = LD64((R(3)+0x40ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_12b8110; }
    goto L_12b80df;
L_12b80df:
    goto L_12b80e0;
L_12b80e0:
    R(0) = LD64((R(3)+0x30ull));
    R(2) = LD64((R(0)+R(7)*8));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b80ff; }
    goto L_12b80ed;
L_12b80ed:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x12b80ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_12b80ff;
L_12b80ff:
    R(0) = LD64((R(3)+0x30ull));
    ST64((R(0)+R(7)*8), R(5));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = LD64((R(3)+0x40ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x12b810eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_12b80e0; }
    goto L_12b8110;
L_12b8110:
    ST64((R(3)+0x40ull), R(5));
    R(7) = R(5);
    { uint64_t a_ = LD64((R(3)+0x60ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_12b8150; }
    goto L_12b811d;
L_12b811d:
    goto L_12b8120;
L_12b8120:
    R(0) = LD64((R(3)+0x50ull));
    R(2) = LD64((R(0)+R(7)*8));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12b813f; }
    goto L_12b812d;
L_12b812d:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x12b813full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_12b813f;
L_12b813f:
    R(0) = LD64((R(3)+0x50ull));
    ST64((R(0)+R(7)*8), R(5));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = LD64((R(3)+0x60ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x12b814eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_12b8120; }
    goto L_12b8150;
L_12b8150:
    R(7) = LDS64((R(4)+0x48ull));
    ST64((R(3)+0x60ull), R(5));
    R(5) = LDS64((R(4)+0x40ull));
    goto L_12b815e;
L_12b815e:
    R(3) = LDS64((R(4)+0x50ull));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(6));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}
