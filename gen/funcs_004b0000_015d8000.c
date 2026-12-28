#define LIFTED 1
#include "rt.h"
void F_1531e80(CPU* __restrict);
void F_15d2aa0(CPU* __restrict);
void F_15d2d30(CPU* __restrict);
void F_15d3070(CPU* __restrict);
void F_15d4060(CPU* __restrict);
void F_15d4960(CPU* __restrict);
void F_15d4d70(CPU* __restrict);
void F_15d4ff0(CPU* __restrict);
void F_15d79b0(CPU* __restrict);
void F_15d8910(CPU* __restrict);
void F_15d8dc0(CPU* __restrict);
void F_15d90d0(CPU* __restrict);
void F_15d9fb0(CPU* __restrict);
void F_15dae80(CPU* __restrict);
void F_15db400(CPU* __restrict);
void F_15db930(CPU* __restrict);
void F_15dbec0(CPU* __restrict);
void F_15dc450(CPU* __restrict);
void F_15dc9e0(CPU* __restrict);
void F_15dcf20(CPU* __restrict);
void F_15dd4c0(CPU* __restrict);
void F_15dda60(CPU* __restrict);
void F_15de3b0(CPU* __restrict);
void F_15dec30(CPU* __restrict);
void F_15df4c0(CPU* __restrict);
void F_15dfe50(CPU* __restrict);
void F_15eb730(CPU* __restrict);
void F_15ebb20(CPU* __restrict);
void F_15ebdd0(CPU* __restrict);
void F_15eccc0(CPU* __restrict);
void F_15edb90(CPU* __restrict);
void F_15edf80(CPU* __restrict);
void F_15ee230(CPU* __restrict);
void F_15ef120(CPU* __restrict);
void F_1ce2ed0(CPU* __restrict);
void F_1ce39b0(CPU* __restrict);
void F_602540(CPU* __restrict);
void F_604890(CPU* __restrict);
void F_809ee0(CPU* __restrict);
void F_81e1c0(CPU* __restrict);
void F_914940(CPU* __restrict);
void F_abe910(CPU* __restrict);
void F_ac1ed0(CPU* __restrict);
void F_aead80(CPU* __restrict);
void F_b33270(CPU* __restrict);

void F_15d8910(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_15d8910:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa1ull);
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0x10ull), R(3));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0x18ull), R(6));
    R(7) = R(1);
    ST64((R(0)+0xffffffffffffffd8ull), R(15));
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d89a1; }
    goto L_15d893c;
L_15d893c:
    { uint64_t a_ = R(1), b_ = 0x120ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x15d8948ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_602540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d8977; }
    goto L_15d8950;
L_15d8950:
    R(1) = (R(0)+0x1e8ull);
    R(4) -= 8; STS64(R(4), 0x15d895cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_602540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (R(7)+0x170ull);
    ST64((R(7)+0x158ull), R(0));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x15d8972ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_914940(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15d8b8a;
L_15d8977:
    ST64((R(7)+0x158ull), R(12));
    x0_ = XLD(0x219ff30ull, 16);
    XST((R(7)+0x170ull), x0_, 16);
    x1_ = XLD(0x219ff40ull, 8);
    XST((R(7)+0x180ull), x1_, 8);
    goto L_15d8b8a;
L_15d89a1:
    STS64((R(4)+0xd8ull), R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xdull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d8a87; }
    goto L_15d89b2;
L_15d89b2:
    { uint64_t a_ = R(1), b_ = 0x11cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x15d89beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_602540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(15) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d8a5d; }
    goto L_15d89ca;
L_15d89ca:
    R(3) = (uint32_t)(LD32((R(0)+0x230ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d89d9; }
    goto L_15d89d4;
L_15d89d4:
    R(0) = R(12);
    goto L_15d8a42;
L_15d89d9:
    R(14) = LD64(0x21cbbc0ull);
    ST32((R(5)+0x67ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d8a3b; }
    goto L_15d89e8;
L_15d89e8:
    R(0) = (uint32_t)(LD32((R(14)+0x8ull)));
    R(2) = (R(5)+0x67ull);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = R(14);
    R(6) = (R(0)+R(0)*2);
    { uint64_t a_ = R(6), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x15d8a03ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(0);
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15d8a1e; }
    goto L_15d8a0b;
L_15d8a0b:
    goto L_15d8a10;
L_15d8a10:
    { uint64_t a_ = LD32((R(2))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15d8a1e; }
    goto L_15d8a15;
L_15d8a15:
    { uint64_t a_ = R(2), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x15d8a1cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_15d8a10; }
    goto L_15d8a1e;
L_15d8a1e:
    R(0) = (uint32_t)(LD32((R(14)+0x8ull)));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d8a3b; }
    goto L_15d8a32;
L_15d8a32:
    R(0) = LD64((R(2)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d8a42; }
    goto L_15d8a3b;
L_15d8a3b:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x15d8a42ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_81e1c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15d8a42;
L_15d8a42:
    R(2) = (R(7)+0x170ull);
    ST64((R(7)+0x158ull), R(0));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x15d8a58ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_914940(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15d8b82;
L_15d8a5d:
    ST64((R(7)+0x158ull), R(12));
    x0_ = XLD(0x219ff30ull, 16);
    XST((R(7)+0x170ull), x0_, 16);
    x1_ = XLD(0x219ff40ull, 8);
    XST((R(7)+0x180ull), x1_, 8);
    goto L_15d8b82;
L_15d8a87:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d8ad8; }
    goto L_15d8a8c;
L_15d8a8c:
    { uint64_t a_ = R(1), b_ = 0x118ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x15d8a98ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_602540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST64((R(7)+0x158ull), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d8ab5; }
    goto L_15d8aa4;
L_15d8aa4:
    R(0) = LD64((R(0)+0x38ull));
    R(1) = LD64((R(0)+0xd0ull));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_15d8abc;
L_15d8ab5:
    R(1) = 0x219ff30ull;
    goto L_15d8abc;
L_15d8abc:
    x0_ = XLD((R(1)), 16);
    XST((R(7)+0x170ull), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 8);
    XST((R(7)+0x180ull), x1_, 8);
    goto L_15d8b82;
L_15d8ad8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x13ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d8aee; }
    goto L_15d8add;
L_15d8add:
    { uint64_t a_ = R(1), b_ = 0x124ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x15d8ae9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_602540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15d8b76;
L_15d8aee:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x14ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d8b82; }
    goto L_15d8af7;
L_15d8af7:
    { uint64_t a_ = R(1), b_ = 0x128ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x15d8b03ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_602540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d8b82; }
    goto L_15d8b08;
L_15d8b08:
    R(3) = (uint32_t)(LD32((R(0)+0x1f0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d8b82; }
    goto L_15d8b12;
L_15d8b12:
    R(14) = LD64(0x21cbbc0ull);
    ST32((R(5)+0x67ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d8b6f; }
    goto L_15d8b21;
L_15d8b21:
    R(0) = (uint32_t)(LD32((R(14)+0x8ull)));
    R(2) = (R(5)+0x67ull);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = R(14);
    R(6) = (R(0)+R(0)*2);
    { uint64_t a_ = R(6), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x15d8b3cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(0);
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15d8b52; }
    goto L_15d8b44;
L_15d8b44:
    { uint64_t a_ = LD32((R(2))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15d8b52; }
    goto L_15d8b49;
L_15d8b49:
    { uint64_t a_ = R(2), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x15d8b50ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_15d8b44; }
    goto L_15d8b52;
L_15d8b52:
    R(0) = (uint32_t)(LD32((R(14)+0x8ull)));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d8b6f; }
    goto L_15d8b66;
L_15d8b66:
    R(0) = LD64((R(2)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d8b7b; }
    goto L_15d8b6f;
L_15d8b6f:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x15d8b76ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_81e1c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15d8b76;
L_15d8b76:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d8b82; }
    goto L_15d8b7b;
L_15d8b7b:
    ST64((R(7)+0x160ull), R(0));
    goto L_15d8b82;
L_15d8b82:
    R(14) = LDS64((R(4)+0xd8ull));
    goto L_15d8b8a;
L_15d8b8a:
    R(10) = LD64((R(7)+0x158ull));
    R(15) = LDS64((R(4)+0xd0ull));
    R(6) = LDS64((R(4)+0x110ull));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d8d13; }
    goto L_15d8baa;
L_15d8baa:
    R(2) = LD64((R(10)+0x38ull));
    R(3) = LD64((R(2)+0xa0ull));
    { uint64_t a_ = LD8((R(10)+0x91ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d8c25; }
    goto L_15d8bbe;
L_15d8bbe:
    { uint64_t a_ = LD32((R(2)+0xc8ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = R(12);
    R(0) = LD64((R(2)+0xb8ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d8c25; }
    goto L_15d8bdc;
L_15d8bdc:
    R(9) = (uint32_t)(LD32((R(2)+0xe0ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15d8c25; }
    goto L_15d8beb;
L_15d8beb:
    R(8) = LD64((R(2)+0xe0ull));
    R(11) = LD64((R(2)+0xd0ull));
    goto L_15d8c00;
L_15d8c00:
    R(2) = (uint32_t)((R(8)+0xffffffffffffffffull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d8c0c; }
    goto L_15d8c09;
L_15d8c09:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_15d8c0c;
L_15d8c0c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    if (CC_L(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x38ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD32((R(2)+R(11)+0x24ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_15d8c2e; }
    goto L_15d8c1e;
L_15d8c1e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x15d8c23ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_15d8c00; }
    goto L_15d8c25;
L_15d8c25:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d8d13; }
    goto L_15d8c2e;
L_15d8c2e:
    R(0) = LD64((R(10)));
    R(1) = R(10);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x48ull)); R(4) -= 8; STS64(R(4), 0x15d8c37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = R(0);
    R(2) = 0x1f15f60ull;
    R(1) = (R(5)+0x7ull);
    R(4) -= 8; STS64(R(4), 0x15d8c4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = 0x1dab61aull;
    ST8((R(5)+0xffffffffffffffdfull), 0x1ull);
    ST64((R(5)+0xffffffffffffff9full), R(1));
    ST64((R(5)+0xffffffffffffffa7ull), R(1));
    { uint64_t a_ = LD8((R(0)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    ST64((R(5)+0xffffffffffffffafull), R(1));
    ST64((R(5)+0xffffffffffffffe7ull), R(12));
    ST32((R(5)+0xffffffffffffffefull), (uint64_t)(uint32_t)R(12));
    ST64((R(5)+0xfffffffffffffff7ull), R(1));
    ST64((R(5)+0xffffffffffffffffull), R(1));
    if (CC_E(&F)) { goto L_15d8c7a; }
    goto L_15d8c77;
L_15d8c77:
    R(0) = LD64((R(0)));
    goto L_15d8c7a;
L_15d8c7a:
    ST64((R(5)+0xffffffffffffffb7ull), R(1));
    R(1) = (R(5)+0xffffffffffffff97ull);
    ST64((R(5)+0xffffffffffffff97ull), R(0));
    ST32((R(5)+0xffffffffffffffbfull), 0x813ull);
    ST32((R(5)+0xffffffffffffffc3ull), 0xffffffffull);
    ST64((R(5)+0xffffffffffffffc7ull), 0x200ull);
    ST32((R(5)+0xffffffffffffffcfull), (uint64_t)(uint32_t)R(12));
    ST64((R(5)+0xffffffffffffffd7ull), R(12));
    R(4) -= 8; STS64(R(4), 0x15d8ca9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD8((R(5)+0x27ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d8cc3; }
    goto L_15d8caf;
L_15d8caf:
    R(8) = (uint32_t)(LD32((R(5)+0x2bull)));
    R(2) = LD64((R(5)+0x7ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x15d8cc3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15d8cc3;
L_15d8cc3:
    R(0) = (uint32_t)(LD32((R(7)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d8cd4; }
    goto L_15d8ccb;
L_15d8ccb:
    ST32((R(7)+0x120ull), (uint64_t)(uint32_t)R(12));
    goto L_15d8cee;
L_15d8cd4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xdull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d8ce2; }
    goto L_15d8cd9;
L_15d8cd9:
    ST32((R(7)+0x11cull), (uint64_t)(uint32_t)R(12));
    goto L_15d8cee;
L_15d8ce2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d8cee; }
    goto L_15d8ce7;
L_15d8ce7:
    ST32((R(7)+0x118ull), (uint64_t)(uint32_t)R(12));
    goto L_15d8cee;
L_15d8cee:
    ST64((R(7)+0x158ull), R(12));
    x0_ = XLD(0x219ff30ull, 16);
    XST((R(7)+0x170ull), x0_, 16);
    x1_ = XLD(0x219ff40ull, 8);
    XST((R(7)+0x180ull), x1_, 8);
    goto L_15d8d13;
L_15d8d13:
    R(8) = LD64((R(7)+0x158ull));
    R(3) = LDS64((R(4)+0x108ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d8da3; }
    goto L_15d8d27;
L_15d8d27:
    R(2) = (R(7)+0x218ull);
    { uint64_t a_ = R(8), b_ = 0x158ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d8d70; }
    goto L_15d8d3a;
L_15d8d3a:
    R(1) = LD64((R(2)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d8d5b; }
    goto L_15d8d42;
L_15d8d42:
    R(0) = LD64((R(2)+0x8ull));
    ST64((R(1)+0x8ull), R(0));
    R(1) = LD64((R(2)+0x8ull));
    R(0) = LD64((R(2)));
    ST64((R(1)), R(0));
    ST64((R(2)), R(12));
    ST64((R(2)+0x8ull), R(12));
    goto L_15d8d5b;
L_15d8d5b:
    R(0) = LD64((R(8)));
    ST64((R(2)), R(0));
    ST64((R(2)+0x8ull), R(8));
    ST64((R(0)+0x8ull), R(2));
    R(0) = LD64((R(2)+0x8ull));
    ST64((R(0)), R(2));
    goto L_15d8d70;
L_15d8d70:
    R(2) = (uint32_t)(LD32((R(7)+0xd0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_15d8d7f; }
    goto L_15d8d7a;
L_15d8d7a:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_15d8d97;
L_15d8d7f:
    R(0) = LD64((R(7)+0x158ull));
    R(1) = LD64((R(0)+0x38ull));
    R(0) = (uint32_t)(LD32((R(1)+0xe0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    goto L_15d8d97;
L_15d8d97:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(2) = (uint32_t)R(2); }
    ST32((R(7)+0xd0ull), (uint64_t)(uint32_t)R(2));
    goto L_15d8da3;
L_15d8da3:
    R(1) = R(7);
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; TAIL F_15d79b0(c); return;
}

void F_15d8dc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_15d8dc0:
    R(11) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0xd9ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(5) = R(1);
    if (CC_E(&F)) { goto L_15d90be; }
    goto L_15d8ddb;
L_15d8ddb:
    { uint64_t a_ = LD64((R(1)+0x1e8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d90be; }
    goto L_15d8de9;
L_15d8de9:
    R(0) = LD64((R(1)+0x158ull));
    ST64((R(11)+0xffffffffffffffe8ull), R(6));
    ST64((R(11)+0xffffffffffffffd8ull), R(12));
    ST64((R(11)+0xffffffffffffffd0ull), R(13));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = LD64((R(0)+0x38ull));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(12) = (uint32_t)(LD32((R(2)+0xe0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15d90a6; }
    goto L_15d8e16;
L_15d8e16:
    ST64((R(11)+0xffffffffffffffc0ull), R(15));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(13));
    XSTS((R(4)+0x70ull), x6_, 16);
    x6_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x60ull), x7_, 16);
    x7_ = XLDS(0x1f6dfd4ull, 4);
    XST((R(11)+0xffffffffffffff88ull), x8_, 16);
    x8_ = XLDS(0x1f6da9cull, 4);
    ST64((R(11)+0xfffffffffffffff0ull), R(3));
    ST64((R(11)+0xffffffffffffffe0ull), R(7));
    ST64((R(11)+0xffffffffffffffc8ull), R(14));
    goto L_15d8e51;
L_15d8e51:
    { uint64_t a_ = LD8((R(5)+0xd8ull)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d8e66; }
    goto L_15d8e5a;
L_15d8e5a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(5)+0xd0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d906b; }
    goto L_15d8e66;
L_15d8e66:
    R(0) = (uint32_t)(LD32((R(5)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xdull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d8ebf; }
    goto L_15d8e6e;
L_15d8e6e:
    R(1) = (R(5)+0x11cull);
    R(4) -= 8; STS64(R(4), 0x15d8e7aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_602540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(0)+0x38ull);
    R(0) = LD64((R(0)+0x38ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x20ull)); R(4) -= 8; STS64(R(4), 0x15d8e85ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_15d8ead; }
    goto L_15d8e89;
L_15d8e89:
    R(1) = (R(5)+0x11cull);
    R(4) -= 8; STS64(R(4), 0x15d8e95ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_602540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = (R(4)+0xe8ull);
    R(1) = (R(0)+0x38ull);
    R(0) = LD64((R(0)+0x38ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x28ull)); R(4) -= 8; STS64(R(4), 0x15d8eabull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_15d8f14;
L_15d8ead:
    STS32((R(4)+0xd0ull), (uint64_t)(uint32_t)R(13));
    R(0) = (R(4)+0xd0ull);
    goto L_15d8f14;
L_15d8ebf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d9067; }
    goto L_15d8ec8;
L_15d8ec8:
    R(1) = (R(5)+0x120ull);
    R(4) -= 8; STS64(R(4), 0x15d8ed4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_602540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(0)+0x38ull);
    R(0) = LD64((R(0)+0x38ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x20ull)); R(4) -= 8; STS64(R(4), 0x15d8edfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_15d8f04; }
    goto L_15d8ee3;
L_15d8ee3:
    R(1) = (R(5)+0x120ull);
    R(4) -= 8; STS64(R(4), 0x15d8eefull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_602540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = (R(4)+0x20ull);
    R(1) = (R(0)+0x38ull);
    R(0) = LD64((R(0)+0x38ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x28ull)); R(4) -= 8; STS64(R(4), 0x15d8f02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_15d8f14;
L_15d8f04:
    STS32((R(4)+0xd8ull), (uint64_t)(uint32_t)R(13));
    R(0) = (R(4)+0xd8ull);
    goto L_15d8f14;
L_15d8f14:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x15d8f1cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_602540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d9067; }
    goto L_15d8f28;
L_15d8f28:
    R(0) = LD64((R(0)+0xe0ull));
    R(3) = (uint32_t)(LD32(0x20f74f4ull));
    STS32((R(4)+0xe0ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = LD8((R(0)+0x178ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d8f4b; }
    goto L_15d8f45;
L_15d8f45:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d8f59; }
    goto L_15d8f4b;
L_15d8f4b:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15d8f53ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_abe910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = (uint32_t)(LD32(0x20f74f4ull));
    goto L_15d8f59;
L_15d8f59:
    R(14) = LD64((R(7)+0xe0ull));
    R(2) = (R(4)+0xe0ull);
    R(1) = (R(14)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x15d8f71ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_aead80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d8f7c; }
    goto L_15d8f75;
L_15d8f75:
    R(2) = (R(4)+0x24ull);
    goto L_15d8fcc;
L_15d8f7c:
    { uint64_t a_ = LD8((R(14)+0x178ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(3) = (uint32_t)(LD32(0x20f74f8ull));
    STS32((R(4)+0xe0ull), (uint64_t)(uint32_t)R(3));
    if (CC_E(&F)) { goto L_15d8f99; }
    goto L_15d8f93;
L_15d8f93:
    { uint64_t a_ = LD64((R(14)+0x10ull)), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d8fa7; }
    goto L_15d8f99;
L_15d8f99:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15d8fa1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_abe910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = (uint32_t)(LD32(0x20f74f8ull));
    goto L_15d8fa7;
L_15d8fa7:
    R(1) = LD64((R(7)+0xe0ull));
    R(2) = (R(4)+0xe0ull);
    { uint64_t a_ = R(1), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x15d8fbfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_aead80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d9067; }
    goto L_15d8fc7;
L_15d8fc7:
    R(2) = (R(4)+0x34ull);
    goto L_15d8fcc;
L_15d8fcc:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15d8fd7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_ac1ed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = LD64((R(5)+0x1d8ull));
    x_XORPS(&x0_, x0_);
    R(2) = R(0);
    x1_ = x6_;
    x_MAXSS(&x0_, XLD((R(0)), 4));
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x8_);
    R(1) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    ST8((R(15)+R(8)), (uint64_t)(uint8_t)R(1));
    x_MAXSS(&x0_, XLD((R(0)+0x4ull), 4));
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x8_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    ST8((R(15)+R(8)+0x1ull), (uint64_t)(uint8_t)R(0));
    x_MAXSS(&x0_, XLD((R(2)+0x8ull), 4));
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x8_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    ST8((R(15)+R(8)+0x2ull), (uint64_t)(uint8_t)R(0));
    x_MAXSS(&x0_, XLD((R(2)+0xcull), 4));
    x_MINSS(&x1_, x0_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x8_);
    R(0) = CVTT64((double)(x1_).f[0]);
    ST8((R(15)+R(8)+0x3ull), (uint64_t)(uint8_t)R(0));
    goto L_15d9067;
L_15d9067:
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    goto L_15d906b;
L_15d906b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x15d9070ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_15d8e51; }
    goto L_15d9076;
L_15d9076:
    x8_ = XLDS((R(4)+0x50ull), 16);
    x7_ = XLDS((R(4)+0x60ull), 16);
    x6_ = XLDS((R(4)+0x70ull), 16);
    R(15) = LDS64((R(4)+0x88ull));
    R(14) = LDS64((R(4)+0x90ull));
    R(7) = LDS64((R(4)+0xa8ull));
    R(3) = LDS64((R(4)+0xb8ull));
    goto L_15d90a6;
L_15d90a6:
    R(12) = LDS64((R(4)+0xa0ull));
    R(6) = LDS64((R(4)+0xb0ull));
    R(13) = LDS64((R(4)+0x98ull));
    goto L_15d90be;
L_15d90be:
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_15d90d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_15d90d0:
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffec8ull);
    { uint64_t a_ = R(4), b_ = 0x248ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(1)+0x190ull));
    R(15) = R(9);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = R(8);
    R(3) = R(1);
    R(9) = LD64((R(10)+0xa0ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d9143; }
    goto L_15d910a;
L_15d910a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS32((R(5)+0x178ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD32((R(10)+0x8ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d9143; }
    goto L_15d9118;
L_15d9118:
    R(1) = (uint32_t)(LD8((R(10)+0x8ull)));
    R(0) = (R(1)+R(1)*2);
    R(8) = (uint32_t)(LD32((R(10)+R(0)*4+0x48ull)));
    R(0) = (R(1)+R(1)*2);
    R(0) = (uint32_t)(LD32((R(10)+R(0)*4+0x44ull)));
    R(1) = (uint32_t)(LD8((R(10)+0x9ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(5)+0x8ull), R(8));
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)), R(0));
    goto L_15d914f;
L_15d9143:
    STS64((R(5)), R(7));
    STS64((R(5)+0x8ull), 0x1ull);
    goto L_15d914f;
L_15d914f:
    R(11) = LD64((R(10)+0xa0ull));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d9195; }
    goto L_15d915b;
L_15d915b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS32((R(5)+0x178ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD32((R(10)+0xcull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d9195; }
    goto L_15d9169;
L_15d9169:
    R(1) = (uint32_t)(LD8((R(10)+0xcull)));
    R(0) = (R(1)+R(1)*2);
    R(8) = (uint32_t)(LD32((R(10)+R(0)*4+0x48ull)));
    R(0) = (R(1)+R(1)*2);
    R(9) = (uint32_t)(LD32((R(10)+R(0)*4+0x44ull)));
    R(1) = (uint32_t)(LD8((R(10)+0xdull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    STS64((R(5)+0xffffffffffffffe8ull), R(8));
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    STS64((R(5)+0xffffffffffffffe0ull), R(9));
    goto L_15d91a4;
L_15d9195:
    R(9) = R(7);
    STS64((R(5)+0xffffffffffffffe0ull), R(7));
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    goto L_15d91a4;
L_15d91a4:
    R(11) = LD64((R(10)+0xa0ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x13cull)));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d91ff; }
    goto L_15d91b7;
L_15d91b7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffbull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d91ff; }
    goto L_15d91bc;
L_15d91bc:
    R(2) = R(0);
    STS32((R(5)+0x178ull), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD32((R(10)+R(2)*4+0x18ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d91ff; }
    goto L_15d91ce;
L_15d91ce:
    R(0) = (uint32_t)(LD8((R(10)+R(2)*4+0x18ull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD8((R(10)+R(2)*4+0x18ull)));
    R(8) = (uint32_t)(LD32((R(10)+R(1)*4+0x48ull)));
    { uint64_t a_ = R(0), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)(LD8((R(10)+R(2)*4+0x19ull)));
    R(0) = (R(0)+R(0)*2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(10)+R(0)*4+0x8ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(5)+0xffffffffffffffd8ull), R(8));
    goto L_15d920a;
L_15d91ff:
    R(1) = R(7);
    STS64((R(5)+0xffffffffffffffd8ull), 0x1ull);
    goto L_15d920a;
L_15d920a:
    x0_ = XLD(0x20d9b80ull, 4);
    x1_ = XLD(0x20d9b84ull, 4);
    XSTS((R(5)+0x50ull), x0_, 4);
    x0_ = XLD(0x20d9b88ull, 4);
    XSTS((R(5)+0x58ull), x0_, 4);
    XSTS((R(5)+0x54ull), x1_, 4);
    STS64((R(5)+0xffffffffffffffd0ull), R(1));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d9246; }
    goto L_15d923a;
L_15d923a:
    R(0) = (R(5)+0x50ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    goto L_15d9246;
L_15d9246:
    x0_ = XLD(0x21cf2b0ull, 4);
    x1_ = XLD(0x21cf2b4ull, 4);
    XSTS((R(5)+0x170ull), x0_, 4);
    XSTS((R(5)+0x174ull), x1_, 4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d9280; }
    goto L_15d926b;
L_15d926b:
    R(0) = (R(5)+0x170ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    goto L_15d9280;
L_15d9280:
    x0_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(5)+0xc0ull), x0_, 16);
    R(9) = LD64((R(10)+0xa0ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d92dc; }
    goto L_15d929a;
L_15d929a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS32((R(5)+0x178ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD32((R(10)+0x14ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d92dc; }
    goto L_15d92a8;
L_15d92a8:
    R(1) = (uint32_t)(LD8((R(10)+0x14ull)));
    R(0) = (R(1)+R(1)*2);
    R(8) = (uint32_t)(LD32((R(10)+R(0)*4+0x48ull)));
    R(0) = (R(1)+R(1)*2);
    R(0) = (uint32_t)(LD32((R(10)+R(0)*4+0x44ull)));
    R(1) = (uint32_t)(LD8((R(10)+0x15ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(5)+0xfffffffffffffff8ull), R(8));
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    if (CC_E(&F)) { goto L_15d92dc; }
    goto L_15d92d3;
L_15d92d3:
    { uint64_t a_ = LD8((R(3)+0xd9ull)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d92eb; }
    goto L_15d92dc;
L_15d92dc:
    R(0) = (R(5)+0xc0ull);
    STS64((R(5)+0xfffffffffffffff8ull), R(7));
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    goto L_15d92eb;
L_15d92eb:
    R(1) = LD64((R(3)+0x168ull));
    STS64((R(5)+0x20ull), R(7));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d9363; }
    goto L_15d92fb;
L_15d92fb:
    R(0) = (R(3)+0x1f8ull);
    STS64((R(5)+0x20ull), R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x15d930full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(1) = LD64((R(3)+0x168ull));
    STS32((R(5)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x15d9322ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    x0_ = XLD((R(3)+0x134ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6dfd8ull, 4));
    STS32((R(5)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x130ull)));
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    STS32((R(5)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x138ull)));
    STS8((R(5)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x139ull)));
    STS8((R(5)+0x39ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x13aull)));
    STS8((R(5)+0x3aull), (uint64_t)(uint8_t)R(0));
    goto L_15d9363;
L_15d9363:
    R(1) = (uint32_t)(LD32((R(3)+0xccull)));
    R(6) = LD64((R(15)+0x10ull));
    STS64((R(4)+0x290ull), R(13));
    STS64((R(4)+0x240ull), R(14));
    XSTS((R(4)+0x230ull), x6_, 16);
    XSTS((R(4)+0x220ull), x7_, 16);
    XSTS((R(4)+0x210ull), x8_, 16);
    XSTS((R(4)+0x200ull), x9_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d9aa2; }
    goto L_15d93a7;
L_15d93a7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_15d95cc; }
    goto L_15d93b0;
L_15d93b0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d9f6e; }
    goto L_15d93b9;
L_15d93b9:
    R(14) = LDS64((R(5)+0x1a8ull));
    { uint64_t a_ = R(14), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15d9f6e; }
    goto L_15d93c9;
L_15d93c9:
    x6_ = XLDS(0x1f6f1d0ull, 16);
    R(13) = (R(3)+0x1b8ull);
    x7_ = XLDS(0x1f6f310ull, 16);
    R(1) = (R(3)+0x198ull);
    x_XORPS(&x8_, x8_);
    R(2) = (R(3)+0x1d8ull);
    R(7) = (R(3)+0x240ull);
    goto L_15d9400;
L_15d9400:
    x2_ = XLD((R(7)), 16);
    R(0) = (R(5)+0x10ull);
    x0_ = XLD((R(7)+0x10ull), 16);
    R(8) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x88ull), R(0));
    R(9) = R(2);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    R(0) = (R(5)+0xffffffffffffff80ull);
    x_PXOR(&x2_, XLD((R(7)), 16));
    R(2) = (R(5)+0x60ull);
    STS64((R(4)+0x80ull), R(0));
    x3_ = x2_;
    XST((R(7)), x0_, 16);
    x1_ = XLD((R(7)+0x20ull), 16);
    XST((R(7)+0x10ull), x1_, 16);
    x0_ = XLD((R(7)+0x30ull), 16);
    XST((R(7)+0x20ull), x0_, 16);
    x0_ = x6_;
    x1_ = XLD((R(7)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(7)+0x30ull), 16));
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    XSTS((R(5)+0xffffffffffffff80ull), x8_, 16);
    x_PXOR(&x3_, x1_);
    x_PAND(&x0_, x3_);
    XST((R(7)+0x30ull), x3_, 16);
    R(0) = LD64((R(3)+0x230ull));
    STS64((R(4)+0x78ull), R(0));
    R(0) = (R(5)+0x20ull);
    STS64((R(4)+0x70ull), R(7));
    STS64((R(4)+0x68ull), R(0));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    x_CVTDQ2PS(&x1_, x0_);
    STS64((R(4)+0x48ull), R(13));
    STS64((R(4)+0x40ull), R(1));
    R(1) = (R(5)+0x90ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    x0_ = XLD((R(3)+0xd4ull), 4);
    x_MULPS(&x1_, x7_);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5));
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLD((R(3)+0x150ull), 4);
    XSTS((R(5)+0x10ull), x1_, 16);
    x1_ = XLD((R(3)+0x154ull), 4);
    x_PSHUFD(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(5)+0xffffffffffffff90ull), x1_, 16);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15d952bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_15eccc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LDS8((R(5)+0x1b0ull)));
    R(9) = R(12);
    x0_ = XLD((R(3)+0x148ull), 4);
    x1_ = XLD((R(3)+0x144ull), 4);
    STS8((R(4)+0x68ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x14cull)));
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0xffffffffffffffb0ull);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLD((R(3)+0x140ull), 4);
    XSTS((R(4)+0x50ull), x1_, 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    STS64((R(4)+0x40ull), R(7));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x60ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x90ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(14));
    R(2) = LDS64((R(5)+0x1a0ull));
    R(8) = R(15);
    R(1) = LDS64((R(5)+0x198ull));
    R(4) -= 8; STS64(R(4), 0x15d95acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_15d4060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(1) = (R(3)+0x198ull);
    R(2) = (R(3)+0x1d8ull);
    { uint64_t a_ = R(14), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x15d95c1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_15d9400; }
    goto L_15d95c7;
L_15d95c7:
    goto L_15d9f6e;
L_15d95cc:
    { uint64_t a_ = LD32((R(3)+0xe4ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d9838; }
    goto L_15d95d8;
L_15d95d8:
    R(14) = LDS64((R(5)+0x1a8ull));
    x6_ = XLD((R(3)+0xe8ull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    { uint64_t a_ = R(14), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15d9f6e; }
    goto L_15d95f4;
L_15d95f4:
    x8_ = XLDS(0x1f6f1d0ull, 16);
    R(13) = (R(3)+0x1b8ull);
    x9_ = XLDS(0x1f6f310ull, 16);
    R(1) = (R(3)+0x198ull);
    x_XORPS(&x0_, x0_);
    R(2) = (R(3)+0x1d8ull);
    x_CMPPS(&x0_, x6_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(7) = (R(3)+0x240ull);
    R(8) = (uint32_t)((uint32_t)x0_.q[0]);
    x_XORPS(&x7_, x7_);
    STS32((R(5)+0x178ull), (uint64_t)(uint32_t)R(8));
    goto L_15d9640;
L_15d9640:
    x2_ = XLD((R(7)), 16);
    x0_ = XLD((R(7)+0x10ull), 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(7)), 16));
    XST((R(7)), x0_, 16);
    x3_ = x2_;
    x1_ = XLD((R(7)+0x20ull), 16);
    XST((R(7)+0x10ull), x1_, 16);
    x0_ = XLD((R(7)+0x30ull), 16);
    XST((R(7)+0x20ull), x0_, 16);
    x0_ = x8_;
    x1_ = XLD((R(7)+0x30ull), 16);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x3_, x2_);
    x_PXOR(&x1_, XLD((R(7)+0x30ull), 16));
    x_PXOR(&x3_, x1_);
    XST((R(7)+0x30ull), x3_, 16);
    x_PAND(&x0_, x3_);
    x_CVTDQ2PS(&x2_, x0_);
    x_MULPS(&x2_, x9_);
    XSTS((R(5)+0xffffffffffffff80ull), x2_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d96c7; }
    goto L_15d96a8;
L_15d96a8:
    x_DIVPS(&x2_, x6_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_CMPPS(&x2_, x1_, 1);
    x_ANDPS(&x2_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x1_, x2_);
    x_MULPS(&x1_, x6_);
    XSTS((R(5)+0xffffffffffffff80ull), x1_, 16);
    goto L_15d96c7;
L_15d96c7:
    x0_ = XLD((R(3)+0xd4ull), 4);
    R(0) = (R(5)+0xffffffffffffff80ull);
    x1_ = XLD((R(3)+0x154ull), 4);
    R(8) = (R(5)+0x10ull);
    STS64((R(4)+0x88ull), R(0));
    R(9) = R(2);
    x_SHUFPS(&x0_, x0_, 0);
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x80ull), R(0));
    R(2) = (R(5)+0x90ull);
    R(0) = LD64((R(3)+0x230ull));
    STS64((R(4)+0x78ull), R(0));
    R(0) = (R(5)+0x20ull);
    STS64((R(4)+0x70ull), R(7));
    STS64((R(4)+0x68ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(4)+0x48ull), R(13));
    STS64((R(4)+0x40ull), R(1));
    R(1) = (R(5)+0x60ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLD((R(3)+0x150ull), 4);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5));
    x_PSHUFD(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(5)+0xffffffffffffffb0ull), x7_, 16);
    XSTS((R(5)+0xffffffffffffff90ull), x1_, 16);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15d9790ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_15ebdd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LDS8((R(5)+0x1b0ull)));
    R(9) = R(12);
    x0_ = XLD((R(3)+0x148ull), 4);
    R(8) = R(15);
    x1_ = XLD((R(3)+0x144ull), 4);
    R(2) = LDS64((R(5)+0x1a0ull));
    R(1) = LDS64((R(5)+0x198ull));
    STS8((R(4)+0x68ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x14cull)));
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0x10ull);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLD((R(3)+0x140ull), 4);
    XSTS((R(4)+0x50ull), x1_, 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    STS64((R(4)+0x40ull), R(7));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x90ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x60ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(14));
    R(4) -= 8; STS64(R(4), 0x15d9811ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_15d4060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(8) = (uint32_t)(LDS32((R(5)+0x178ull)));
    R(1) = (R(3)+0x198ull);
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(2) = (R(3)+0x1d8ull);
    { uint64_t a_ = R(14), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x15d982dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_15d9640; }
    goto L_15d9833;
L_15d9833:
    goto L_15d9f6e;
L_15d9838:
    R(0) = LDS64((R(5)+0x190ull));
    x6_ = XLDS(0x1f6f970ull, 16);
    x2_ = XLDS(0x1f6fb70ull, 16);
    x0_ = x6_;
    x1_ = XLDS(0x1f6fb00ull, 16);
    x3_ = XLD((R(0)+0x4ull), 4);
    R(7) = LDS64((R(5)+0x1a8ull));
    x7_ = XLD((R(0)), 4);
    x_SHUFPS(&x3_, x3_, 0);
    x_SHUFPS(&x7_, x7_, 0);
    x_ADDPS(&x2_, x3_);
    x_ADDPS(&x1_, x3_);
    x_ADDPS(&x0_, x3_);
    x_UNPCKHPS(&x1_, x2_);
    x_UNPCKLPS(&x3_, x0_);
    x_SHUFPS(&x3_, x1_, 204);
    XSTS((R(5)+0xffffffffffffff80ull), x3_, 16);
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15d9f6e; }
    goto L_15d988f;
L_15d988f:
    x_XORPS(&x8_, x8_);
    R(13) = (R(3)+0x1b8ull);
    R(14) = (R(3)+0x240ull);
    goto L_15d98a1;
L_15d98a1:
    { uint64_t a_ = LD32((R(3)+0xe4ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(5)+0xffffffffffffff80ull);
    x0_ = XLD((R(3)+0xe8ull), 4);
    x2_ = XLD((R(3)+0x2a8ull), 8);
    x1_ = XLD((R(3)+0x2a0ull), 8);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffa0ull), x7_, 16);
    XSTS((R(5)+0xffffffffffffff90ull), x6_, 16);
    if (CC_NE(&F)) { goto L_15d98ff; }
    goto L_15d98d6;
L_15d98d6:
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(5)+0xffffffffffffff90ull);
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x28ull), R(0));
    R(1) = (R(5)+0xd0ull);
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15d98fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_15d4d70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15d9933;
L_15d98ff:
    STS64((R(4)+0x38ull), R(0));
    R(9) = (R(5)+0xffffffffffffffc0ull);
    R(0) = (R(5)+0xffffffffffffffb0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x6_, 16);
    STS64((R(4)+0x30ull), R(0));
    R(1) = (R(5)+0xe0ull);
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15d9933ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_15d4ff0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15d9933;
L_15d9933:
    x0_ = XLD((R(0)), 16);
    R(9) = (R(3)+0x1d8ull);
    x1_ = XLD((R(3)+0x154ull), 4);
    R(0) = (R(5)+0x10ull);
    STS64((R(4)+0x88ull), R(0));
    R(8) = (R(5)+0x40ull);
    XSTS((R(5)+0x10ull), x0_, 16);
    R(0) = (R(5)+0xffffffffffffffb0ull);
    x0_ = XLD((R(3)+0xd4ull), 4);
    R(2) = (R(5)+0x90ull);
    STS64((R(4)+0x80ull), R(0));
    R(1) = (R(5)+0x60ull);
    R(0) = LD64((R(3)+0x230ull));
    STS64((R(4)+0x78ull), R(0));
    R(0) = (R(5)+0x20ull);
    STS64((R(4)+0x70ull), R(14));
    STS64((R(4)+0x68ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(3)+0x198ull);
    STS64((R(4)+0x48ull), R(13));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLD((R(3)+0x150ull), 4);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5));
    x_PSHUFD(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(5)+0xffffffffffffffb0ull), x8_, 16);
    XSTS((R(5)+0xffffffffffffff90ull), x1_, 16);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15d9a0full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_15ebdd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LDS8((R(5)+0x1b0ull)));
    R(9) = R(12);
    x0_ = XLD((R(3)+0x148ull), 4);
    R(8) = R(15);
    x1_ = XLD((R(3)+0x144ull), 4);
    R(2) = LDS64((R(5)+0x1a0ull));
    R(1) = LDS64((R(5)+0x198ull));
    STS8((R(4)+0x68ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x14cull)));
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0x40ull);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLD((R(3)+0x140ull), 4);
    XSTS((R(4)+0x50ull), x1_, 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    STS64((R(4)+0x40ull), R(14));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x90ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x60ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x15d9a90ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_15d4060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x15d9a97ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_15d98a1; }
    goto L_15d9a9d;
L_15d9a9d:
    goto L_15d9f6e;
L_15d9aa2:
    { uint64_t a_ = LD32((R(3)+0xe4ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d9c4e; }
    goto L_15d9aae;
L_15d9aae:
    R(7) = LDS64((R(5)+0x1a8ull));
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15d9f6e; }
    goto L_15d9abe;
L_15d9abe:
    x_XORPS(&x6_, x6_);
    R(13) = (R(3)+0x1b8ull);
    x_XORPS(&x7_, x7_);
    R(1) = (R(3)+0x198ull);
    R(2) = (R(3)+0x1d8ull);
    R(14) = (R(3)+0x240ull);
    goto L_15d9ae0;
L_15d9ae0:
    x0_ = XLD((R(3)+0xd4ull), 4);
    R(0) = (R(5)+0x40ull);
    x1_ = XLD((R(3)+0x154ull), 4);
    R(8) = (R(5)+0x10ull);
    STS64((R(4)+0x88ull), R(0));
    R(9) = R(2);
    x_SHUFPS(&x0_, x0_, 0);
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x80ull), R(0));
    R(2) = (R(5)+0x90ull);
    R(0) = LD64((R(3)+0x230ull));
    STS64((R(4)+0x78ull), R(0));
    R(0) = (R(5)+0x20ull);
    STS64((R(4)+0x70ull), R(14));
    STS64((R(4)+0x68ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(4)+0x48ull), R(13));
    STS64((R(4)+0x40ull), R(1));
    R(1) = (R(5)+0x60ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLD((R(3)+0x150ull), 4);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5));
    x_PSHUFD(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(5)+0x40ull), x6_, 16);
    XSTS((R(5)+0xffffffffffffffb0ull), x7_, 16);
    XSTS((R(5)+0xffffffffffffff90ull), x1_, 16);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15d9badull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_15eb730(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LDS8((R(5)+0x1b0ull)));
    R(9) = R(12);
    x0_ = XLD((R(3)+0x148ull), 4);
    R(8) = R(15);
    x1_ = XLD((R(3)+0x144ull), 4);
    R(2) = LDS64((R(5)+0x1a0ull));
    R(1) = LDS64((R(5)+0x198ull));
    STS8((R(4)+0x68ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x14cull)));
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0x10ull);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLD((R(3)+0x140ull), 4);
    XSTS((R(4)+0x50ull), x1_, 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    STS64((R(4)+0x40ull), R(14));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x90ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x60ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x15d9c2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_15d4060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = (R(3)+0x198ull);
    R(2) = (R(3)+0x1d8ull);
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x15d9c43ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_15d9ae0; }
    goto L_15d9c49;
L_15d9c49:
    goto L_15d9f6e;
L_15d9c4e:
    x3_ = XLD((R(3)+0x2b0ull), 4);
    x6_ = XLDS(0x1f6ea10ull, 16);
    x1_ = XLDS(0x1f6ebc0ull, 16);
    x0_ = x6_;
    x2_ = XLDS(0x1f6eb30ull, 16);
    R(14) = LDS64((R(5)+0x1a8ull));
    x_PSHUFD(&x3_, x3_, 0);
    x_PADDD(&x1_, x3_);
    x_PADDD(&x2_, x3_);
    x_PUNPCKHDQ(&x2_, x1_);
    x_PADDD(&x0_, x3_);
    x_PUNPCKLDQ(&x3_, x0_);
    x_SHUFPS(&x3_, x2_, 204);
    XSTS((R(5)+0xffffffffffffff80ull), x3_, 16);
    { uint64_t a_ = R(14), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15d9f6e; }
    goto L_15d9ca3;
L_15d9ca3:
    x7_ = XLDS(0x1f6f1d0ull, 16);
    R(13) = (R(3)+0x1b8ull);
    x8_ = XLDS(0x1f6f310ull, 16);
    R(9) = (R(3)+0x198ull);
    x9_ = XLDS(0x1f6ecd0ull, 16);
    R(10) = (R(3)+0x1d8ull);
    R(7) = (R(3)+0x240ull);
    goto L_15d9ce0;
L_15d9ce0:
    R(0) = LD64((R(3)+0x190ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(3)+0xe4ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)(LD32((R(0)+0x78ull)));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff80ull)));
    if (CC_NE(&F)) { goto L_15d9d22; }
    goto L_15d9cf9;
L_15d9cf9:
    rt_div_ip = 0x15d9cf9ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_div32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; 
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff84ull)));
    STS32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x15d9d04ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_div32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; 
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff88ull)));
    STS32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x15d9d0full; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_div32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; 
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff8cull)));
    STS32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x15d9d1aull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_div32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; 
    STS32((R(5)+0xffffffffffffff8cull), (uint64_t)(uint32_t)R(2));
    goto L_15d9d9d;
L_15d9d22:
    R(1) = (uint32_t)((R(8)+R(8)));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x0_ = t_; }
    rt_div_ip = 0x15d9d2bull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_div32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; 
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff84ull)));
    STS32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x15d9d35ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_div32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; 
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff88ull)));
    STS32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x15d9d3full; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_div32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; 
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff8cull)));
    STS32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_PSHUFD(&x0_, x0_, 0);
    rt_div_ip = 0x15d9d4eull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_div32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; 
    STS32((R(5)+0xffffffffffffff8cull), (uint64_t)(uint32_t)R(2));
    x1_ = XLDS((R(5)+0xffffffffffffff80ull), 16);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x2_ = x1_;
    x_PXOR(&x2_, XLDS((R(5)+0xffffffffffffff80ull), 16));
    x_PSUBD(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_PSHUFD(&x1_, x1_, 0);
    x_PCMPGTD(&x0_, x2_);
    x_PXOR(&x0_, XLDS(0x1f70500ull, 16));
    x_PSUBD(&x1_, x2_);
    x_PSUBD(&x1_, x6_);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x_PAND(&x1_, x0_);
    x_PANDN(&x0_, x2_);
    x_POR(&x1_, x0_);
    XSTS((R(5)+0xffffffffffffff80ull), x1_, 16);
    goto L_15d9d9d;
L_15d9d9d:
    x2_ = XLD((R(7)), 16);
    R(0) = (R(5)+0x40ull);
    x0_ = XLD((R(7)+0x10ull), 16);
    R(8) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x88ull), R(0));
    R(2) = (R(5)+0x90ull);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    R(0) = (R(5)+0xffffffffffffff80ull);
    x_PXOR(&x2_, XLD((R(7)), 16));
    R(1) = (R(5)+0x60ull);
    STS64((R(4)+0x80ull), R(0));
    x3_ = x2_;
    XST((R(7)), x0_, 16);
    x1_ = XLD((R(7)+0x20ull), 16);
    XST((R(7)+0x10ull), x1_, 16);
    x0_ = XLD((R(7)+0x30ull), 16);
    XST((R(7)+0x20ull), x0_, 16);
    x0_ = x7_;
    x1_ = XLD((R(7)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(7)+0x30ull), 16));
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    x_PXOR(&x3_, x1_);
    x_PAND(&x0_, x3_);
    XST((R(7)+0x30ull), x3_, 16);
    R(0) = LD64((R(3)+0x230ull));
    STS64((R(4)+0x78ull), R(0));
    R(0) = (R(5)+0x20ull);
    STS64((R(4)+0x70ull), R(7));
    STS64((R(4)+0x68ull), R(0));
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    x_CVTDQ2PS(&x1_, x0_);
    STS64((R(4)+0x48ull), R(13));
    STS64((R(4)+0x40ull), R(9));
    R(9) = R(10);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    x0_ = XLD((R(3)+0xd4ull), 4);
    x_MULPS(&x1_, x8_);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5));
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x0_ = XLD((R(3)+0x150ull), 4);
    XSTS((R(5)+0x40ull), x1_, 16);
    x1_ = XLD((R(3)+0x154ull), 4);
    x_PSHUFD(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(5)+0xffffffffffffffa0ull), x1_, 16);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15d9ec3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_15ebb20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LDS8((R(5)+0x1b0ull)));
    R(9) = R(12);
    x0_ = XLD((R(3)+0x148ull), 4);
    R(8) = R(15);
    x1_ = XLD((R(3)+0x144ull), 4);
    STS8((R(4)+0x68ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x14cull)));
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLD((R(3)+0x140ull), 4);
    XSTS((R(4)+0x50ull), x1_, 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    STS64((R(4)+0x40ull), R(7));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x90ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x60ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(14));
    R(2) = LDS64((R(5)+0x1a0ull));
    R(1) = LDS64((R(5)+0x198ull));
    R(4) -= 8; STS64(R(4), 0x15d9f44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_15d4060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = x9_;
    R(9) = (R(3)+0x198ull);
    x_PADDD(&x0_, XLDS((R(5)+0xffffffffffffff80ull), 16));
    R(10) = (R(3)+0x1d8ull);
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 16);
    { uint64_t a_ = R(14), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x15d9f68ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_15d9ce0; }
    goto L_15d9f6e;
L_15d9f6e:
    x9_ = XLDS((R(4)+0x200ull), 16);
    x8_ = XLDS((R(4)+0x210ull), 16);
    x7_ = XLDS((R(4)+0x220ull), 16);
    x6_ = XLDS((R(4)+0x230ull), 16);
    R(14) = LDS64((R(4)+0x240ull));
    R(13) = LDS64((R(4)+0x290ull));
    { uint64_t a_ = R(4), b_ = 0x248ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_15d9fb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_15d9fb0:
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffed8ull);
    { uint64_t a_ = R(4), b_ = 0x238ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(1)+0x190ull));
    R(15) = R(9);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = R(8);
    R(3) = R(1);
    R(9) = LD64((R(10)+0xa0ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15da023; }
    goto L_15d9fea;
L_15d9fea:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS32((R(5)+0x168ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD32((R(10)+0x8ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15da023; }
    goto L_15d9ff8;
L_15d9ff8:
    R(1) = (uint32_t)(LD8((R(10)+0x8ull)));
    R(0) = (R(1)+R(1)*2);
    R(8) = (uint32_t)(LD32((R(10)+R(0)*4+0x48ull)));
    R(0) = (R(1)+R(1)*2);
    R(0) = (uint32_t)(LD32((R(10)+R(0)*4+0x44ull)));
    R(1) = (uint32_t)(LD8((R(10)+0x9ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(5)+0x8ull), R(8));
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)), R(0));
    goto L_15da02f;
L_15da023:
    STS64((R(5)), R(7));
    STS64((R(5)+0x8ull), 0x1ull);
    goto L_15da02f;
L_15da02f:
    R(11) = LD64((R(10)+0xa0ull));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15da075; }
    goto L_15da03b;
L_15da03b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS32((R(5)+0x168ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD32((R(10)+0xcull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15da075; }
    goto L_15da049;
L_15da049:
    R(1) = (uint32_t)(LD8((R(10)+0xcull)));
    R(0) = (R(1)+R(1)*2);
    R(8) = (uint32_t)(LD32((R(10)+R(0)*4+0x48ull)));
    R(0) = (R(1)+R(1)*2);
    R(9) = (uint32_t)(LD32((R(10)+R(0)*4+0x44ull)));
    R(1) = (uint32_t)(LD8((R(10)+0xdull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    STS64((R(5)+0xffffffffffffffe8ull), R(8));
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    STS64((R(5)+0xffffffffffffffe0ull), R(9));
    goto L_15da084;
L_15da075:
    R(9) = R(7);
    STS64((R(5)+0xffffffffffffffe0ull), R(7));
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    goto L_15da084;
L_15da084:
    R(11) = LD64((R(10)+0xa0ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x13cull)));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15da0df; }
    goto L_15da097;
L_15da097:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffbull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15da0df; }
    goto L_15da09c;
L_15da09c:
    R(2) = R(0);
    STS32((R(5)+0x168ull), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD32((R(10)+R(2)*4+0x18ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15da0df; }
    goto L_15da0ae;
L_15da0ae:
    R(0) = (uint32_t)(LD8((R(10)+R(2)*4+0x18ull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD8((R(10)+R(2)*4+0x18ull)));
    R(8) = (uint32_t)(LD32((R(10)+R(1)*4+0x48ull)));
    { uint64_t a_ = R(0), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)(LD8((R(10)+R(2)*4+0x19ull)));
    R(0) = (R(0)+R(0)*2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(10)+R(0)*4+0x8ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(5)+0xffffffffffffffd8ull), R(8));
    goto L_15da0ea;
L_15da0df:
    R(1) = R(7);
    STS64((R(5)+0xffffffffffffffd8ull), 0x1ull);
    goto L_15da0ea;
L_15da0ea:
    x0_ = XLD(0x20d9b80ull, 4);
    x1_ = XLD(0x20d9b84ull, 4);
    XSTS((R(5)+0x50ull), x0_, 4);
    x0_ = XLD(0x20d9b88ull, 4);
    XSTS((R(5)+0x58ull), x0_, 4);
    XSTS((R(5)+0x54ull), x1_, 4);
    STS64((R(5)+0xffffffffffffffd0ull), R(1));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15da126; }
    goto L_15da11a;
L_15da11a:
    R(0) = (R(5)+0x50ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    goto L_15da126;
L_15da126:
    x0_ = XLD(0x21cf2b0ull, 4);
    x1_ = XLD(0x21cf2b4ull, 4);
    XSTS((R(5)+0x178ull), x0_, 4);
    XSTS((R(5)+0x17cull), x1_, 4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15da15a; }
    goto L_15da14b;
L_15da14b:
    R(0) = (R(5)+0x178ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    goto L_15da15a;
L_15da15a:
    STS32((R(5)+0x160ull), 0xffffffffull);
    R(9) = LD64((R(10)+0xa0ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15da1b2; }
    goto L_15da170;
L_15da170:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS32((R(5)+0x168ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD32((R(10)+0x14ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15da1b2; }
    goto L_15da17e;
L_15da17e:
    R(1) = (uint32_t)(LD8((R(10)+0x14ull)));
    R(0) = (R(1)+R(1)*2);
    R(8) = (uint32_t)(LD32((R(10)+R(0)*4+0x48ull)));
    R(0) = (R(1)+R(1)*2);
    R(0) = (uint32_t)(LD32((R(10)+R(0)*4+0x44ull)));
    R(1) = (uint32_t)(LD8((R(10)+0x15ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(5)+0xfffffffffffffff8ull), R(8));
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    if (CC_E(&F)) { goto L_15da1b2; }
    goto L_15da1a9;
L_15da1a9:
    { uint64_t a_ = LD8((R(3)+0xd9ull)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15da1c1; }
    goto L_15da1b2;
L_15da1b2:
    R(0) = (R(5)+0x160ull);
    STS64((R(5)+0xfffffffffffffff8ull), R(7));
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    goto L_15da1c1;
L_15da1c1:
    R(1) = LD64((R(3)+0x168ull));
    STS64((R(5)+0x20ull), R(7));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15da239; }
    goto L_15da1d1;
L_15da1d1:
    R(0) = (R(3)+0x1f8ull);
    STS64((R(5)+0x20ull), R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x15da1e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(1) = LD64((R(3)+0x168ull));
    STS32((R(5)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x15da1f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    x0_ = XLD((R(3)+0x134ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6dfd8ull, 4));
    STS32((R(5)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x130ull)));
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    STS32((R(5)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x138ull)));
    STS8((R(5)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x139ull)));
    STS8((R(5)+0x39ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x13aull)));
    STS8((R(5)+0x3aull), (uint64_t)(uint8_t)R(0));
    goto L_15da239;
L_15da239:
    R(1) = (uint32_t)(LD32((R(3)+0xccull)));
    R(6) = LD64((R(15)+0x10ull));
    STS64((R(4)+0x280ull), R(13));
    STS64((R(4)+0x230ull), R(14));
    XSTS((R(4)+0x220ull), x6_, 16);
    XSTS((R(4)+0x210ull), x7_, 16);
    XSTS((R(4)+0x200ull), x8_, 16);
    XSTS((R(4)+0x1f0ull), x9_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15da972; }
    goto L_15da27d;
L_15da27d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_15da49c; }
    goto L_15da286;
L_15da286:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15dae3e; }
    goto L_15da28f;
L_15da28f:
    R(14) = LDS64((R(5)+0x198ull));
    { uint64_t a_ = R(14), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15dae3e; }
    goto L_15da29f;
L_15da29f:
    x6_ = XLDS(0x1f6f1d0ull, 16);
    R(13) = (R(3)+0x1b8ull);
    x7_ = XLDS(0x1f6f310ull, 16);
    R(1) = (R(3)+0x198ull);
    x_XORPS(&x8_, x8_);
    R(2) = (R(3)+0x1d8ull);
    R(7) = (R(3)+0x240ull);
    goto L_15da2d0;
L_15da2d0:
    x2_ = XLD((R(7)), 16);
    R(0) = (R(5)+0x10ull);
    x0_ = XLD((R(7)+0x10ull), 16);
    R(8) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x88ull), R(0));
    R(9) = R(2);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    R(0) = (R(5)+0xffffffffffffff80ull);
    x_PXOR(&x2_, XLD((R(7)), 16));
    R(2) = (R(5)+0x60ull);
    STS64((R(4)+0x80ull), R(0));
    x3_ = x2_;
    XST((R(7)), x0_, 16);
    x1_ = XLD((R(7)+0x20ull), 16);
    XST((R(7)+0x10ull), x1_, 16);
    x0_ = XLD((R(7)+0x30ull), 16);
    XST((R(7)+0x20ull), x0_, 16);
    x0_ = x6_;
    x1_ = XLD((R(7)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(7)+0x30ull), 16));
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    XSTS((R(5)+0xffffffffffffff80ull), x8_, 16);
    x_PXOR(&x3_, x1_);
    x_PAND(&x0_, x3_);
    XST((R(7)+0x30ull), x3_, 16);
    R(0) = LD64((R(3)+0x230ull));
    STS64((R(4)+0x78ull), R(0));
    R(0) = (R(5)+0x20ull);
    STS64((R(4)+0x70ull), R(7));
    STS64((R(4)+0x68ull), R(0));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    x_CVTDQ2PS(&x1_, x0_);
    STS64((R(4)+0x48ull), R(13));
    STS64((R(4)+0x40ull), R(1));
    R(1) = (R(5)+0x90ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    x0_ = XLD((R(3)+0xd4ull), 4);
    x_MULPS(&x1_, x7_);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5));
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLD((R(3)+0x150ull), 4);
    XSTS((R(5)+0x10ull), x1_, 16);
    x1_ = XLD((R(3)+0x154ull), 4);
    x_PSHUFD(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(5)+0xffffffffffffff90ull), x1_, 16);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15da3fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_15ef120(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LDS8((R(5)+0x1a0ull)));
    R(9) = R(12);
    x0_ = XLD((R(3)+0x148ull), 4);
    x1_ = XLD((R(3)+0x144ull), 4);
    STS8((R(4)+0x68ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x14cull)));
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0xffffffffffffffb0ull);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLD((R(3)+0x140ull), 4);
    XSTS((R(4)+0x50ull), x1_, 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    STS64((R(4)+0x40ull), R(7));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x60ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x90ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(14));
    R(2) = LDS64((R(5)+0x190ull));
    R(8) = R(15);
    R(1) = LDS64((R(5)+0x188ull));
    R(4) -= 8; STS64(R(4), 0x15da47cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_15d4060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(1) = (R(3)+0x198ull);
    R(2) = (R(3)+0x1d8ull);
    { uint64_t a_ = R(14), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x15da491ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_15da2d0; }
    goto L_15da497;
L_15da497:
    goto L_15dae3e;
L_15da49c:
    { uint64_t a_ = LD32((R(3)+0xe4ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15da708; }
    goto L_15da4a8;
L_15da4a8:
    R(14) = LDS64((R(5)+0x198ull));
    x6_ = XLD((R(3)+0xe8ull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    { uint64_t a_ = R(14), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15dae3e; }
    goto L_15da4c4;
L_15da4c4:
    x8_ = XLDS(0x1f6f1d0ull, 16);
    R(13) = (R(3)+0x1b8ull);
    x9_ = XLDS(0x1f6f310ull, 16);
    R(1) = (R(3)+0x198ull);
    x_XORPS(&x0_, x0_);
    R(2) = (R(3)+0x1d8ull);
    x_CMPPS(&x0_, x6_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(7) = (R(3)+0x240ull);
    R(8) = (uint32_t)((uint32_t)x0_.q[0]);
    x_XORPS(&x7_, x7_);
    STS32((R(5)+0x168ull), (uint64_t)(uint32_t)R(8));
    goto L_15da510;
L_15da510:
    x2_ = XLD((R(7)), 16);
    x0_ = XLD((R(7)+0x10ull), 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(7)), 16));
    XST((R(7)), x0_, 16);
    x3_ = x2_;
    x1_ = XLD((R(7)+0x20ull), 16);
    XST((R(7)+0x10ull), x1_, 16);
    x0_ = XLD((R(7)+0x30ull), 16);
    XST((R(7)+0x20ull), x0_, 16);
    x0_ = x8_;
    x1_ = XLD((R(7)+0x30ull), 16);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x3_, x2_);
    x_PXOR(&x1_, XLD((R(7)+0x30ull), 16));
    x_PXOR(&x3_, x1_);
    XST((R(7)+0x30ull), x3_, 16);
    x_PAND(&x0_, x3_);
    x_CVTDQ2PS(&x2_, x0_);
    x_MULPS(&x2_, x9_);
    XSTS((R(5)+0xffffffffffffff80ull), x2_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15da597; }
    goto L_15da578;
L_15da578:
    x_DIVPS(&x2_, x6_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_CMPPS(&x2_, x1_, 1);
    x_ANDPS(&x2_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x1_, x2_);
    x_MULPS(&x1_, x6_);
    XSTS((R(5)+0xffffffffffffff80ull), x1_, 16);
    goto L_15da597;
L_15da597:
    x0_ = XLD((R(3)+0xd4ull), 4);
    R(0) = (R(5)+0xffffffffffffff80ull);
    x1_ = XLD((R(3)+0x154ull), 4);
    R(8) = (R(5)+0x10ull);
    STS64((R(4)+0x88ull), R(0));
    R(9) = R(2);
    x_SHUFPS(&x0_, x0_, 0);
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x80ull), R(0));
    R(2) = (R(5)+0x90ull);
    R(0) = LD64((R(3)+0x230ull));
    STS64((R(4)+0x78ull), R(0));
    R(0) = (R(5)+0x20ull);
    STS64((R(4)+0x70ull), R(7));
    STS64((R(4)+0x68ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(4)+0x48ull), R(13));
    STS64((R(4)+0x40ull), R(1));
    R(1) = (R(5)+0x60ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLD((R(3)+0x150ull), 4);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5));
    x_PSHUFD(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(5)+0xffffffffffffffb0ull), x7_, 16);
    XSTS((R(5)+0xffffffffffffff90ull), x1_, 16);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15da660ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_15ee230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LDS8((R(5)+0x1a0ull)));
    R(9) = R(12);
    x0_ = XLD((R(3)+0x148ull), 4);
    R(8) = R(15);
    x1_ = XLD((R(3)+0x144ull), 4);
    R(2) = LDS64((R(5)+0x190ull));
    R(1) = LDS64((R(5)+0x188ull));
    STS8((R(4)+0x68ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x14cull)));
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0x10ull);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLD((R(3)+0x140ull), 4);
    XSTS((R(4)+0x50ull), x1_, 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    STS64((R(4)+0x40ull), R(7));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x90ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x60ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(14));
    R(4) -= 8; STS64(R(4), 0x15da6e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_15d4060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(8) = (uint32_t)(LDS32((R(5)+0x168ull)));
    R(1) = (R(3)+0x198ull);
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(2) = (R(3)+0x1d8ull);
    { uint64_t a_ = R(14), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x15da6fdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_15da510; }
    goto L_15da703;
L_15da703:
    goto L_15dae3e;
L_15da708:
    R(0) = LDS64((R(5)+0x180ull));
    x6_ = XLDS(0x1f6f970ull, 16);
    x2_ = XLDS(0x1f6fb70ull, 16);
    x0_ = x6_;
    x1_ = XLDS(0x1f6fb00ull, 16);
    x3_ = XLD((R(0)+0x4ull), 4);
    R(7) = LDS64((R(5)+0x198ull));
    x7_ = XLD((R(0)), 4);
    x_SHUFPS(&x3_, x3_, 0);
    x_SHUFPS(&x7_, x7_, 0);
    x_ADDPS(&x2_, x3_);
    x_ADDPS(&x1_, x3_);
    x_ADDPS(&x0_, x3_);
    x_UNPCKHPS(&x1_, x2_);
    x_UNPCKLPS(&x3_, x0_);
    x_SHUFPS(&x3_, x1_, 204);
    XSTS((R(5)+0xffffffffffffff80ull), x3_, 16);
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15dae3e; }
    goto L_15da75f;
L_15da75f:
    x_XORPS(&x8_, x8_);
    R(13) = (R(3)+0x1b8ull);
    R(14) = (R(3)+0x240ull);
    goto L_15da771;
L_15da771:
    { uint64_t a_ = LD32((R(3)+0xe4ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(5)+0xffffffffffffff80ull);
    x0_ = XLD((R(3)+0xe8ull), 4);
    x2_ = XLD((R(3)+0x2a8ull), 8);
    x1_ = XLD((R(3)+0x2a0ull), 8);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffa0ull), x7_, 16);
    XSTS((R(5)+0xffffffffffffff90ull), x6_, 16);
    if (CC_NE(&F)) { goto L_15da7cf; }
    goto L_15da7a6;
L_15da7a6:
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(5)+0xffffffffffffff90ull);
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x28ull), R(0));
    R(1) = (R(5)+0xc0ull);
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15da7cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_15d4d70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15da803;
L_15da7cf:
    STS64((R(4)+0x38ull), R(0));
    R(9) = (R(5)+0xffffffffffffffc0ull);
    R(0) = (R(5)+0xffffffffffffffb0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x6_, 16);
    STS64((R(4)+0x30ull), R(0));
    R(1) = (R(5)+0xd0ull);
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15da803ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_15d4ff0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15da803;
L_15da803:
    x0_ = XLD((R(0)), 16);
    R(9) = (R(3)+0x1d8ull);
    x1_ = XLD((R(3)+0x154ull), 4);
    R(0) = (R(5)+0x10ull);
    STS64((R(4)+0x88ull), R(0));
    R(8) = (R(5)+0x40ull);
    XSTS((R(5)+0x10ull), x0_, 16);
    R(0) = (R(5)+0xffffffffffffffb0ull);
    x0_ = XLD((R(3)+0xd4ull), 4);
    R(2) = (R(5)+0x90ull);
    STS64((R(4)+0x80ull), R(0));
    R(1) = (R(5)+0x60ull);
    R(0) = LD64((R(3)+0x230ull));
    STS64((R(4)+0x78ull), R(0));
    R(0) = (R(5)+0x20ull);
    STS64((R(4)+0x70ull), R(14));
    STS64((R(4)+0x68ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(3)+0x198ull);
    STS64((R(4)+0x48ull), R(13));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLD((R(3)+0x150ull), 4);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5));
    x_PSHUFD(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(5)+0xffffffffffffffb0ull), x8_, 16);
    XSTS((R(5)+0xffffffffffffff90ull), x1_, 16);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15da8dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_15ee230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LDS8((R(5)+0x1a0ull)));
    R(9) = R(12);
    x0_ = XLD((R(3)+0x148ull), 4);
    R(8) = R(15);
    x1_ = XLD((R(3)+0x144ull), 4);
    R(2) = LDS64((R(5)+0x190ull));
    R(1) = LDS64((R(5)+0x188ull));
    STS8((R(4)+0x68ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x14cull)));
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0x40ull);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLD((R(3)+0x140ull), 4);
    XSTS((R(4)+0x50ull), x1_, 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    STS64((R(4)+0x40ull), R(14));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x90ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x60ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x15da960ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_15d4060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x15da967ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_15da771; }
    goto L_15da96d;
L_15da96d:
    goto L_15dae3e;
L_15da972:
    { uint64_t a_ = LD32((R(3)+0xe4ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15dab1e; }
    goto L_15da97e;
L_15da97e:
    R(7) = LDS64((R(5)+0x198ull));
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15dae3e; }
    goto L_15da98e;
L_15da98e:
    x_XORPS(&x6_, x6_);
    R(13) = (R(3)+0x1b8ull);
    x_XORPS(&x7_, x7_);
    R(1) = (R(3)+0x198ull);
    R(2) = (R(3)+0x1d8ull);
    R(14) = (R(3)+0x240ull);
    goto L_15da9b0;
L_15da9b0:
    x0_ = XLD((R(3)+0xd4ull), 4);
    R(0) = (R(5)+0x40ull);
    x1_ = XLD((R(3)+0x154ull), 4);
    R(8) = (R(5)+0x10ull);
    STS64((R(4)+0x88ull), R(0));
    R(9) = R(2);
    x_SHUFPS(&x0_, x0_, 0);
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x80ull), R(0));
    R(2) = (R(5)+0x90ull);
    R(0) = LD64((R(3)+0x230ull));
    STS64((R(4)+0x78ull), R(0));
    R(0) = (R(5)+0x20ull);
    STS64((R(4)+0x70ull), R(14));
    STS64((R(4)+0x68ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(4)+0x48ull), R(13));
    STS64((R(4)+0x40ull), R(1));
    R(1) = (R(5)+0x60ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLD((R(3)+0x150ull), 4);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5));
    x_PSHUFD(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(5)+0x40ull), x6_, 16);
    XSTS((R(5)+0xffffffffffffffb0ull), x7_, 16);
    XSTS((R(5)+0xffffffffffffff90ull), x1_, 16);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15daa7dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_15edb90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LDS8((R(5)+0x1a0ull)));
    R(9) = R(12);
    x0_ = XLD((R(3)+0x148ull), 4);
    R(8) = R(15);
    x1_ = XLD((R(3)+0x144ull), 4);
    R(2) = LDS64((R(5)+0x190ull));
    R(1) = LDS64((R(5)+0x188ull));
    STS8((R(4)+0x68ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x14cull)));
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0x10ull);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLD((R(3)+0x140ull), 4);
    XSTS((R(4)+0x50ull), x1_, 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    STS64((R(4)+0x40ull), R(14));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x90ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x60ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x15daafeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_15d4060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = (R(3)+0x198ull);
    R(2) = (R(3)+0x1d8ull);
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x15dab13ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_15da9b0; }
    goto L_15dab19;
L_15dab19:
    goto L_15dae3e;
L_15dab1e:
    x3_ = XLD((R(3)+0x2b0ull), 4);
    x6_ = XLDS(0x1f6ea10ull, 16);
    x1_ = XLDS(0x1f6ebc0ull, 16);
    x0_ = x6_;
    x2_ = XLDS(0x1f6eb30ull, 16);
    R(14) = LDS64((R(5)+0x198ull));
    x_PSHUFD(&x3_, x3_, 0);
    x_PADDD(&x1_, x3_);
    x_PADDD(&x2_, x3_);
    x_PUNPCKHDQ(&x2_, x1_);
    x_PADDD(&x0_, x3_);
    x_PUNPCKLDQ(&x3_, x0_);
    x_SHUFPS(&x3_, x2_, 204);
    XSTS((R(5)+0xffffffffffffff80ull), x3_, 16);
    { uint64_t a_ = R(14), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15dae3e; }
    goto L_15dab73;
L_15dab73:
    x7_ = XLDS(0x1f6f1d0ull, 16);
    R(13) = (R(3)+0x1b8ull);
    x8_ = XLDS(0x1f6f310ull, 16);
    R(9) = (R(3)+0x198ull);
    x9_ = XLDS(0x1f6ecd0ull, 16);
    R(10) = (R(3)+0x1d8ull);
    R(7) = (R(3)+0x240ull);
    goto L_15dabb0;
L_15dabb0:
    R(0) = LD64((R(3)+0x190ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(3)+0xe4ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)(LD32((R(0)+0x78ull)));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff80ull)));
    if (CC_NE(&F)) { goto L_15dabf2; }
    goto L_15dabc9;
L_15dabc9:
    rt_div_ip = 0x15dabc9ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_div32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; 
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff84ull)));
    STS32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x15dabd4ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_div32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; 
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff88ull)));
    STS32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x15dabdfull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_div32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; 
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff8cull)));
    STS32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x15dabeaull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_div32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; 
    STS32((R(5)+0xffffffffffffff8cull), (uint64_t)(uint32_t)R(2));
    goto L_15dac6d;
L_15dabf2:
    R(1) = (uint32_t)((R(8)+R(8)));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x0_ = t_; }
    rt_div_ip = 0x15dabfbull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_div32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; 
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff84ull)));
    STS32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x15dac05ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_div32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; 
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff88ull)));
    STS32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x15dac0full; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_div32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; 
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff8cull)));
    STS32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_PSHUFD(&x0_, x0_, 0);
    rt_div_ip = 0x15dac1eull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_div32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; 
    STS32((R(5)+0xffffffffffffff8cull), (uint64_t)(uint32_t)R(2));
    x1_ = XLDS((R(5)+0xffffffffffffff80ull), 16);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x2_ = x1_;
    x_PXOR(&x2_, XLDS((R(5)+0xffffffffffffff80ull), 16));
    x_PSUBD(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_PSHUFD(&x1_, x1_, 0);
    x_PCMPGTD(&x0_, x2_);
    x_PXOR(&x0_, XLDS(0x1f70500ull, 16));
    x_PSUBD(&x1_, x2_);
    x_PSUBD(&x1_, x6_);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x_PAND(&x1_, x0_);
    x_PANDN(&x0_, x2_);
    x_POR(&x1_, x0_);
    XSTS((R(5)+0xffffffffffffff80ull), x1_, 16);
    goto L_15dac6d;
L_15dac6d:
    x2_ = XLD((R(7)), 16);
    R(0) = (R(5)+0x40ull);
    x0_ = XLD((R(7)+0x10ull), 16);
    R(8) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x88ull), R(0));
    R(2) = (R(5)+0x90ull);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    R(0) = (R(5)+0xffffffffffffff80ull);
    x_PXOR(&x2_, XLD((R(7)), 16));
    R(1) = (R(5)+0x60ull);
    STS64((R(4)+0x80ull), R(0));
    x3_ = x2_;
    XST((R(7)), x0_, 16);
    x1_ = XLD((R(7)+0x20ull), 16);
    XST((R(7)+0x10ull), x1_, 16);
    x0_ = XLD((R(7)+0x30ull), 16);
    XST((R(7)+0x20ull), x0_, 16);
    x0_ = x7_;
    x1_ = XLD((R(7)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(7)+0x30ull), 16));
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    x_PXOR(&x3_, x1_);
    x_PAND(&x0_, x3_);
    XST((R(7)+0x30ull), x3_, 16);
    R(0) = LD64((R(3)+0x230ull));
    STS64((R(4)+0x78ull), R(0));
    R(0) = (R(5)+0x20ull);
    STS64((R(4)+0x70ull), R(7));
    STS64((R(4)+0x68ull), R(0));
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    x_CVTDQ2PS(&x1_, x0_);
    STS64((R(4)+0x48ull), R(13));
    STS64((R(4)+0x40ull), R(9));
    R(9) = R(10);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    x0_ = XLD((R(3)+0xd4ull), 4);
    x_MULPS(&x1_, x8_);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5));
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x0_ = XLD((R(3)+0x150ull), 4);
    XSTS((R(5)+0x40ull), x1_, 16);
    x1_ = XLD((R(3)+0x154ull), 4);
    x_PSHUFD(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(5)+0xffffffffffffffa0ull), x1_, 16);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15dad93ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_15edf80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LDS8((R(5)+0x1a0ull)));
    R(9) = R(12);
    x0_ = XLD((R(3)+0x148ull), 4);
    R(8) = R(15);
    x1_ = XLD((R(3)+0x144ull), 4);
    STS8((R(4)+0x68ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x14cull)));
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLD((R(3)+0x140ull), 4);
    XSTS((R(4)+0x50ull), x1_, 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    STS64((R(4)+0x40ull), R(7));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x90ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x60ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(14));
    R(2) = LDS64((R(5)+0x190ull));
    R(1) = LDS64((R(5)+0x188ull));
    R(4) -= 8; STS64(R(4), 0x15dae14ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_15d4060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = x9_;
    R(9) = (R(3)+0x198ull);
    x_PADDD(&x0_, XLDS((R(5)+0xffffffffffffff80ull), 16));
    R(10) = (R(3)+0x1d8ull);
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 16);
    { uint64_t a_ = R(14), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x15dae38ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_15dabb0; }
    goto L_15dae3e;
L_15dae3e:
    x9_ = XLDS((R(4)+0x1f0ull), 16);
    x8_ = XLDS((R(4)+0x200ull), 16);
    x7_ = XLDS((R(4)+0x210ull), 16);
    x6_ = XLDS((R(4)+0x220ull), 16);
    R(14) = LDS64((R(4)+0x230ull));
    R(13) = LDS64((R(4)+0x280ull));
    { uint64_t a_ = R(4), b_ = 0x238ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_15dae80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15dae80:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff18ull);
    { uint64_t a_ = R(4), b_ = 0x1c0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6db88ull, 4);
    R(13) = R(8);
    x_SUBSS(&x0_, XLD((R(1)+0x58ull), 4));
    R(15) = LD64((R(2)+0x10ull));
    R(14) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(6) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    x7_ = XLD((R(1)+0x70ull), 4);
    x_MULSS(&x7_, XLDS(0x1f6d970ull, 4));
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    x11_ = XLD((R(1)+0x18ull), 4);
    x_SHUFPS(&x7_, x7_, 0);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    x_SHUFPS(&x11_, x11_, 0);
    R(4) -= 8; STS64(R(4), 0x15daef0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce39b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x_MULSS(&x0_, XLDS(0x1f6dd90ull, 4));
    R(4) -= 8; STS64(R(4), 0x15daefdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce2ed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x6_ = XLD((R(6)+0x78ull), 4);
    x12_ = x0_;
    R(1) = LD64((R(6)+0x168ull));
    x_SHUFPS(&x6_, x6_, 0);
    x_MULPS(&x6_, x7_);
    STS64((R(4)+0x70ull), 0x0ull);
    x_SHUFPS(&x12_, x12_, 0);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15daf92; }
    goto L_15daf27;
L_15daf27:
    R(0) = (R(6)+0x1f8ull);
    STS64((R(4)+0x70ull), R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x15daf3cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    R(1) = LD64((R(6)+0x168ull));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x15daf50ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    x0_ = XLD((R(6)+0x134ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6dfd8ull, 4));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x130ull)));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x138ull)));
    ST8((R(5)+0xffffffffffffff88ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x139ull)));
    ST8((R(5)+0xffffffffffffff89ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x13aull)));
    ST8((R(5)+0xffffffffffffff8aull), (uint64_t)(uint8_t)R(0));
    goto L_15daf92;
L_15daf92:
    R(7) = LD64((R(5)+0x120ull));
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15db3ce; }
    goto L_15dafa2;
L_15dafa2:
    STS64((R(4)+0x1f0ull), R(3));
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x1f8ull), R(12));
    R(3) = (R(6)+0x240ull);
    XSTS((R(4)+0x190ull), x8_, 16);
    x8_ = XLDS(0x1f6f1d0ull, 16);
    XSTS((R(4)+0x180ull), x9_, 16);
    x9_ = XLDS(0x1f6f310ull, 16);
    XSTS((R(4)+0x170ull), x10_, 16);
    XSTS((R(4)+0x140ull), x13_, 16);
    XSTS((R(4)+0x130ull), x14_, 16);
    x14_ = XLDS(0x1f70020ull, 16);
    x_CMPPS(&x0_, x6_, 1);
    XSTS((R(4)+0x120ull), x15_, 16);
    x15_ = XLDS(0x1f6f970ull, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    x10_ = x15_;
    x13_ = x15_;
    R(12) = (uint32_t)((uint32_t)x0_.q[0]);
    goto L_15db030;
L_15db030:
    x3_ = XLD((R(3)), 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(3)), 16));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15db0d2; }
    goto L_15db046;
L_15db046:
    x1_ = x7_;
    x_DIVPS(&x1_, x6_);
    x_CVTPS2DQ(&x0_, x1_);
    x_CVTDQ2PS(&x2_, x0_);
    x0_ = XLD((R(3)+0x10ull), 16);
    x4_ = x2_;
    XST((R(3)), x0_, 16);
    x_CMPPS(&x4_, x1_, 1);
    x1_ = XLD((R(3)+0x20ull), 16);
    x_ANDPS(&x4_, x10_);
    XST((R(3)+0x10ull), x1_, 16);
    x_ADDPS(&x4_, x2_);
    x0_ = XLD((R(3)+0x30ull), 16);
    x2_ = x3_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    XST((R(3)+0x20ull), x0_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    x0_ = x6_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(3)+0x30ull), 16));
    x_PXOR(&x1_, x2_);
    x_MULPS(&x0_, x4_);
    XST((R(3)+0x30ull), x1_, 16);
    x_PAND(&x1_, x8_);
    x_CVTDQ2PS(&x2_, x1_);
    x_MULPS(&x2_, x9_);
    x_MULPS(&x2_, x0_);
    x_DIVPS(&x2_, x6_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_CMPPS(&x2_, x1_, 1);
    x_ANDPS(&x2_, x10_);
    x_SUBPS(&x1_, x2_);
    x_MULPS(&x1_, x6_);
    goto L_15db123;
L_15db0d2:
    x0_ = XLD((R(3)+0x10ull), 16);
    x2_ = x3_;
    XST((R(3)), x0_, 16);
    x1_ = XLD((R(3)+0x20ull), 16);
    XST((R(3)+0x10ull), x1_, 16);
    x0_ = XLD((R(3)+0x30ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(3)+0x30ull), 16));
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    x_PXOR(&x1_, x2_);
    XST((R(3)+0x30ull), x1_, 16);
    x_PAND(&x1_, x8_);
    x_CVTDQ2PS(&x1_, x1_);
    x_MULPS(&x1_, x9_);
    x_MULPS(&x1_, x7_);
    goto L_15db123;
L_15db123:
    x3_ = XLD((R(3)), 16);
    R(8) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(3)+0x10ull), 16);
    R(2) = (R(5)+0xffffffffffffff90ull);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(3)), 16));
    XST((R(3)), x0_, 16);
    x2_ = x3_;
    x1_ = XLD((R(3)+0x20ull), 16);
    XST((R(3)+0x10ull), x1_, 16);
    x0_ = XLD((R(3)+0x30ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(3)+0x30ull), 16));
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    x_PXOR(&x1_, x2_);
    XST((R(3)+0x30ull), x1_, 16);
    x_PAND(&x1_, x8_);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15db197ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d2aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x3_ = XLD((R(3)), 16);
    x0_ = XLD((R(3)+0x10ull), 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(3)), 16));
    XST((R(3)), x0_, 16);
    x2_ = x3_;
    x1_ = XLD((R(3)+0x20ull), 16);
    XST((R(3)+0x10ull), x1_, 16);
    x0_ = XLD((R(3)+0x30ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    x0_ = x13_;
    x1_ = XLD((R(3)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(3)+0x30ull), 16));
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    x_PXOR(&x1_, x2_);
    XST((R(3)+0x30ull), x1_, 16);
    x_PAND(&x1_, x8_);
    x_CVTDQ2PS(&x2_, x1_);
    x_MULPS(&x2_, x9_);
    x_SUBPS(&x0_, x2_);
    x_MULPS(&x2_, x12_);
    x_MULPS(&x0_, x13_);
    x_ADDPS(&x2_, x0_);
    x3_ = x2_;
    { XMM t_ = x2_; x_PSRAD(&t_, immx(23)); x2_ = t_; }
    x_PAND(&x3_, x14_);
    x_POR(&x3_, x15_);
    x_SUBPS(&x3_, x13_);
    x_CVTDQ2PS(&x1_, x2_);
    x0_ = x3_;
    x_SUBPS(&x1_, XLDS(0x1f6fdc0ull, 16));
    x_MULPS(&x0_, XLDS(0x1f6fa60ull, 16));
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, XLDS(0x1f6f550ull, 16));
    x_MULPS(&x3_, x3_);
    x_ADDPS(&x0_, XLDS(0x1f70170ull, 16));
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x3_, XLDS(0x1f6f5c0ull, 16));
    x_MAXPS(&x3_, XLDS(0x1f702e0ull, 16));
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x10_);
    x_SUBPS(&x2_, x1_);
    x_CVTTPS2DQ(&x1_, x2_);
    x_SUBPS(&x3_, x2_);
    x_PADDD(&x1_, XLDS(0x1f6f100ull, 16));
    { XMM t_ = x1_; x_PSLLD(&t_, immx(23)); x1_ = t_; }
    x2_ = x3_;
    x_MULPS(&x2_, x3_);
    x_MULPS(&x2_, XLDS(0x1f6f5a0ull, 16));
    R(9) = R(13);
    R(8) = R(14);
    R(0) = (uint32_t)(LD8((R(5)+0x128ull)));
    x0_ = XLDS(0x1f6f740ull, 16);
    R(2) = LD64((R(5)+0x118ull));
    R(1) = LD64((R(5)+0x110ull));
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x14cull)));
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x0_, x13_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_MULPS(&x2_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x_MULPS(&x2_, x11_);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x1_, x2_);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)), x1_, 16);
    x1_ = XLD((R(6)+0x144ull), 4);
    XST((R(5)+0x10ull), x0_, 16);
    x0_ = XLD((R(6)+0x148ull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(6)+0x140ull), 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    STS64((R(4)+0x38ull), R(3));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x15db33eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d3070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15db37b; }
    goto L_15db348;
L_15db348:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15db37b; }
    goto L_15db34f;
L_15db34f:
    x0_ = XLDS(0x1f6f530ull, 16);
    R(0) = (R(5)+0xffffffffffffffa0ull);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 16));
    R(9) = (R(5)+0xffffffffffffffb0ull);
    R(8) = R(7);
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(14);
    R(1) = (R(4)+0x70ull);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15db37bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d4960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_15db37b;
L_15db37b:
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15db382ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15db030; }
    goto L_15db388;
L_15db388:
    x15_ = XLDS((R(4)+0x120ull), 16);
    x14_ = XLDS((R(4)+0x130ull), 16);
    x13_ = XLDS((R(4)+0x140ull), 16);
    x10_ = XLDS((R(4)+0x170ull), 16);
    x9_ = XLDS((R(4)+0x180ull), 16);
    x8_ = XLDS((R(4)+0x190ull), 16);
    R(12) = LDS64((R(4)+0x1f8ull));
    R(3) = LDS64((R(4)+0x1f0ull));
    goto L_15db3ce;
L_15db3ce:
    R(11) = (R(4)+0x1c0ull);
    R(6) = LD64((R(11)+0x40ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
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
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15db400(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15db400:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffec8ull);
    { uint64_t a_ = R(4), b_ = 0x210ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6db88ull, 4);
    R(3) = R(9);
    x_SUBSS(&x0_, XLD((R(1)+0x58ull), 4));
    R(14) = LD64((R(2)+0x10ull));
    R(6) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(7) = R(1);
    x6_ = XLD((R(1)+0x70ull), 4);
    x_MULSS(&x6_, XLDS(0x1f6d970ull, 4));
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x9_ = XLD((R(1)+0x18ull), 4);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x_SHUFPS(&x6_, x6_, 0);
    XST((R(5)+0xffffffffffffffe0ull), x6_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    x_SHUFPS(&x9_, x9_, 0);
    R(4) -= 8; STS64(R(4), 0x15db479ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce39b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_MULSS(&x0_, XLDS(0x1f6dd90ull, 4));
    R(4) -= 8; STS64(R(4), 0x15db486ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce2ed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = XLD((R(3)+0x4ull), 4);
    x10_ = x0_;
    x11_ = XLDS(0x1f6f970ull, 16);
    x2_ = XLDS(0x1f6fb70ull, 16);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x7_ = XLD((R(7)+0x298ull), 8);
    R(1) = LD64((R(7)+0x168ull));
    x_ADDSD(&x7_, x7_);
    x8_ = XLD((R(3)), 4);
    x_SHUFPS(&x3_, x3_, 0);
    x_SHUFPS(&x10_, x10_, 0);
    x0_ = x3_;
    x_SHUFPS(&x8_, x8_, 0);
    x_ADDPS(&x0_, x11_);
    x_MULSD(&x7_, XLDS(0x1f6dce0ull, 8));
    x_ADDPS(&x2_, x3_);
    STS64((R(4)+0x70ull), 0x0ull);
    x_ADDPS(&x1_, x3_);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(7)+0x78ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x6_);
    x6_ = XLD((R(7)+0x290ull), 8);
    x_UNPCKHPS(&x1_, x2_);
    x_ADDSD(&x6_, x6_);
    x_SHUFPS(&x3_, x1_, 204);
    XST((R(5)+0xffffffffffffffb0ull), x3_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x_MULSD(&x6_, XLDS(0x1f6dce0ull, 8));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15db58b; }
    goto L_15db520;
L_15db520:
    R(0) = (R(7)+0x1f8ull);
    STS64((R(4)+0x70ull), R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x15db535ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(1) = LD64((R(7)+0x168ull));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x15db549ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    x0_ = XLD((R(7)+0x134ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6dfd8ull, 4));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x130ull)));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x138ull)));
    ST8((R(5)+0xffffffffffffff88ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x139ull)));
    ST8((R(5)+0xffffffffffffff89ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x13aull)));
    ST8((R(5)+0xffffffffffffff8aull), (uint64_t)(uint8_t)R(0));
    goto L_15db58b;
L_15db58b:
    R(3) = LD64((R(5)+0x170ull));
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15db8ff; }
    goto L_15db59b;
L_15db59b:
    STS64((R(4)+0x240ull), R(12));
    R(12) = (uint32_t)(LD8((R(5)+0x178ull)));
    STS64((R(4)+0x248ull), R(13));
    R(13) = LD64((R(5)+0x168ull));
    STS64((R(4)+0x258ull), R(15));
    R(15) = (R(7)+0x240ull);
    XSTS((R(4)+0x1a0ull), x12_, 16);
    x12_ = XLDS(0x1f6f310ull, 16);
    XSTS((R(4)+0x190ull), x13_, 16);
    x13_ = XLDS(0x1f70020ull, 16);
    XSTS((R(4)+0x180ull), x14_, 16);
    x14_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(4)+0x170ull), x15_, 16);
    x15_ = XLDS(0x1f6fdc0ull, 16);
    XST((R(5)+0xffffffffffffffd0ull), x8_, 16);
    x8_ = XLDS(0x1f6f1d0ull, 16);
    goto L_15db620;
L_15db620:
    R(0) = (R(5)+0xffffffffffffffb0ull);
    x2_ = x7_;
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(5)+0xffffffffffffffe0ull);
    R(0) = (R(5)+0xffffffffffffffc0ull);
    x1_ = x6_;
    STS64((R(4)+0x28ull), R(0));
    R(1) = (R(5)+0x60ull);
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15db64eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d4d70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = XLD((R(15)), 16);
    R(8) = (R(5)+0xffffffffffffffa0ull);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    R(2) = (R(5)+0xffffffffffffff90ull);
    x_PXOR(&x3_, XLD((R(15)), 16));
    R(1) = (R(5));
    x0_ = XLD((R(0)), 16);
    x2_ = x3_;
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    x0_ = XLD((R(15)+0x10ull), 16);
    XST((R(15)), x0_, 16);
    x1_ = XLD((R(15)+0x20ull), 16);
    XST((R(15)+0x10ull), x1_, 16);
    x0_ = XLD((R(15)+0x30ull), 16);
    XST((R(15)+0x20ull), x0_, 16);
    x1_ = XLD((R(15)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(15)+0x30ull), 16));
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    x_PXOR(&x1_, x2_);
    XST((R(15)+0x30ull), x1_, 16);
    x_PAND(&x1_, x8_);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15db6d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d2aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = XLD((R(15)), 16);
    x0_ = XLD((R(15)+0x10ull), 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(15)), 16));
    XST((R(15)), x0_, 16);
    x2_ = x3_;
    x1_ = XLD((R(15)+0x20ull), 16);
    XST((R(15)+0x10ull), x1_, 16);
    x0_ = XLD((R(15)+0x30ull), 16);
    XST((R(15)+0x20ull), x0_, 16);
    x0_ = x11_;
    x1_ = XLD((R(15)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(15)+0x30ull), 16));
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    x_PXOR(&x1_, x2_);
    XST((R(15)+0x30ull), x1_, 16);
    x_PAND(&x1_, x8_);
    x_CVTDQ2PS(&x2_, x1_);
    x_MULPS(&x2_, x12_);
    x_SUBPS(&x0_, x2_);
    x_MULPS(&x2_, x10_);
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x2_, x0_);
    x3_ = x2_;
    { XMM t_ = x2_; x_PSRAD(&t_, immx(23)); x2_ = t_; }
    x_PAND(&x3_, x13_);
    x_POR(&x3_, x14_);
    x_SUBPS(&x3_, x11_);
    x_CVTDQ2PS(&x1_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, XLDS(0x1f6fa60ull, 16));
    x_SUBPS(&x1_, x15_);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, XLDS(0x1f6f550ull, 16));
    x_MULPS(&x3_, x3_);
    x_ADDPS(&x0_, XLDS(0x1f70170ull, 16));
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x3_, XLDS(0x1f6f5c0ull, 16));
    x_MAXPS(&x3_, XLDS(0x1f702e0ull, 16));
    R(0) = (uint32_t)(LD8((R(7)+0x14cull)));
    x1_ = x3_;
    R(9) = LD64((R(5)+0x150ull));
    R(8) = R(6);
    R(1) = LD64((R(5)+0x160ull));
    R(2) = R(13);
    x_CVTPS2DQ(&x0_, x3_);
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(12));
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5));
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x2_, x1_);
    x1_ = XLD((R(5)+0x10ull), 16);
    x_SUBPS(&x3_, x2_);
    x_CVTTPS2DQ(&x0_, x2_);
    x2_ = XLDS(0x1f6f740ull, 16);
    x_PADDD(&x0_, XLDS(0x1f6f100ull, 16));
    { XMM t_ = x0_; x_PSLLD(&t_, immx(23)); x0_ = t_; }
    x_MULPS(&x2_, x3_);
    x_MULPS(&x3_, x3_);
    x_ADDPS(&x2_, x11_);
    x_MULPS(&x3_, XLDS(0x1f6f5a0ull, 16));
    x_ADDPS(&x2_, x3_);
    x_MULPS(&x2_, x0_);
    x0_ = XLD((R(5)), 16);
    x_MULPS(&x2_, x9_);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x1_, x2_);
    XST((R(5)+0x30ull), x0_, 16);
    x0_ = XLD((R(5)+0x20ull), 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x40ull), x1_, 16);
    x1_ = XLD((R(7)+0x144ull), 4);
    XST((R(5)+0x50ull), x0_, 16);
    x0_ = XLD((R(7)+0x148ull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(7)+0x140ull), 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    STS64((R(4)+0x38ull), R(15));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x30ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x15db879ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d3070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15db8b6; }
    goto L_15db883;
L_15db883:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15db8b6; }
    goto L_15db88a;
L_15db88a:
    x0_ = XLDS(0x1f6f530ull, 16);
    R(0) = (R(5)+0xffffffffffffffa0ull);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 16));
    R(9) = (R(5)+0xfffffffffffffff0ull);
    R(8) = R(3);
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(6);
    R(1) = (R(4)+0x70ull);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15db8b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d4960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15db8b6;
L_15db8b6:
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15db8bdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15db620; }
    goto L_15db8c3;
L_15db8c3:
    x15_ = XLDS((R(4)+0x170ull), 16);
    x14_ = XLDS((R(4)+0x180ull), 16);
    x13_ = XLDS((R(4)+0x190ull), 16);
    x12_ = XLDS((R(4)+0x1a0ull), 16);
    R(15) = LDS64((R(4)+0x258ull));
    R(13) = LDS64((R(4)+0x248ull));
    R(12) = LDS64((R(4)+0x240ull));
    goto L_15db8ff;
L_15db8ff:
    R(11) = (R(4)+0x210ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15db930(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15db930:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffeb8ull);
    { uint64_t a_ = R(4), b_ = 0x220ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLDS(0x1f6fb10ull, 16);
    R(3) = R(9);
    x1_ = XLDS(0x1f6fb00ull, 16);
    R(6) = R(2);
    R(14) = LD64((R(2)+0x10ull));
    R(7) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    x6_ = XLD((R(1)+0x70ull), 4);
    x_MULSS(&x6_, XLDS(0x1f6d970ull, 4));
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    x_SHUFPS(&x6_, x6_, 0);
    x_RCPPS(&x3_, x6_);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x9_ = XLD((R(1)+0x18ull), 4);
    x0_ = x3_;
    x_MULPS(&x0_, x6_);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    x_SUBPS(&x2_, x0_);
    x_SHUFPS(&x9_, x9_, 0);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x6_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x1_ = x2_;
    x_CMPPS(&x1_, x2_, 0);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x0_ = x1_;
    x_ANDNPS(&x1_, x3_);
    x_ANDPS(&x0_, x2_);
    x_ORPS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x0_, XLD((R(1)+0x58ull), 4));
    R(4) -= 8; STS64(R(4), 0x15db9eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce39b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_MULSS(&x0_, XLDS(0x1f6dd90ull, 4));
    R(4) -= 8; STS64(R(4), 0x15db9fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce2ed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = XLD((R(3)+0x4ull), 4);
    x10_ = x0_;
    x11_ = XLDS(0x1f6f970ull, 16);
    x2_ = XLDS(0x1f6fb70ull, 16);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x7_ = XLD((R(7)+0x298ull), 8);
    R(1) = LD64((R(7)+0x168ull));
    x_ADDSD(&x7_, x7_);
    x8_ = XLD((R(3)), 4);
    x_SHUFPS(&x3_, x3_, 0);
    x_SHUFPS(&x10_, x10_, 0);
    x0_ = x3_;
    x_SHUFPS(&x8_, x8_, 0);
    x_ADDPS(&x0_, x11_);
    x_MULSD(&x7_, XLDS(0x1f6dce0ull, 8));
    x_ADDPS(&x2_, x3_);
    STS64((R(4)+0x70ull), 0x0ull);
    x_ADDPS(&x1_, x3_);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(7)+0x78ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x6_);
    x6_ = XLD((R(7)+0x290ull), 8);
    x_UNPCKHPS(&x1_, x2_);
    x_ADDSD(&x6_, x6_);
    x_SHUFPS(&x3_, x1_, 204);
    XST((R(5)+0xffffffffffffffb0ull), x3_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x_MULSD(&x6_, XLDS(0x1f6dce0ull, 8));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15dbb00; }
    goto L_15dba95;
L_15dba95:
    R(0) = (R(7)+0x1f8ull);
    STS64((R(4)+0x70ull), R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x15dbaaaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(1) = LD64((R(7)+0x168ull));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x15dbabeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    x0_ = XLD((R(7)+0x134ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6dfd8ull, 4));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x130ull)));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x138ull)));
    ST8((R(5)+0xffffffffffffff88ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x139ull)));
    ST8((R(5)+0xffffffffffffff89ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x13aull)));
    ST8((R(5)+0xffffffffffffff8aull), (uint64_t)(uint8_t)R(0));
    goto L_15dbb00;
L_15dbb00:
    R(3) = LD64((R(5)+0x180ull));
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15dbe88; }
    goto L_15dbb10;
L_15dbb10:
    STS64((R(4)+0x250ull), R(12));
    R(12) = (uint32_t)(LD8((R(5)+0x188ull)));
    STS64((R(4)+0x258ull), R(13));
    R(13) = LD64((R(5)+0x178ull));
    STS64((R(4)+0x268ull), R(15));
    R(15) = (R(7)+0x240ull);
    XSTS((R(4)+0x1b0ull), x12_, 16);
    x12_ = XLDS(0x1f6f310ull, 16);
    XSTS((R(4)+0x1a0ull), x13_, 16);
    x13_ = XLDS(0x1f70020ull, 16);
    XSTS((R(4)+0x190ull), x14_, 16);
    x14_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(4)+0x180ull), x15_, 16);
    x15_ = XLDS(0x1f6fdc0ull, 16);
    XST((R(5)+0xffffffffffffffd0ull), x8_, 16);
    x8_ = XLDS(0x1f6f1d0ull, 16);
    goto L_15dbba0;
L_15dbba0:
    R(0) = (R(5)+0xffffffffffffffb0ull);
    x2_ = x7_;
    STS64((R(4)+0x38ull), R(0));
    R(9) = (R(5)+0xfffffffffffffff0ull);
    R(0) = (R(5)+0xffffffffffffffc0ull);
    x1_ = x6_;
    STS64((R(4)+0x30ull), R(0));
    R(1) = (R(5)+0x70ull);
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15dbbd7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d4ff0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = XLD((R(15)), 16);
    R(8) = (R(5)+0xffffffffffffffa0ull);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    R(2) = (R(5)+0xffffffffffffff90ull);
    x_PXOR(&x3_, XLD((R(15)), 16));
    R(1) = (R(5)+0x10ull);
    x0_ = XLD((R(0)), 16);
    x2_ = x3_;
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    x0_ = XLD((R(15)+0x10ull), 16);
    XST((R(15)), x0_, 16);
    x1_ = XLD((R(15)+0x20ull), 16);
    XST((R(15)+0x10ull), x1_, 16);
    x0_ = XLD((R(15)+0x30ull), 16);
    XST((R(15)+0x20ull), x0_, 16);
    x1_ = XLD((R(15)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(15)+0x30ull), 16));
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    x_PXOR(&x1_, x2_);
    XST((R(15)+0x30ull), x1_, 16);
    x_PAND(&x1_, x8_);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15dbc59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d2aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = XLD((R(15)), 16);
    x0_ = XLD((R(15)+0x10ull), 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(15)), 16));
    XST((R(15)), x0_, 16);
    x2_ = x3_;
    x1_ = XLD((R(15)+0x20ull), 16);
    XST((R(15)+0x10ull), x1_, 16);
    x0_ = XLD((R(15)+0x30ull), 16);
    XST((R(15)+0x20ull), x0_, 16);
    x0_ = x11_;
    x1_ = XLD((R(15)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(15)+0x30ull), 16));
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    x_PXOR(&x1_, x2_);
    XST((R(15)+0x30ull), x1_, 16);
    x_PAND(&x1_, x8_);
    x_CVTDQ2PS(&x2_, x1_);
    x_MULPS(&x2_, x12_);
    x_SUBPS(&x0_, x2_);
    x_MULPS(&x2_, x10_);
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x2_, x0_);
    x3_ = x2_;
    { XMM t_ = x2_; x_PSRAD(&t_, immx(23)); x2_ = t_; }
    x_PAND(&x3_, x13_);
    x_POR(&x3_, x14_);
    x_SUBPS(&x3_, x11_);
    x_CVTDQ2PS(&x1_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, XLDS(0x1f6fa60ull, 16));
    x_SUBPS(&x1_, x15_);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, XLDS(0x1f6f550ull, 16));
    x_MULPS(&x3_, x3_);
    x_ADDPS(&x0_, XLDS(0x1f70170ull, 16));
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x3_, XLDS(0x1f6f5c0ull, 16));
    R(8) = R(6);
    R(0) = (uint32_t)(LD8((R(7)+0x14cull)));
    R(2) = R(13);
    R(9) = LD64((R(5)+0x160ull));
    R(1) = LD64((R(5)+0x170ull));
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(12));
    x_MAXPS(&x3_, XLDS(0x1f702e0ull, 16));
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0x10ull);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x2_, x1_);
    x1_ = XLD((R(5)+0x20ull), 16);
    x_SUBPS(&x3_, x2_);
    x_CVTTPS2DQ(&x0_, x2_);
    x2_ = XLDS(0x1f6f740ull, 16);
    x_PADDD(&x0_, XLDS(0x1f6f100ull, 16));
    { XMM t_ = x0_; x_PSLLD(&t_, immx(23)); x0_ = t_; }
    x_MULPS(&x2_, x3_);
    x_MULPS(&x3_, x3_);
    x_ADDPS(&x2_, x11_);
    x_MULPS(&x3_, XLDS(0x1f6f5a0ull, 16));
    x_ADDPS(&x2_, x3_);
    x_MULPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x10ull), 16);
    x_MULPS(&x2_, x9_);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x1_, x2_);
    XST((R(5)+0x40ull), x0_, 16);
    x0_ = XLD((R(5)+0x30ull), 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x50ull), x1_, 16);
    x1_ = XLD((R(7)+0x144ull), 4);
    XST((R(5)+0x60ull), x0_, 16);
    x0_ = XLD((R(7)+0x148ull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(7)+0x140ull), 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    STS64((R(4)+0x38ull), R(15));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x40ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x15dbe02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d3070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15dbe3f; }
    goto L_15dbe0c;
L_15dbe0c:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15dbe3f; }
    goto L_15dbe13;
L_15dbe13:
    x0_ = XLDS(0x1f6f530ull, 16);
    R(0) = (R(5)+0xffffffffffffffa0ull);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 16));
    R(9) = (R(5));
    R(8) = R(3);
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(6);
    R(1) = (R(4)+0x70ull);
    XST((R(5)), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15dbe3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d4960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15dbe3f;
L_15dbe3f:
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15dbe46ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15dbba0; }
    goto L_15dbe4c;
L_15dbe4c:
    x15_ = XLDS((R(4)+0x180ull), 16);
    x14_ = XLDS((R(4)+0x190ull), 16);
    x13_ = XLDS((R(4)+0x1a0ull), 16);
    x12_ = XLDS((R(4)+0x1b0ull), 16);
    R(15) = LDS64((R(4)+0x268ull));
    R(13) = LDS64((R(4)+0x258ull));
    R(12) = LDS64((R(4)+0x250ull));
    goto L_15dbe88;
L_15dbe88:
    R(11) = (R(4)+0x220ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15dbec0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15dbec0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff18ull);
    { uint64_t a_ = R(4), b_ = 0x1c0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6db88ull, 4);
    R(6) = R(2);
    x_SUBSS(&x0_, XLD((R(1)+0x58ull), 4));
    R(14) = LD64((R(2)+0x10ull));
    R(7) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    x6_ = XLD((R(1)+0x70ull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x10_ = x6_;
    x_MULSS(&x10_, XLDS(0x1f6d970ull, 4));
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    x12_ = XLD((R(1)+0x18ull), 4);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    x_SHUFPS(&x10_, x10_, 0);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    x_SHUFPS(&x12_, x12_, 0);
    R(4) -= 8; STS64(R(4), 0x15dbf48ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce39b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_MULSS(&x0_, XLDS(0x1f6dd90ull, 4));
    R(4) -= 8; STS64(R(4), 0x15dbf55ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce2ed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    rt_ucomi(&F, x6_.f[0], (XLDS(0x1f6dff4ull, 4)).f[0]);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_XORPS(&x7_, x7_);
    x14_ = XLDS(0x1f6f970ull, 16);
    x13_ = x0_;
    x8_ = XLD((R(7)+0x78ull), 4);
    x_XORPS(&x9_, x9_);
    x_UNPCKHPS(&x1_, XLDS(0x1f6fb70ull, 16));
    x3_ = XLDS(0x1f6fb10ull, 16);
    x_UNPCKLPS(&x7_, x14_);
    x_SHUFPS(&x8_, x8_, 0);
    x_SHUFPS(&x7_, x1_, 204);
    x_SHUFPS(&x13_, x13_, 0);
    x_MULPS(&x8_, x10_);
    if (CC_P(&F)) { goto L_15dbfad; }
    goto L_15dbfa2;
L_15dbfa2:
    if (CC_NE(&F)) { goto L_15dbfad; }
    goto L_15dbfa4;
L_15dbfa4:
    R(1) = LD64((R(5)+0x130ull));
    goto L_15dbfc3;
L_15dbfad:
    R(1) = LD64((R(5)+0x130ull));
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(1) = R(0);
    }
    goto L_15dbfc3;
L_15dbfc3:
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_15dbfd2; }
    goto L_15dbfcb;
L_15dbfcb:
    x0_.f[0] = (float)((int64_t)(int64_t)R(1));
    goto L_15dbfe7;
L_15dbfd2:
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
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_ADDSS(&x0_, x0_);
    goto L_15dbfe7;
L_15dbfe7:
    R(1) = LD64((R(7)+0x168ull));
    x1_ = x0_;
    x_SHUFPS(&x1_, x1_, 0);
    STS64((R(4)+0x70ull), 0x0ull);
    x_RCPPS(&x2_, x1_);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x3_, x0_);
    x_MULPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x3_, x1_);
    x0_ = x3_;
    x_CMPPS(&x0_, x3_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x6_ = x0_;
    x_ANDNPS(&x0_, x2_);
    x_ANDPS(&x6_, x3_);
    x_ORPS(&x6_, x0_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15dc0a8; }
    goto L_15dc03d;
L_15dc03d:
    R(0) = (R(7)+0x1f8ull);
    STS64((R(4)+0x70ull), R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x15dc052ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(1) = LD64((R(7)+0x168ull));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x15dc066ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    x0_ = XLD((R(7)+0x134ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6dfd8ull, 4));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x130ull)));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x138ull)));
    ST8((R(5)+0xffffffffffffff88ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x139ull)));
    ST8((R(5)+0xffffffffffffff89ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x13aull)));
    ST8((R(5)+0xffffffffffffff8aull), (uint64_t)(uint8_t)R(0));
    goto L_15dc0a8;
L_15dc0a8:
    R(3) = LD64((R(5)+0x120ull));
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15dc412; }
    goto L_15dc0b8;
L_15dc0b8:
    STS64((R(4)+0x1f0ull), R(12));
    R(12) = (R(7)+0x240ull);
    STS64((R(4)+0x1f8ull), R(13));
    R(13) = (uint32_t)(LD8((R(5)+0x128ull)));
    STS64((R(4)+0x208ull), R(15));
    x_CMPPS(&x9_, x8_, 1);
    { XMM t_ = x9_; x_PSRLD(&t_, immx(31)); x9_ = t_; }
    XSTS((R(4)+0x160ull), x11_, 16);
    x11_ = XLDS(0x1f6fba0ull, 16);
    XSTS((R(4)+0x120ull), x15_, 16);
    x15_ = XLDS(0x1f6f1d0ull, 16);
    R(15) = (uint32_t)((uint32_t)x9_.q[0]);
    x9_ = XLDS(0x1f6f970ull, 16);
    goto L_15dc120;
L_15dc120:
    x0_ = x6_;
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x7_, x11_);
    x_MULPS(&x0_, x10_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15dc150; }
    goto L_15dc133;
L_15dc133:
    x_DIVPS(&x0_, x8_);
    x1_ = x0_;
    x_CVTPS2DQ(&x0_, x0_);
    x_CVTDQ2PS(&x0_, x0_);
    x_CMPPS(&x1_, x0_, 1);
    x_ANDPS(&x1_, x9_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x0_, x8_);
    goto L_15dc150;
L_15dc150:
    x3_ = XLD((R(12)), 16);
    R(8) = (R(5)+0xffffffffffffffa0ull);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    R(2) = (R(5)+0xffffffffffffff90ull);
    x0_ = XLD((R(12)+0x10ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(12)), 16));
    XST((R(12)), x0_, 16);
    x2_ = x3_;
    x1_ = XLD((R(12)+0x20ull), 16);
    XST((R(12)+0x10ull), x1_, 16);
    x0_ = XLD((R(12)+0x30ull), 16);
    XST((R(12)+0x20ull), x0_, 16);
    x1_ = XLD((R(12)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(12)+0x30ull), 16));
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    x_PXOR(&x1_, x2_);
    XST((R(12)+0x30ull), x1_, 16);
    x_PAND(&x1_, x15_);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x0_, XLDS(0x1f6f310ull, 16));
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15dc1ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d2aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = XLD((R(12)), 16);
    x0_ = XLD((R(12)+0x10ull), 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(12)), 16));
    XST((R(12)), x0_, 16);
    x2_ = x3_;
    x1_ = XLD((R(12)+0x20ull), 16);
    XST((R(12)+0x10ull), x1_, 16);
    x0_ = XLD((R(12)+0x30ull), 16);
    XST((R(12)+0x20ull), x0_, 16);
    x0_ = x14_;
    x1_ = XLD((R(12)+0x30ull), 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(12)+0x30ull), 16));
    x_PXOR(&x1_, x2_);
    XST((R(12)+0x30ull), x1_, 16);
    x_PAND(&x1_, x15_);
    x_CVTDQ2PS(&x2_, x1_);
    x_MULPS(&x2_, XLDS(0x1f6f310ull, 16));
    x_SUBPS(&x0_, x2_);
    x_MULPS(&x2_, x13_);
    x_MULPS(&x0_, x14_);
    x_ADDPS(&x2_, x0_);
    x3_ = x2_;
    { XMM t_ = x2_; x_PSRAD(&t_, immx(23)); x2_ = t_; }
    x_PAND(&x3_, XLDS(0x1f70020ull, 16));
    x_POR(&x3_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x3_, x14_);
    x_CVTDQ2PS(&x1_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, XLDS(0x1f6fa60ull, 16));
    x_SUBPS(&x1_, XLDS(0x1f6fdc0ull, 16));
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, XLDS(0x1f6f550ull, 16));
    x_MULPS(&x3_, x3_);
    x_ADDPS(&x0_, XLDS(0x1f70170ull, 16));
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x3_, XLDS(0x1f6f5c0ull, 16));
    x_MAXPS(&x3_, XLDS(0x1f702e0ull, 16));
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x9_);
    x_SUBPS(&x2_, x1_);
    x_CVTTPS2DQ(&x0_, x2_);
    x_SUBPS(&x3_, x2_);
    x2_ = XLDS(0x1f6f740ull, 16);
    x_PADDD(&x0_, XLDS(0x1f6f100ull, 16));
    { XMM t_ = x0_; x_PSLLD(&t_, immx(23)); x0_ = t_; }
    x_MULPS(&x2_, x3_);
    R(0) = (uint32_t)(LD8((R(7)+0x14cull)));
    x_ADDPS(&x2_, x14_);
    x1_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    R(8) = R(6);
    R(9) = LD64((R(5)+0x100ull));
    R(2) = LD64((R(5)+0x118ull));
    R(1) = LD64((R(5)+0x110ull));
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(13));
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    x_MULPS(&x3_, x3_);
    x_MULPS(&x3_, XLDS(0x1f6f5a0ull, 16));
    x_ADDPS(&x2_, x3_);
    x_MULPS(&x2_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_MULPS(&x2_, x12_);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x1_, x2_);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)), x1_, 16);
    x1_ = XLD((R(7)+0x144ull), 4);
    XST((R(5)+0x10ull), x0_, 16);
    x0_ = XLD((R(7)+0x148ull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(7)+0x140ull), 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    STS64((R(4)+0x38ull), R(12));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x15dc39eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d3070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15dc3db; }
    goto L_15dc3a8;
L_15dc3a8:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15dc3db; }
    goto L_15dc3af;
L_15dc3af:
    x0_ = XLDS(0x1f6f530ull, 16);
    R(0) = (R(5)+0xffffffffffffffa0ull);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 16));
    R(9) = (R(5)+0xffffffffffffffb0ull);
    R(8) = R(3);
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(6);
    R(1) = (R(4)+0x70ull);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15dc3dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d4960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15dc3db;
L_15dc3db:
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15dc3e2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15dc120; }
    goto L_15dc3e8;
L_15dc3e8:
    x15_ = XLDS((R(4)+0x120ull), 16);
    x11_ = XLDS((R(4)+0x160ull), 16);
    R(15) = LDS64((R(4)+0x208ull));
    R(13) = LDS64((R(4)+0x1f8ull));
    R(12) = LDS64((R(4)+0x1f0ull));
    goto L_15dc412;
L_15dc412:
    R(11) = (R(4)+0x1c0ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15dc450(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15dc450:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff18ull);
    { uint64_t a_ = R(4), b_ = 0x1c0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6db88ull, 4);
    R(13) = R(8);
    x_SUBSS(&x0_, XLD((R(1)+0x58ull), 4));
    R(15) = LD64((R(2)+0x10ull));
    R(14) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(6) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    x7_ = XLD((R(1)+0x70ull), 4);
    x_MULSS(&x7_, XLDS(0x1f6d970ull, 4));
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    x11_ = XLD((R(1)+0x18ull), 4);
    x_SHUFPS(&x7_, x7_, 0);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    x_SHUFPS(&x11_, x11_, 0);
    R(4) -= 8; STS64(R(4), 0x15dc4c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce39b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x_MULSS(&x0_, XLDS(0x1f6dd90ull, 4));
    R(4) -= 8; STS64(R(4), 0x15dc4cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce2ed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x6_ = XLD((R(6)+0x78ull), 4);
    x12_ = x0_;
    R(1) = LD64((R(6)+0x168ull));
    x_SHUFPS(&x6_, x6_, 0);
    x_MULPS(&x6_, x7_);
    STS64((R(4)+0x70ull), 0x0ull);
    x_SHUFPS(&x12_, x12_, 0);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15dc562; }
    goto L_15dc4f7;
L_15dc4f7:
    R(0) = (R(6)+0x1f8ull);
    STS64((R(4)+0x70ull), R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x15dc50cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    R(1) = LD64((R(6)+0x168ull));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x15dc520ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    x0_ = XLD((R(6)+0x134ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6dfd8ull, 4));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x130ull)));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x138ull)));
    ST8((R(5)+0xffffffffffffff88ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x139ull)));
    ST8((R(5)+0xffffffffffffff89ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x13aull)));
    ST8((R(5)+0xffffffffffffff8aull), (uint64_t)(uint8_t)R(0));
    goto L_15dc562;
L_15dc562:
    R(7) = LD64((R(5)+0x120ull));
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15dc9a9; }
    goto L_15dc572;
L_15dc572:
    STS64((R(4)+0x1f0ull), R(3));
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x1f8ull), R(12));
    R(3) = (R(6)+0x240ull);
    XSTS((R(4)+0x190ull), x8_, 16);
    x8_ = XLDS(0x1f6f1d0ull, 16);
    XSTS((R(4)+0x180ull), x9_, 16);
    x9_ = XLDS(0x1f6f310ull, 16);
    XSTS((R(4)+0x170ull), x10_, 16);
    x10_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(4)+0x140ull), x13_, 16);
    x13_ = x10_;
    XSTS((R(4)+0x130ull), x14_, 16);
    x14_ = XLDS(0x1f6f6c0ull, 16);
    x_CMPPS(&x0_, x6_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    XSTS((R(4)+0x120ull), x15_, 16);
    x15_ = XLDS(0x1f70020ull, 16);
    R(12) = (uint32_t)((uint32_t)x0_.q[0]);
    goto L_15dc600;
L_15dc600:
    x3_ = XLD((R(3)), 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(3)), 16));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15dc6a2; }
    goto L_15dc616;
L_15dc616:
    x1_ = x7_;
    x_DIVPS(&x1_, x6_);
    x_CVTPS2DQ(&x0_, x1_);
    x_CVTDQ2PS(&x2_, x0_);
    x0_ = XLD((R(3)+0x10ull), 16);
    x4_ = x2_;
    XST((R(3)), x0_, 16);
    x_CMPPS(&x4_, x1_, 1);
    x1_ = XLD((R(3)+0x20ull), 16);
    x_ANDPS(&x4_, x10_);
    XST((R(3)+0x10ull), x1_, 16);
    x_ADDPS(&x4_, x2_);
    x0_ = XLD((R(3)+0x30ull), 16);
    x2_ = x3_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    XST((R(3)+0x20ull), x0_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    x0_ = x6_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(3)+0x30ull), 16));
    x_PXOR(&x1_, x2_);
    x_MULPS(&x0_, x4_);
    XST((R(3)+0x30ull), x1_, 16);
    x_PAND(&x1_, x8_);
    x_CVTDQ2PS(&x2_, x1_);
    x_MULPS(&x2_, x9_);
    x_MULPS(&x2_, x0_);
    x_DIVPS(&x2_, x6_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_CMPPS(&x2_, x1_, 1);
    x_ANDPS(&x2_, x10_);
    x_SUBPS(&x1_, x2_);
    x_MULPS(&x1_, x6_);
    goto L_15dc6f3;
L_15dc6a2:
    x0_ = XLD((R(3)+0x10ull), 16);
    x2_ = x3_;
    XST((R(3)), x0_, 16);
    x1_ = XLD((R(3)+0x20ull), 16);
    XST((R(3)+0x10ull), x1_, 16);
    x0_ = XLD((R(3)+0x30ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(3)+0x30ull), 16));
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    x_PXOR(&x1_, x2_);
    XST((R(3)+0x30ull), x1_, 16);
    x_PAND(&x1_, x8_);
    x_CVTDQ2PS(&x1_, x1_);
    x_MULPS(&x1_, x9_);
    x_MULPS(&x1_, x7_);
    goto L_15dc6f3;
L_15dc6f3:
    x3_ = XLD((R(3)), 16);
    R(8) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(3)+0x10ull), 16);
    R(2) = (R(5)+0xffffffffffffff90ull);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(3)), 16));
    XST((R(3)), x0_, 16);
    x2_ = x3_;
    x1_ = XLD((R(3)+0x20ull), 16);
    XST((R(3)+0x10ull), x1_, 16);
    x0_ = XLD((R(3)+0x30ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(3)+0x30ull), 16));
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    x_PXOR(&x1_, x2_);
    XST((R(3)+0x30ull), x1_, 16);
    x_PAND(&x1_, x8_);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x0_, x9_);
    x_MULPS(&x0_, x14_);
    x_ADDPS(&x0_, x14_);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15dc76full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d2aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x3_ = XLD((R(3)), 16);
    x0_ = XLD((R(3)+0x10ull), 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(3)), 16));
    XST((R(3)), x0_, 16);
    x2_ = x3_;
    x1_ = XLD((R(3)+0x20ull), 16);
    XST((R(3)+0x10ull), x1_, 16);
    x0_ = XLD((R(3)+0x30ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    x0_ = x13_;
    x1_ = XLD((R(3)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(3)+0x30ull), 16));
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    x_PXOR(&x1_, x2_);
    XST((R(3)+0x30ull), x1_, 16);
    x_PAND(&x1_, x8_);
    x_CVTDQ2PS(&x2_, x1_);
    x_MULPS(&x2_, x9_);
    x_SUBPS(&x0_, x2_);
    x_MULPS(&x2_, x12_);
    x_MULPS(&x0_, x13_);
    x_ADDPS(&x2_, x0_);
    x3_ = x2_;
    { XMM t_ = x2_; x_PSRAD(&t_, immx(23)); x2_ = t_; }
    x_PAND(&x3_, x15_);
    x_POR(&x3_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x3_, x13_);
    x_CVTDQ2PS(&x1_, x2_);
    x0_ = x3_;
    x_SUBPS(&x1_, XLDS(0x1f6fdc0ull, 16));
    x_MULPS(&x0_, XLDS(0x1f6fa60ull, 16));
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, XLDS(0x1f6f550ull, 16));
    x_MULPS(&x3_, x3_);
    x_ADDPS(&x0_, XLDS(0x1f70170ull, 16));
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x3_, XLDS(0x1f6f5c0ull, 16));
    x_MAXPS(&x3_, XLDS(0x1f702e0ull, 16));
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x10_);
    x_SUBPS(&x2_, x1_);
    x_CVTTPS2DQ(&x1_, x2_);
    x_SUBPS(&x3_, x2_);
    x_PADDD(&x1_, XLDS(0x1f6f100ull, 16));
    { XMM t_ = x1_; x_PSLLD(&t_, immx(23)); x1_ = t_; }
    x0_ = XLDS(0x1f6f740ull, 16);
    x2_ = x3_;
    R(0) = (uint32_t)(LD8((R(5)+0x128ull)));
    R(9) = R(13);
    R(2) = LD64((R(5)+0x118ull));
    R(8) = R(14);
    R(1) = LD64((R(5)+0x110ull));
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x14cull)));
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x2_, x3_);
    x_ADDPS(&x0_, x13_);
    x_MULPS(&x2_, XLDS(0x1f6f5a0ull, 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_MULPS(&x2_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x_MULPS(&x2_, x11_);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x1_, x2_);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)), x1_, 16);
    x1_ = XLD((R(6)+0x144ull), 4);
    XST((R(5)+0x10ull), x0_, 16);
    x0_ = XLD((R(6)+0x148ull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(6)+0x140ull), 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    STS64((R(4)+0x38ull), R(3));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x15dc919ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d3070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15dc956; }
    goto L_15dc923;
L_15dc923:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15dc956; }
    goto L_15dc92a;
L_15dc92a:
    x0_ = XLDS(0x1f6f530ull, 16);
    R(0) = (R(5)+0xffffffffffffffa0ull);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 16));
    R(9) = (R(5)+0xffffffffffffffb0ull);
    R(8) = R(7);
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(14);
    R(1) = (R(4)+0x70ull);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15dc956ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d4960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_15dc956;
L_15dc956:
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15dc95dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15dc600; }
    goto L_15dc963;
L_15dc963:
    x15_ = XLDS((R(4)+0x120ull), 16);
    x14_ = XLDS((R(4)+0x130ull), 16);
    x13_ = XLDS((R(4)+0x140ull), 16);
    x10_ = XLDS((R(4)+0x170ull), 16);
    x9_ = XLDS((R(4)+0x180ull), 16);
    x8_ = XLDS((R(4)+0x190ull), 16);
    R(12) = LDS64((R(4)+0x1f8ull));
    R(3) = LDS64((R(4)+0x1f0ull));
    goto L_15dc9a9;
L_15dc9a9:
    R(11) = (R(4)+0x1c0ull);
    R(6) = LD64((R(11)+0x40ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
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
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15dc9e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15dc9e0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffec8ull);
    { uint64_t a_ = R(4), b_ = 0x210ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6db88ull, 4);
    R(3) = R(9);
    x_SUBSS(&x0_, XLD((R(1)+0x58ull), 4));
    R(14) = LD64((R(2)+0x10ull));
    R(6) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(7) = R(1);
    x6_ = XLD((R(1)+0x70ull), 4);
    x_MULSS(&x6_, XLDS(0x1f6d970ull, 4));
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x9_ = XLD((R(1)+0x18ull), 4);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x_SHUFPS(&x6_, x6_, 0);
    XST((R(5)+0xffffffffffffffe0ull), x6_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    x_SHUFPS(&x9_, x9_, 0);
    R(4) -= 8; STS64(R(4), 0x15dca59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce39b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_MULSS(&x0_, XLDS(0x1f6dd90ull, 4));
    R(4) -= 8; STS64(R(4), 0x15dca66ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce2ed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = XLD((R(3)+0x4ull), 4);
    x10_ = x0_;
    x11_ = XLDS(0x1f6f970ull, 16);
    x2_ = XLDS(0x1f6fb70ull, 16);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x7_ = XLD((R(7)+0x298ull), 8);
    R(1) = LD64((R(7)+0x168ull));
    x_ADDSD(&x7_, x7_);
    x8_ = XLD((R(3)), 4);
    x_SHUFPS(&x3_, x3_, 0);
    x_SHUFPS(&x10_, x10_, 0);
    x0_ = x3_;
    x_SHUFPS(&x8_, x8_, 0);
    x_ADDPS(&x0_, x11_);
    x_MULSD(&x7_, XLDS(0x1f6dce0ull, 8));
    x_ADDPS(&x2_, x3_);
    STS64((R(4)+0x70ull), 0x0ull);
    x_ADDPS(&x1_, x3_);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(7)+0x78ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x6_);
    x6_ = XLD((R(7)+0x290ull), 8);
    x_UNPCKHPS(&x1_, x2_);
    x_ADDSD(&x6_, x6_);
    x_SHUFPS(&x3_, x1_, 204);
    XST((R(5)+0xffffffffffffffb0ull), x3_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x_MULSD(&x6_, XLDS(0x1f6dce0ull, 8));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15dcb6b; }
    goto L_15dcb00;
L_15dcb00:
    R(0) = (R(7)+0x1f8ull);
    STS64((R(4)+0x70ull), R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x15dcb15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(1) = LD64((R(7)+0x168ull));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x15dcb29ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    x0_ = XLD((R(7)+0x134ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6dfd8ull, 4));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x130ull)));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x138ull)));
    ST8((R(5)+0xffffffffffffff88ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x139ull)));
    ST8((R(5)+0xffffffffffffff89ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x13aull)));
    ST8((R(5)+0xffffffffffffff8aull), (uint64_t)(uint8_t)R(0));
    goto L_15dcb6b;
L_15dcb6b:
    R(3) = LD64((R(5)+0x170ull));
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15dceed; }
    goto L_15dcb7b;
L_15dcb7b:
    STS64((R(4)+0x240ull), R(12));
    R(12) = (uint32_t)(LD8((R(5)+0x178ull)));
    STS64((R(4)+0x248ull), R(13));
    R(13) = LD64((R(5)+0x168ull));
    STS64((R(4)+0x258ull), R(15));
    R(15) = (R(7)+0x240ull);
    XSTS((R(4)+0x1a0ull), x12_, 16);
    x12_ = XLDS(0x1f6f1d0ull, 16);
    XSTS((R(4)+0x190ull), x13_, 16);
    x13_ = XLDS(0x1f6f310ull, 16);
    XSTS((R(4)+0x180ull), x14_, 16);
    x14_ = XLDS(0x1f70020ull, 16);
    XSTS((R(4)+0x170ull), x15_, 16);
    x15_ = XLDS(0x1f6f970ull, 16);
    XST((R(5)+0xffffffffffffffd0ull), x8_, 16);
    x8_ = XLDS(0x1f6f6c0ull, 16);
    goto L_15dcc00;
L_15dcc00:
    R(0) = (R(5)+0xffffffffffffffb0ull);
    x2_ = x7_;
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(5)+0xffffffffffffffe0ull);
    R(0) = (R(5)+0xffffffffffffffc0ull);
    x1_ = x6_;
    STS64((R(4)+0x28ull), R(0));
    R(1) = (R(5)+0x60ull);
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15dcc2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d4d70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = XLD((R(15)), 16);
    R(8) = (R(5)+0xffffffffffffffa0ull);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    R(2) = (R(5)+0xffffffffffffff90ull);
    x_PXOR(&x3_, XLD((R(15)), 16));
    R(1) = (R(5));
    x0_ = XLD((R(0)), 16);
    x2_ = x3_;
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    x0_ = XLD((R(15)+0x10ull), 16);
    XST((R(15)), x0_, 16);
    x1_ = XLD((R(15)+0x20ull), 16);
    XST((R(15)+0x10ull), x1_, 16);
    x0_ = XLD((R(15)+0x30ull), 16);
    XST((R(15)+0x20ull), x0_, 16);
    x1_ = XLD((R(15)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(15)+0x30ull), 16));
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    x_PXOR(&x1_, x2_);
    XST((R(15)+0x30ull), x1_, 16);
    x_PAND(&x1_, x12_);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x0_, x13_);
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x0_, x8_);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15dccb8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d2aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = XLD((R(15)), 16);
    x0_ = XLD((R(15)+0x10ull), 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(15)), 16));
    XST((R(15)), x0_, 16);
    x2_ = x3_;
    x1_ = XLD((R(15)+0x20ull), 16);
    XST((R(15)+0x10ull), x1_, 16);
    x0_ = XLD((R(15)+0x30ull), 16);
    XST((R(15)+0x20ull), x0_, 16);
    x0_ = x11_;
    x1_ = XLD((R(15)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(15)+0x30ull), 16));
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    x_PXOR(&x1_, x2_);
    XST((R(15)+0x30ull), x1_, 16);
    x_PAND(&x1_, x12_);
    x_CVTDQ2PS(&x2_, x1_);
    x_MULPS(&x2_, x13_);
    x_SUBPS(&x0_, x2_);
    x_MULPS(&x2_, x10_);
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x2_, x0_);
    x3_ = x2_;
    { XMM t_ = x2_; x_PSRAD(&t_, immx(23)); x2_ = t_; }
    x_PAND(&x3_, x14_);
    x_POR(&x3_, x15_);
    x_SUBPS(&x3_, x11_);
    x_CVTDQ2PS(&x1_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, XLDS(0x1f6fa60ull, 16));
    x_SUBPS(&x1_, XLDS(0x1f6fdc0ull, 16));
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, XLDS(0x1f6f550ull, 16));
    x_MULPS(&x3_, x3_);
    x_ADDPS(&x0_, XLDS(0x1f70170ull, 16));
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x3_, XLDS(0x1f6f5c0ull, 16));
    R(8) = R(6);
    R(0) = (uint32_t)(LD8((R(7)+0x14cull)));
    R(2) = R(13);
    R(9) = LD64((R(5)+0x150ull));
    R(1) = LD64((R(5)+0x160ull));
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(12));
    x_MAXPS(&x3_, XLDS(0x1f702e0ull, 16));
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5));
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x0_ = XLDS(0x1f6f740ull, 16);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    x_CVTTPS2DQ(&x1_, x2_);
    x_MULPS(&x0_, x3_);
    x2_ = x3_;
    x_PADDD(&x1_, XLDS(0x1f6f100ull, 16));
    x_MULPS(&x2_, x3_);
    x_ADDPS(&x0_, x11_);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(23)); x1_ = t_; }
    x_MULPS(&x2_, XLDS(0x1f6f5a0ull, 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)), 16);
    x_MULPS(&x2_, x1_);
    x1_ = XLD((R(5)+0x10ull), 16);
    x_MULPS(&x2_, x9_);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x1_, x2_);
    XST((R(5)+0x30ull), x0_, 16);
    x0_ = XLD((R(5)+0x20ull), 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x40ull), x1_, 16);
    x1_ = XLD((R(7)+0x144ull), 4);
    XST((R(5)+0x50ull), x0_, 16);
    x0_ = XLD((R(7)+0x148ull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(7)+0x140ull), 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    STS64((R(4)+0x38ull), R(15));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x30ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x15dce67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d3070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15dcea4; }
    goto L_15dce71;
L_15dce71:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15dcea4; }
    goto L_15dce78;
L_15dce78:
    x0_ = XLDS(0x1f6f530ull, 16);
    R(0) = (R(5)+0xffffffffffffffa0ull);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 16));
    R(9) = (R(5)+0xfffffffffffffff0ull);
    R(8) = R(3);
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(6);
    R(1) = (R(4)+0x70ull);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15dcea4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d4960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15dcea4;
L_15dcea4:
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15dceabull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15dcc00; }
    goto L_15dceb1;
L_15dceb1:
    x15_ = XLDS((R(4)+0x170ull), 16);
    x14_ = XLDS((R(4)+0x180ull), 16);
    x13_ = XLDS((R(4)+0x190ull), 16);
    x12_ = XLDS((R(4)+0x1a0ull), 16);
    R(15) = LDS64((R(4)+0x258ull));
    R(13) = LDS64((R(4)+0x248ull));
    R(12) = LDS64((R(4)+0x240ull));
    goto L_15dceed;
L_15dceed:
    R(11) = (R(4)+0x210ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15dcf20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15dcf20:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffeb8ull);
    { uint64_t a_ = R(4), b_ = 0x220ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLDS(0x1f6fb10ull, 16);
    R(3) = R(9);
    x1_ = XLDS(0x1f6fb00ull, 16);
    R(6) = R(2);
    R(14) = LD64((R(2)+0x10ull));
    R(7) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    x6_ = XLD((R(1)+0x70ull), 4);
    x_MULSS(&x6_, XLDS(0x1f6d970ull, 4));
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    x_SHUFPS(&x6_, x6_, 0);
    x_RCPPS(&x3_, x6_);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x9_ = XLD((R(1)+0x18ull), 4);
    x0_ = x3_;
    x_MULPS(&x0_, x6_);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    x_SUBPS(&x2_, x0_);
    x_SHUFPS(&x9_, x9_, 0);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x6_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x1_ = x2_;
    x_CMPPS(&x1_, x2_, 0);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x0_ = x1_;
    x_ANDNPS(&x1_, x3_);
    x_ANDPS(&x0_, x2_);
    x_ORPS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x0_, XLD((R(1)+0x58ull), 4));
    R(4) -= 8; STS64(R(4), 0x15dcfdeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce39b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_MULSS(&x0_, XLDS(0x1f6dd90ull, 4));
    R(4) -= 8; STS64(R(4), 0x15dcfebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce2ed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = XLD((R(3)+0x4ull), 4);
    x10_ = x0_;
    x11_ = XLDS(0x1f6f970ull, 16);
    x2_ = XLDS(0x1f6fb70ull, 16);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x7_ = XLD((R(7)+0x298ull), 8);
    R(1) = LD64((R(7)+0x168ull));
    x_ADDSD(&x7_, x7_);
    x8_ = XLD((R(3)), 4);
    x_SHUFPS(&x3_, x3_, 0);
    x_SHUFPS(&x10_, x10_, 0);
    x0_ = x3_;
    x_SHUFPS(&x8_, x8_, 0);
    x_ADDPS(&x0_, x11_);
    x_MULSD(&x7_, XLDS(0x1f6dce0ull, 8));
    x_ADDPS(&x2_, x3_);
    STS64((R(4)+0x70ull), 0x0ull);
    x_ADDPS(&x1_, x3_);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(7)+0x78ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x6_);
    x6_ = XLD((R(7)+0x290ull), 8);
    x_UNPCKHPS(&x1_, x2_);
    x_ADDSD(&x6_, x6_);
    x_SHUFPS(&x3_, x1_, 204);
    XST((R(5)+0xffffffffffffffb0ull), x3_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x_MULSD(&x6_, XLDS(0x1f6dce0ull, 8));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15dd0f0; }
    goto L_15dd085;
L_15dd085:
    R(0) = (R(7)+0x1f8ull);
    STS64((R(4)+0x70ull), R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x15dd09aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(1) = LD64((R(7)+0x168ull));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x15dd0aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    x0_ = XLD((R(7)+0x134ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6dfd8ull, 4));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x130ull)));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x138ull)));
    ST8((R(5)+0xffffffffffffff88ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x139ull)));
    ST8((R(5)+0xffffffffffffff89ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x13aull)));
    ST8((R(5)+0xffffffffffffff8aull), (uint64_t)(uint8_t)R(0));
    goto L_15dd0f0;
L_15dd0f0:
    R(3) = LD64((R(5)+0x180ull));
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15dd486; }
    goto L_15dd100;
L_15dd100:
    STS64((R(4)+0x250ull), R(12));
    R(12) = (uint32_t)(LD8((R(5)+0x188ull)));
    STS64((R(4)+0x258ull), R(13));
    R(13) = LD64((R(5)+0x178ull));
    STS64((R(4)+0x268ull), R(15));
    R(15) = (R(7)+0x240ull);
    XSTS((R(4)+0x1b0ull), x12_, 16);
    x12_ = XLDS(0x1f6f1d0ull, 16);
    XSTS((R(4)+0x1a0ull), x13_, 16);
    x13_ = XLDS(0x1f6f310ull, 16);
    XSTS((R(4)+0x190ull), x14_, 16);
    x14_ = XLDS(0x1f70020ull, 16);
    XSTS((R(4)+0x180ull), x15_, 16);
    x15_ = XLDS(0x1f6f970ull, 16);
    XST((R(5)+0xffffffffffffffd0ull), x8_, 16);
    x8_ = XLDS(0x1f6f6c0ull, 16);
    goto L_15dd190;
L_15dd190:
    R(0) = (R(5)+0xffffffffffffffb0ull);
    x2_ = x7_;
    STS64((R(4)+0x38ull), R(0));
    R(9) = (R(5)+0xfffffffffffffff0ull);
    R(0) = (R(5)+0xffffffffffffffc0ull);
    x1_ = x6_;
    STS64((R(4)+0x30ull), R(0));
    R(1) = (R(5)+0x70ull);
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15dd1c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d4ff0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = XLD((R(15)), 16);
    R(8) = (R(5)+0xffffffffffffffa0ull);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    R(2) = (R(5)+0xffffffffffffff90ull);
    x_PXOR(&x3_, XLD((R(15)), 16));
    R(1) = (R(5)+0x10ull);
    x0_ = XLD((R(0)), 16);
    x2_ = x3_;
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    x0_ = XLD((R(15)+0x10ull), 16);
    XST((R(15)), x0_, 16);
    x1_ = XLD((R(15)+0x20ull), 16);
    XST((R(15)+0x10ull), x1_, 16);
    x0_ = XLD((R(15)+0x30ull), 16);
    XST((R(15)+0x20ull), x0_, 16);
    x1_ = XLD((R(15)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(15)+0x30ull), 16));
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    x_PXOR(&x1_, x2_);
    XST((R(15)+0x30ull), x1_, 16);
    x_PAND(&x1_, x12_);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x0_, x13_);
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x0_, x8_);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15dd251ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d2aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = XLD((R(15)), 16);
    x0_ = XLD((R(15)+0x10ull), 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(15)), 16));
    XST((R(15)), x0_, 16);
    x2_ = x3_;
    x1_ = XLD((R(15)+0x20ull), 16);
    XST((R(15)+0x10ull), x1_, 16);
    x0_ = XLD((R(15)+0x30ull), 16);
    XST((R(15)+0x20ull), x0_, 16);
    x0_ = x11_;
    x1_ = XLD((R(15)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(15)+0x30ull), 16));
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    x_PXOR(&x1_, x2_);
    XST((R(15)+0x30ull), x1_, 16);
    x_PAND(&x1_, x12_);
    x_CVTDQ2PS(&x2_, x1_);
    x_MULPS(&x2_, x13_);
    x_SUBPS(&x0_, x2_);
    x_MULPS(&x2_, x10_);
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x2_, x0_);
    x3_ = x2_;
    { XMM t_ = x2_; x_PSRAD(&t_, immx(23)); x2_ = t_; }
    x_PAND(&x3_, x14_);
    x_POR(&x3_, x15_);
    x_SUBPS(&x3_, x11_);
    x_CVTDQ2PS(&x1_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, XLDS(0x1f6fa60ull, 16));
    x_SUBPS(&x1_, XLDS(0x1f6fdc0ull, 16));
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, XLDS(0x1f6f550ull, 16));
    x_MULPS(&x3_, x3_);
    x_ADDPS(&x0_, XLDS(0x1f70170ull, 16));
    R(0) = (uint32_t)(LD8((R(7)+0x14cull)));
    R(8) = R(6);
    R(9) = LD64((R(5)+0x160ull));
    R(2) = R(13);
    R(1) = LD64((R(5)+0x170ull));
    x_MULPS(&x3_, x0_);
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(12));
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0x10ull);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x3_, XLDS(0x1f6f5c0ull, 16));
    x_MAXPS(&x3_, XLDS(0x1f702e0ull, 16));
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x0_ = XLDS(0x1f6f740ull, 16);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    x_CVTTPS2DQ(&x1_, x2_);
    x_MULPS(&x0_, x3_);
    x2_ = x3_;
    x_PADDD(&x1_, XLDS(0x1f6f100ull, 16));
    x_MULPS(&x2_, x3_);
    x_ADDPS(&x0_, x11_);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(23)); x1_ = t_; }
    x_MULPS(&x2_, XLDS(0x1f6f5a0ull, 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x10ull), 16);
    x_MULPS(&x2_, x1_);
    x1_ = XLD((R(5)+0x20ull), 16);
    x_MULPS(&x2_, x9_);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x1_, x2_);
    XST((R(5)+0x40ull), x0_, 16);
    x0_ = XLD((R(5)+0x30ull), 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x50ull), x1_, 16);
    x1_ = XLD((R(7)+0x144ull), 4);
    XST((R(5)+0x60ull), x0_, 16);
    x0_ = XLD((R(7)+0x148ull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(7)+0x140ull), 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    STS64((R(4)+0x38ull), R(15));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x40ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x15dd400ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d3070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15dd43d; }
    goto L_15dd40a;
L_15dd40a:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15dd43d; }
    goto L_15dd411;
L_15dd411:
    x0_ = XLDS(0x1f6f530ull, 16);
    R(0) = (R(5)+0xffffffffffffffa0ull);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 16));
    R(9) = (R(5));
    R(8) = R(3);
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(6);
    R(1) = (R(4)+0x70ull);
    XST((R(5)), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15dd43dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d4960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15dd43d;
L_15dd43d:
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15dd444ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15dd190; }
    goto L_15dd44a;
L_15dd44a:
    x15_ = XLDS((R(4)+0x180ull), 16);
    x14_ = XLDS((R(4)+0x190ull), 16);
    x13_ = XLDS((R(4)+0x1a0ull), 16);
    x12_ = XLDS((R(4)+0x1b0ull), 16);
    R(15) = LDS64((R(4)+0x268ull));
    R(13) = LDS64((R(4)+0x258ull));
    R(12) = LDS64((R(4)+0x250ull));
    goto L_15dd486;
L_15dd486:
    R(11) = (R(4)+0x220ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15dd4c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15dd4c0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff18ull);
    { uint64_t a_ = R(4), b_ = 0x1c0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6db88ull, 4);
    R(6) = R(2);
    x_SUBSS(&x0_, XLD((R(1)+0x58ull), 4));
    R(14) = LD64((R(2)+0x10ull));
    R(7) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    x6_ = XLD((R(1)+0x70ull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x10_ = x6_;
    x_MULSS(&x10_, XLDS(0x1f6d970ull, 4));
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    x12_ = XLD((R(1)+0x18ull), 4);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    x_SHUFPS(&x10_, x10_, 0);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    x_SHUFPS(&x12_, x12_, 0);
    R(4) -= 8; STS64(R(4), 0x15dd548ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce39b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_MULSS(&x0_, XLDS(0x1f6dd90ull, 4));
    R(4) -= 8; STS64(R(4), 0x15dd555ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce2ed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    rt_ucomi(&F, x6_.f[0], (XLDS(0x1f6dff4ull, 4)).f[0]);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_XORPS(&x7_, x7_);
    x14_ = XLDS(0x1f6f970ull, 16);
    x13_ = x0_;
    x8_ = XLD((R(7)+0x78ull), 4);
    x_XORPS(&x9_, x9_);
    x_UNPCKHPS(&x1_, XLDS(0x1f6fb70ull, 16));
    x3_ = XLDS(0x1f6fb10ull, 16);
    x_UNPCKLPS(&x7_, x14_);
    x_SHUFPS(&x8_, x8_, 0);
    x_SHUFPS(&x7_, x1_, 204);
    x_SHUFPS(&x13_, x13_, 0);
    x_MULPS(&x8_, x10_);
    if (CC_P(&F)) { goto L_15dd5ad; }
    goto L_15dd5a2;
L_15dd5a2:
    if (CC_NE(&F)) { goto L_15dd5ad; }
    goto L_15dd5a4;
L_15dd5a4:
    R(1) = LD64((R(5)+0x130ull));
    goto L_15dd5c3;
L_15dd5ad:
    R(1) = LD64((R(5)+0x130ull));
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(1) = R(0);
    }
    goto L_15dd5c3;
L_15dd5c3:
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_15dd5d2; }
    goto L_15dd5cb;
L_15dd5cb:
    x0_.f[0] = (float)((int64_t)(int64_t)R(1));
    goto L_15dd5e7;
L_15dd5d2:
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
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_ADDSS(&x0_, x0_);
    goto L_15dd5e7;
L_15dd5e7:
    R(1) = LD64((R(7)+0x168ull));
    x1_ = x0_;
    x_SHUFPS(&x1_, x1_, 0);
    STS64((R(4)+0x70ull), 0x0ull);
    x_RCPPS(&x2_, x1_);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x3_, x0_);
    x_MULPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x3_, x1_);
    x0_ = x3_;
    x_CMPPS(&x0_, x3_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x6_ = x0_;
    x_ANDNPS(&x0_, x2_);
    x_ANDPS(&x6_, x3_);
    x_ORPS(&x6_, x0_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15dd6a8; }
    goto L_15dd63d;
L_15dd63d:
    R(0) = (R(7)+0x1f8ull);
    STS64((R(4)+0x70ull), R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x15dd652ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(1) = LD64((R(7)+0x168ull));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x15dd666ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    x0_ = XLD((R(7)+0x134ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6dfd8ull, 4));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x130ull)));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x138ull)));
    ST8((R(5)+0xffffffffffffff88ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x139ull)));
    ST8((R(5)+0xffffffffffffff89ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x13aull)));
    ST8((R(5)+0xffffffffffffff8aull), (uint64_t)(uint8_t)R(0));
    goto L_15dd6a8;
L_15dd6a8:
    R(3) = LD64((R(5)+0x120ull));
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15dda23; }
    goto L_15dd6b8;
L_15dd6b8:
    STS64((R(4)+0x1f0ull), R(12));
    R(12) = (R(7)+0x240ull);
    STS64((R(4)+0x1f8ull), R(13));
    R(13) = (uint32_t)(LD8((R(5)+0x128ull)));
    STS64((R(4)+0x208ull), R(15));
    x_CMPPS(&x9_, x8_, 1);
    { XMM t_ = x9_; x_PSRLD(&t_, immx(31)); x9_ = t_; }
    XSTS((R(4)+0x160ull), x11_, 16);
    x11_ = XLDS(0x1f6fba0ull, 16);
    XSTS((R(4)+0x120ull), x15_, 16);
    x15_ = XLDS(0x1f6f6c0ull, 16);
    R(15) = (uint32_t)((uint32_t)x9_.q[0]);
    x9_ = XLDS(0x1f6f970ull, 16);
    goto L_15dd720;
L_15dd720:
    x0_ = x6_;
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x7_, x11_);
    x_MULPS(&x0_, x10_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15dd750; }
    goto L_15dd733;
L_15dd733:
    x_DIVPS(&x0_, x8_);
    x1_ = x0_;
    x_CVTPS2DQ(&x0_, x0_);
    x_CVTDQ2PS(&x0_, x0_);
    x_CMPPS(&x1_, x0_, 1);
    x_ANDPS(&x1_, x9_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x0_, x8_);
    goto L_15dd750;
L_15dd750:
    x3_ = XLD((R(12)), 16);
    R(8) = (R(5)+0xffffffffffffffa0ull);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    R(2) = (R(5)+0xffffffffffffff90ull);
    x0_ = XLD((R(12)+0x10ull), 16);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(12)), 16));
    XST((R(12)), x0_, 16);
    x2_ = x3_;
    x1_ = XLD((R(12)+0x20ull), 16);
    XST((R(12)+0x10ull), x1_, 16);
    x0_ = XLD((R(12)+0x30ull), 16);
    XST((R(12)+0x20ull), x0_, 16);
    x1_ = XLD((R(12)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(12)+0x30ull), 16));
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    x_PXOR(&x1_, x2_);
    XST((R(12)+0x30ull), x1_, 16);
    x_PAND(&x1_, XLDS(0x1f6f1d0ull, 16));
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x0_, XLDS(0x1f6f310ull, 16));
    x_MULPS(&x0_, x15_);
    x_ADDPS(&x0_, x15_);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15dd7e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d2aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = XLD((R(12)), 16);
    x0_ = XLD((R(12)+0x10ull), 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(12)), 16));
    XST((R(12)), x0_, 16);
    x2_ = x3_;
    x1_ = XLD((R(12)+0x20ull), 16);
    XST((R(12)+0x10ull), x1_, 16);
    x0_ = XLD((R(12)+0x30ull), 16);
    XST((R(12)+0x20ull), x0_, 16);
    x0_ = x14_;
    x1_ = XLD((R(12)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(12)+0x30ull), 16));
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    x_PXOR(&x1_, x2_);
    XST((R(12)+0x30ull), x1_, 16);
    x_PAND(&x1_, XLDS(0x1f6f1d0ull, 16));
    x_CVTDQ2PS(&x2_, x1_);
    x_MULPS(&x2_, XLDS(0x1f6f310ull, 16));
    x_SUBPS(&x0_, x2_);
    x_MULPS(&x2_, x13_);
    x_MULPS(&x0_, x14_);
    x_ADDPS(&x2_, x0_);
    x3_ = x2_;
    { XMM t_ = x2_; x_PSRAD(&t_, immx(23)); x2_ = t_; }
    x_PAND(&x3_, XLDS(0x1f70020ull, 16));
    x_POR(&x3_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x3_, x14_);
    x_CVTDQ2PS(&x1_, x2_);
    x0_ = x3_;
    x_SUBPS(&x1_, XLDS(0x1f6fdc0ull, 16));
    x_MULPS(&x0_, XLDS(0x1f6fa60ull, 16));
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, XLDS(0x1f6f550ull, 16));
    x_MULPS(&x3_, x3_);
    x_ADDPS(&x0_, XLDS(0x1f70170ull, 16));
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x3_, XLDS(0x1f6f5c0ull, 16));
    x_MAXPS(&x3_, XLDS(0x1f702e0ull, 16));
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x9_);
    x_SUBPS(&x2_, x1_);
    x_CVTTPS2DQ(&x1_, x2_);
    x_SUBPS(&x3_, x2_);
    x_PADDD(&x1_, XLDS(0x1f6f100ull, 16));
    { XMM t_ = x1_; x_PSLLD(&t_, immx(23)); x1_ = t_; }
    x0_ = XLDS(0x1f6f740ull, 16);
    x2_ = x3_;
    R(0) = (uint32_t)(LD8((R(7)+0x14cull)));
    R(8) = R(6);
    R(9) = LD64((R(5)+0x100ull));
    R(2) = LD64((R(5)+0x118ull));
    R(1) = LD64((R(5)+0x110ull));
    x_MULPS(&x0_, x3_);
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(13));
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    x_MULPS(&x2_, x3_);
    x_ADDPS(&x0_, x14_);
    x_MULPS(&x2_, XLDS(0x1f6f5a0ull, 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_MULPS(&x2_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x_MULPS(&x2_, x12_);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x1_, x2_);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)), x1_, 16);
    x1_ = XLD((R(7)+0x144ull), 4);
    XST((R(5)+0x10ull), x0_, 16);
    x0_ = XLD((R(7)+0x148ull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(7)+0x140ull), 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    STS64((R(4)+0x38ull), R(12));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x15dd9afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d3070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15dd9ec; }
    goto L_15dd9b9;
L_15dd9b9:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15dd9ec; }
    goto L_15dd9c0;
L_15dd9c0:
    x0_ = XLDS(0x1f6f530ull, 16);
    R(0) = (R(5)+0xffffffffffffffa0ull);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 16));
    R(9) = (R(5)+0xffffffffffffffb0ull);
    R(8) = R(3);
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(6);
    R(1) = (R(4)+0x70ull);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15dd9ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d4960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15dd9ec;
L_15dd9ec:
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15dd9f3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15dd720; }
    goto L_15dd9f9;
L_15dd9f9:
    x15_ = XLDS((R(4)+0x120ull), 16);
    x11_ = XLDS((R(4)+0x160ull), 16);
    R(15) = LDS64((R(4)+0x208ull));
    R(13) = LDS64((R(4)+0x1f8ull));
    R(12) = LDS64((R(4)+0x1f0ull));
    goto L_15dda23;
L_15dda23:
    R(11) = (R(4)+0x1c0ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15dda60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15dda60:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffb38ull);
    { uint64_t a_ = R(4), b_ = 0x5a0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLDS(0x1f6fb10ull, 16);
    R(14) = R(2);
    x1_ = XLDS(0x1f6fb00ull, 16);
    R(6) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    x6_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    x13_ = XLD((R(1)+0x70ull), 4);
    x_MULSS(&x13_, XLDS(0x1f6d970ull, 4));
    R(15) = LD64((R(2)+0x10ull));
    x15_ = XLDS(0x1f6d91cull, 4);
    x8_ = XLD((R(1)+0x78ull), 4);
    x5_ = XLD((R(1)+0x140ull), 4);
    x7_ = XLD((R(9)), 4);
    x12_ = XLD((R(1)+0x18ull), 4);
    x_SHUFPS(&x13_, x13_, 0);
    x_RCPPS(&x3_, x13_);
    x_SHUFPS(&x8_, x8_, 0);
    x0_ = x3_;
    XST((R(5)+0x170ull), x3_, 16);
    x_MULPS(&x0_, x13_);
    x_MULPS(&x8_, x13_);
    x_SHUFPS(&x5_, x5_, 0);
    x_SUBPS(&x2_, x0_);
    x_SHUFPS(&x7_, x7_, 0);
    XST((R(5)+0x130ull), x13_, 16);
    x_SHUFPS(&x12_, x12_, 0);
    XST((R(5)+0xffffffffffffffe0ull), x5_, 16);
    XST((R(5)+0x310ull), x8_, 16);
    x_MULPS(&x2_, x3_);
    XST((R(5)+0x90ull), x7_, 16);
    x0_ = x2_;
    x_MULPS(&x0_, x13_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x1_ = x2_;
    XST((R(5)+0x140ull), x2_, 16);
    x_CMPPS(&x1_, x2_, 0);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x0_ = x1_;
    XST((R(5)+0x150ull), x2_, 16);
    x_ANDNPS(&x1_, x3_);
    XST((R(5)+0x160ull), x2_, 16);
    x3_ = XLD((R(9)+0x4ull), 4);
    x_ANDPS(&x0_, x2_);
    x2_ = XLDS(0x1f6fb70ull, 16);
    x_ORPS(&x0_, x1_);
    x1_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x1_, XLD((R(1)+0x58ull), 4));
    x_SHUFPS(&x3_, x3_, 0);
    x_ADDPS(&x2_, x3_);
    XST((R(5)+0x180ull), x0_, 16);
    XST((R(5)+0x190ull), x0_, 16);
    x0_ = x6_;
    x_ADDPS(&x0_, x3_);
    x_MAXSS(&x15_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0x1a0ull), x2_, 16);
    x_UNPCKLPS(&x3_, x0_);
    x_SHUFPS(&x15_, x15_, 0);
    XST((R(5)+0x1b0ull), x1_, 16);
    x_UNPCKHPS(&x1_, x2_);
    x2_ = XLDS(0x1f6e940ull, 16);
    x_SHUFPS(&x3_, x1_, 204);
    x1_ = XLD((R(1)+0x50ull), 4);
    x_MULSS(&x1_, XLDS(0x1f6d970ull, 4));
    XST((R(5)+0xa0ull), x15_, 16);
    XST((R(5)+0x1c0ull), x0_, 16);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x1d0ull), x3_, 16);
    XST((R(5)+0x320ull), x3_, 16);
    XST((R(5)+0x2c0ull), x2_, 16);
    x0_ = XLDS(0x1f6f530ull, 16);
    x4_ = XLDS(0x1f6f590ull, 16);
    x3_ = x0_;
    x14_ = XLDS(0x1f6fd00ull, 16);
    x10_ = XLDS(0x1f702a0ull, 16);
    x9_ = XLDS(0x1f6fd80ull, 16);
    x11_ = XLDS(0x1f6fbf0ull, 16);
    x_MULPS(&x3_, x1_);
    STS64((R(4)+0x70ull), 0x0ull);
    { uint64_t a_ = LD64((R(1)+0x168ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    XST((R(5)+0x10ull), x0_, 16);
    XST((R(5)+0x3e0ull), x0_, 16);
    x_ADDPS(&x3_, x2_);
    XST((R(5)+0x330ull), x1_, 16);
    XST((R(5)+0x20ull), x4_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x14_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x9_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x10_, 16);
    x_CVTPS2DQ(&x0_, x3_);
    XST((R(5)+0xffffffffffffffc0ull), x11_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLDS(0x1f702d0ull, 16);
    x_SUBPS(&x3_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    x2_ = x0_;
    x0_ = x10_;
    x_ANDPS(&x3_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x4_, x3_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    x_MULPS(&x2_, x1_);
    x3_ = x1_;
    x_MULPS(&x3_, x1_);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x2_, x9_);
    x_ADDPS(&x0_, x11_);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x3_, x3_);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x3_, x14_);
    x_ADDPS(&x2_, x3_);
    x_MULPS(&x2_, x4_);
    x_PSHUFD(&x0_, x2_, 255);
    XST((R(5)+0x50ull), x0_, 16);
    x_PSHUFD(&x14_, x2_, 0);
    if (CC_E(&F)) { goto L_15ddd7c; }
    goto L_15ddd06;
L_15ddd06:
    R(0) = (R(1)+0x1f8ull);
    STS64((R(4)+0x70ull), R(0));
    R(1) = LD64((R(1)+0x168ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x15ddd22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(6)+0x168ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x15ddd36ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x5_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x130ull)));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(6)+0x134ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6dfd8ull, 4));
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x138ull)));
    ST8((R(5)+0xffffffffffffff88ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x139ull)));
    ST8((R(5)+0xffffffffffffff89ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x13aull)));
    ST8((R(5)+0xffffffffffffff8aull), (uint64_t)(uint8_t)R(0));
    goto L_15ddd7c;
L_15ddd7c:
    R(7) = LD64((R(5)+0x500ull));
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15de359; }
    goto L_15ddd8c;
L_15ddd8c:
    x0_ = XLDS(0x1f70120ull, 16);
    x_XORPS(&x1_, x1_);
    x9_ = XLDS(0x1f6f1d0ull, 16);
    x_XORPS(&x11_, x11_);
    x10_ = XLDS(0x1f6f310ull, 16);
    XST((R(5)+0x30ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x5d0ull), R(3));
    R(3) = (R(6)+0x240ull);
    STS64((R(4)+0x5d8ull), R(12));
    R(12) = (uint32_t)(LD8((R(5)+0x508ull)));
    x_CMPPS(&x0_, x5_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(1) = (uint32_t)((uint32_t)x0_.q[0]);
    STS64((R(4)+0x5e8ull), R(13));
    R(13) = LD64((R(5)+0x4f8ull));
    ST32((R(5)+0x500ull), (uint64_t)(uint32_t)R(1));
    XST((R(5)+0x80ull), x1_, 16);
    goto L_15dde00;
L_15dde00:
    x0_ = x1_;
    XST((R(5)+0x1e0ull), x7_, 16);
    x_CMPPS(&x0_, x8_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15dded2; }
    goto L_15dde20;
L_15dde20:
    x4_ = XLDS(0x1f6f970ull, 16);
    x1_ = x13_;
    x_DIVPS(&x1_, x8_);
    x3_ = x8_;
    x_CVTPS2DQ(&x0_, x1_);
    x_CVTDQ2PS(&x2_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x1_ = XLD((R(3)), 16);
    x_ANDPS(&x0_, x4_);
    x_ADDPS(&x0_, x2_);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(3)), 16));
    x2_ = x1_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    x_MULPS(&x3_, x0_);
    XST((R(5)+0x1f0ull), x0_, 16);
    x0_ = XLD((R(3)+0x10ull), 16);
    XST((R(3)), x0_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(3)+0x10ull), x0_, 16);
    x0_ = XLD((R(3)+0x30ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(3)+0x30ull), 16));
    XST((R(5)+0x200ull), x2_, 16);
    x_PXOR(&x2_, x1_);
    XST((R(3)+0x30ull), x2_, 16);
    x_PAND(&x2_, x9_);
    x_CVTDQ2PS(&x1_, x2_);
    x_MULPS(&x1_, x10_);
    x_MULPS(&x1_, x3_);
    x_DIVPS(&x1_, x8_);
    x_CVTPS2DQ(&x0_, x1_);
    x_CVTDQ2PS(&x5_, x0_);
    x_CMPPS(&x1_, x5_, 1);
    x_ANDPS(&x1_, x4_);
    x_SUBPS(&x5_, x1_);
    x_MULPS(&x5_, x8_);
    goto L_15ddf40;
L_15dded2:
    x1_ = XLD((R(3)), 16);
    x0_ = x1_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x1_, x0_);
    x0_ = XLD((R(3)+0x10ull), 16);
    XST((R(3)), x0_, 16);
    x2_ = x1_;
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(3)+0x10ull), x0_, 16);
    x0_ = XLD((R(3)+0x30ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    x1_ = XLD((R(3)+0x30ull), 16);
    x0_ = x1_;
    XST((R(5)+0x210ull), x2_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x0_);
    x_PXOR(&x2_, x1_);
    XST((R(3)+0x30ull), x2_, 16);
    x_PAND(&x2_, x9_);
    x_CVTDQ2PS(&x5_, x2_);
    x_MULPS(&x5_, x10_);
    x_MULPS(&x5_, x13_);
    goto L_15ddf40;
L_15ddf40:
    x1_ = XLD((R(3)), 16);
    x0_ = XLD((R(3)+0x10ull), 16);
    x_MULPS(&x5_, XLD((R(5)+0x10ull), 16));
    x3_ = XLD((R(5)+0x20ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(3)), 16));
    XST((R(3)), x0_, 16);
    x2_ = x1_;
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(3)+0x10ull), x0_, 16);
    x0_ = XLD((R(3)+0x30ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    x0_ = x6_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    x1_ = XLD((R(3)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(3)+0x30ull), 16));
    XST((R(5)+0x220ull), x2_, 16);
    x_PXOR(&x2_, x1_);
    XST((R(3)+0x30ull), x2_, 16);
    x_PAND(&x2_, x9_);
    x_CVTDQ2PS(&x7_, x2_);
    x2_ = x5_;
    x_MULPS(&x7_, x10_);
    x_SUBPS(&x0_, x7_);
    x_MULPS(&x7_, x15_);
    x_MULPS(&x0_, x6_);
    XST((R(5)+0x240ull), x7_, 16);
    XST((R(5)+0x230ull), x0_, 16);
    x_ADDPS(&x7_, x0_);
    x_CVTPS2DQ(&x0_, x5_);
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x2_ = XLD((R(5)+0x30ull), 16);
    x_ADDPS(&x2_, x5_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x15_ = x0_;
    x1_ = x0_;
    x_MULPS(&x15_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_ADDPS(&x15_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_ADDPS(&x0_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_MULPS(&x15_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x15_, x0_);
    x_CVTPS2DQ(&x0_, x2_);
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_ADDPS(&x15_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x15_, x3_);
    x3_ = XLD((R(5)+0x20ull), 16);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x6_ = x0_;
    x1_ = x0_;
    x_MULPS(&x6_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_ADDPS(&x6_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_ADDPS(&x0_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_MULPS(&x6_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x6_, x0_);
    x_SQRTPS(&x0_, x7_);
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_ADDPS(&x6_, x1_);
    x_MULPS(&x6_, x3_);
    x3_ = x0_;
    x_MULPS(&x3_, x15_);
    x_MULPS(&x0_, x6_);
    XST((R(5)+0x340ull), x3_, 16);
    XST((R(5)+0x40ull), x6_, 16);
    XST((R(5)+0x350ull), x0_, 16);
    XST((R(5)+0xb0ull), x3_, 16);
    XST((R(5)+0xc0ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15de1a6; }
    goto L_15de09f;
L_15de09f:
    x1_ = XLDS(0x1f6f970ull, 16);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    x6_ = XLDS(0x1f6f3a0ull, 16);
    R(2) = R(3);
    XST((R(5)+0x250ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15de0c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d2d30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(3)), 16);
    x0_ = x1_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x1_, x0_);
    x0_ = XLD((R(3)+0x10ull), 16);
    XST((R(3)), x0_, 16);
    x2_ = x1_;
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(3)+0x10ull), x0_, 16);
    x0_ = XLD((R(3)+0x30ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    x1_ = XLD((R(3)+0x30ull), 16);
    x0_ = x1_;
    XST((R(5)+0x260ull), x2_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x0_);
    x0_ = x9_;
    x_PXOR(&x2_, x1_);
    XST((R(3)+0x30ull), x2_, 16);
    x_PAND(&x0_, x2_);
    x3_ = XLD((R(5)+0xb0ull), 16);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLDS(0x1f6f970ull, 16);
    x_MULPS(&x1_, x10_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x6_, x1_);
    x_MULPS(&x0_, XLDS(0x1f6f970ull, 16));
    XST((R(5)+0x270ull), x6_, 16);
    x_ADDPS(&x0_, x6_);
    x6_ = XLD((R(5)+0x40ull), 16);
    x_SQRTPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xc0ull), 16);
    x2_ = x1_;
    x_MULPS(&x1_, XLD((R(5)), 16));
    x_MULPS(&x2_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    XST((R(5)+0x370ull), x1_, 16);
    XST((R(5)), x1_, 16);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0x360ull), x2_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x2_, 16);
    x_SUBPS(&x2_, x3_);
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_MULPS(&x2_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x2_, x3_);
    XST((R(5)+0x390ull), x1_, 16);
    XST((R(5)+0x380ull), x2_, 16);
    goto L_15de1ac;
L_15de1a6:
    x2_ = x3_;
    x1_ = x0_;
    goto L_15de1ac;
L_15de1ac:
    R(9) = LD64((R(5)+0x4e0ull));
    R(8) = R(14);
    R(1) = LD64((R(5)+0x4f0ull));
    R(2) = R(13);
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(12));
    x_MULPS(&x1_, x14_);
    x_MULPS(&x0_, x12_);
    x_MULPS(&x2_, x14_);
    XST((R(5)+0x3b0ull), x1_, 16);
    XST((R(5)+0x3d0ull), x1_, 16);
    XST((R(5)+0xe0ull), x1_, 16);
    x1_ = XLD((R(5)+0x50ull), 16);
    XST((R(5)+0x110ull), x0_, 16);
    XST((R(5)+0xf0ull), x1_, 16);
    XST((R(5)+0x3a0ull), x2_, 16);
    XST((R(5)+0x3c0ull), x2_, 16);
    XST((R(5)+0xd0ull), x2_, 16);
    XST((R(5)+0x120ull), x11_, 16);
    x_MULPS(&x3_, x12_);
    XST((R(5)+0x280ull), x11_, 16);
    XST((R(5)+0x100ull), x3_, 16);
    R(0) = (uint32_t)(LD8((R(6)+0x14cull)));
    x0_ = XLD((R(6)+0x148ull), 4);
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0xd0ull);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(6)+0x144ull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x40ull), x0_, 4);
    STS64((R(4)+0x38ull), R(3));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x100ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x15de27full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d3070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15de311; }
    goto L_15de28d;
L_15de28d:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15de311; }
    goto L_15de294;
L_15de294:
    x2_ = XLDS(0x1f6f6c0ull, 16);
    R(0) = (R(5)+0x60ull);
    x1_ = x7_;
    XST((R(5)+0x290ull), x2_, 16);
    x_MULPS(&x1_, x6_);
    R(9) = (R(5)+0x70ull);
    R(8) = R(7);
    R(2) = R(14);
    x0_ = x2_;
    x_MULPS(&x7_, x15_);
    R(1) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0x2a0ull), x2_, 16);
    XST((R(5)+0x2b0ull), x1_, 16);
    x_MULPS(&x1_, x2_);
    XST((R(5)+0x2d0ull), x2_, 16);
    XST((R(5)+0x2e0ull), x2_, 16);
    XST((R(5)+0x2f0ull), x7_, 16);
    x_MULPS(&x7_, x2_);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0x3f0ull), x1_, 16);
    x_ADDPS(&x2_, x7_);
    XST((R(5)+0x60ull), x0_, 16);
    XST((R(5)+0x300ull), x7_, 16);
    XST((R(5)+0x70ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x15de311ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d4960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15de311;
L_15de311:
    x6_ = XLDS(0x1f6f970ull, 16);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x1_ = XLD((R(5)+0x80ull), 16);
    x7_ = XLD((R(5)+0x90ull), 16);
    x15_ = XLD((R(5)+0xa0ull), 16);
    R(1) = (uint32_t)(LD32((R(5)+0x500ull)));
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15de33bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15dde00; }
    goto L_15de341;
L_15de341:
    R(13) = LDS64((R(4)+0x5e8ull));
    R(12) = LDS64((R(4)+0x5d8ull));
    R(3) = LDS64((R(4)+0x5d0ull));
    goto L_15de359;
L_15de359:
    R(11) = (R(4)+0x5a0ull);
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15de3b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15de3b0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffb58ull);
    { uint64_t a_ = R(4), b_ = 0x580ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLDS(0x1f6fb10ull, 16);
    R(14) = R(2);
    x1_ = XLDS(0x1f6fb00ull, 16);
    R(6) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    x10_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    x4_ = XLD((R(1)+0x70ull), 4);
    x_MULSS(&x4_, XLDS(0x1f6d970ull, 4));
    R(15) = LD64((R(2)+0x10ull));
    x_SHUFPS(&x4_, x4_, 0);
    XST((R(5)+0x60ull), x4_, 16);
    x9_ = XLD((R(1)+0x18ull), 4);
    x_RCPPS(&x3_, x4_);
    x_SHUFPS(&x9_, x9_, 0);
    x0_ = x3_;
    XST((R(5)+0x190ull), x3_, 16);
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x1_ = x2_;
    XST((R(5)+0x160ull), x2_, 16);
    x_CMPPS(&x1_, x2_, 0);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x0_ = x1_;
    XST((R(5)+0x170ull), x2_, 16);
    x_ANDPS(&x0_, x2_);
    XST((R(5)+0x180ull), x2_, 16);
    x2_ = XLDS(0x1f6fb70ull, 16);
    x_ANDNPS(&x1_, x3_);
    x3_ = XLD((R(9)+0x4ull), 4);
    x_ORPS(&x0_, x1_);
    x1_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x1_, XLD((R(1)+0x58ull), 4));
    XST((R(5)+0x1a0ull), x0_, 16);
    XST((R(5)+0x1b0ull), x0_, 16);
    x0_ = XLDS(0x1f6d91cull, 4);
    x_SHUFPS(&x3_, x3_, 0);
    x_MAXSS(&x0_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_ADDPS(&x1_, x3_);
    x_ADDPS(&x2_, x3_);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x70ull), x0_, 16);
    x0_ = x10_;
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x2f0ull), x1_, 16);
    x_UNPCKHPS(&x1_, x2_);
    XST((R(5)+0x1c0ull), x2_, 16);
    x_UNPCKLPS(&x3_, x0_);
    XST((R(5)+0x2e0ull), x0_, 16);
    x_SHUFPS(&x3_, x1_, 204);
    XST((R(5)+0x30ull), x3_, 16);
    x0_ = XLD((R(1)+0x78ull), 4);
    x14_ = XLD((R(1)+0x140ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x4_);
    XST((R(5)+0x290ull), x3_, 16);
    x_SHUFPS(&x14_, x14_, 0);
    XST((R(5)+0x40ull), x0_, 16);
    x7_ = XLD((R(1)+0x290ull), 8);
    x13_ = XLD((R(1)+0x298ull), 8);
    x_ADDSD(&x7_, x7_);
    x0_ = XLD((R(9)), 4);
    x_ADDSD(&x13_, x13_);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x20ull), x0_, 16);
    x_MULSD(&x7_, XLDS(0x1f6dce0ull, 8));
    x_MULSD(&x13_, XLDS(0x1f6dce0ull, 8));
    XST((R(5)+0x4b0ull), x7_, 8);
    XST((R(5)+0x4b8ull), x13_, 8);
    x0_ = XLDS(0x1f6f530ull, 16);
    x1_ = XLD((R(1)+0x50ull), 4);
    x3_ = x0_;
    x_MULSS(&x1_, XLDS(0x1f6d970ull, 4));
    STS64((R(4)+0x70ull), 0x0ull);
    { uint64_t a_ = LD64((R(1)+0x168ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    x2_ = XLDS(0x1f6e940ull, 16);
    x4_ = XLDS(0x1f6f590ull, 16);
    x11_ = XLDS(0x1f6fd00ull, 16);
    x6_ = XLDS(0x1f702a0ull, 16);
    x5_ = XLDS(0x1f6fd80ull, 16);
    x8_ = XLDS(0x1f6fbf0ull, 16);
    XST((R(5)+0x80ull), x0_, 16);
    XST((R(5)+0x1d0ull), x0_, 16);
    XST((R(5)+0x300ull), x2_, 16);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x3_, x1_);
    XST((R(5)+0x3b0ull), x1_, 16);
    XST((R(5)+0x90ull), x4_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x11_, 16);
    x_ADDPS(&x3_, x2_);
    XST((R(5)+0xffffffffffffffa0ull), x5_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x8_, 16);
    x_CVTPS2DQ(&x0_, x3_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLDS(0x1f702d0ull, 16);
    x_SUBPS(&x3_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    x2_ = x0_;
    x0_ = x6_;
    x_ANDPS(&x3_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x4_, x3_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    x_MULPS(&x2_, x1_);
    x3_ = x1_;
    x_MULPS(&x3_, x1_);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x2_, x5_);
    x_ADDPS(&x0_, x8_);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x3_, x3_);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x3_, x11_);
    x_ADDPS(&x2_, x3_);
    x_MULPS(&x2_, x4_);
    x_PSHUFD(&x0_, x2_, 255);
    XST((R(5)+0xb0ull), x0_, 16);
    x_PSHUFD(&x11_, x2_, 0);
    if (CC_E(&F)) { goto L_15de6dc; }
    goto L_15de66a;
L_15de66a:
    R(0) = (R(1)+0x1f8ull);
    STS64((R(4)+0x70ull), R(0));
    R(1) = LD64((R(1)+0x168ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x15de686ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(6)+0x168ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x15de69aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x130ull)));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(6)+0x134ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6dfd8ull, 4));
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x138ull)));
    ST8((R(5)+0xffffffffffffff88ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x139ull)));
    ST8((R(5)+0xffffffffffffff89ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x13aull)));
    ST8((R(5)+0xffffffffffffff8aull), (uint64_t)(uint8_t)R(0));
    goto L_15de6dc;
L_15de6dc:
    R(7) = LD64((R(5)+0x4e0ull));
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15debe5; }
    goto L_15de6ec;
L_15de6ec:
    x0_ = XLDS(0x1f70120ull, 16);
    x_XORPS(&x8_, x8_);
    x6_ = XLDS(0x1f6f1d0ull, 16);
    STS64((R(4)+0x5c8ull), R(3));
    R(3) = (R(6)+0x240ull);
    STS64((R(4)+0x578ull), R(12));
    R(12) = (uint32_t)(LD8((R(5)+0x4e8ull)));
    XST((R(5)+0xa0ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x570ull), R(13));
    R(13) = LD64((R(5)+0x4d8ull));
    XSTS((R(4)+0x500ull), x12_, 16);
    x12_ = XLDS(0x1f6f310ull, 16);
    x_CMPPS(&x0_, x14_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    XSTS((R(4)+0x4d0ull), x15_, 16);
    x_XORPS(&x15_, x15_);
    ST32((R(5)+0x4e0ull), x0_.q[0]);
    XST((R(5)+0xffffffffffffffe0ull), x6_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x12_, 16);
    goto L_15de771;
L_15de771:
    x0_ = XLD((R(5)+0x20ull), 16);
    R(0) = (R(5)+0x30ull);
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(5)+0x60ull);
    R(0) = (R(5)+0x40ull);
    XST((R(5)+0x50ull), x0_, 16);
    STS64((R(4)+0x28ull), R(0));
    R(1) = (R(5)+0x1e0ull);
    R(0) = (R(5)+0x50ull);
    x2_ = x13_;
    x1_ = x7_;
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15de7abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d4d70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(3)), 16);
    x0_ = XLD((R(3)+0x10ull), 16);
    x3_ = XLD((R(5)+0x90ull), 16);
    x4_ = XLD((R(0)), 16);
    x_MULPS(&x4_, XLD((R(5)+0x80ull), 16));
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(3)), 16));
    XST((R(3)), x0_, 16);
    x2_ = x1_;
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(3)+0x10ull), x0_, 16);
    x0_ = XLD((R(3)+0x30ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    x0_ = x10_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    x1_ = XLD((R(3)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(3)+0x30ull), 16));
    XST((R(5)+0x1f0ull), x2_, 16);
    x_PXOR(&x2_, x1_);
    XST((R(3)+0x30ull), x2_, 16);
    x_PAND(&x2_, x6_);
    x_CVTDQ2PS(&x7_, x2_);
    x2_ = x4_;
    x_MULPS(&x7_, x12_);
    x_SUBPS(&x0_, x7_);
    x_MULPS(&x7_, XLD((R(5)+0x70ull), 16));
    x_MULPS(&x0_, x10_);
    XST((R(5)+0x210ull), x7_, 16);
    XST((R(5)+0x200ull), x0_, 16);
    x_ADDPS(&x7_, x0_);
    x_CVTPS2DQ(&x0_, x4_);
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x2_ = XLD((R(5)+0xa0ull), 16);
    x_ADDPS(&x2_, x4_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x12_ = x0_;
    x1_ = x0_;
    x_MULPS(&x12_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_ADDPS(&x12_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_ADDPS(&x0_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_MULPS(&x12_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x12_, x0_);
    x_CVTPS2DQ(&x0_, x2_);
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_ADDPS(&x12_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x12_, x3_);
    x3_ = XLD((R(5)+0x90ull), 16);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x13_ = x0_;
    x1_ = x0_;
    x_MULPS(&x13_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_MULPS(&x1_, x0_);
    x_ADDPS(&x13_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_MULPS(&x13_, x1_);
    { uint64_t a_ = LD32((R(5)+0x4e0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_SQRTPS(&x2_, x7_);
    x_ADDPS(&x0_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x13_, x0_);
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_ADDPS(&x13_, x1_);
    x_MULPS(&x13_, x3_);
    x3_ = x2_;
    x_MULPS(&x3_, x12_);
    x_MULPS(&x2_, x13_);
    XST((R(5)+0x310ull), x3_, 16);
    XST((R(5)+0xe0ull), x3_, 16);
    XST((R(5)+0x320ull), x2_, 16);
    XST((R(5)+0xf0ull), x2_, 16);
    if (CC_E(&F)) { goto L_15dea1b; }
    goto L_15de923;
L_15de923:
    x6_ = XLDS(0x1f6f3a0ull, 16);
    R(1) = (R(5));
    R(2) = R(3);
    XST((R(5)+0x220ull), x10_, 16);
    R(4) -= 8; STS64(R(4), 0x15de93eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d2d30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(3)), 16);
    x0_ = x1_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x1_, x0_);
    x0_ = XLD((R(3)+0x10ull), 16);
    XST((R(3)), x0_, 16);
    x2_ = x1_;
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(3)+0x10ull), x0_, 16);
    x0_ = XLD((R(3)+0x30ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    x1_ = XLD((R(3)+0x30ull), 16);
    x0_ = x1_;
    XST((R(5)+0x230ull), x2_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x0_);
    x_PXOR(&x2_, x1_);
    x1_ = x10_;
    XST((R(3)+0x30ull), x2_, 16);
    x_PAND(&x2_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x3_ = XLD((R(5)+0xe0ull), 16);
    x_CVTDQ2PS(&x0_, x2_);
    x2_ = XLD((R(5)+0xf0ull), 16);
    x_MULPS(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x6_, x0_);
    x_MULPS(&x1_, x10_);
    XST((R(5)+0x240ull), x6_, 16);
    x_ADDPS(&x6_, x1_);
    x_SQRTPS(&x0_, x6_);
    x6_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x1_ = x0_;
    x_MULPS(&x0_, XLD((R(5)+0x10ull), 16));
    x_MULPS(&x1_, XLD((R(5)), 16));
    XST((R(5)+0x340ull), x0_, 16);
    XST((R(5)+0x10ull), x0_, 16);
    x_SUBPS(&x0_, x2_);
    XST((R(5)+0x330ull), x1_, 16);
    XST((R(5)), x1_, 16);
    x_SUBPS(&x1_, x3_);
    x_MULPS(&x0_, x14_);
    x_MULPS(&x1_, x14_);
    x_ADDPS(&x0_, x2_);
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0x360ull), x0_, 16);
    XST((R(5)+0x350ull), x1_, 16);
    goto L_15dea21;
L_15dea1b:
    x1_ = x3_;
    x0_ = x2_;
    goto L_15dea21;
L_15dea21:
    R(9) = LD64((R(5)+0x4c0ull));
    R(8) = R(14);
    R(1) = LD64((R(5)+0x4d0ull));
    R(2) = R(13);
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(12));
    x_MULPS(&x0_, x11_);
    x_MULPS(&x1_, x11_);
    XST((R(5)+0x150ull), x8_, 16);
    XST((R(5)+0x380ull), x0_, 16);
    XST((R(5)+0x3a0ull), x0_, 16);
    XST((R(5)+0x110ull), x0_, 16);
    x0_ = XLD((R(5)+0xb0ull), 16);
    XST((R(5)+0x120ull), x0_, 16);
    XST((R(5)+0x370ull), x1_, 16);
    XST((R(5)+0x390ull), x1_, 16);
    XST((R(5)+0x100ull), x1_, 16);
    x_MULPS(&x3_, x9_);
    x_MULPS(&x2_, x9_);
    XST((R(5)+0x250ull), x8_, 16);
    XST((R(5)+0x130ull), x3_, 16);
    XST((R(5)+0x140ull), x2_, 16);
    R(0) = (uint32_t)(LD8((R(6)+0x14cull)));
    x0_ = XLD((R(6)+0x148ull), 4);
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0x100ull);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(6)+0x144ull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    XSTS((R(4)+0x40ull), x15_, 4);
    STS64((R(4)+0x38ull), R(3));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x130ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x15deaf5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d3070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15deb98; }
    goto L_15deb03;
L_15deb03:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15deb98; }
    goto L_15deb0e;
L_15deb0e:
    x2_ = XLDS(0x1f6f6c0ull, 16);
    R(0) = (R(5)+0xc0ull);
    x1_ = x7_;
    XST((R(5)+0x260ull), x2_, 16);
    x_MULPS(&x1_, x13_);
    R(9) = (R(5)+0xd0ull);
    R(8) = R(7);
    R(2) = R(14);
    x0_ = x2_;
    x_MULPS(&x7_, x12_);
    R(1) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0x270ull), x2_, 16);
    XST((R(5)+0x280ull), x1_, 16);
    x_MULPS(&x1_, x2_);
    XST((R(5)+0x2a0ull), x2_, 16);
    XST((R(5)+0x2b0ull), x2_, 16);
    XST((R(5)+0x2c0ull), x7_, 16);
    x_MULPS(&x7_, x2_);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0x3c0ull), x1_, 16);
    x_ADDPS(&x2_, x7_);
    XST((R(5)+0xc0ull), x0_, 16);
    XST((R(5)+0x2d0ull), x7_, 16);
    XST((R(5)+0xd0ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x15deb98ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d4960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15deb98;
L_15deb98:
    x12_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x7_ = XLD((R(5)+0x4b0ull), 8);
    x13_ = XLD((R(5)+0x4b8ull), 8);
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15debb5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15de771; }
    goto L_15debbb;
L_15debbb:
    x15_ = XLDS((R(4)+0x4d0ull), 16);
    x12_ = XLDS((R(4)+0x500ull), 16);
    R(13) = LDS64((R(4)+0x570ull));
    R(12) = LDS64((R(4)+0x578ull));
    R(3) = LDS64((R(4)+0x5c8ull));
    goto L_15debe5;
L_15debe5:
    R(11) = (R(4)+0x580ull);
    x6_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff60ull), 16);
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15dec30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15dec30:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffb58ull);
    { uint64_t a_ = R(4), b_ = 0x580ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLDS(0x1f6fb10ull, 16);
    R(14) = R(2);
    x1_ = XLDS(0x1f6fb00ull, 16);
    R(6) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    x10_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    x4_ = XLD((R(1)+0x70ull), 4);
    R(15) = LD64((R(2)+0x10ull));
    x_MULSS(&x4_, XLDS(0x1f6d970ull, 4));
    x_SHUFPS(&x4_, x4_, 0);
    XST((R(5)+0x70ull), x4_, 16);
    x_RCPPS(&x3_, x4_);
    x0_ = x3_;
    XST((R(5)+0x1a0ull), x3_, 16);
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x1_ = x2_;
    XST((R(5)+0x170ull), x2_, 16);
    x_CMPPS(&x1_, x2_, 0);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x0_ = x1_;
    XST((R(5)+0x180ull), x2_, 16);
    x_ANDPS(&x0_, x2_);
    XST((R(5)+0x190ull), x2_, 16);
    x2_ = XLDS(0x1f6fb70ull, 16);
    x_ANDNPS(&x1_, x3_);
    x_ORPS(&x0_, x1_);
    x1_ = XLDS(0x1f6db88ull, 4);
    XST((R(5)+0x60ull), x0_, 16);
    x_SUBSS(&x1_, XLD((R(1)+0x58ull), 4));
    x3_ = XLD((R(9)+0x4ull), 4);
    x9_ = XLD((R(1)+0x18ull), 4);
    XST((R(5)+0x1b0ull), x0_, 16);
    x0_ = XLDS(0x1f6d91cull, 4);
    x_MAXSS(&x0_, x1_);
    x_SHUFPS(&x3_, x3_, 0);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_ADDPS(&x2_, x3_);
    x_ADDPS(&x1_, x3_);
    x_SHUFPS(&x9_, x9_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x80ull), x0_, 16);
    x0_ = x10_;
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x2f0ull), x1_, 16);
    x_UNPCKHPS(&x1_, x2_);
    XST((R(5)+0x1c0ull), x2_, 16);
    x_UNPCKLPS(&x3_, x0_);
    XST((R(5)+0x2e0ull), x0_, 16);
    x_SHUFPS(&x3_, x1_, 204);
    XST((R(5)+0x30ull), x3_, 16);
    x0_ = XLD((R(1)+0x78ull), 4);
    x14_ = XLD((R(1)+0x140ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x4_);
    XST((R(5)+0x290ull), x3_, 16);
    x_SHUFPS(&x14_, x14_, 0);
    XST((R(5)+0x40ull), x0_, 16);
    x7_ = XLD((R(1)+0x290ull), 8);
    x13_ = XLD((R(1)+0x298ull), 8);
    x_ADDSD(&x7_, x7_);
    x0_ = XLD((R(9)), 4);
    x_ADDSD(&x13_, x13_);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x20ull), x0_, 16);
    x_MULSD(&x7_, XLDS(0x1f6dce0ull, 8));
    x_MULSD(&x13_, XLDS(0x1f6dce0ull, 8));
    XST((R(5)+0x4b0ull), x7_, 8);
    XST((R(5)+0x4b8ull), x13_, 8);
    x0_ = XLDS(0x1f6f530ull, 16);
    x1_ = XLD((R(1)+0x50ull), 4);
    x3_ = x0_;
    x_MULSS(&x1_, XLDS(0x1f6d970ull, 4));
    STS64((R(4)+0x70ull), 0x0ull);
    { uint64_t a_ = LD64((R(1)+0x168ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    x2_ = XLDS(0x1f6e940ull, 16);
    x4_ = XLDS(0x1f6f590ull, 16);
    x11_ = XLDS(0x1f6fd00ull, 16);
    x6_ = XLDS(0x1f702a0ull, 16);
    x5_ = XLDS(0x1f6fd80ull, 16);
    x8_ = XLDS(0x1f6fbf0ull, 16);
    XST((R(5)+0x90ull), x0_, 16);
    XST((R(5)+0x1d0ull), x0_, 16);
    XST((R(5)+0x300ull), x2_, 16);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x3_, x1_);
    XST((R(5)+0x3b0ull), x1_, 16);
    XST((R(5)+0xa0ull), x4_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x11_, 16);
    x_ADDPS(&x3_, x2_);
    XST((R(5)+0xffffffffffffffa0ull), x5_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x8_, 16);
    x_CVTPS2DQ(&x0_, x3_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLDS(0x1f702d0ull, 16);
    x_SUBPS(&x3_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    x2_ = x0_;
    x0_ = x6_;
    x_ANDPS(&x3_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x4_, x3_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    x_MULPS(&x2_, x1_);
    x3_ = x1_;
    x_MULPS(&x3_, x1_);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x2_, x5_);
    x_ADDPS(&x0_, x8_);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x3_, x3_);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x3_, x11_);
    x_ADDPS(&x2_, x3_);
    x_MULPS(&x2_, x4_);
    x_PSHUFD(&x0_, x2_, 255);
    XST((R(5)+0xc0ull), x0_, 16);
    x_PSHUFD(&x11_, x2_, 0);
    if (CC_E(&F)) { goto L_15def5c; }
    goto L_15deeea;
L_15deeea:
    R(0) = (R(1)+0x1f8ull);
    STS64((R(4)+0x70ull), R(0));
    R(1) = LD64((R(1)+0x168ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x15def06ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(6)+0x168ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x15def1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x130ull)));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(6)+0x134ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6dfd8ull, 4));
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x138ull)));
    ST8((R(5)+0xffffffffffffff88ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x139ull)));
    ST8((R(5)+0xffffffffffffff89ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x13aull)));
    ST8((R(5)+0xffffffffffffff8aull), (uint64_t)(uint8_t)R(0));
    goto L_15def5c;
L_15def5c:
    R(7) = LD64((R(5)+0x4e0ull));
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15df471; }
    goto L_15def6c;
L_15def6c:
    x0_ = XLDS(0x1f70120ull, 16);
    x_XORPS(&x8_, x8_);
    x6_ = XLDS(0x1f6f1d0ull, 16);
    STS64((R(4)+0x5c8ull), R(3));
    R(3) = (R(6)+0x240ull);
    STS64((R(4)+0x578ull), R(12));
    R(12) = (uint32_t)(LD8((R(5)+0x4e8ull)));
    XST((R(5)+0xb0ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x570ull), R(13));
    R(13) = LD64((R(5)+0x4d8ull));
    XSTS((R(4)+0x500ull), x12_, 16);
    x12_ = XLDS(0x1f6f310ull, 16);
    x_CMPPS(&x0_, x14_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    XSTS((R(4)+0x4d0ull), x15_, 16);
    x_XORPS(&x15_, x15_);
    ST32((R(5)+0x4e0ull), x0_.q[0]);
    XST((R(5)+0xffffffffffffffe0ull), x6_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x12_, 16);
    goto L_15deff1;
L_15deff1:
    x0_ = XLD((R(5)+0x20ull), 16);
    R(0) = (R(5)+0x30ull);
    STS64((R(4)+0x38ull), R(0));
    R(9) = (R(5)+0x70ull);
    R(0) = (R(5)+0x40ull);
    XST((R(5)+0x50ull), x0_, 16);
    STS64((R(4)+0x30ull), R(0));
    R(1) = (R(5)+0x1e0ull);
    R(0) = (R(5)+0x50ull);
    x2_ = x13_;
    STS64((R(4)+0x28ull), R(0));
    x1_ = x7_;
    R(0) = (R(5)+0x60ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15df034ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d4ff0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(3)), 16);
    x0_ = XLD((R(3)+0x10ull), 16);
    x3_ = XLD((R(5)+0xa0ull), 16);
    x4_ = XLD((R(0)), 16);
    x_MULPS(&x4_, XLD((R(5)+0x90ull), 16));
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(3)), 16));
    XST((R(3)), x0_, 16);
    x2_ = x1_;
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(3)+0x10ull), x0_, 16);
    x0_ = XLD((R(3)+0x30ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    x0_ = x10_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    x1_ = XLD((R(3)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(3)+0x30ull), 16));
    XST((R(5)+0x1f0ull), x2_, 16);
    x_PXOR(&x2_, x1_);
    XST((R(3)+0x30ull), x2_, 16);
    x_PAND(&x2_, x6_);
    x_CVTDQ2PS(&x7_, x2_);
    x2_ = x4_;
    x_MULPS(&x7_, x12_);
    x_SUBPS(&x0_, x7_);
    x_MULPS(&x7_, XLD((R(5)+0x80ull), 16));
    x_MULPS(&x0_, x10_);
    XST((R(5)+0x210ull), x7_, 16);
    XST((R(5)+0x200ull), x0_, 16);
    x_ADDPS(&x7_, x0_);
    x_CVTPS2DQ(&x0_, x4_);
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x2_ = XLD((R(5)+0xb0ull), 16);
    x_ADDPS(&x2_, x4_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x12_ = x0_;
    x1_ = x0_;
    x_MULPS(&x12_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_ADDPS(&x12_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_ADDPS(&x0_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_MULPS(&x12_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x12_, x0_);
    x_CVTPS2DQ(&x0_, x2_);
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_ADDPS(&x12_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x12_, x3_);
    x3_ = XLD((R(5)+0xa0ull), 16);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x13_ = x0_;
    x_MULPS(&x13_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_MULPS(&x1_, x0_);
    { uint64_t a_ = LD32((R(5)+0x4e0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_ADDPS(&x13_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_SQRTPS(&x2_, x7_);
    x_ADDPS(&x0_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_MULPS(&x13_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x13_, x0_);
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_ADDPS(&x13_, x1_);
    x_MULPS(&x13_, x3_);
    x3_ = x2_;
    x_MULPS(&x3_, x12_);
    x_MULPS(&x2_, x13_);
    XST((R(5)+0x310ull), x3_, 16);
    XST((R(5)+0xf0ull), x3_, 16);
    XST((R(5)+0x320ull), x2_, 16);
    XST((R(5)+0x100ull), x2_, 16);
    if (CC_E(&F)) { goto L_15df2a7; }
    goto L_15df1af;
L_15df1af:
    x6_ = XLDS(0x1f6f3a0ull, 16);
    R(1) = (R(5));
    R(2) = R(3);
    XST((R(5)+0x220ull), x10_, 16);
    R(4) -= 8; STS64(R(4), 0x15df1caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d2d30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(3)), 16);
    x0_ = x1_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x1_, x0_);
    x0_ = XLD((R(3)+0x10ull), 16);
    XST((R(3)), x0_, 16);
    x2_ = x1_;
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(3)+0x10ull), x0_, 16);
    x0_ = XLD((R(3)+0x30ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    x1_ = XLD((R(3)+0x30ull), 16);
    x0_ = x1_;
    XST((R(5)+0x230ull), x2_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x0_);
    x_PXOR(&x2_, x1_);
    x1_ = x10_;
    XST((R(3)+0x30ull), x2_, 16);
    x_PAND(&x2_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x3_ = XLD((R(5)+0xf0ull), 16);
    x_CVTDQ2PS(&x0_, x2_);
    x2_ = XLD((R(5)+0x100ull), 16);
    x_MULPS(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x6_, x0_);
    x_MULPS(&x1_, x10_);
    XST((R(5)+0x240ull), x6_, 16);
    x_ADDPS(&x6_, x1_);
    x_SQRTPS(&x0_, x6_);
    x6_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x1_ = x0_;
    x_MULPS(&x0_, XLD((R(5)+0x10ull), 16));
    x_MULPS(&x1_, XLD((R(5)), 16));
    XST((R(5)+0x340ull), x0_, 16);
    XST((R(5)+0x10ull), x0_, 16);
    x_SUBPS(&x0_, x2_);
    XST((R(5)+0x330ull), x1_, 16);
    XST((R(5)), x1_, 16);
    x_SUBPS(&x1_, x3_);
    x_MULPS(&x0_, x14_);
    x_MULPS(&x1_, x14_);
    x_ADDPS(&x0_, x2_);
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0x360ull), x0_, 16);
    XST((R(5)+0x350ull), x1_, 16);
    goto L_15df2ad;
L_15df2a7:
    x1_ = x3_;
    x0_ = x2_;
    goto L_15df2ad;
L_15df2ad:
    R(9) = LD64((R(5)+0x4c0ull));
    R(8) = R(14);
    R(1) = LD64((R(5)+0x4d0ull));
    R(2) = R(13);
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(12));
    x_MULPS(&x0_, x11_);
    x_MULPS(&x1_, x11_);
    XST((R(5)+0x130ull), x8_, 16);
    XST((R(5)+0x380ull), x0_, 16);
    XST((R(5)+0x3a0ull), x0_, 16);
    XST((R(5)+0x150ull), x0_, 16);
    x0_ = XLD((R(5)+0xc0ull), 16);
    XST((R(5)+0x160ull), x0_, 16);
    XST((R(5)+0x370ull), x1_, 16);
    XST((R(5)+0x390ull), x1_, 16);
    XST((R(5)+0x140ull), x1_, 16);
    x_MULPS(&x3_, x9_);
    x_MULPS(&x2_, x9_);
    XST((R(5)+0x250ull), x8_, 16);
    XST((R(5)+0x110ull), x3_, 16);
    XST((R(5)+0x120ull), x2_, 16);
    R(0) = (uint32_t)(LD8((R(6)+0x14cull)));
    x0_ = XLD((R(6)+0x148ull), 4);
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0x140ull);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(6)+0x144ull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    XSTS((R(4)+0x40ull), x15_, 4);
    STS64((R(4)+0x38ull), R(3));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x110ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x15df381ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d3070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15df424; }
    goto L_15df38f;
L_15df38f:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15df424; }
    goto L_15df39a;
L_15df39a:
    x2_ = XLDS(0x1f6f6c0ull, 16);
    R(0) = (R(5)+0xd0ull);
    x1_ = x7_;
    XST((R(5)+0x260ull), x2_, 16);
    x_MULPS(&x1_, x13_);
    R(9) = (R(5)+0xe0ull);
    R(8) = R(7);
    R(2) = R(14);
    x0_ = x2_;
    x_MULPS(&x7_, x12_);
    R(1) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0x270ull), x2_, 16);
    XST((R(5)+0x280ull), x1_, 16);
    x_MULPS(&x1_, x2_);
    XST((R(5)+0x2a0ull), x2_, 16);
    XST((R(5)+0x2b0ull), x2_, 16);
    XST((R(5)+0x2c0ull), x7_, 16);
    x_MULPS(&x7_, x2_);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0x3c0ull), x1_, 16);
    x_ADDPS(&x2_, x7_);
    XST((R(5)+0xd0ull), x0_, 16);
    XST((R(5)+0x2d0ull), x7_, 16);
    XST((R(5)+0xe0ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x15df424ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d4960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15df424;
L_15df424:
    x12_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x7_ = XLD((R(5)+0x4b0ull), 8);
    x13_ = XLD((R(5)+0x4b8ull), 8);
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15df441ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15deff1; }
    goto L_15df447;
L_15df447:
    x15_ = XLDS((R(4)+0x4d0ull), 16);
    x12_ = XLDS((R(4)+0x500ull), 16);
    R(13) = LDS64((R(4)+0x570ull));
    R(12) = LDS64((R(4)+0x578ull));
    R(3) = LDS64((R(4)+0x5c8ull));
    goto L_15df471;
L_15df471:
    R(11) = (R(4)+0x580ull);
    x6_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff60ull), 16);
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15df4c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15df4c0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffa88ull);
    { uint64_t a_ = R(4), b_ = 0x650ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLDS(0x1f6fb00ull, 16);
    R(14) = R(2);
    x4_ = XLDS(0x1f6fb10ull, 16);
    x1_ = x5_;
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    x2_ = x4_;
    x6_ = XLDS(0x1f6d970ull, 4);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    x_XORPS(&x8_, x8_);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    x11_ = XLD((R(1)+0x70ull), 4);
    x10_ = XLD((R(1)+0x78ull), 4);
    x15_ = XLDS(0x1f6f970ull, 16);
    x7_ = XLD((R(1)+0x140ull), 4);
    x12_ = XLD((R(1)+0x18ull), 4);
    R(15) = LD64((R(2)+0x10ull));
    x_MULSS(&x11_, x6_);
    x_SHUFPS(&x10_, x10_, 0);
    x_SHUFPS(&x7_, x7_, 0);
    x_SHUFPS(&x11_, x11_, 0);
    x_RCPPS(&x3_, x11_);
    x_MULPS(&x10_, x11_);
    x0_ = x3_;
    XST((R(5)+0x160ull), x11_, 16);
    x_MULPS(&x0_, x11_);
    XST((R(5)+0x1a0ull), x3_, 16);
    x_SHUFPS(&x12_, x12_, 0);
    XST((R(5)+0x1e0ull), x5_, 16);
    x_SUBPS(&x2_, x0_);
    XST((R(5)+0x60ull), x7_, 16);
    XST((R(5)+0x220ull), x10_, 16);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x11_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x1_ = x2_;
    XST((R(5)+0x170ull), x2_, 16);
    x_CMPPS(&x1_, x2_, 0);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x0_ = x1_;
    XST((R(5)+0x180ull), x2_, 16);
    x_ANDPS(&x0_, x2_);
    XST((R(5)+0x190ull), x2_, 16);
    x2_ = XLDS(0x1f6fb70ull, 16);
    x_ANDNPS(&x1_, x3_);
    x_ORPS(&x0_, x1_);
    XST((R(5)+0x1d0ull), x2_, 16);
    x1_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x1_, XLD((R(1)+0x58ull), 4));
    XST((R(5)+0x1b0ull), x0_, 16);
    XST((R(5)+0x1c0ull), x0_, 16);
    x0_ = XLDS(0x1f6d91cull, 4);
    x_MAXSS(&x0_, x1_);
    x1_ = x5_;
    x_UNPCKHPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x30ull), x0_, 16);
    x0_ = x15_;
    x_UNPCKLPS(&x8_, x0_);
    x_SHUFPS(&x8_, x1_, 204);
    XST((R(5)+0x1f0ull), x0_, 16);
    x0_ = XLD((R(1)+0x70ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6dff4ull, 4)).f[0]);
    XST((R(5)+0x200ull), x8_, 16);
    XST((R(5)+0x210ull), x8_, 16);
    if (CC_P(&F)) { goto L_15df70b; }
    goto L_15df674;
L_15df674:
    if (CC_NE(&F)) { goto L_15df70b; }
    goto L_15df67a;
L_15df67a:
    R(1) = LD64((R(5)+0x5c0ull));
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_15df690; }
    goto L_15df689;
L_15df689:
    x0_.f[0] = (float)((int64_t)(int64_t)R(1));
    goto L_15df6a5;
L_15df690:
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
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_ADDSS(&x0_, x0_);
    goto L_15df6a5;
L_15df6a5:
    x1_ = x0_;
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x2_, x1_);
    x0_ = x2_;
    XST((R(5)+0x3c0ull), x2_, 16);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x4_, x0_);
    x_MULPS(&x4_, x2_);
    x0_ = x4_;
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x5_, x0_);
    x_MULPS(&x4_, x5_);
    x0_ = x4_;
    XST((R(5)+0x3d0ull), x4_, 16);
    x_CMPPS(&x0_, x4_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x9_ = x0_;
    XST((R(5)+0x3b0ull), x4_, 16);
    x_ANDPS(&x9_, x4_);
    XST((R(5)+0x340ull), x4_, 16);
    x_ANDNPS(&x0_, x2_);
    x_ORPS(&x9_, x0_);
    XST((R(5)+0x480ull), x9_, 16);
    goto L_15df7a6;
L_15df70b:
    R(1) = LD64((R(5)+0x5c0ull));
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(1) = R(0);
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_15df730; }
    goto L_15df729;
L_15df729:
    x0_.f[0] = (float)((int64_t)(int64_t)R(1));
    goto L_15df745;
L_15df730:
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
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_ADDSS(&x0_, x0_);
    goto L_15df745;
L_15df745:
    x1_ = x0_;
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x2_, x1_);
    x0_ = x2_;
    XST((R(5)+0x260ull), x2_, 16);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x4_, x0_);
    x_MULPS(&x4_, x2_);
    x0_ = x4_;
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x5_, x0_);
    x_MULPS(&x4_, x5_);
    x0_ = x4_;
    XST((R(5)+0x230ull), x4_, 16);
    x_CMPPS(&x0_, x4_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x9_ = x0_;
    XST((R(5)+0x240ull), x4_, 16);
    x_ANDPS(&x9_, x4_);
    XST((R(5)+0x250ull), x4_, 16);
    x_ANDNPS(&x0_, x2_);
    x_ORPS(&x9_, x0_);
    XST((R(5)+0x270ull), x9_, 16);
    goto L_15df7a6;
L_15df7a6:
    x0_ = XLDS(0x1f6f530ull, 16);
    x1_ = XLD((R(3)+0x50ull), 4);
    x3_ = x0_;
    x2_ = XLDS(0x1f6e940ull, 16);
    x5_ = XLDS(0x1f6fd80ull, 16);
    x14_ = XLDS(0x1f6fbf0ull, 16);
    XST((R(5)+0x280ull), x2_, 16);
    x_MULSS(&x1_, x6_);
    STS64((R(4)+0x70ull), 0x0ull);
    { uint64_t a_ = LD64((R(3)+0x168ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    x6_ = XLDS(0x1f702a0ull, 16);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x2a0ull), x0_, 16);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x3_, x1_);
    XST((R(5)+0x290ull), x1_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x6_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x5_, 16);
    x_ADDPS(&x3_, x2_);
    XST((R(5)+0xffffffffffffffe0ull), x14_, 16);
    x2_ = XLDS(0x1f6f590ull, 16);
    x4_ = x2_;
    XST((R(5)+0xffffffffffffffa0ull), x2_, 16);
    x2_ = XLDS(0x1f6fd00ull, 16);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    x_CVTPS2DQ(&x0_, x3_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLDS(0x1f702d0ull, 16);
    x_SUBPS(&x3_, x1_);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x2_ = x0_;
    x0_ = x6_;
    x_ANDPS(&x3_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x4_, x3_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    x_MULPS(&x2_, x1_);
    x3_ = x1_;
    x_MULPS(&x3_, x1_);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x2_, x5_);
    x_ADDPS(&x0_, x14_);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x3_, x3_);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x3_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_ADDPS(&x2_, x3_);
    x_MULPS(&x2_, x4_);
    x_PSHUFD(&x0_, x2_, 255);
    x_PSHUFD(&x6_, x2_, 0);
    XST((R(5)+0x80ull), x0_, 16);
    XST((R(5)+0x70ull), x6_, 16);
    if (CC_E(&F)) { goto L_15df90a; }
    goto L_15df898;
L_15df898:
    R(0) = (R(3)+0x1f8ull);
    STS64((R(4)+0x70ull), R(0));
    R(1) = LD64((R(3)+0x168ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x15df8b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x168ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x15df8c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x130ull)));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(3)+0x134ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6dfd8ull, 4));
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x138ull)));
    ST8((R(5)+0xffffffffffffff88ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x139ull)));
    ST8((R(5)+0xffffffffffffff89ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x13aull)));
    ST8((R(5)+0xffffffffffffff8aull), (uint64_t)(uint8_t)R(0));
    goto L_15df90a;
L_15df90a:
    R(6) = LD64((R(5)+0x5b0ull));
    { uint64_t a_ = R(6), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15dfdfb; }
    goto L_15df91a;
L_15df91a:
    x0_ = XLDS(0x1f70120ull, 16);
    x_XORPS(&x14_, x14_);
    x1_ = XLDS(0x1f6fba0ull, 16);
    x3_ = XLDS(0x1f6f1d0ull, 16);
    x5_ = XLDS(0x1f6f310ull, 16);
    XST((R(5)+0x50ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x680ull), R(7));
    R(7) = (R(3)+0x240ull);
    STS64((R(4)+0x648ull), R(12));
    R(12) = (uint32_t)(LD8((R(5)+0x5b8ull)));
    x_CMPPS(&x0_, x7_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(1) = (uint32_t)((uint32_t)x0_.q[0]);
    STS64((R(4)+0x640ull), R(13));
    R(13) = LD64((R(5)+0x5a8ull));
    ST32((R(5)+0x598ull), (uint64_t)(uint32_t)R(1));
    XST((R(5)+0xd0ull), x1_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x3_, 16);
    XST((R(5)), x5_, 16);
    goto L_15df993;
L_15df993:
    x0_ = x13_;
    XST((R(5)+0x2b0ull), x9_, 16);
    x_CMPPS(&x0_, x10_, 1);
    x4_ = x9_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    x_MULPS(&x4_, x8_);
    x_ADDPS(&x8_, x1_);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x_MULPS(&x4_, x11_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15df9e1; }
    goto L_15df9c1;
L_15df9c1:
    x_DIVPS(&x4_, x10_);
    x1_ = x4_;
    x_CVTPS2DQ(&x0_, x4_);
    x_CVTDQ2PS(&x4_, x0_);
    x_CMPPS(&x1_, x4_, 1);
    x_ANDPS(&x1_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x4_, x1_);
    x_MULPS(&x4_, x10_);
    goto L_15df9e1;
L_15df9e1:
    x1_ = XLD((R(7)), 16);
    x0_ = XLD((R(7)+0x10ull), 16);
    x_MULPS(&x4_, XLD((R(5)+0x40ull), 16));
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(7)), 16));
    XST((R(7)), x0_, 16);
    x2_ = x1_;
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(7)+0x10ull), x0_, 16);
    x0_ = XLD((R(7)+0x30ull), 16);
    XST((R(7)+0x20ull), x0_, 16);
    x0_ = x15_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(5)+0x2c0ull), x2_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(7)+0x30ull), 16));
    x_PXOR(&x2_, x1_);
    x_PAND(&x3_, x2_);
    XST((R(7)+0x30ull), x2_, 16);
    x_CVTDQ2PS(&x7_, x3_);
    x3_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x2_ = x4_;
    x_MULPS(&x7_, x5_);
    x_SUBPS(&x0_, x7_);
    x_MULPS(&x7_, XLD((R(5)+0x30ull), 16));
    x_MULPS(&x0_, x15_);
    XST((R(5)+0x2e0ull), x7_, 16);
    XST((R(5)+0x2d0ull), x0_, 16);
    x_ADDPS(&x7_, x0_);
    x_CVTPS2DQ(&x0_, x4_);
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x2_ = XLD((R(5)+0x50ull), 16);
    x_ADDPS(&x2_, x4_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x5_ = x0_;
    x1_ = x0_;
    x_MULPS(&x5_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_ADDPS(&x5_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_ADDPS(&x0_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_MULPS(&x5_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x5_, x0_);
    x_CVTPS2DQ(&x0_, x2_);
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_ADDPS(&x5_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x5_, x3_);
    x3_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x_SUBPS(&x2_, x1_);
    XST((R(5)+0xa0ull), x5_, 16);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x2_ = x0_;
    x1_ = x0_;
    x_MULPS(&x2_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_ADDPS(&x2_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_ADDPS(&x0_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_MULPS(&x2_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x2_, x0_);
    x_SQRTPS(&x0_, x7_);
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x2_, x3_);
    x3_ = x0_;
    x_MULPS(&x3_, x5_);
    XST((R(5)+0x90ull), x2_, 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x3e0ull), x3_, 16);
    XST((R(5)+0x3f0ull), x0_, 16);
    XST((R(5)+0xe0ull), x3_, 16);
    XST((R(5)+0xf0ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15dfc3d; }
    goto L_15dfb42;
L_15dfb42:
    x6_ = XLDS(0x1f6f3a0ull, 16);
    R(1) = (R(5)+0x10ull);
    R(2) = R(7);
    XST((R(5)+0x2f0ull), x15_, 16);
    R(4) -= 8; STS64(R(4), 0x15dfb5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d2d30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(7)), 16);
    x0_ = x1_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x1_, x0_);
    x0_ = XLD((R(7)+0x10ull), 16);
    XST((R(7)), x0_, 16);
    x2_ = x1_;
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(7)+0x10ull), x0_, 16);
    x0_ = XLD((R(7)+0x30ull), 16);
    XST((R(7)+0x20ull), x0_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    x1_ = XLD((R(7)+0x30ull), 16);
    x0_ = x1_;
    XST((R(5)+0x300ull), x2_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x0_);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x_PXOR(&x2_, x1_);
    x_PAND(&x0_, x2_);
    XST((R(7)+0x30ull), x2_, 16);
    x3_ = XLD((R(5)+0xe0ull), 16);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x15_;
    x_MULPS(&x1_, XLD((R(5)), 16));
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x6_, x1_);
    x_MULPS(&x0_, x15_);
    XST((R(5)+0x310ull), x6_, 16);
    x_ADDPS(&x0_, x6_);
    x6_ = XLD((R(5)+0x70ull), 16);
    x_SQRTPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xf0ull), 16);
    x2_ = x1_;
    x_MULPS(&x1_, XLD((R(5)+0x20ull), 16));
    x_MULPS(&x2_, XLD((R(5)+0x10ull), 16));
    XST((R(5)+0x410ull), x1_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0x400ull), x2_, 16);
    XST((R(5)+0x10ull), x2_, 16);
    x_SUBPS(&x2_, x3_);
    x_MULPS(&x1_, XLD((R(5)+0x60ull), 16));
    x_MULPS(&x2_, XLD((R(5)+0x60ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x2_, x3_);
    XST((R(5)+0x430ull), x1_, 16);
    XST((R(5)+0x420ull), x2_, 16);
    goto L_15dfc43;
L_15dfc3d:
    x2_ = x3_;
    x1_ = x0_;
    goto L_15dfc43;
L_15dfc43:
    R(9) = LD64((R(5)+0x590ull));
    R(8) = R(14);
    R(1) = LD64((R(5)+0x5a0ull));
    R(2) = R(13);
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(12));
    x_MULPS(&x1_, x6_);
    x_MULPS(&x0_, x12_);
    x_MULPS(&x2_, x6_);
    XST((R(5)+0x450ull), x1_, 16);
    XST((R(5)+0x470ull), x1_, 16);
    XST((R(5)+0x110ull), x1_, 16);
    x1_ = XLD((R(5)+0x80ull), 16);
    XST((R(5)+0x140ull), x0_, 16);
    XST((R(5)+0x120ull), x1_, 16);
    XST((R(5)+0x440ull), x2_, 16);
    XST((R(5)+0x460ull), x2_, 16);
    XST((R(5)+0x100ull), x2_, 16);
    XST((R(5)+0x150ull), x14_, 16);
    x_MULPS(&x3_, x12_);
    XST((R(5)+0x320ull), x14_, 16);
    XST((R(5)+0x130ull), x3_, 16);
    R(0) = (uint32_t)(LD8((R(3)+0x14cull)));
    x0_ = XLD((R(3)+0x148ull), 4);
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0x100ull);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(3)+0x144ull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x40ull), x0_, 4);
    STS64((R(4)+0x38ull), R(7));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x130ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x15dfd17ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d3070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15dfdc0; }
    goto L_15dfd25;
L_15dfd25:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15dfdc0; }
    goto L_15dfd30;
L_15dfd30:
    x2_ = XLDS(0x1f6f6c0ull, 16);
    R(0) = (R(5)+0xb0ull);
    x1_ = x7_;
    XST((R(5)+0x330ull), x2_, 16);
    x_MULPS(&x1_, XLD((R(5)+0x90ull), 16));
    R(9) = (R(5)+0xc0ull);
    R(1) = (R(4)+0x70ull);
    R(8) = R(6);
    x_MULPS(&x7_, XLD((R(5)+0xa0ull), 16));
    x0_ = x2_;
    R(2) = R(14);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0x490ull), x2_, 16);
    XST((R(5)+0x350ull), x1_, 16);
    x_MULPS(&x1_, x2_);
    XST((R(5)+0x370ull), x2_, 16);
    XST((R(5)+0x380ull), x2_, 16);
    XST((R(5)+0x390ull), x7_, 16);
    x_MULPS(&x7_, x2_);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0x360ull), x1_, 16);
    x_ADDPS(&x2_, x7_);
    XST((R(5)+0xb0ull), x0_, 16);
    XST((R(5)+0x3a0ull), x7_, 16);
    XST((R(5)+0xc0ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x15dfdc0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d4960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15dfdc0;
L_15dfdc0:
    x1_ = XLD((R(5)+0xd0ull), 16);
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x3_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x5_ = XLD((R(5)), 16);
    R(1) = (uint32_t)(LD32((R(5)+0x598ull)));
    { uint64_t a_ = R(6), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15dfdddull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15df993; }
    goto L_15dfde3;
L_15dfde3:
    R(13) = LDS64((R(4)+0x640ull));
    R(12) = LDS64((R(4)+0x648ull));
    R(7) = LDS64((R(4)+0x680ull));
    goto L_15dfdfb;
L_15dfdfb:
    R(11) = (R(4)+0x650ull);
    x6_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff50ull), 16);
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15dfe50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15dfe50:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffa48ull);
    { uint64_t a_ = R(4), b_ = 0x690ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLDS(0x1f6fb10ull, 16);
    R(15) = R(2);
    x1_ = XLDS(0x1f6fb00ull, 16);
    R(6) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    x8_ = XLDS(0x1f6d91cull, 4);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x9_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    x11_ = XLD((R(1)+0x70ull), 4);
    x_MULSS(&x11_, XLDS(0x1f6d970ull, 4));
    R(14) = LD64((R(2)+0x10ull));
    x10_ = XLD((R(1)+0x78ull), 4);
    x7_ = XLD((R(1)+0x18ull), 4);
    x14_ = XLD((R(9)), 4);
    x_SHUFPS(&x11_, x11_, 0);
    x_RCPPS(&x3_, x11_);
    x_SHUFPS(&x10_, x10_, 0);
    x0_ = x3_;
    XST((R(5)+0x170ull), x3_, 16);
    x_MULPS(&x0_, x11_);
    x_MULPS(&x10_, x11_);
    x_SHUFPS(&x7_, x7_, 0);
    x_SUBPS(&x2_, x0_);
    XST((R(5)+0x380ull), x11_, 16);
    XST((R(5)+0x130ull), x7_, 16);
    XST((R(5)), x9_, 16);
    XST((R(5)+0x1f0ull), x10_, 16);
    x_SHUFPS(&x14_, x14_, 0);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x11_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x1_ = x2_;
    XST((R(5)+0x410ull), x2_, 16);
    x_CMPPS(&x1_, x2_, 0);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x0_ = x1_;
    XST((R(5)+0x420ull), x2_, 16);
    x_ANDNPS(&x1_, x3_);
    XST((R(5)+0x160ull), x2_, 16);
    x3_ = XLD((R(9)+0x4ull), 4);
    x_ANDPS(&x0_, x2_);
    x2_ = XLDS(0x1f6fb70ull, 16);
    x_ORPS(&x0_, x1_);
    x1_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x1_, XLD((R(1)+0x58ull), 4));
    x_SHUFPS(&x3_, x3_, 0);
    x_ADDPS(&x2_, x3_);
    XST((R(5)+0x180ull), x0_, 16);
    XST((R(5)+0x190ull), x0_, 16);
    x0_ = XLD((R(1)+0x54ull), 4);
    x_MAXSS(&x8_, x1_);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0x90ull), x0_, 16);
    x0_ = x9_;
    XST((R(5)+0x1a0ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    x_SHUFPS(&x8_, x8_, 0);
    XST((R(5)+0x140ull), x8_, 16);
    XST((R(5)+0x1b0ull), x1_, 16);
    x_UNPCKHPS(&x1_, x2_);
    x2_ = XLDS(0x1f6e940ull, 16);
    x_UNPCKLPS(&x3_, x0_);
    x_SHUFPS(&x3_, x1_, 204);
    x1_ = XLD((R(1)+0x50ull), 4);
    x_MULSS(&x1_, XLDS(0x1f6d970ull, 4));
    XST((R(5)+0x1c0ull), x0_, 16);
    XST((R(5)+0x1d0ull), x3_, 16);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x1e0ull), x3_, 16);
    XST((R(5)+0x200ull), x2_, 16);
    x15_ = XLDS(0x1f6f530ull, 16);
    x4_ = XLDS(0x1f6f590ull, 16);
    x3_ = x15_;
    x5_ = XLDS(0x1f702a0ull, 16);
    x6_ = XLDS(0x1f6fbf0ull, 16);
    x12_ = XLDS(0x1f6fd00ull, 16);
    x_MULPS(&x3_, x1_);
    STS64((R(4)+0x70ull), 0x0ull);
    { uint64_t a_ = LD64((R(1)+0x168ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    XST((R(5)+0x210ull), x1_, 16);
    XST((R(5)+0x40ull), x4_, 16);
    x_ADDPS(&x3_, x2_);
    XST((R(5)+0x150ull), x15_, 16);
    x2_ = XLDS(0x1f702d0ull, 16);
    XST((R(5)+0x50ull), x2_, 16);
    XST((R(5)+0x220ull), x15_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x5_, 16);
    x_CVTPS2DQ(&x0_, x3_);
    XST((R(5)+0xffffffffffffffe0ull), x6_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLDS(0x1f6fd80ull, 16);
    x_SUBPS(&x3_, x1_);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x12_, 16);
    x_ANDPS(&x3_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x4_, x3_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    x_MULPS(&x2_, x1_);
    x3_ = x1_;
    x_MULPS(&x3_, x1_);
    x_ADDPS(&x2_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x3_);
    x_ADDPS(&x0_, x6_);
    x_MULPS(&x3_, x3_);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x3_, x12_);
    x_ADDPS(&x2_, x3_);
    x_MULPS(&x2_, x4_);
    x_PSHUFD(&x0_, x2_, 255);
    XST((R(5)+0x80ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 0);
    XST((R(5)+0x70ull), x0_, 16);
    if (CC_E(&F)) { goto L_15e016e; }
    goto L_15e00f5;
L_15e00f5:
    R(0) = (R(1)+0x1f8ull);
    STS64((R(4)+0x70ull), R(0));
    R(1) = LD64((R(1)+0x168ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x15e0111ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(6)+0x168ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x15e0125ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(8) = LD64((R(5)+0x5d0ull));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x130ull)));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(6)+0x134ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6dfd8ull, 4));
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x138ull)));
    ST8((R(5)+0xffffffffffffff88ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x139ull)));
    ST8((R(5)+0xffffffffffffff89ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x13aull)));
    ST8((R(5)+0xffffffffffffff8aull), (uint64_t)(uint8_t)R(0));
    goto L_15e016e;
L_15e016e:
    R(7) = LD64((R(5)+0x5f0ull));
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15e081c; }
    goto L_15e017e;
L_15e017e:
    x0_ = XLDS(0x1f70120ull, 16);
    x_XORPS(&x6_, x6_);
    x12_ = XLDS(0x1f6f1d0ull, 16);
    R(1) = LD64((R(5)+0x5e0ull));
    XST((R(5)+0x60ull), x0_, 16);
    x0_ = XLDS(0x1f6f270ull, 16);
    XST((R(5)+0xa0ull), x0_, 16);
    x0_ = XLDS(0x1f6f820ull, 16);
    STS64((R(4)+0x6c0ull), R(3));
    R(3) = (R(6)+0x240ull);
    XST((R(5)+0xb0ull), x0_, 16);
    x0_ = XLDS(0x1f6ff80ull, 16);
    STS64((R(4)+0x6c8ull), R(12));
    R(12) = (uint32_t)(LD8((R(5)+0x5f8ull)));
    XST((R(5)+0xc0ull), x0_, 16);
    x0_ = XLDS(0x1f6fb80ull, 16);
    STS64((R(4)+0x6d8ull), R(13));
    R(13) = LD64((R(5)+0x5e8ull));
    XST((R(5)+0xd0ull), x0_, 16);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    XSTS((R(4)+0x610ull), x13_, 16);
    x13_ = XLDS(0x1f6f310ull, 16);
    XST((R(5)+0xe0ull), x0_, 16);
    XST((R(5)+0x120ull), x6_, 16);
    goto L_15e0230;
L_15e0230:
    x0_ = x6_;
    XST((R(5)+0x230ull), x14_, 16);
    x_CMPPS(&x0_, x10_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e0303; }
    goto L_15e0251;
L_15e0251:
    x4_ = XLDS(0x1f6f970ull, 16);
    x1_ = x11_;
    x_DIVPS(&x1_, x10_);
    x3_ = x10_;
    x_CVTPS2DQ(&x0_, x1_);
    x_CVTDQ2PS(&x2_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x1_, 1);
    x1_ = XLD((R(3)), 16);
    x_ANDPS(&x0_, x4_);
    x_ADDPS(&x0_, x2_);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(3)), 16));
    x2_ = x1_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    XST((R(5)+0x250ull), x2_, 16);
    x_MULPS(&x3_, x0_);
    XST((R(5)+0x240ull), x0_, 16);
    x0_ = XLD((R(3)+0x10ull), 16);
    XST((R(3)), x0_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(3)+0x10ull), x0_, 16);
    x0_ = XLD((R(3)+0x30ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(3)+0x30ull), 16));
    x_PXOR(&x1_, x2_);
    XST((R(3)+0x30ull), x1_, 16);
    x_PAND(&x1_, x12_);
    x_CVTDQ2PS(&x2_, x1_);
    x_MULPS(&x2_, x13_);
    x_MULPS(&x2_, x3_);
    x_DIVPS(&x2_, x10_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x5_, x0_);
    x_CMPPS(&x2_, x5_, 1);
    x_ANDPS(&x2_, x4_);
    x_SUBPS(&x5_, x2_);
    x_MULPS(&x5_, x10_);
    goto L_15e036a;
L_15e0303:
    x1_ = XLD((R(3)), 16);
    x0_ = XLD((R(3)+0x10ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(3)), 16));
    XST((R(3)), x0_, 16);
    x2_ = x1_;
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(3)+0x10ull), x0_, 16);
    x0_ = XLD((R(3)+0x30ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    x1_ = XLD((R(3)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(3)+0x30ull), 16));
    x_PXOR(&x1_, x2_);
    XST((R(5)+0x260ull), x2_, 16);
    XST((R(3)+0x30ull), x1_, 16);
    x_PAND(&x1_, x12_);
    x_CVTDQ2PS(&x5_, x1_);
    x_MULPS(&x5_, x13_);
    x_MULPS(&x5_, x11_);
    goto L_15e036a;
L_15e036a:
    x1_ = XLD((R(3)), 16);
    x0_ = XLD((R(3)+0x10ull), 16);
    x3_ = XLD((R(5)+0x40ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(3)), 16));
    XST((R(3)), x0_, 16);
    x2_ = x1_;
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(3)+0x10ull), x0_, 16);
    x0_ = XLD((R(3)+0x30ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    x_MULPS(&x5_, x15_);
    x1_ = XLD((R(3)+0x30ull), 16);
    XST((R(5)+0x270ull), x2_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(3)+0x30ull), 16));
    XST((R(5)+0x280ull), x1_, 16);
    x_PXOR(&x1_, x2_);
    XST((R(3)+0x30ull), x1_, 16);
    x2_ = x5_;
    x_PAND(&x1_, x12_);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x0_, x13_);
    x_SUBPS(&x9_, x0_);
    x_MULPS(&x0_, x8_);
    x_MULPS(&x9_, XLD((R(5)), 16));
    XST((R(5)+0x2a0ull), x0_, 16);
    XST((R(5)+0x290ull), x9_, 16);
    x_ADDPS(&x9_, x0_);
    x_CVTPS2DQ(&x0_, x5_);
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x2_ = XLD((R(5)+0x60ull), 16);
    x_ADDPS(&x2_, x5_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x15_ = x0_;
    x1_ = x0_;
    x_MULPS(&x15_, XLD((R(5)+0x50ull), 16));
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_ADDPS(&x15_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_ADDPS(&x0_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_MULPS(&x15_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x15_, x0_);
    x_CVTPS2DQ(&x0_, x2_);
    x_MULPS(&x1_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_ADDPS(&x15_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x15_, x3_);
    x3_ = XLD((R(5)+0x40ull), 16);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x2_ = x0_;
    x1_ = x0_;
    x_MULPS(&x2_, XLD((R(5)+0x50ull), 16));
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_ADDPS(&x2_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_ADDPS(&x0_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_MULPS(&x2_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x2_, x0_);
    x_SQRTPS(&x0_, x9_);
    x_MULPS(&x1_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x2_, x3_);
    x3_ = x0_;
    x_MULPS(&x3_, x15_);
    XST((R(5)+0xf0ull), x2_, 16);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x390ull), x3_, 16);
    XST((R(5)+0x3a0ull), x2_, 16);
    x0_ = XLD((R(5)+0x70ull), 16);
    x4_ = XLD((R(5)+0xa0ull), 16);
    x1_ = x0_;
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x3c0ull), x2_, 16);
    XST((R(5)+0x3e0ull), x2_, 16);
    x_MULPS(&x1_, x3_);
    XST((R(5)+0x20ull), x0_, 16);
    XST((R(5)+0x400ull), x0_, 16);
    x0_ = XLD((R(5)+0x80ull), 16);
    XST((R(5)+0x30ull), x0_, 16);
    x0_ = x7_;
    XST((R(5)+0x10ull), x1_, 16);
    XST((R(5)+0x3f0ull), x1_, 16);
    x1_ = x7_;
    x_MULPS(&x1_, x2_);
    x_MULPS(&x0_, x3_);
    XST((R(5)+0x3b0ull), x3_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    XST((R(5)+0x3d0ull), x3_, 16);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    x1_ = XLD((R(3)), 16);
    x0_ = XLD((R(3)+0x10ull), 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(3)), 16));
    XST((R(3)), x0_, 16);
    x2_ = x1_;
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(3)+0x10ull), x0_, 16);
    x0_ = XLD((R(3)+0x30ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x1_);
    XST((R(5)+0x430ull), x0_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(3)+0x30ull), 16));
    XST((R(5)+0x2b0ull), x2_, 16);
    XST((R(5)+0x440ull), x0_, 16);
    XST((R(5)+0x450ull), x0_, 16);
    XST((R(5)+0x2c0ull), x1_, 16);
    x_PXOR(&x1_, x2_);
    XST((R(3)+0x30ull), x1_, 16);
    x_PAND(&x1_, x12_);
    x6_ = XLD((R(5)+0x20ull), 16);
    x5_ = XLD((R(5)+0x30ull), 16);
    x2_ = x6_;
    x7_ = XLD((R(5)+0x10ull), 16);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x_MULPS(&x2_, x6_);
    x_CVTDQ2PS(&x8_, x1_);
    x_ADDPS(&x2_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x7_);
    x_MULPS(&x8_, x13_);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x8_, XLD((R(5)+0x90ull), 16));
    x_RSQRTPS(&x1_, x2_);
    x_CMPPS(&x4_, x2_, 1);
    x_MULPS(&x1_, XLD((R(5)+0xb0ull), 16));
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    x3_ = x4_;
    x_MINPS(&x1_, XLD((R(5)+0xc0ull), 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x2_ = XLD((R(5)+0xd0ull), 16);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, XLD((R(5)+0xe0ull), 16));
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x7_, x2_);
    x_MULPS(&x6_, x2_);
    x_ANDPS(&x3_, x5_);
    XST((R(5)+0x480ull), x5_, 16);
    XST((R(5)+0x2d0ull), x3_, 16);
    XST((R(5)+0x460ull), x7_, 16);
    XST((R(5)+0x470ull), x6_, 16);
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(12));
    x_ANDPS(&x7_, x4_);
    x1_ = x8_;
    XST((R(5)+0x4b0ull), x3_, 16);
    x_MULPS(&x1_, x7_);
    x0_ = x4_;
    R(9) = R(8);
    R(8) = R(15);
    x_ANDPS(&x0_, x6_);
    x_MULPS(&x3_, x8_);
    R(2) = R(13);
    XST((R(5)+0x2e0ull), x0_, 16);
    x2_ = x8_;
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x4a0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0x4c0ull), x1_, 16);
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x_ADDPS(&x1_, x2_);
    XST((R(5)+0x2f0ull), x7_, 16);
    XST((R(5)+0x490ull), x7_, 16);
    XST((R(5)+0x4d0ull), x2_, 16);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x4e0ull), x3_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    R(0) = (uint32_t)(LD8((R(6)+0x14cull)));
    x0_ = XLD((R(6)+0x148ull), 4);
    x1_ = XLD((R(6)+0x144ull), 4);
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0x10ull);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(6)+0x140ull), 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    STS64((R(4)+0x38ull), R(3));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x15e0714ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d3070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e07bd; }
    goto L_15e0722;
L_15e0722:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15e07bd; }
    goto L_15e072d;
L_15e072d:
    x1_ = XLDS(0x1f6f6c0ull, 16);
    R(0) = (R(5)+0x100ull);
    x0_ = x9_;
    XST((R(5)+0x300ull), x1_, 16);
    x_MULPS(&x0_, XLD((R(5)+0xf0ull), 16));
    R(9) = (R(5)+0x110ull);
    R(1) = (R(4)+0x70ull);
    R(8) = R(7);
    x_MULPS(&x9_, x15_);
    R(2) = R(15);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0x310ull), x1_, 16);
    XST((R(5)+0x320ull), x0_, 16);
    x_MULPS(&x0_, x1_);
    XST((R(5)+0x360ull), x9_, 16);
    x_MULPS(&x9_, x1_);
    XST((R(5)+0x330ull), x0_, 16);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0x340ull), x1_, 16);
    XST((R(5)+0x350ull), x1_, 16);
    XST((R(5)+0x370ull), x9_, 16);
    x_ADDPS(&x9_, x1_);
    XST((R(5)+0x100ull), x0_, 16);
    XST((R(5)+0x110ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x15e07bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d4960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15e07bd;
L_15e07bd:
    x6_ = XLD((R(5)+0x120ull), 16);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x7_ = XLD((R(5)+0x130ull), 16);
    x8_ = XLD((R(5)+0x140ull), 16);
    x15_ = XLD((R(5)+0x150ull), 16);
    x9_ = XLD((R(5)), 16);
    R(1) = LD64((R(5)+0x5e0ull));
    R(8) = LD64((R(5)+0x5d0ull));
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15e07f5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15e0230; }
    goto L_15e07fb;
L_15e07fb:
    x13_ = XLDS((R(4)+0x610ull), 16);
    R(13) = LDS64((R(4)+0x6d8ull));
    R(12) = LDS64((R(4)+0x6c8ull));
    R(3) = LDS64((R(4)+0x6c0ull));
    goto L_15e081c;
L_15e081c:
    R(11) = (R(4)+0x690ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
