#define LIFTED 1
#include "rt.h"
void F_23abed0(CPU* __restrict);
void F_23ac1a0(CPU* __restrict);
void F_23b0000(CPU* __restrict);
void F_23b00d0(CPU* __restrict);
void F_23b0110(CPU* __restrict);
void F_23b0170(CPU* __restrict);
void F_23b02b0(CPU* __restrict);
void F_23b0400(CPU* __restrict);
void F_23b04b0(CPU* __restrict);
void F_23b0540(CPU* __restrict);
void F_23b05f0(CPU* __restrict);
void F_23b0690(CPU* __restrict);
void F_23b0730(CPU* __restrict);
void F_23b07d0(CPU* __restrict);
void F_23b0860(CPU* __restrict);
void F_23b0910(CPU* __restrict);
void F_23b09d0(CPU* __restrict);
void F_23b0ac0(CPU* __restrict);
void F_23b1160(CPU* __restrict);
void F_23b1830(CPU* __restrict);
void F_23b1bc0(CPU* __restrict);
void F_23b1f70(CPU* __restrict);
void F_23b2320(CPU* __restrict);
void F_23b29c0(CPU* __restrict);
void F_23b3090(CPU* __restrict);
void F_23b3740(CPU* __restrict);
void F_23b3e20(CPU* __restrict);
void F_23b3ed0(CPU* __restrict);
void F_23b3fa0(CPU* __restrict);
void F_23b4020(CPU* __restrict);
void F_23b40a0(CPU* __restrict);
void F_23b4120(CPU* __restrict);
void F_23b41a0(CPU* __restrict);
void F_23b4250(CPU* __restrict);
void F_23b4300(CPU* __restrict);
void F_23b43b0(CPU* __restrict);
void F_23b4740(CPU* __restrict);
void F_23b4ae0(CPU* __restrict);
void F_23b4b70(CPU* __restrict);
void F_23b4c00(CPU* __restrict);
void F_23b4ca0(CPU* __restrict);
void F_23b4d00(CPU* __restrict);
void F_23b4e50(CPU* __restrict);
void F_23b4fb0(CPU* __restrict);
void F_23b5300(CPU* __restrict);
void F_23b5550(CPU* __restrict);
void F_23b5600(CPU* __restrict);
void F_23b5670(CPU* __restrict);
void F_23b5710(CPU* __restrict);
void F_23b57b0(CPU* __restrict);
void F_23b5850(CPU* __restrict);
void F_23b58e0(CPU* __restrict);
void F_23b5980(CPU* __restrict);
void F_23b5a20(CPU* __restrict);
void F_23b5ae0(CPU* __restrict);
void F_23b5b60(CPU* __restrict);
void F_23b5be0(CPU* __restrict);
void F_23b6490(CPU* __restrict);
void F_23b6d90(CPU* __restrict);
void F_23b6e50(CPU* __restrict);
void F_23b6f40(CPU* __restrict);
void F_23b7070(CPU* __restrict);
void F_23b71d0(CPU* __restrict);
void F_23b7210(CPU* __restrict);
void F_23b7300(CPU* __restrict);
void F_23b7390(CPU* __restrict);
void F_23b7440(CPU* __restrict);
void F_23b74f0(CPU* __restrict);
void F_23b7630(CPU* __restrict);
void F_23b77c0(CPU* __restrict);
void F_23b7890(CPU* __restrict);
void F_23b7a60(CPU* __restrict);
void F_23b7a70(CPU* __restrict);
void F_23b7b50(CPU* __restrict);
void F_23b7b70(CPU* __restrict);
void F_23b7c50(CPU* __restrict);
void F_23b7d30(CPU* __restrict);
void F_23b7e10(CPU* __restrict);
void F_23b7e20(CPU* __restrict);
void F_23b7f10(CPU* __restrict);
void F_23b7ff0(CPU* __restrict);
void F_23b8250(CPU* __restrict);
void F_23b8340(CPU* __restrict);
void F_26cb620(CPU* __restrict);
void F_26cb700(CPU* __restrict);
void F_275e4b0(CPU* __restrict);
void F_275e4f0(CPU* __restrict);
void F_275e530(CPU* __restrict);
void F_275eda0(CPU* __restrict);
void F_275f280(CPU* __restrict);
void F_275f430(CPU* __restrict);
void F_275f440(CPU* __restrict);
void F_275f500(CPU* __restrict);
void F_275f530(CPU* __restrict);
void F_275f540(CPU* __restrict);
void F_275f5a0(CPU* __restrict);
void F_27c7360(CPU* __restrict);
void F_30893e0(CPU* __restrict);
void F_308e870(CPU* __restrict);
void F_3ece660(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_23b0000(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_23b0000:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a64c1ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(2);
    R(7) = R(1);
    if (CC_NE(&F)) { goto L_23b002c; }
    goto L_23b0019;
L_23b0019:
    R(1) = 0x5f485a0ull;
    R(4) -= 8; STS64(R(4), 0x23b0025ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST8(0x61a64c1ull, 0x1ull);
    goto L_23b002c;
L_23b002c:
    R(0) = (uint32_t)(LD32((R(7))));
    R(2) = (uint32_t)(0x100ull);
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x8ull));
    ST64((R(3)+0x8ull), R(0));
    R(0) = LD64((R(7)+0x10ull));
    ST64((R(3)+0x10ull), R(0));
    R(1) = LD64(0x5f485a0ull);
    R(4) -= 8; STS64(R(4), 0x23b0051ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64((R(3)+0x18ull), R(0));
    R(2) = (uint32_t)(0x100ull);
    R(1) = LD64(0x5f485a0ull);
    R(4) -= 8; STS64(R(4), 0x23b0066ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = R(0);
    R(1) = (R(3)+0x18ull);
    R(4) -= 8; STS64(R(4), 0x23b0072ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_23b0080;
L_23b0080:
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x18ull)));
    R(2) = LD64((R(3)+0x18ull));
    ST8((R(2)+R(0)+0x20ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x19ull)));
    R(2) = LD64((R(3)+0x18ull));
    ST8((R(2)+R(0)+0x21ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x1aull)));
    R(2) = LD64((R(3)+0x18ull));
    ST8((R(2)+R(0)+0x22ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x1bull)));
    R(2) = LD64((R(3)+0x18ull));
    ST8((R(2)+R(0)+0x23ull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; rt_loop_tick(c, 0x23b00beull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7];  } goto L_23b0080; }
    goto L_23b00c0;
L_23b00c0:
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_23b00d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_23b00d0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    R(8) = (uint32_t)(0x100ull);
    R(1) = LD64((R(1)));
    R(3) = R(2);
    R(4) -= 8; STS64(R(4), 0x23b00eeull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_275f430(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64((R(7)+0x8ull));
    R(2) = (R(3)+0x100ull);
    R(8) = (uint32_t)(0x100ull);
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    rt_xfl = rt_flags(&F); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; TAIL F_275f430(c); return;
}

void F_23b0110(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_23b0110:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x23b0125ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275f440(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = R(3);
    ST64((R(7)), R(0));
    R(4) -= 8; STS64(R(4), 0x23b0130ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275f440(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = R(0);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x23b013bull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = (R(3)+0x100ull);
    R(4) -= 8; STS64(R(4), 0x23b0147ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275f440(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = (R(3)+0x100ull);
    ST64((R(7)+0x8ull), R(0));
    R(4) -= 8; STS64(R(4), 0x23b0157ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275f440(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = R(0);
    R(1) = (R(7)+0x8ull);
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    rt_xfl = rt_flags(&F); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; TAIL F_275e4b0(c); return;
}

void F_23b0170(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_23b0170:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(9) = R(2);
    R(8) = R(1);
    if (CC_E(&F)) { goto L_23b027f; }
    goto L_23b0184;
L_23b0184:
    R(0) = LD64((R(1)));
    { uint64_t a_ = LD64((R(0)+0x18ull)), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_23b0290; }
    goto L_23b0195;
L_23b0195:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_23b01a0;
L_23b01a0:
    R(1) = LD64((R(8)));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x20ull)));
    ST8((R(0)+R(9)), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x21ull)));
    ST8((R(0)+R(9)+0x1ull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x22ull)));
    ST8((R(0)+R(9)+0x2ull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x23ull)));
    ST8((R(0)+R(9)+0x3ull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x24ull)));
    ST8((R(0)+R(9)+0x4ull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x25ull)));
    ST8((R(0)+R(9)+0x5ull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x26ull)));
    ST8((R(0)+R(9)+0x6ull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x27ull)));
    ST8((R(0)+R(9)+0x7ull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x28ull)));
    ST8((R(0)+R(9)+0x8ull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x29ull)));
    ST8((R(0)+R(9)+0x9ull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x2aull)));
    ST8((R(0)+R(9)+0xaull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x2bull)));
    ST8((R(0)+R(9)+0xbull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x2cull)));
    ST8((R(0)+R(9)+0xcull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x2dull)));
    ST8((R(0)+R(9)+0xdull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x2eull)));
    ST8((R(0)+R(9)+0xeull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x2full)));
    ST8((R(0)+R(9)+0xfull), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x23b0279ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_23b01a0; }
    goto L_23b027f;
L_23b027f:
    R(0) = LD64((R(8)));
    ST64((R(9)), R(0));
    R(0) = LD64((R(8)));
    ST64((R(9)), R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_23b0290:
    R(2) = 0x53e3e40ull;
    R(1) = 0x53e3ebfull;
    R(4) -= 8; STS64(R(4), 0x23b02a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_275eda0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x23b02adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_trap(c, 0x23b02adull, "int3"); return;
}

void F_23b02b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_23b02b0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a656eull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(2);
    R(7) = R(1);
    if (CC_NE(&F)) { goto L_23b02dc; }
    goto L_23b02c9;
L_23b02c9:
    R(1) = 0x5f485a0ull;
    R(4) -= 8; STS64(R(4), 0x23b02d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST8(0x61a656eull, 0x1ull);
    goto L_23b02dc;
L_23b02dc:
    R(1) = LD64(0x5f485a0ull);
    R(2) = (uint32_t)(0x80ull);
    R(4) -= 8; STS64(R(4), 0x23b02edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64((R(3)), R(0));
    R(2) = (uint32_t)(0x80ull);
    R(1) = LD64(0x5f485a0ull);
    R(4) -= 8; STS64(R(4), 0x23b0301ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = R(0);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x23b030cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_23b0310;
L_23b0310:
    R(1) = (uint32_t)(LD8((R(7)+R(0))));
    R(2) = LD64((R(3)));
    ST8((R(0)+R(2)+0x20ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x1ull)));
    R(2) = LD64((R(3)));
    ST8((R(0)+R(2)+0x21ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x2ull)));
    R(2) = LD64((R(3)));
    ST8((R(0)+R(2)+0x22ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x3ull)));
    R(2) = LD64((R(3)));
    ST8((R(0)+R(2)+0x23ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x4ull)));
    R(2) = LD64((R(3)));
    ST8((R(0)+R(2)+0x24ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x5ull)));
    R(2) = LD64((R(3)));
    ST8((R(0)+R(2)+0x25ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x6ull)));
    R(2) = LD64((R(3)));
    ST8((R(0)+R(2)+0x26ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x7ull)));
    R(2) = LD64((R(3)));
    ST8((R(0)+R(2)+0x27ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x8ull)));
    R(2) = LD64((R(3)));
    ST8((R(0)+R(2)+0x28ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x9ull)));
    R(2) = LD64((R(3)));
    ST8((R(0)+R(2)+0x29ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0xaull)));
    R(2) = LD64((R(3)));
    ST8((R(0)+R(2)+0x2aull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0xbull)));
    R(2) = LD64((R(3)));
    ST8((R(0)+R(2)+0x2bull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0xcull)));
    R(2) = LD64((R(3)));
    ST8((R(0)+R(2)+0x2cull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0xdull)));
    R(2) = LD64((R(3)));
    ST8((R(0)+R(2)+0x2dull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0xeull)));
    R(2) = LD64((R(3)));
    ST8((R(0)+R(2)+0x2eull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0xfull)));
    R(2) = LD64((R(3)));
    ST8((R(0)+R(2)+0x2full), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; rt_loop_tick(c, 0x23b03d9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7];  } goto L_23b0310; }
    goto L_23b03df;
L_23b03df:
    R(0) = LD64((R(7)));
    ST64((R(3)), R(0));
    R(0) = LD64((R(7)));
    ST64((R(3)), R(0));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_23b0400(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_23b0400:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a64e8ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(2);
    if (CC_NE(&F)) { goto L_23b0429; }
    goto L_23b0416;
L_23b0416:
    R(1) = 0x5f485a0ull;
    R(4) -= 8; STS64(R(4), 0x23b0422ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    ST8(0x61a64e8ull, 0x1ull);
    goto L_23b0429;
L_23b0429:
    R(1) = LD64(0x5f485a0ull);
    R(2) = (uint32_t)(0x400ull);
    R(4) -= 8; STS64(R(4), 0x23b043aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x23b0444ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_3ece660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b049d; }
    goto L_23b0449;
L_23b0449:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b049d; }
    goto L_23b044e;
L_23b044e:
    R(1) = LD64((R(0)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)(LD32((R(7)+0x10ull)));
    R(2) = R(7);
    R(10) = LD64((R(1)+0x278ull));
    R(1) = LD64((R(1)+0x280ull));
    STS64((R(4)+0x30ull), R(1));
    R(1) = R(0);
    STS32((R(4)+0x28ull), 0x0ull);
    STS64((R(4)+0x20ull), R(3));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x23b0481ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b049d; }
    goto L_23b0486;
L_23b0486:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_23b04a3; }
    goto L_23b048b;
L_23b048b:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    ST8((R(0)+R(3)+0x20ull), 0x0ull);
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_23b049d:
    R(4) -= 8; STS64(R(4), 0x23b04a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_trap(c, 0x23b04a2ull, "int3"); return;
L_23b04a3:
    R(4) -= 8; STS64(R(4), 0x23b04a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_trap(c, 0x23b04a8ull, "int3"); return;
}

void F_23b04b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_23b04b0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(9) = R(2);
    R(8) = R(1);
    if (CC_E(&F)) { goto L_23b050f; }
    goto L_23b04c0;
L_23b04c0:
    R(0) = LD64((R(1)));
    { uint64_t a_ = LD64((R(0)+0x18ull)), b_ = 0x400ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_23b0514; }
    goto L_23b04cd;
L_23b04cd:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_23b04d0;
L_23b04d0:
    R(1) = LD64((R(8)));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x20ull)));
    ST8((R(9)+R(0)), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x21ull)));
    ST8((R(9)+R(0)+0x1ull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x22ull)));
    ST8((R(9)+R(0)+0x2ull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x23ull)));
    ST8((R(9)+R(0)+0x3ull), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x400ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x23b050dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_23b04d0; }
    goto L_23b050f;
L_23b050f:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_23b0514:
    R(2) = 0x53e3e40ull;
    R(1) = 0x53e3ebfull;
    R(4) -= 8; STS64(R(4), 0x23b0527ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_275eda0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x23b0531ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_trap(c, 0x23b0531ull, "int3"); return;
}

void F_23b0540(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_23b0540:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a64bdull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(2);
    R(7) = R(1);
    if (CC_NE(&F)) { goto L_23b056c; }
    goto L_23b0559;
L_23b0559:
    R(1) = 0x5f485a0ull;
    R(4) -= 8; STS64(R(4), 0x23b0565ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST8(0x61a64bdull, 0x1ull);
    goto L_23b056c;
L_23b056c:
    R(1) = LD64(0x5f485a0ull);
    R(2) = (uint32_t)(0x400ull);
    R(4) -= 8; STS64(R(4), 0x23b057dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64((R(3)), R(0));
    R(2) = (uint32_t)(0x400ull);
    R(1) = LD64(0x5f485a0ull);
    R(4) -= 8; STS64(R(4), 0x23b0591ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = R(0);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x23b059cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_23b05a0;
L_23b05a0:
    R(1) = (uint32_t)(LD8((R(7)+R(0))));
    R(2) = LD64((R(3)));
    ST8((R(2)+R(0)+0x20ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x1ull)));
    R(2) = LD64((R(3)));
    ST8((R(2)+R(0)+0x21ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x2ull)));
    R(2) = LD64((R(3)));
    ST8((R(2)+R(0)+0x22ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x3ull)));
    R(2) = LD64((R(3)));
    ST8((R(2)+R(0)+0x23ull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x400ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; rt_loop_tick(c, 0x23b05d9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7];  } goto L_23b05a0; }
    goto L_23b05db;
L_23b05db:
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_23b05f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_23b05f0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a65c2ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(2);
    R(3) = R(1);
    if (CC_NE(&F)) { goto L_23b061c; }
    goto L_23b0609;
L_23b0609:
    R(1) = 0x5f92590ull;
    R(4) -= 8; STS64(R(4), 0x23b0615ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST8(0x61a65c2ull, 0x1ull);
    goto L_23b061c;
L_23b061c:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b0678; }
    goto L_23b0621;
L_23b0621:
    R(2) = LD64(0x5f92590ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64((R(7))), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(7);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b0678; }
    goto L_23b0636;
L_23b0636:
    { uint64_t a_ = LD32((R(2)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = LD64((R(3)+0x10ull));
    if (CC_NE(&F)) { goto L_23b0652; }
    goto L_23b0643;
L_23b0643:
    R(1) = R(2);
    R(4) -= 8; STS64(R(4), 0x23b064bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = LD64(0x5f92590ull);
    goto L_23b0652;
L_23b0652:
    R(1) = LD64((R(7)));
    R(0) = LD64((R(2)+0x40ull));
    { uint64_t a_ = LD64((R(1)+0x40ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = R(7);
    if (CC_NE(&F)) { goto L_23b0685; }
    goto L_23b0662;
L_23b0662:
    R(4) -= 8; STS64(R(4), 0x23b0667ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_26cb620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = R(3), b_ = LD64((R(0))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
L_23b0678:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
L_23b0685:
    R(4) -= 8; STS64(R(4), 0x23b068aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e4f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; rt_trap(c, 0x23b068aull, "int3"); return;
}

void F_23b0690(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_23b0690:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a65aaull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(2);
    R(3) = R(1);
    if (CC_NE(&F)) { goto L_23b06bc; }
    goto L_23b06a9;
L_23b06a9:
    R(1) = 0x5fa0b68ull;
    R(4) -= 8; STS64(R(4), 0x23b06b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST8(0x61a65aaull, 0x1ull);
    goto L_23b06bc;
L_23b06bc:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b0718; }
    goto L_23b06c1;
L_23b06c1:
    R(2) = LD64(0x5fa0b68ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64((R(7))), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(7);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b0718; }
    goto L_23b06d6;
L_23b06d6:
    { uint64_t a_ = LD32((R(2)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = LD64((R(3)+0x10ull));
    if (CC_NE(&F)) { goto L_23b06f2; }
    goto L_23b06e3;
L_23b06e3:
    R(1) = R(2);
    R(4) -= 8; STS64(R(4), 0x23b06ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = LD64(0x5fa0b68ull);
    goto L_23b06f2;
L_23b06f2:
    R(1) = LD64((R(7)));
    R(0) = LD64((R(2)+0x40ull));
    { uint64_t a_ = LD64((R(1)+0x40ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = R(7);
    if (CC_NE(&F)) { goto L_23b0725; }
    goto L_23b0702;
L_23b0702:
    R(4) -= 8; STS64(R(4), 0x23b0707ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_26cb620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = R(3), b_ = LD64((R(0))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
L_23b0718:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
L_23b0725:
    R(4) -= 8; STS64(R(4), 0x23b072aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e4f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; rt_trap(c, 0x23b072aull, "int3"); return;
}

void F_23b0730(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_23b0730:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a65adull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(2);
    R(3) = R(1);
    if (CC_NE(&F)) { goto L_23b075c; }
    goto L_23b0749;
L_23b0749:
    R(1) = 0x5fa0c48ull;
    R(4) -= 8; STS64(R(4), 0x23b0755ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST8(0x61a65adull, 0x1ull);
    goto L_23b075c;
L_23b075c:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b07b8; }
    goto L_23b0761;
L_23b0761:
    R(2) = LD64(0x5fa0c48ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64((R(7))), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(7);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b07b8; }
    goto L_23b0776;
L_23b0776:
    { uint64_t a_ = LD32((R(2)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = LD64((R(3)+0x10ull));
    if (CC_NE(&F)) { goto L_23b0792; }
    goto L_23b0783;
L_23b0783:
    R(1) = R(2);
    R(4) -= 8; STS64(R(4), 0x23b078bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = LD64(0x5fa0c48ull);
    goto L_23b0792;
L_23b0792:
    R(1) = LD64((R(7)));
    R(0) = LD64((R(2)+0x40ull));
    { uint64_t a_ = LD64((R(1)+0x40ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = R(7);
    if (CC_NE(&F)) { goto L_23b07c5; }
    goto L_23b07a2;
L_23b07a2:
    R(4) -= 8; STS64(R(4), 0x23b07a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_26cb620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = R(3), b_ = LD64((R(0))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
L_23b07b8:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
L_23b07c5:
    R(4) -= 8; STS64(R(4), 0x23b07caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e4f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; rt_trap(c, 0x23b07caull, "int3"); return;
}

void F_23b07d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_23b07d0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a65a9ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(2);
    R(3) = R(1);
    if (CC_NE(&F)) { goto L_23b07fc; }
    goto L_23b07e9;
L_23b07e9:
    R(1) = 0x5faa2b8ull;
    R(4) -= 8; STS64(R(4), 0x23b07f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST8(0x61a65a9ull, 0x1ull);
    goto L_23b07fc;
L_23b07fc:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b083e; }
    goto L_23b0801;
L_23b0801:
    R(2) = LD64(0x5faa2b8ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64((R(7))), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(7);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b083e; }
    goto L_23b0816;
L_23b0816:
    R(1) = LD64((R(7)));
    R(0) = LD64((R(2)+0x40ull));
    R(3) = (uint32_t)(LD32((R(3)+0x10ull)));
    { uint64_t a_ = LD64((R(1)+0x40ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = R(7);
    if (CC_NE(&F)) { goto L_23b084b; }
    goto L_23b0829;
L_23b0829:
    R(4) -= 8; STS64(R(4), 0x23b082eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_26cb620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(0))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
L_23b083e:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
L_23b084b:
    R(4) -= 8; STS64(R(4), 0x23b0850ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e4f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; rt_trap(c, 0x23b0850ull, "int3"); return;
}

void F_23b0860(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_23b0860:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a64e8ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(2);
    if (CC_NE(&F)) { goto L_23b0889; }
    goto L_23b0876;
L_23b0876:
    R(1) = 0x5f485a0ull;
    R(4) -= 8; STS64(R(4), 0x23b0882ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    ST8(0x61a64e8ull, 0x1ull);
    goto L_23b0889;
L_23b0889:
    R(1) = LD64(0x5f485a0ull);
    R(2) = (uint32_t)(0x104ull);
    R(4) -= 8; STS64(R(4), 0x23b089aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x23b08a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_3ece660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b08fd; }
    goto L_23b08a9;
L_23b08a9:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b08fd; }
    goto L_23b08ae;
L_23b08ae:
    R(1) = LD64((R(0)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)(LD32((R(7)+0x10ull)));
    R(2) = R(7);
    R(10) = LD64((R(1)+0x278ull));
    R(1) = LD64((R(1)+0x280ull));
    STS64((R(4)+0x30ull), R(1));
    R(1) = R(0);
    STS32((R(4)+0x28ull), 0x0ull);
    STS64((R(4)+0x20ull), R(3));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x23b08e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b08fd; }
    goto L_23b08e6;
L_23b08e6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_23b0903; }
    goto L_23b08eb;
L_23b08eb:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    ST8((R(0)+R(3)+0x20ull), 0x0ull);
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_23b08fd:
    R(4) -= 8; STS64(R(4), 0x23b0902ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_trap(c, 0x23b0902ull, "int3"); return;
L_23b0903:
    R(4) -= 8; STS64(R(4), 0x23b0908ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_trap(c, 0x23b0908ull, "int3"); return;
}

void F_23b0910(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_23b0910:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1))));
    R(9) = R(2);
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(8) = R(1);
    R(0) = LD64((R(1)+0x8ull));
    ST64((R(2)+0x8ull), R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x14ull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(1)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b09a2; }
    goto L_23b0939;
L_23b0939:
    R(0) = LD64((R(1)+0x18ull));
    { uint64_t a_ = LD64((R(0)+0x18ull)), b_ = 0x104ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_23b09b2; }
    goto L_23b0947;
L_23b0947:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_23b0950;
L_23b0950:
    R(1) = LD64((R(8)+0x18ull));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x20ull)));
    ST8((R(9)+R(0)+0x18ull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)+0x18ull));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x21ull)));
    ST8((R(9)+R(0)+0x19ull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)+0x18ull));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x22ull)));
    ST8((R(9)+R(0)+0x1aull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)+0x18ull));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x23ull)));
    ST8((R(9)+R(0)+0x1bull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)+0x18ull));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x24ull)));
    ST8((R(9)+R(0)+0x1cull), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = R(0), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x104ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x23b09a0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_23b0950; }
    goto L_23b09a2;
L_23b09a2:
    R(0) = LD64((R(8)+0x20ull));
    ST64((R(9)+0x120ull), R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_23b09b2:
    R(2) = 0x53e3e40ull;
    R(1) = 0x53e3ebfull;
    R(4) -= 8; STS64(R(4), 0x23b09c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_275eda0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x23b09cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_trap(c, 0x23b09cfull, "int3"); return;
}

void F_23b09d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_23b09d0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a64c8ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(2);
    R(7) = R(1);
    if (CC_NE(&F)) { goto L_23b09fc; }
    goto L_23b09e9;
L_23b09e9:
    R(1) = 0x5f485a0ull;
    R(4) -= 8; STS64(R(4), 0x23b09f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST8(0x61a64c8ull, 0x1ull);
    goto L_23b09fc;
L_23b09fc:
    R(0) = (uint32_t)(LD32((R(7))));
    R(2) = (uint32_t)(0x104ull);
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x8ull));
    ST64((R(3)+0x8ull), R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x10ull)));
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x14ull)));
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64(0x5f485a0ull);
    R(4) -= 8; STS64(R(4), 0x23b0a25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64((R(3)+0x18ull), R(0));
    R(2) = (uint32_t)(0x104ull);
    R(1) = LD64(0x5f485a0ull);
    R(4) -= 8; STS64(R(4), 0x23b0a3aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = R(0);
    R(1) = (R(3)+0x18ull);
    R(4) -= 8; STS64(R(4), 0x23b0a46ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_23b0a50;
L_23b0a50:
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x18ull)));
    R(2) = LD64((R(3)+0x18ull));
    ST8((R(2)+R(0)+0x20ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x19ull)));
    R(2) = LD64((R(3)+0x18ull));
    ST8((R(2)+R(0)+0x21ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x1aull)));
    R(2) = LD64((R(3)+0x18ull));
    ST8((R(2)+R(0)+0x22ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x1bull)));
    R(2) = LD64((R(3)+0x18ull));
    ST8((R(2)+R(0)+0x23ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x1cull)));
    R(2) = LD64((R(3)+0x18ull));
    ST8((R(2)+R(0)+0x24ull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = R(0), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x104ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; rt_loop_tick(c, 0x23b0a9bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7];  } goto L_23b0a50; }
    goto L_23b0a9d;
L_23b0a9d:
    R(0) = LD64((R(7)+0x120ull));
    ST64((R(3)+0x20ull), R(0));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_23b0ac0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_23b0ac0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1))));
    R(8) = R(1);
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(1)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b0e29; }
    goto L_23b0ae8;
L_23b0ae8:
    R(0) = LD64((R(1)+0x10ull));
    { uint64_t a_ = LD64((R(0)+0x18ull)), b_ = 0x32ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_23b111c; }
    goto L_23b0af7;
L_23b0af7:
    R(1) = LD64((R(0)+0x20ull));
    ST64((R(2)+0x10ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x28ull));
    ST64((R(2)+0x18ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x30ull));
    ST64((R(2)+0x20ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x38ull));
    ST64((R(2)+0x28ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x40ull));
    ST64((R(2)+0x30ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x48ull));
    ST64((R(2)+0x38ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x50ull));
    ST64((R(2)+0x40ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x58ull));
    ST64((R(2)+0x48ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x60ull));
    ST64((R(2)+0x50ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x68ull));
    ST64((R(2)+0x58ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x70ull));
    ST64((R(2)+0x60ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x78ull));
    ST64((R(2)+0x68ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x80ull));
    ST64((R(2)+0x70ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x88ull));
    ST64((R(2)+0x78ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x90ull));
    ST64((R(2)+0x80ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x98ull));
    ST64((R(2)+0x88ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xa0ull));
    ST64((R(2)+0x90ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xa8ull));
    ST64((R(2)+0x98ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xb0ull));
    ST64((R(2)+0xa0ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xb8ull));
    ST64((R(2)+0xa8ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xc0ull));
    ST64((R(2)+0xb0ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xc8ull));
    ST64((R(2)+0xb8ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xd0ull));
    ST64((R(2)+0xc0ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xd8ull));
    ST64((R(2)+0xc8ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xe0ull));
    ST64((R(2)+0xd0ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xe8ull));
    ST64((R(2)+0xd8ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xf0ull));
    ST64((R(2)+0xe0ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xf8ull));
    ST64((R(2)+0xe8ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x100ull));
    ST64((R(2)+0xf0ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x108ull));
    ST64((R(2)+0xf8ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x110ull));
    ST64((R(2)+0x100ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x118ull));
    ST64((R(2)+0x108ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x120ull));
    ST64((R(2)+0x110ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x128ull));
    ST64((R(2)+0x118ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x130ull));
    ST64((R(2)+0x120ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x138ull));
    ST64((R(2)+0x128ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x140ull));
    ST64((R(2)+0x130ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x148ull));
    ST64((R(2)+0x138ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x150ull));
    ST64((R(2)+0x140ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x158ull));
    ST64((R(2)+0x148ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x160ull));
    ST64((R(2)+0x150ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x168ull));
    ST64((R(2)+0x158ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x170ull));
    ST64((R(2)+0x160ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x178ull));
    ST64((R(2)+0x168ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x180ull));
    ST64((R(2)+0x170ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x188ull));
    ST64((R(2)+0x178ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x190ull));
    ST64((R(2)+0x180ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x198ull));
    ST64((R(2)+0x188ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x1a0ull));
    ST64((R(2)+0x190ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x1a8ull));
    ST64((R(2)+0x198ull), R(1));
    goto L_23b0e29;
L_23b0e29:
    { uint64_t a_ = LD64((R(8)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b1117; }
    goto L_23b0e34;
L_23b0e34:
    R(0) = LD64((R(8)+0x18ull));
    { uint64_t a_ = LD64((R(0)+0x18ull)), b_ = 0x32ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_23b113a; }
    goto L_23b0e43;
L_23b0e43:
    R(1) = (uint32_t)(LD32((R(0)+0x20ull)));
    ST32((R(2)+0x1a0ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x24ull)));
    ST32((R(2)+0x1a4ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    ST32((R(2)+0x1a8ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x2cull)));
    ST32((R(2)+0x1acull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x30ull)));
    ST32((R(2)+0x1b0ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x34ull)));
    ST32((R(2)+0x1b4ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x38ull)));
    ST32((R(2)+0x1b8ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x3cull)));
    ST32((R(2)+0x1bcull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x40ull)));
    ST32((R(2)+0x1c0ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x44ull)));
    ST32((R(2)+0x1c4ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x48ull)));
    ST32((R(2)+0x1c8ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x4cull)));
    ST32((R(2)+0x1ccull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x50ull)));
    ST32((R(2)+0x1d0ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x54ull)));
    ST32((R(2)+0x1d4ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x58ull)));
    ST32((R(2)+0x1d8ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x5cull)));
    ST32((R(2)+0x1dcull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x60ull)));
    ST32((R(2)+0x1e0ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x64ull)));
    ST32((R(2)+0x1e4ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x68ull)));
    ST32((R(2)+0x1e8ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x6cull)));
    ST32((R(2)+0x1ecull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x70ull)));
    ST32((R(2)+0x1f0ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x74ull)));
    ST32((R(2)+0x1f4ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x78ull)));
    ST32((R(2)+0x1f8ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x7cull)));
    ST32((R(2)+0x1fcull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x80ull)));
    ST32((R(2)+0x200ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x84ull)));
    ST32((R(2)+0x204ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x88ull)));
    ST32((R(2)+0x208ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x8cull)));
    ST32((R(2)+0x20cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x90ull)));
    ST32((R(2)+0x210ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x94ull)));
    ST32((R(2)+0x214ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x98ull)));
    ST32((R(2)+0x218ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x9cull)));
    ST32((R(2)+0x21cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xa0ull)));
    ST32((R(2)+0x220ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xa4ull)));
    ST32((R(2)+0x224ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xa8ull)));
    ST32((R(2)+0x228ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xacull)));
    ST32((R(2)+0x22cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xb0ull)));
    ST32((R(2)+0x230ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xb4ull)));
    ST32((R(2)+0x234ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xb8ull)));
    ST32((R(2)+0x238ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xbcull)));
    ST32((R(2)+0x23cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xc0ull)));
    ST32((R(2)+0x240ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xc4ull)));
    ST32((R(2)+0x244ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xc8ull)));
    ST32((R(2)+0x248ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xccull)));
    ST32((R(2)+0x24cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xd0ull)));
    ST32((R(2)+0x250ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xd4ull)));
    ST32((R(2)+0x254ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xd8ull)));
    ST32((R(2)+0x258ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xdcull)));
    ST32((R(2)+0x25cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xe0ull)));
    ST32((R(2)+0x260ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xe4ull)));
    ST32((R(2)+0x264ull), (uint64_t)(uint32_t)R(1));
    goto L_23b1117;
L_23b1117:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_23b111c:
    R(2) = 0x53e3e40ull;
    R(1) = 0x53e3ebfull;
    R(4) -= 8; STS64(R(4), 0x23b112full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_275eda0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x23b1139ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; rt_trap(c, 0x23b1139ull, "int3"); return;
L_23b113a:
    R(2) = 0x53e3e40ull;
    R(1) = 0x53e3ebfull;
    R(4) -= 8; STS64(R(4), 0x23b114dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_275eda0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x23b1157ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; rt_trap(c, 0x23b1157ull, "int3"); return;
}

void F_23b1160(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_23b1160:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a64ccull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(2);
    R(7) = R(1);
    if (CC_NE(&F)) { goto L_23b1198; }
    goto L_23b1179;
L_23b1179:
    R(1) = 0x5f573b0ull;
    R(4) -= 8; STS64(R(4), 0x23b1185ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f5e1d8ull;
    R(4) -= 8; STS64(R(4), 0x23b1191ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST8(0x61a64ccull, 0x1ull);
    goto L_23b1198;
L_23b1198:
    R(0) = (uint32_t)(LD32((R(7))));
    R(2) = (uint32_t)(0x32ull);
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64(0x5f573b0ull);
    R(4) -= 8; STS64(R(4), 0x23b11bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64((R(3)+0x10ull), R(0));
    R(2) = (uint32_t)(0x32ull);
    R(1) = LD64(0x5f573b0ull);
    R(4) -= 8; STS64(R(4), 0x23b11d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = R(0);
    R(1) = (R(3)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x23b11e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x10ull));
    ST64((R(1)+0x20ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x18ull));
    ST64((R(1)+0x28ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x20ull));
    ST64((R(1)+0x30ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x28ull));
    ST64((R(1)+0x38ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x30ull));
    ST64((R(1)+0x40ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x38ull));
    ST64((R(1)+0x48ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x40ull));
    ST64((R(1)+0x50ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x48ull));
    ST64((R(1)+0x58ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x50ull));
    ST64((R(1)+0x60ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x58ull));
    ST64((R(1)+0x68ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x60ull));
    ST64((R(1)+0x70ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x68ull));
    ST64((R(1)+0x78ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x70ull));
    ST64((R(1)+0x80ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x78ull));
    ST64((R(1)+0x88ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x80ull));
    ST64((R(1)+0x90ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x88ull));
    ST64((R(1)+0x98ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x90ull));
    ST64((R(1)+0xa0ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x98ull));
    ST64((R(1)+0xa8ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xa0ull));
    ST64((R(1)+0xb0ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xa8ull));
    ST64((R(1)+0xb8ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xb0ull));
    ST64((R(1)+0xc0ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xb8ull));
    ST64((R(1)+0xc8ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xc0ull));
    ST64((R(1)+0xd0ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xc8ull));
    ST64((R(1)+0xd8ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xd0ull));
    ST64((R(1)+0xe0ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xd8ull));
    ST64((R(1)+0xe8ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xe0ull));
    ST64((R(1)+0xf0ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xe8ull));
    ST64((R(1)+0xf8ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xf0ull));
    ST64((R(1)+0x100ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xf8ull));
    ST64((R(1)+0x108ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x100ull));
    ST64((R(1)+0x110ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x108ull));
    ST64((R(1)+0x118ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x110ull));
    ST64((R(1)+0x120ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x118ull));
    ST64((R(1)+0x128ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x120ull));
    ST64((R(1)+0x130ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x128ull));
    ST64((R(1)+0x138ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x130ull));
    ST64((R(1)+0x140ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x138ull));
    ST64((R(1)+0x148ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x140ull));
    ST64((R(1)+0x150ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x148ull));
    ST64((R(1)+0x158ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x150ull));
    ST64((R(1)+0x160ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x158ull));
    ST64((R(1)+0x168ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x160ull));
    ST64((R(1)+0x170ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x168ull));
    ST64((R(1)+0x178ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x170ull));
    ST64((R(1)+0x180ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x178ull));
    ST64((R(1)+0x188ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x180ull));
    ST64((R(1)+0x190ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x188ull));
    ST64((R(1)+0x198ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(2) = (uint32_t)(0x32ull);
    R(0) = LD64((R(7)+0x190ull));
    ST64((R(1)+0x1a0ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x198ull));
    ST64((R(1)+0x1a8ull), R(0));
    R(1) = LD64(0x5f5e1d8ull);
    R(4) -= 8; STS64(R(4), 0x23b1527ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64((R(3)+0x18ull), R(0));
    R(2) = (uint32_t)(0x32ull);
    R(1) = LD64(0x5f5e1d8ull);
    R(4) -= 8; STS64(R(4), 0x23b153cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = R(0);
    R(1) = (R(3)+0x18ull);
    R(4) -= 8; STS64(R(4), 0x23b1548ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1a0ull)));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1a4ull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1a8ull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1acull)));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1b0ull)));
    ST32((R(1)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1b4ull)));
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1b8ull)));
    ST32((R(1)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1bcull)));
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1c0ull)));
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1c4ull)));
    ST32((R(1)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1c8ull)));
    ST32((R(1)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1ccull)));
    ST32((R(1)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1d0ull)));
    ST32((R(1)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1d4ull)));
    ST32((R(1)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1d8ull)));
    ST32((R(1)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1dcull)));
    ST32((R(1)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1e0ull)));
    ST32((R(1)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1e4ull)));
    ST32((R(1)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1e8ull)));
    ST32((R(1)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1ecull)));
    ST32((R(1)+0x6cull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1f0ull)));
    ST32((R(1)+0x70ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1f4ull)));
    ST32((R(1)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1f8ull)));
    ST32((R(1)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1fcull)));
    ST32((R(1)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x200ull)));
    ST32((R(1)+0x80ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x204ull)));
    ST32((R(1)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x208ull)));
    ST32((R(1)+0x88ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x20cull)));
    ST32((R(1)+0x8cull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x210ull)));
    ST32((R(1)+0x90ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x214ull)));
    ST32((R(1)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x218ull)));
    ST32((R(1)+0x98ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x21cull)));
    ST32((R(1)+0x9cull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x220ull)));
    ST32((R(1)+0xa0ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x224ull)));
    ST32((R(1)+0xa4ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x228ull)));
    ST32((R(1)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x22cull)));
    ST32((R(1)+0xacull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x230ull)));
    ST32((R(1)+0xb0ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x234ull)));
    ST32((R(1)+0xb4ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x238ull)));
    ST32((R(1)+0xb8ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x23cull)));
    ST32((R(1)+0xbcull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x240ull)));
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x244ull)));
    ST32((R(1)+0xc4ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x248ull)));
    ST32((R(1)+0xc8ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x24cull)));
    ST32((R(1)+0xccull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x250ull)));
    ST32((R(1)+0xd0ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x254ull)));
    ST32((R(1)+0xd4ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x258ull)));
    ST32((R(1)+0xd8ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x25cull)));
    ST32((R(1)+0xdcull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x260ull)));
    ST32((R(1)+0xe0ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x264ull)));
    R(3) = LDS64((R(4)+0x30ull));
    ST32((R(1)+0xe4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_23b1830(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_23b1830:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1))));
    R(8) = R(1);
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(1)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b1b93; }
    goto L_23b1852;
L_23b1852:
    R(0) = LD64((R(1)+0x10ull));
    { uint64_t a_ = LD64((R(0)+0x18ull)), b_ = 0x32ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_23b1b98; }
    goto L_23b1861;
L_23b1861:
    R(1) = LD64((R(0)+0x20ull));
    ST64((R(2)+0x10ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x28ull));
    ST64((R(2)+0x18ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x30ull));
    ST64((R(2)+0x20ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x38ull));
    ST64((R(2)+0x28ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x40ull));
    ST64((R(2)+0x30ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x48ull));
    ST64((R(2)+0x38ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x50ull));
    ST64((R(2)+0x40ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x58ull));
    ST64((R(2)+0x48ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x60ull));
    ST64((R(2)+0x50ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x68ull));
    ST64((R(2)+0x58ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x70ull));
    ST64((R(2)+0x60ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x78ull));
    ST64((R(2)+0x68ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x80ull));
    ST64((R(2)+0x70ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x88ull));
    ST64((R(2)+0x78ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x90ull));
    ST64((R(2)+0x80ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x98ull));
    ST64((R(2)+0x88ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xa0ull));
    ST64((R(2)+0x90ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xa8ull));
    ST64((R(2)+0x98ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xb0ull));
    ST64((R(2)+0xa0ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xb8ull));
    ST64((R(2)+0xa8ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xc0ull));
    ST64((R(2)+0xb0ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xc8ull));
    ST64((R(2)+0xb8ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xd0ull));
    ST64((R(2)+0xc0ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xd8ull));
    ST64((R(2)+0xc8ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xe0ull));
    ST64((R(2)+0xd0ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xe8ull));
    ST64((R(2)+0xd8ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xf0ull));
    ST64((R(2)+0xe0ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xf8ull));
    ST64((R(2)+0xe8ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x100ull));
    ST64((R(2)+0xf0ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x108ull));
    ST64((R(2)+0xf8ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x110ull));
    ST64((R(2)+0x100ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x118ull));
    ST64((R(2)+0x108ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x120ull));
    ST64((R(2)+0x110ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x128ull));
    ST64((R(2)+0x118ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x130ull));
    ST64((R(2)+0x120ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x138ull));
    ST64((R(2)+0x128ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x140ull));
    ST64((R(2)+0x130ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x148ull));
    ST64((R(2)+0x138ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x150ull));
    ST64((R(2)+0x140ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x158ull));
    ST64((R(2)+0x148ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x160ull));
    ST64((R(2)+0x150ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x168ull));
    ST64((R(2)+0x158ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x170ull));
    ST64((R(2)+0x160ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x178ull));
    ST64((R(2)+0x168ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x180ull));
    ST64((R(2)+0x170ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x188ull));
    ST64((R(2)+0x178ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x190ull));
    ST64((R(2)+0x180ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x198ull));
    ST64((R(2)+0x188ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x1a0ull));
    ST64((R(2)+0x190ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x1a8ull));
    ST64((R(2)+0x198ull), R(1));
    goto L_23b1b93;
L_23b1b93:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_23b1b98:
    R(2) = 0x53e3e40ull;
    R(1) = 0x53e3ebfull;
    R(4) -= 8; STS64(R(4), 0x23b1babull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_275eda0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x23b1bb5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; rt_trap(c, 0x23b1bb5ull, "int3"); return;
}

void F_23b1bc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_23b1bc0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a64c6ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(2);
    R(7) = R(1);
    if (CC_NE(&F)) { goto L_23b1bec; }
    goto L_23b1bd9;
L_23b1bd9:
    R(1) = 0x5f573b0ull;
    R(4) -= 8; STS64(R(4), 0x23b1be5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST8(0x61a64c6ull, 0x1ull);
    goto L_23b1bec;
L_23b1bec:
    R(0) = (uint32_t)(LD32((R(7))));
    R(2) = (uint32_t)(0x32ull);
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64(0x5f573b0ull);
    R(4) -= 8; STS64(R(4), 0x23b1c0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64((R(3)+0x10ull), R(0));
    R(2) = (uint32_t)(0x32ull);
    R(1) = LD64(0x5f573b0ull);
    R(4) -= 8; STS64(R(4), 0x23b1c22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = R(0);
    R(1) = (R(3)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x23b1c2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x10ull));
    ST64((R(1)+0x20ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x18ull));
    ST64((R(1)+0x28ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x20ull));
    ST64((R(1)+0x30ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x28ull));
    ST64((R(1)+0x38ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x30ull));
    ST64((R(1)+0x40ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x38ull));
    ST64((R(1)+0x48ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x40ull));
    ST64((R(1)+0x50ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x48ull));
    ST64((R(1)+0x58ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x50ull));
    ST64((R(1)+0x60ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x58ull));
    ST64((R(1)+0x68ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x60ull));
    ST64((R(1)+0x70ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x68ull));
    ST64((R(1)+0x78ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x70ull));
    ST64((R(1)+0x80ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x78ull));
    ST64((R(1)+0x88ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x80ull));
    ST64((R(1)+0x90ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x88ull));
    ST64((R(1)+0x98ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x90ull));
    ST64((R(1)+0xa0ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x98ull));
    ST64((R(1)+0xa8ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xa0ull));
    ST64((R(1)+0xb0ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xa8ull));
    ST64((R(1)+0xb8ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xb0ull));
    ST64((R(1)+0xc0ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xb8ull));
    ST64((R(1)+0xc8ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xc0ull));
    ST64((R(1)+0xd0ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xc8ull));
    ST64((R(1)+0xd8ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xd0ull));
    ST64((R(1)+0xe0ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xd8ull));
    ST64((R(1)+0xe8ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xe0ull));
    ST64((R(1)+0xf0ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xe8ull));
    ST64((R(1)+0xf8ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xf0ull));
    ST64((R(1)+0x100ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xf8ull));
    ST64((R(1)+0x108ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x100ull));
    ST64((R(1)+0x110ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x108ull));
    ST64((R(1)+0x118ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x110ull));
    ST64((R(1)+0x120ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x118ull));
    ST64((R(1)+0x128ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x120ull));
    ST64((R(1)+0x130ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x128ull));
    ST64((R(1)+0x138ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x130ull));
    ST64((R(1)+0x140ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x138ull));
    ST64((R(1)+0x148ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x140ull));
    ST64((R(1)+0x150ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x148ull));
    ST64((R(1)+0x158ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x150ull));
    ST64((R(1)+0x160ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x158ull));
    ST64((R(1)+0x168ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x160ull));
    ST64((R(1)+0x170ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x168ull));
    ST64((R(1)+0x178ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x170ull));
    ST64((R(1)+0x180ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x178ull));
    ST64((R(1)+0x188ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x180ull));
    ST64((R(1)+0x190ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x188ull));
    ST64((R(1)+0x198ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x190ull));
    ST64((R(1)+0x1a0ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x198ull));
    R(3) = LDS64((R(4)+0x30ull));
    ST64((R(1)+0x1a8ull), R(0));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_23b1f70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_23b1f70:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a64cbull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(2);
    R(7) = R(1);
    if (CC_NE(&F)) { goto L_23b1f9c; }
    goto L_23b1f89;
L_23b1f89:
    R(1) = 0x5f573b0ull;
    R(4) -= 8; STS64(R(4), 0x23b1f95ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST8(0x61a64cbull, 0x1ull);
    goto L_23b1f9c;
L_23b1f9c:
    R(0) = (uint32_t)(LD32((R(7))));
    R(2) = (uint32_t)(0x32ull);
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64(0x5f573b0ull);
    R(4) -= 8; STS64(R(4), 0x23b1fbdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64((R(3)+0x10ull), R(0));
    R(2) = (uint32_t)(0x32ull);
    R(1) = LD64(0x5f573b0ull);
    R(4) -= 8; STS64(R(4), 0x23b1fd2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = R(0);
    R(1) = (R(3)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x23b1fdeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x10ull));
    ST64((R(1)+0x20ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x18ull));
    ST64((R(1)+0x28ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x20ull));
    ST64((R(1)+0x30ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x28ull));
    ST64((R(1)+0x38ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x30ull));
    ST64((R(1)+0x40ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x38ull));
    ST64((R(1)+0x48ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x40ull));
    ST64((R(1)+0x50ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x48ull));
    ST64((R(1)+0x58ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x50ull));
    ST64((R(1)+0x60ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x58ull));
    ST64((R(1)+0x68ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x60ull));
    ST64((R(1)+0x70ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x68ull));
    ST64((R(1)+0x78ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x70ull));
    ST64((R(1)+0x80ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x78ull));
    ST64((R(1)+0x88ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x80ull));
    ST64((R(1)+0x90ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x88ull));
    ST64((R(1)+0x98ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x90ull));
    ST64((R(1)+0xa0ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x98ull));
    ST64((R(1)+0xa8ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xa0ull));
    ST64((R(1)+0xb0ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xa8ull));
    ST64((R(1)+0xb8ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xb0ull));
    ST64((R(1)+0xc0ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xb8ull));
    ST64((R(1)+0xc8ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xc0ull));
    ST64((R(1)+0xd0ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xc8ull));
    ST64((R(1)+0xd8ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xd0ull));
    ST64((R(1)+0xe0ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xd8ull));
    ST64((R(1)+0xe8ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xe0ull));
    ST64((R(1)+0xf0ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xe8ull));
    ST64((R(1)+0xf8ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xf0ull));
    ST64((R(1)+0x100ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xf8ull));
    ST64((R(1)+0x108ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x100ull));
    ST64((R(1)+0x110ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x108ull));
    ST64((R(1)+0x118ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x110ull));
    ST64((R(1)+0x120ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x118ull));
    ST64((R(1)+0x128ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x120ull));
    ST64((R(1)+0x130ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x128ull));
    ST64((R(1)+0x138ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x130ull));
    ST64((R(1)+0x140ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x138ull));
    ST64((R(1)+0x148ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x140ull));
    ST64((R(1)+0x150ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x148ull));
    ST64((R(1)+0x158ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x150ull));
    ST64((R(1)+0x160ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x158ull));
    ST64((R(1)+0x168ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x160ull));
    ST64((R(1)+0x170ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x168ull));
    ST64((R(1)+0x178ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x170ull));
    ST64((R(1)+0x180ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x178ull));
    ST64((R(1)+0x188ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x180ull));
    ST64((R(1)+0x190ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x188ull));
    ST64((R(1)+0x198ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x190ull));
    ST64((R(1)+0x1a0ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x198ull));
    R(3) = LDS64((R(4)+0x30ull));
    ST64((R(1)+0x1a8ull), R(0));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_23b2320(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_23b2320:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1))));
    R(8) = R(1);
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(1)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b2683; }
    goto L_23b2342;
L_23b2342:
    R(0) = LD64((R(1)+0x10ull));
    { uint64_t a_ = LD64((R(0)+0x18ull)), b_ = 0x32ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_23b2976; }
    goto L_23b2351;
L_23b2351:
    R(1) = LD64((R(0)+0x20ull));
    ST64((R(2)+0x10ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x28ull));
    ST64((R(2)+0x18ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x30ull));
    ST64((R(2)+0x20ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x38ull));
    ST64((R(2)+0x28ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x40ull));
    ST64((R(2)+0x30ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x48ull));
    ST64((R(2)+0x38ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x50ull));
    ST64((R(2)+0x40ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x58ull));
    ST64((R(2)+0x48ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x60ull));
    ST64((R(2)+0x50ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x68ull));
    ST64((R(2)+0x58ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x70ull));
    ST64((R(2)+0x60ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x78ull));
    ST64((R(2)+0x68ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x80ull));
    ST64((R(2)+0x70ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x88ull));
    ST64((R(2)+0x78ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x90ull));
    ST64((R(2)+0x80ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x98ull));
    ST64((R(2)+0x88ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xa0ull));
    ST64((R(2)+0x90ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xa8ull));
    ST64((R(2)+0x98ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xb0ull));
    ST64((R(2)+0xa0ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xb8ull));
    ST64((R(2)+0xa8ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xc0ull));
    ST64((R(2)+0xb0ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xc8ull));
    ST64((R(2)+0xb8ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xd0ull));
    ST64((R(2)+0xc0ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xd8ull));
    ST64((R(2)+0xc8ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xe0ull));
    ST64((R(2)+0xd0ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xe8ull));
    ST64((R(2)+0xd8ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xf0ull));
    ST64((R(2)+0xe0ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xf8ull));
    ST64((R(2)+0xe8ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x100ull));
    ST64((R(2)+0xf0ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x108ull));
    ST64((R(2)+0xf8ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x110ull));
    ST64((R(2)+0x100ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x118ull));
    ST64((R(2)+0x108ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x120ull));
    ST64((R(2)+0x110ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x128ull));
    ST64((R(2)+0x118ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x130ull));
    ST64((R(2)+0x120ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x138ull));
    ST64((R(2)+0x128ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x140ull));
    ST64((R(2)+0x130ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x148ull));
    ST64((R(2)+0x138ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x150ull));
    ST64((R(2)+0x140ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x158ull));
    ST64((R(2)+0x148ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x160ull));
    ST64((R(2)+0x150ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x168ull));
    ST64((R(2)+0x158ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x170ull));
    ST64((R(2)+0x160ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x178ull));
    ST64((R(2)+0x168ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x180ull));
    ST64((R(2)+0x170ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x188ull));
    ST64((R(2)+0x178ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x190ull));
    ST64((R(2)+0x180ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x198ull));
    ST64((R(2)+0x188ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x1a0ull));
    ST64((R(2)+0x190ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x1a8ull));
    ST64((R(2)+0x198ull), R(1));
    goto L_23b2683;
L_23b2683:
    { uint64_t a_ = LD64((R(8)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b2971; }
    goto L_23b268e;
L_23b268e:
    R(0) = LD64((R(8)+0x18ull));
    { uint64_t a_ = LD64((R(0)+0x18ull)), b_ = 0x32ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_23b2994; }
    goto L_23b269d;
L_23b269d:
    R(1) = (uint32_t)(LD32((R(0)+0x20ull)));
    ST32((R(2)+0x1a0ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x24ull)));
    ST32((R(2)+0x1a4ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    ST32((R(2)+0x1a8ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x2cull)));
    ST32((R(2)+0x1acull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x30ull)));
    ST32((R(2)+0x1b0ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x34ull)));
    ST32((R(2)+0x1b4ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x38ull)));
    ST32((R(2)+0x1b8ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x3cull)));
    ST32((R(2)+0x1bcull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x40ull)));
    ST32((R(2)+0x1c0ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x44ull)));
    ST32((R(2)+0x1c4ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x48ull)));
    ST32((R(2)+0x1c8ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x4cull)));
    ST32((R(2)+0x1ccull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x50ull)));
    ST32((R(2)+0x1d0ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x54ull)));
    ST32((R(2)+0x1d4ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x58ull)));
    ST32((R(2)+0x1d8ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x5cull)));
    ST32((R(2)+0x1dcull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x60ull)));
    ST32((R(2)+0x1e0ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x64ull)));
    ST32((R(2)+0x1e4ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x68ull)));
    ST32((R(2)+0x1e8ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x6cull)));
    ST32((R(2)+0x1ecull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x70ull)));
    ST32((R(2)+0x1f0ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x74ull)));
    ST32((R(2)+0x1f4ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x78ull)));
    ST32((R(2)+0x1f8ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x7cull)));
    ST32((R(2)+0x1fcull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x80ull)));
    ST32((R(2)+0x200ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x84ull)));
    ST32((R(2)+0x204ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x88ull)));
    ST32((R(2)+0x208ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x8cull)));
    ST32((R(2)+0x20cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x90ull)));
    ST32((R(2)+0x210ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x94ull)));
    ST32((R(2)+0x214ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x98ull)));
    ST32((R(2)+0x218ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x9cull)));
    ST32((R(2)+0x21cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xa0ull)));
    ST32((R(2)+0x220ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xa4ull)));
    ST32((R(2)+0x224ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xa8ull)));
    ST32((R(2)+0x228ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xacull)));
    ST32((R(2)+0x22cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xb0ull)));
    ST32((R(2)+0x230ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xb4ull)));
    ST32((R(2)+0x234ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xb8ull)));
    ST32((R(2)+0x238ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xbcull)));
    ST32((R(2)+0x23cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xc0ull)));
    ST32((R(2)+0x240ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xc4ull)));
    ST32((R(2)+0x244ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xc8ull)));
    ST32((R(2)+0x248ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xccull)));
    ST32((R(2)+0x24cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xd0ull)));
    ST32((R(2)+0x250ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xd4ull)));
    ST32((R(2)+0x254ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xd8ull)));
    ST32((R(2)+0x258ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xdcull)));
    ST32((R(2)+0x25cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xe0ull)));
    ST32((R(2)+0x260ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xe4ull)));
    ST32((R(2)+0x264ull), (uint64_t)(uint32_t)R(1));
    goto L_23b2971;
L_23b2971:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_23b2976:
    R(2) = 0x53e3e40ull;
    R(1) = 0x53e3ebfull;
    R(4) -= 8; STS64(R(4), 0x23b2989ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_275eda0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x23b2993ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; rt_trap(c, 0x23b2993ull, "int3"); return;
L_23b2994:
    R(2) = 0x53e3e40ull;
    R(1) = 0x53e3ebfull;
    R(4) -= 8; STS64(R(4), 0x23b29a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_275eda0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x23b29b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; rt_trap(c, 0x23b29b1ull, "int3"); return;
}

void F_23b29c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_23b29c0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a64c7ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(2);
    R(7) = R(1);
    if (CC_NE(&F)) { goto L_23b29f8; }
    goto L_23b29d9;
L_23b29d9:
    R(1) = 0x5f573b0ull;
    R(4) -= 8; STS64(R(4), 0x23b29e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f5e1d8ull;
    R(4) -= 8; STS64(R(4), 0x23b29f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST8(0x61a64c7ull, 0x1ull);
    goto L_23b29f8;
L_23b29f8:
    R(0) = (uint32_t)(LD32((R(7))));
    R(2) = (uint32_t)(0x32ull);
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64(0x5f573b0ull);
    R(4) -= 8; STS64(R(4), 0x23b2a19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64((R(3)+0x10ull), R(0));
    R(2) = (uint32_t)(0x32ull);
    R(1) = LD64(0x5f573b0ull);
    R(4) -= 8; STS64(R(4), 0x23b2a2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = R(0);
    R(1) = (R(3)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x23b2a3aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x10ull));
    ST64((R(1)+0x20ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x18ull));
    ST64((R(1)+0x28ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x20ull));
    ST64((R(1)+0x30ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x28ull));
    ST64((R(1)+0x38ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x30ull));
    ST64((R(1)+0x40ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x38ull));
    ST64((R(1)+0x48ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x40ull));
    ST64((R(1)+0x50ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x48ull));
    ST64((R(1)+0x58ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x50ull));
    ST64((R(1)+0x60ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x58ull));
    ST64((R(1)+0x68ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x60ull));
    ST64((R(1)+0x70ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x68ull));
    ST64((R(1)+0x78ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x70ull));
    ST64((R(1)+0x80ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x78ull));
    ST64((R(1)+0x88ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x80ull));
    ST64((R(1)+0x90ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x88ull));
    ST64((R(1)+0x98ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x90ull));
    ST64((R(1)+0xa0ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x98ull));
    ST64((R(1)+0xa8ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xa0ull));
    ST64((R(1)+0xb0ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xa8ull));
    ST64((R(1)+0xb8ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xb0ull));
    ST64((R(1)+0xc0ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xb8ull));
    ST64((R(1)+0xc8ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xc0ull));
    ST64((R(1)+0xd0ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xc8ull));
    ST64((R(1)+0xd8ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xd0ull));
    ST64((R(1)+0xe0ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xd8ull));
    ST64((R(1)+0xe8ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xe0ull));
    ST64((R(1)+0xf0ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xe8ull));
    ST64((R(1)+0xf8ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xf0ull));
    ST64((R(1)+0x100ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xf8ull));
    ST64((R(1)+0x108ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x100ull));
    ST64((R(1)+0x110ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x108ull));
    ST64((R(1)+0x118ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x110ull));
    ST64((R(1)+0x120ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x118ull));
    ST64((R(1)+0x128ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x120ull));
    ST64((R(1)+0x130ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x128ull));
    ST64((R(1)+0x138ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x130ull));
    ST64((R(1)+0x140ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x138ull));
    ST64((R(1)+0x148ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x140ull));
    ST64((R(1)+0x150ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x148ull));
    ST64((R(1)+0x158ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x150ull));
    ST64((R(1)+0x160ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x158ull));
    ST64((R(1)+0x168ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x160ull));
    ST64((R(1)+0x170ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x168ull));
    ST64((R(1)+0x178ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x170ull));
    ST64((R(1)+0x180ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x178ull));
    ST64((R(1)+0x188ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x180ull));
    ST64((R(1)+0x190ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x188ull));
    ST64((R(1)+0x198ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x190ull));
    ST64((R(1)+0x1a0ull), R(0));
    R(2) = (uint32_t)(0x32ull);
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x198ull));
    ST64((R(1)+0x1a8ull), R(0));
    R(1) = LD64(0x5f5e1d8ull);
    R(4) -= 8; STS64(R(4), 0x23b2d81ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64((R(3)+0x18ull), R(0));
    R(2) = (uint32_t)(0x32ull);
    R(1) = LD64(0x5f5e1d8ull);
    R(4) -= 8; STS64(R(4), 0x23b2d96ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = R(0);
    R(1) = (R(3)+0x18ull);
    R(4) -= 8; STS64(R(4), 0x23b2da2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1a0ull)));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1a4ull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1a8ull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1acull)));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1b0ull)));
    ST32((R(1)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1b4ull)));
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1b8ull)));
    ST32((R(1)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1bcull)));
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1c0ull)));
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1c4ull)));
    ST32((R(1)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1c8ull)));
    ST32((R(1)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1ccull)));
    ST32((R(1)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1d0ull)));
    ST32((R(1)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1d4ull)));
    ST32((R(1)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1d8ull)));
    ST32((R(1)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1dcull)));
    ST32((R(1)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1e0ull)));
    ST32((R(1)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1e4ull)));
    ST32((R(1)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1e8ull)));
    ST32((R(1)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1ecull)));
    ST32((R(1)+0x6cull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1f0ull)));
    ST32((R(1)+0x70ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1f4ull)));
    ST32((R(1)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1f8ull)));
    ST32((R(1)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1fcull)));
    ST32((R(1)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x200ull)));
    ST32((R(1)+0x80ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x204ull)));
    ST32((R(1)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x208ull)));
    ST32((R(1)+0x88ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x20cull)));
    ST32((R(1)+0x8cull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x210ull)));
    ST32((R(1)+0x90ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x214ull)));
    ST32((R(1)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x218ull)));
    ST32((R(1)+0x98ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x21cull)));
    ST32((R(1)+0x9cull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x220ull)));
    ST32((R(1)+0xa0ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x224ull)));
    ST32((R(1)+0xa4ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x228ull)));
    ST32((R(1)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x22cull)));
    ST32((R(1)+0xacull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x230ull)));
    ST32((R(1)+0xb0ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x234ull)));
    ST32((R(1)+0xb4ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x238ull)));
    ST32((R(1)+0xb8ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x23cull)));
    ST32((R(1)+0xbcull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x240ull)));
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x244ull)));
    ST32((R(1)+0xc4ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x248ull)));
    ST32((R(1)+0xc8ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x24cull)));
    ST32((R(1)+0xccull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x250ull)));
    ST32((R(1)+0xd0ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x254ull)));
    ST32((R(1)+0xd4ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x258ull)));
    ST32((R(1)+0xd8ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x25cull)));
    ST32((R(1)+0xdcull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x260ull)));
    ST32((R(1)+0xe0ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x264ull)));
    R(3) = LDS64((R(4)+0x30ull));
    ST32((R(1)+0xe4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_23b3090(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_23b3090:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1))));
    R(8) = R(1);
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(1)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b33f3; }
    goto L_23b30b2;
L_23b30b2:
    R(0) = LD64((R(1)+0x10ull));
    { uint64_t a_ = LD64((R(0)+0x18ull)), b_ = 0x32ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_23b36fa; }
    goto L_23b30c1;
L_23b30c1:
    R(1) = LD64((R(0)+0x20ull));
    ST64((R(2)+0x10ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x28ull));
    ST64((R(2)+0x18ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x30ull));
    ST64((R(2)+0x20ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x38ull));
    ST64((R(2)+0x28ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x40ull));
    ST64((R(2)+0x30ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x48ull));
    ST64((R(2)+0x38ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x50ull));
    ST64((R(2)+0x40ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x58ull));
    ST64((R(2)+0x48ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x60ull));
    ST64((R(2)+0x50ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x68ull));
    ST64((R(2)+0x58ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x70ull));
    ST64((R(2)+0x60ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x78ull));
    ST64((R(2)+0x68ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x80ull));
    ST64((R(2)+0x70ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x88ull));
    ST64((R(2)+0x78ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x90ull));
    ST64((R(2)+0x80ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x98ull));
    ST64((R(2)+0x88ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xa0ull));
    ST64((R(2)+0x90ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xa8ull));
    ST64((R(2)+0x98ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xb0ull));
    ST64((R(2)+0xa0ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xb8ull));
    ST64((R(2)+0xa8ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xc0ull));
    ST64((R(2)+0xb0ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xc8ull));
    ST64((R(2)+0xb8ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xd0ull));
    ST64((R(2)+0xc0ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xd8ull));
    ST64((R(2)+0xc8ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xe0ull));
    ST64((R(2)+0xd0ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xe8ull));
    ST64((R(2)+0xd8ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xf0ull));
    ST64((R(2)+0xe0ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0xf8ull));
    ST64((R(2)+0xe8ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x100ull));
    ST64((R(2)+0xf0ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x108ull));
    ST64((R(2)+0xf8ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x110ull));
    ST64((R(2)+0x100ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x118ull));
    ST64((R(2)+0x108ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x120ull));
    ST64((R(2)+0x110ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x128ull));
    ST64((R(2)+0x118ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x130ull));
    ST64((R(2)+0x120ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x138ull));
    ST64((R(2)+0x128ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x140ull));
    ST64((R(2)+0x130ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x148ull));
    ST64((R(2)+0x138ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x150ull));
    ST64((R(2)+0x140ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x158ull));
    ST64((R(2)+0x148ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x160ull));
    ST64((R(2)+0x150ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x168ull));
    ST64((R(2)+0x158ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x170ull));
    ST64((R(2)+0x160ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x178ull));
    ST64((R(2)+0x168ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x180ull));
    ST64((R(2)+0x170ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x188ull));
    ST64((R(2)+0x178ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x190ull));
    ST64((R(2)+0x180ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x198ull));
    ST64((R(2)+0x188ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x1a0ull));
    ST64((R(2)+0x190ull), R(1));
    R(0) = LD64((R(8)+0x10ull));
    R(1) = LD64((R(0)+0x1a8ull));
    ST64((R(2)+0x198ull), R(1));
    goto L_23b33f3;
L_23b33f3:
    { uint64_t a_ = LD64((R(8)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b36e1; }
    goto L_23b33fe;
L_23b33fe:
    R(0) = LD64((R(8)+0x18ull));
    { uint64_t a_ = LD64((R(0)+0x18ull)), b_ = 0x32ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_23b3718; }
    goto L_23b340d;
L_23b340d:
    R(1) = (uint32_t)(LD32((R(0)+0x20ull)));
    ST32((R(2)+0x1a0ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x24ull)));
    ST32((R(2)+0x1a4ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    ST32((R(2)+0x1a8ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x2cull)));
    ST32((R(2)+0x1acull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x30ull)));
    ST32((R(2)+0x1b0ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x34ull)));
    ST32((R(2)+0x1b4ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x38ull)));
    ST32((R(2)+0x1b8ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x3cull)));
    ST32((R(2)+0x1bcull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x40ull)));
    ST32((R(2)+0x1c0ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x44ull)));
    ST32((R(2)+0x1c4ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x48ull)));
    ST32((R(2)+0x1c8ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x4cull)));
    ST32((R(2)+0x1ccull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x50ull)));
    ST32((R(2)+0x1d0ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x54ull)));
    ST32((R(2)+0x1d4ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x58ull)));
    ST32((R(2)+0x1d8ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x5cull)));
    ST32((R(2)+0x1dcull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x60ull)));
    ST32((R(2)+0x1e0ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x64ull)));
    ST32((R(2)+0x1e4ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x68ull)));
    ST32((R(2)+0x1e8ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x6cull)));
    ST32((R(2)+0x1ecull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x70ull)));
    ST32((R(2)+0x1f0ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x74ull)));
    ST32((R(2)+0x1f4ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x78ull)));
    ST32((R(2)+0x1f8ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x7cull)));
    ST32((R(2)+0x1fcull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x80ull)));
    ST32((R(2)+0x200ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x84ull)));
    ST32((R(2)+0x204ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x88ull)));
    ST32((R(2)+0x208ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x8cull)));
    ST32((R(2)+0x20cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x90ull)));
    ST32((R(2)+0x210ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x94ull)));
    ST32((R(2)+0x214ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x98ull)));
    ST32((R(2)+0x218ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x9cull)));
    ST32((R(2)+0x21cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xa0ull)));
    ST32((R(2)+0x220ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xa4ull)));
    ST32((R(2)+0x224ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xa8ull)));
    ST32((R(2)+0x228ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xacull)));
    ST32((R(2)+0x22cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xb0ull)));
    ST32((R(2)+0x230ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xb4ull)));
    ST32((R(2)+0x234ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xb8ull)));
    ST32((R(2)+0x238ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xbcull)));
    ST32((R(2)+0x23cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xc0ull)));
    ST32((R(2)+0x240ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xc4ull)));
    ST32((R(2)+0x244ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xc8ull)));
    ST32((R(2)+0x248ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xccull)));
    ST32((R(2)+0x24cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xd0ull)));
    ST32((R(2)+0x250ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xd4ull)));
    ST32((R(2)+0x254ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xd8ull)));
    ST32((R(2)+0x258ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xdcull)));
    ST32((R(2)+0x25cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xe0ull)));
    ST32((R(2)+0x260ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0xe4ull)));
    ST32((R(2)+0x264ull), (uint64_t)(uint32_t)R(1));
    goto L_23b36e1;
L_23b36e1:
    R(0) = (uint32_t)(LD32((R(8)+0x20ull)));
    ST32((R(2)+0x268ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x24ull)));
    ST32((R(2)+0x26cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_23b36fa:
    R(2) = 0x53e3e40ull;
    R(1) = 0x53e3ebfull;
    R(4) -= 8; STS64(R(4), 0x23b370dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_275eda0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x23b3717ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; rt_trap(c, 0x23b3717ull, "int3"); return;
L_23b3718:
    R(2) = 0x53e3e40ull;
    R(1) = 0x53e3ebfull;
    R(4) -= 8; STS64(R(4), 0x23b372bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_275eda0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x23b3735ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; rt_trap(c, 0x23b3735ull, "int3"); return;
}

void F_23b3740(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_23b3740:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a64caull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(2);
    R(7) = R(1);
    if (CC_NE(&F)) { goto L_23b3778; }
    goto L_23b3759;
L_23b3759:
    R(1) = 0x5f573b0ull;
    R(4) -= 8; STS64(R(4), 0x23b3765ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f59e90ull;
    R(4) -= 8; STS64(R(4), 0x23b3771ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST8(0x61a64caull, 0x1ull);
    goto L_23b3778;
L_23b3778:
    R(0) = (uint32_t)(LD32((R(7))));
    R(2) = (uint32_t)(0x32ull);
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64(0x5f573b0ull);
    R(4) -= 8; STS64(R(4), 0x23b3799ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64((R(3)+0x10ull), R(0));
    R(2) = (uint32_t)(0x32ull);
    R(1) = LD64(0x5f573b0ull);
    R(4) -= 8; STS64(R(4), 0x23b37aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = R(0);
    R(1) = (R(3)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x23b37baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x10ull));
    ST64((R(1)+0x20ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x18ull));
    ST64((R(1)+0x28ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x20ull));
    ST64((R(1)+0x30ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x28ull));
    ST64((R(1)+0x38ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x30ull));
    ST64((R(1)+0x40ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x38ull));
    ST64((R(1)+0x48ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x40ull));
    ST64((R(1)+0x50ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x48ull));
    ST64((R(1)+0x58ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x50ull));
    ST64((R(1)+0x60ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x58ull));
    ST64((R(1)+0x68ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x60ull));
    ST64((R(1)+0x70ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x68ull));
    ST64((R(1)+0x78ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x70ull));
    ST64((R(1)+0x80ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x78ull));
    ST64((R(1)+0x88ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x80ull));
    ST64((R(1)+0x90ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x88ull));
    ST64((R(1)+0x98ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x90ull));
    ST64((R(1)+0xa0ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x98ull));
    ST64((R(1)+0xa8ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xa0ull));
    ST64((R(1)+0xb0ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xa8ull));
    ST64((R(1)+0xb8ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xb0ull));
    ST64((R(1)+0xc0ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xb8ull));
    ST64((R(1)+0xc8ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xc0ull));
    ST64((R(1)+0xd0ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xc8ull));
    ST64((R(1)+0xd8ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xd0ull));
    ST64((R(1)+0xe0ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xd8ull));
    ST64((R(1)+0xe8ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xe0ull));
    ST64((R(1)+0xf0ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xe8ull));
    ST64((R(1)+0xf8ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xf0ull));
    ST64((R(1)+0x100ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0xf8ull));
    ST64((R(1)+0x108ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x100ull));
    ST64((R(1)+0x110ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x108ull));
    ST64((R(1)+0x118ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x110ull));
    ST64((R(1)+0x120ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x118ull));
    ST64((R(1)+0x128ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x120ull));
    ST64((R(1)+0x130ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x128ull));
    ST64((R(1)+0x138ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x130ull));
    ST64((R(1)+0x140ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x138ull));
    ST64((R(1)+0x148ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x140ull));
    ST64((R(1)+0x150ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x148ull));
    ST64((R(1)+0x158ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x150ull));
    ST64((R(1)+0x160ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x158ull));
    ST64((R(1)+0x168ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x160ull));
    ST64((R(1)+0x170ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x168ull));
    ST64((R(1)+0x178ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x170ull));
    ST64((R(1)+0x180ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x178ull));
    ST64((R(1)+0x188ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x180ull));
    ST64((R(1)+0x190ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x188ull));
    ST64((R(1)+0x198ull), R(0));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x190ull));
    ST64((R(1)+0x1a0ull), R(0));
    R(2) = (uint32_t)(0x32ull);
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(7)+0x198ull));
    ST64((R(1)+0x1a8ull), R(0));
    R(1) = LD64(0x5f59e90ull);
    R(4) -= 8; STS64(R(4), 0x23b3b01ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64((R(3)+0x18ull), R(0));
    R(2) = (uint32_t)(0x32ull);
    R(1) = LD64(0x5f59e90ull);
    R(4) -= 8; STS64(R(4), 0x23b3b16ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = R(0);
    R(1) = (R(3)+0x18ull);
    R(4) -= 8; STS64(R(4), 0x23b3b22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1a0ull)));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1a4ull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1a8ull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1acull)));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1b0ull)));
    ST32((R(1)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1b4ull)));
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1b8ull)));
    ST32((R(1)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1bcull)));
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1c0ull)));
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1c4ull)));
    ST32((R(1)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1c8ull)));
    ST32((R(1)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1ccull)));
    ST32((R(1)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1d0ull)));
    ST32((R(1)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1d4ull)));
    ST32((R(1)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1d8ull)));
    ST32((R(1)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1dcull)));
    ST32((R(1)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1e0ull)));
    ST32((R(1)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1e4ull)));
    ST32((R(1)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1e8ull)));
    ST32((R(1)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1ecull)));
    ST32((R(1)+0x6cull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1f0ull)));
    ST32((R(1)+0x70ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1f4ull)));
    ST32((R(1)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1f8ull)));
    ST32((R(1)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1fcull)));
    ST32((R(1)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x200ull)));
    ST32((R(1)+0x80ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x204ull)));
    ST32((R(1)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x208ull)));
    ST32((R(1)+0x88ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x20cull)));
    ST32((R(1)+0x8cull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x210ull)));
    ST32((R(1)+0x90ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x214ull)));
    ST32((R(1)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x218ull)));
    ST32((R(1)+0x98ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x21cull)));
    ST32((R(1)+0x9cull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x220ull)));
    ST32((R(1)+0xa0ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x224ull)));
    ST32((R(1)+0xa4ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x228ull)));
    ST32((R(1)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x22cull)));
    ST32((R(1)+0xacull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x230ull)));
    ST32((R(1)+0xb0ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x234ull)));
    ST32((R(1)+0xb4ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x238ull)));
    ST32((R(1)+0xb8ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x23cull)));
    ST32((R(1)+0xbcull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x240ull)));
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x244ull)));
    ST32((R(1)+0xc4ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x248ull)));
    ST32((R(1)+0xc8ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x24cull)));
    ST32((R(1)+0xccull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x250ull)));
    ST32((R(1)+0xd0ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x254ull)));
    ST32((R(1)+0xd4ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x258ull)));
    ST32((R(1)+0xd8ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x25cull)));
    ST32((R(1)+0xdcull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x260ull)));
    ST32((R(1)+0xe0ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x264ull)));
    ST32((R(1)+0xe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x268ull)));
    ST32((R(3)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x26cull)));
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_23b3e20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_23b3e20:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1))));
    R(9) = R(2);
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(8) = R(1);
    R(0) = LD64((R(1)+0x8ull));
    ST64((R(2)+0x8ull), R(0));
    { uint64_t a_ = LD64((R(1)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b3ea2; }
    goto L_23b3e3d;
L_23b3e3d:
    R(0) = LD64((R(1)+0x10ull));
    { uint64_t a_ = LD64((R(0)+0x18ull)), b_ = 0x104ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_23b3ea7; }
    goto L_23b3e4b;
L_23b3e4b:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_23b3e50;
L_23b3e50:
    R(1) = LD64((R(8)+0x10ull));
    R(2) = (uint32_t)(LD8((R(0)+R(1)+0x20ull)));
    ST8((R(9)+R(0)+0x10ull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)+0x10ull));
    R(2) = (uint32_t)(LD8((R(0)+R(1)+0x21ull)));
    ST8((R(9)+R(0)+0x11ull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)+0x10ull));
    R(2) = (uint32_t)(LD8((R(0)+R(1)+0x22ull)));
    ST8((R(9)+R(0)+0x12ull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)+0x10ull));
    R(2) = (uint32_t)(LD8((R(0)+R(1)+0x23ull)));
    ST8((R(9)+R(0)+0x13ull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)+0x10ull));
    R(2) = (uint32_t)(LD8((R(0)+R(1)+0x24ull)));
    ST8((R(9)+R(0)+0x14ull), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = R(0), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x104ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x23b3ea0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_23b3e50; }
    goto L_23b3ea2;
L_23b3ea2:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_23b3ea7:
    R(2) = 0x53e3e40ull;
    R(1) = 0x53e3ebfull;
    R(4) -= 8; STS64(R(4), 0x23b3ebaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_275eda0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x23b3ec4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_trap(c, 0x23b3ec4ull, "int3"); return;
}

void F_23b3ed0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_23b3ed0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a64c5ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(2);
    R(7) = R(1);
    if (CC_NE(&F)) { goto L_23b3efc; }
    goto L_23b3ee9;
L_23b3ee9:
    R(1) = 0x5f485a0ull;
    R(4) -= 8; STS64(R(4), 0x23b3ef5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST8(0x61a64c5ull, 0x1ull);
    goto L_23b3efc;
L_23b3efc:
    R(0) = (uint32_t)(LD32((R(7))));
    R(2) = (uint32_t)(0x104ull);
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x8ull));
    ST64((R(3)+0x8ull), R(0));
    R(1) = LD64(0x5f485a0ull);
    R(4) -= 8; STS64(R(4), 0x23b3f19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64((R(3)+0x10ull), R(0));
    R(2) = (uint32_t)(0x104ull);
    R(1) = LD64(0x5f485a0ull);
    R(4) -= 8; STS64(R(4), 0x23b3f2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = R(0);
    R(1) = (R(3)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x23b3f3aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_23b3f40;
L_23b3f40:
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x10ull)));
    R(2) = LD64((R(3)+0x10ull));
    ST8((R(2)+R(0)+0x20ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x11ull)));
    R(2) = LD64((R(3)+0x10ull));
    ST8((R(2)+R(0)+0x21ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x12ull)));
    R(2) = LD64((R(3)+0x10ull));
    ST8((R(2)+R(0)+0x22ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x13ull)));
    R(2) = LD64((R(3)+0x10ull));
    ST8((R(2)+R(0)+0x23ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x14ull)));
    R(2) = LD64((R(3)+0x10ull));
    ST8((R(2)+R(0)+0x24ull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = R(0), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x104ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; rt_loop_tick(c, 0x23b3f8bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7];  } goto L_23b3f40; }
    goto L_23b3f8d;
L_23b3f8d:
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_23b3fa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_23b3fa0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(1)+0x70ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b4012; }
    goto L_23b3fb7;
L_23b3fb7:
    R(2) = (uint32_t)(LD32((R(7)+0x18ull)));
    R(0) = (R(7)+0x20ull);
    goto L_23b3fc0;
L_23b3fc0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_23b3fd6; }
    goto L_23b3fc4;
L_23b3fc4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_23b4018; }
    goto L_23b3fc8;
L_23b3fc8:
    { uint64_t a_ = LD8((R(0))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b3fd6; }
    goto L_23b3fcd;
L_23b3fcd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x23b3fd4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_23b3fc0;
L_23b3fd6:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x23b3fddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_3ece660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b4012; }
    goto L_23b3fe2;
L_23b3fe2:
    R(1) = LD64((R(0)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(7);
    R(10) = LD64((R(1)+0x388ull));
    R(1) = LD64((R(1)+0x390ull));
    STS64((R(4)+0x20ull), R(1));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x23b4007ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_23b4012:
    R(4) -= 8; STS64(R(4), 0x23b4017ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_trap(c, 0x23b4017ull, "int3"); return;
L_23b4018:
    R(4) -= 8; STS64(R(4), 0x23b401dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_trap(c, 0x23b401dull, "int3"); return;
}

void F_23b4020(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_23b4020:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(1)+0x30ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b4092; }
    goto L_23b4037;
L_23b4037:
    R(2) = (uint32_t)(LD32((R(7)+0x18ull)));
    R(0) = (R(7)+0x20ull);
    goto L_23b4040;
L_23b4040:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_23b4056; }
    goto L_23b4044;
L_23b4044:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_23b4098; }
    goto L_23b4048;
L_23b4048:
    { uint64_t a_ = LD8((R(0))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b4056; }
    goto L_23b404d;
L_23b404d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x23b4054ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_23b4040;
L_23b4056:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x23b405dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_3ece660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b4092; }
    goto L_23b4062;
L_23b4062:
    R(1) = LD64((R(0)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(7);
    R(10) = LD64((R(1)+0x388ull));
    R(1) = LD64((R(1)+0x390ull));
    STS64((R(4)+0x20ull), R(1));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x23b4087ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_23b4092:
    R(4) -= 8; STS64(R(4), 0x23b4097ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_trap(c, 0x23b4097ull, "int3"); return;
L_23b4098:
    R(4) -= 8; STS64(R(4), 0x23b409dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_trap(c, 0x23b409dull, "int3"); return;
}

void F_23b40a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_23b40a0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(1)+0x60ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b4112; }
    goto L_23b40b7;
L_23b40b7:
    R(2) = (uint32_t)(LD32((R(7)+0x18ull)));
    R(0) = (R(7)+0x20ull);
    goto L_23b40c0;
L_23b40c0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_23b40d6; }
    goto L_23b40c4;
L_23b40c4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_23b4118; }
    goto L_23b40c8;
L_23b40c8:
    { uint64_t a_ = LD8((R(0))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b40d6; }
    goto L_23b40cd;
L_23b40cd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x23b40d4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_23b40c0;
L_23b40d6:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x23b40ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_3ece660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b4112; }
    goto L_23b40e2;
L_23b40e2:
    R(1) = LD64((R(0)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(7);
    R(10) = LD64((R(1)+0x388ull));
    R(1) = LD64((R(1)+0x390ull));
    STS64((R(4)+0x20ull), R(1));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x23b4107ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_23b4112:
    R(4) -= 8; STS64(R(4), 0x23b4117ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_trap(c, 0x23b4117ull, "int3"); return;
L_23b4118:
    R(4) -= 8; STS64(R(4), 0x23b411dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_trap(c, 0x23b411dull, "int3"); return;
}

void F_23b4120(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_23b4120:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(1)+0x80ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b4193; }
    goto L_23b413a;
L_23b413a:
    R(2) = (uint32_t)(LD32((R(7)+0x18ull)));
    R(0) = (R(7)+0x20ull);
    goto L_23b4141;
L_23b4141:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_23b4157; }
    goto L_23b4145;
L_23b4145:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_23b4199; }
    goto L_23b4149;
L_23b4149:
    { uint64_t a_ = LD8((R(0))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b4157; }
    goto L_23b414e;
L_23b414e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x23b4155ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_23b4141;
L_23b4157:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x23b415eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_3ece660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b4193; }
    goto L_23b4163;
L_23b4163:
    R(1) = LD64((R(0)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(7);
    R(10) = LD64((R(1)+0x388ull));
    R(1) = LD64((R(1)+0x390ull));
    STS64((R(4)+0x20ull), R(1));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x23b4188ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_23b4193:
    R(4) -= 8; STS64(R(4), 0x23b4198ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_trap(c, 0x23b4198ull, "int3"); return;
L_23b4199:
    R(4) -= 8; STS64(R(4), 0x23b419eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_trap(c, 0x23b419eull, "int3"); return;
}

void F_23b41a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_23b41a0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a64e8ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(2);
    if (CC_NE(&F)) { goto L_23b41c9; }
    goto L_23b41b6;
L_23b41b6:
    R(1) = 0x5f485a0ull;
    R(4) -= 8; STS64(R(4), 0x23b41c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    ST8(0x61a64e8ull, 0x1ull);
    goto L_23b41c9;
L_23b41c9:
    R(1) = LD64(0x5f485a0ull);
    R(2) = (uint32_t)(0x1f40ull);
    R(4) -= 8; STS64(R(4), 0x23b41daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x23b41e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_3ece660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b423d; }
    goto L_23b41e9;
L_23b41e9:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b423d; }
    goto L_23b41ee;
L_23b41ee:
    R(1) = LD64((R(0)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)(LD32((R(7)+0x10ull)));
    R(2) = R(7);
    R(10) = LD64((R(1)+0x278ull));
    R(1) = LD64((R(1)+0x280ull));
    STS64((R(4)+0x30ull), R(1));
    R(1) = R(0);
    STS32((R(4)+0x28ull), 0x0ull);
    STS64((R(4)+0x20ull), R(3));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x23b4221ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b423d; }
    goto L_23b4226;
L_23b4226:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_23b4243; }
    goto L_23b422b;
L_23b422b:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    ST8((R(0)+R(3)+0x20ull), 0x0ull);
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_23b423d:
    R(4) -= 8; STS64(R(4), 0x23b4242ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_trap(c, 0x23b4242ull, "int3"); return;
L_23b4243:
    R(4) -= 8; STS64(R(4), 0x23b4248ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_trap(c, 0x23b4248ull, "int3"); return;
}

void F_23b4250(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_23b4250:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a64e8ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(2);
    if (CC_NE(&F)) { goto L_23b4279; }
    goto L_23b4266;
L_23b4266:
    R(1) = 0x5f485a0ull;
    R(4) -= 8; STS64(R(4), 0x23b4272ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    ST8(0x61a64e8ull, 0x1ull);
    goto L_23b4279;
L_23b4279:
    R(1) = LD64(0x5f485a0ull);
    R(2) = (uint32_t)(0x401ull);
    R(4) -= 8; STS64(R(4), 0x23b428aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x23b4294ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_3ece660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b42ed; }
    goto L_23b4299;
L_23b4299:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b42ed; }
    goto L_23b429e;
L_23b429e:
    R(1) = LD64((R(0)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)(LD32((R(7)+0x10ull)));
    R(2) = R(7);
    R(10) = LD64((R(1)+0x278ull));
    R(1) = LD64((R(1)+0x280ull));
    STS64((R(4)+0x30ull), R(1));
    R(1) = R(0);
    STS32((R(4)+0x28ull), 0x0ull);
    STS64((R(4)+0x20ull), R(3));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x23b42d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b42ed; }
    goto L_23b42d6;
L_23b42d6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_23b42f3; }
    goto L_23b42db;
L_23b42db:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    ST8((R(0)+R(3)+0x20ull), 0x0ull);
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_23b42ed:
    R(4) -= 8; STS64(R(4), 0x23b42f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_trap(c, 0x23b42f2ull, "int3"); return;
L_23b42f3:
    R(4) -= 8; STS64(R(4), 0x23b42f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_trap(c, 0x23b42f8ull, "int3"); return;
}

void F_23b4300(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_23b4300:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a64e8ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(2);
    if (CC_NE(&F)) { goto L_23b4329; }
    goto L_23b4316;
L_23b4316:
    R(1) = 0x5f485a0ull;
    R(4) -= 8; STS64(R(4), 0x23b4322ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    ST8(0x61a64e8ull, 0x1ull);
    goto L_23b4329;
L_23b4329:
    R(1) = LD64(0x5f485a0ull);
    R(2) = (uint32_t)(0x81ull);
    R(4) -= 8; STS64(R(4), 0x23b433aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x23b4344ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_3ece660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b439d; }
    goto L_23b4349;
L_23b4349:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b439d; }
    goto L_23b434e;
L_23b434e:
    R(1) = LD64((R(0)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)(LD32((R(7)+0x10ull)));
    R(2) = R(7);
    R(10) = LD64((R(1)+0x278ull));
    R(1) = LD64((R(1)+0x280ull));
    STS64((R(4)+0x30ull), R(1));
    R(1) = R(0);
    STS32((R(4)+0x28ull), 0x0ull);
    STS64((R(4)+0x20ull), R(3));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x23b4381ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b439d; }
    goto L_23b4386;
L_23b4386:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_23b43a3; }
    goto L_23b438b;
L_23b438b:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    ST8((R(0)+R(3)+0x20ull), 0x0ull);
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_23b439d:
    R(4) -= 8; STS64(R(4), 0x23b43a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_trap(c, 0x23b43a2ull, "int3"); return;
L_23b43a3:
    R(4) -= 8; STS64(R(4), 0x23b43a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_trap(c, 0x23b43a8ull, "int3"); return;
}

void F_23b43b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_23b43b0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1))));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(10) = R(2);
    R(0) = LD64((R(1)+0x8ull));
    ST64((R(2)+0x8ull), R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x14ull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(1)+0x18ull)), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b442a; }
    goto L_23b43d8;
L_23b43d8:
    R(0) = LD64((R(1)+0x18ull));
    { uint64_t a_ = LD64((R(0)+0x18ull)), b_ = 0x81ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_23b46a4; }
    goto L_23b43ea;
L_23b43ea:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_23b43f0;
L_23b43f0:
    R(0) = LD64((R(1)+0x18ull));
    R(2) = (uint32_t)(LD8((R(0)+R(9)+0x20ull)));
    ST8((R(10)+R(9)+0x18ull), (uint64_t)(uint8_t)R(2));
    R(0) = LD64((R(1)+0x18ull));
    R(2) = (uint32_t)(LD8((R(0)+R(9)+0x21ull)));
    ST8((R(10)+R(9)+0x19ull), (uint64_t)(uint8_t)R(2));
    R(0) = LD64((R(1)+0x18ull));
    R(2) = (uint32_t)(LD8((R(0)+R(9)+0x22ull)));
    ST8((R(10)+R(9)+0x1aull), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = R(9), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x81ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x23b4428ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_23b43f0; }
    goto L_23b442a;
L_23b442a:
    { uint64_t a_ = LD64((R(1)+0x20ull)), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b44ac; }
    goto L_23b4430;
L_23b4430:
    R(0) = LD64((R(1)+0x20ull));
    { uint64_t a_ = LD64((R(0)+0x18ull)), b_ = 0x1f40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_23b46c2; }
    goto L_23b4442;
L_23b4442:
    R(9) = R(8);
    goto L_23b4445;
L_23b4445:
    R(0) = LD64((R(1)+0x20ull));
    R(2) = (uint32_t)(LD8((R(0)+R(9)+0x20ull)));
    ST8((R(10)+R(9)+0x99ull), (uint64_t)(uint8_t)R(2));
    R(0) = LD64((R(1)+0x20ull));
    R(2) = (uint32_t)(LD8((R(0)+R(9)+0x21ull)));
    ST8((R(10)+R(9)+0x9aull), (uint64_t)(uint8_t)R(2));
    R(0) = LD64((R(1)+0x20ull));
    R(2) = (uint32_t)(LD8((R(0)+R(9)+0x22ull)));
    ST8((R(10)+R(9)+0x9bull), (uint64_t)(uint8_t)R(2));
    R(0) = LD64((R(1)+0x20ull));
    R(2) = (uint32_t)(LD8((R(0)+R(9)+0x23ull)));
    ST8((R(10)+R(9)+0x9cull), (uint64_t)(uint8_t)R(2));
    R(0) = LD64((R(1)+0x20ull));
    R(2) = (uint32_t)(LD8((R(0)+R(9)+0x24ull)));
    ST8((R(10)+R(9)+0x9dull), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = R(9), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1f40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x23b44aaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_23b4445; }
    goto L_23b44ac;
L_23b44ac:
    R(0) = LD64((R(1)+0x28ull));
    ST64((R(10)+0x1fe0ull), R(0));
    R(0) = LD64((R(1)+0x30ull));
    ST64((R(10)+0x1fe8ull), R(0));
    R(0) = LD64((R(1)+0x38ull));
    ST64((R(10)+0x1ff0ull), R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x40ull)));
    ST32((R(10)+0x1ff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x44ull)));
    ST32((R(10)+0x1ffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x48ull)));
    ST32((R(10)+0x2000ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x4cull)));
    ST8((R(10)+0x2004ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD64((R(1)+0x50ull)), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b4578; }
    goto L_23b44fc;
L_23b44fc:
    R(0) = LD64((R(1)+0x50ull));
    { uint64_t a_ = LD64((R(0)+0x18ull)), b_ = 0x401ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_23b46e0; }
    goto L_23b450e;
L_23b450e:
    R(9) = R(8);
    goto L_23b4511;
L_23b4511:
    R(0) = LD64((R(1)+0x50ull));
    R(2) = (uint32_t)(LD8((R(0)+R(9)+0x20ull)));
    ST8((R(10)+R(9)+0x2005ull), (uint64_t)(uint8_t)R(2));
    R(0) = LD64((R(1)+0x50ull));
    R(2) = (uint32_t)(LD8((R(0)+R(9)+0x21ull)));
    ST8((R(10)+R(9)+0x2006ull), (uint64_t)(uint8_t)R(2));
    R(0) = LD64((R(1)+0x50ull));
    R(2) = (uint32_t)(LD8((R(0)+R(9)+0x22ull)));
    ST8((R(10)+R(9)+0x2007ull), (uint64_t)(uint8_t)R(2));
    R(0) = LD64((R(1)+0x50ull));
    R(2) = (uint32_t)(LD8((R(0)+R(9)+0x23ull)));
    ST8((R(10)+R(9)+0x2008ull), (uint64_t)(uint8_t)R(2));
    R(0) = LD64((R(1)+0x50ull));
    R(2) = (uint32_t)(LD8((R(0)+R(9)+0x24ull)));
    ST8((R(10)+R(9)+0x2009ull), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = R(9), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x401ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x23b4576ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_23b4511; }
    goto L_23b4578;
L_23b4578:
    R(0) = (uint32_t)(LD8((R(1)+0x58ull)));
    ST8((R(10)+0x2406ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD64((R(1)+0x60ull)), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b4609; }
    goto L_23b458d;
L_23b458d:
    R(0) = LD64((R(1)+0x60ull));
    { uint64_t a_ = LD64((R(0)+0x18ull)), b_ = 0x104ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_23b46fe; }
    goto L_23b459f;
L_23b459f:
    R(9) = R(8);
    goto L_23b45a2;
L_23b45a2:
    R(0) = LD64((R(1)+0x60ull));
    R(2) = (uint32_t)(LD8((R(0)+R(9)+0x20ull)));
    ST8((R(10)+R(9)+0x2407ull), (uint64_t)(uint8_t)R(2));
    R(0) = LD64((R(1)+0x60ull));
    R(2) = (uint32_t)(LD8((R(0)+R(9)+0x21ull)));
    ST8((R(10)+R(9)+0x2408ull), (uint64_t)(uint8_t)R(2));
    R(0) = LD64((R(1)+0x60ull));
    R(2) = (uint32_t)(LD8((R(0)+R(9)+0x22ull)));
    ST8((R(10)+R(9)+0x2409ull), (uint64_t)(uint8_t)R(2));
    R(0) = LD64((R(1)+0x60ull));
    R(2) = (uint32_t)(LD8((R(0)+R(9)+0x23ull)));
    ST8((R(10)+R(9)+0x240aull), (uint64_t)(uint8_t)R(2));
    R(0) = LD64((R(1)+0x60ull));
    R(2) = (uint32_t)(LD8((R(0)+R(9)+0x24ull)));
    ST8((R(10)+R(9)+0x240bull), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = R(9), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x104ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x23b4607ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_23b45a2; }
    goto L_23b4609;
L_23b4609:
    R(0) = (uint32_t)(LD32((R(1)+0x68ull)));
    ST32((R(10)+0x250cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x6cull)));
    ST32((R(10)+0x2510ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(1)+0x70ull)), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b468a; }
    goto L_23b4623;
L_23b4623:
    R(0) = LD64((R(1)+0x70ull));
    { uint64_t a_ = LD64((R(0)+0x18ull)), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_23b471c; }
    goto L_23b4635;
L_23b4635:
    R(0) = LD64((R(1)+0x70ull));
    R(2) = (uint32_t)(LD8((R(0)+R(8)+0x20ull)));
    ST8((R(10)+R(8)+0x2514ull), (uint64_t)(uint8_t)R(2));
    R(0) = LD64((R(1)+0x70ull));
    R(2) = (uint32_t)(LD8((R(0)+R(8)+0x21ull)));
    ST8((R(10)+R(8)+0x2515ull), (uint64_t)(uint8_t)R(2));
    R(0) = LD64((R(1)+0x70ull));
    R(2) = (uint32_t)(LD8((R(0)+R(8)+0x22ull)));
    ST8((R(10)+R(8)+0x2516ull), (uint64_t)(uint8_t)R(2));
    R(0) = LD64((R(1)+0x70ull));
    R(2) = (uint32_t)(LD8((R(0)+R(8)+0x23ull)));
    ST8((R(10)+R(8)+0x2517ull), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x23b4688ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_23b4635; }
    goto L_23b468a;
L_23b468a:
    R(0) = (uint32_t)(LD32((R(1)+0x78ull)));
    ST32((R(10)+0x2614ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x7cull)));
    ST8((R(10)+0x2618ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_23b46a4:
    R(2) = 0x53e3e40ull;
    R(1) = 0x53e3ebfull;
    R(4) -= 8; STS64(R(4), 0x23b46b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275eda0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x23b46c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_trap(c, 0x23b46c1ull, "int3"); return;
L_23b46c2:
    R(2) = 0x53e3e40ull;
    R(1) = 0x53e3ebfull;
    R(4) -= 8; STS64(R(4), 0x23b46d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275eda0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x23b46dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_trap(c, 0x23b46dfull, "int3"); return;
L_23b46e0:
    R(2) = 0x53e3e40ull;
    R(1) = 0x53e3ebfull;
    R(4) -= 8; STS64(R(4), 0x23b46f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275eda0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x23b46fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_trap(c, 0x23b46fdull, "int3"); return;
L_23b46fe:
    R(2) = 0x53e3e40ull;
    R(1) = 0x53e3ebfull;
    R(4) -= 8; STS64(R(4), 0x23b4711ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275eda0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x23b471bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_trap(c, 0x23b471bull, "int3"); return;
L_23b471c:
    R(2) = 0x53e3e40ull;
    R(1) = 0x53e3ebfull;
    R(4) -= 8; STS64(R(4), 0x23b472full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275eda0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x23b4739ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_trap(c, 0x23b4739ull, "int3"); return;
}

void F_23b4740(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7];
L_23b4740:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a64c9ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(2);
    R(6) = R(1);
    if (CC_NE(&F)) { goto L_23b4771; }
    goto L_23b475e;
L_23b475e:
    R(1) = 0x5f485a0ull;
    R(4) -= 8; STS64(R(4), 0x23b476aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST8(0x61a64c9ull, 0x1ull);
    goto L_23b4771;
L_23b4771:
    R(0) = (uint32_t)(LD32((R(6))));
    R(2) = (uint32_t)(0x81ull);
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x8ull));
    ST64((R(3)+0x8ull), R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x10ull)));
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x14ull)));
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64(0x5f485a0ull);
    R(4) -= 8; STS64(R(4), 0x23b479aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64((R(3)+0x18ull), R(0));
    R(2) = (uint32_t)(0x81ull);
    R(1) = LD64(0x5f485a0ull);
    R(4) -= 8; STS64(R(4), 0x23b47afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = R(0);
    R(1) = (R(3)+0x18ull);
    R(4) -= 8; STS64(R(4), 0x23b47bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_23b47c0;
L_23b47c0:
    R(0) = (uint32_t)(LD8((R(6)+R(2)+0x18ull)));
    R(1) = LD64((R(3)+0x18ull));
    ST8((R(1)+R(2)+0x20ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(2)+0x19ull)));
    R(1) = LD64((R(3)+0x18ull));
    ST8((R(1)+R(2)+0x21ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(2)+0x1aull)));
    R(1) = LD64((R(3)+0x18ull));
    ST8((R(1)+R(2)+0x22ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(2), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x81ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x23b47f2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7];  } goto L_23b47c0; }
    goto L_23b47f4;
L_23b47f4:
    R(1) = LD64(0x5f485a0ull);
    R(2) = (uint32_t)(0x1f40ull);
    R(4) -= 8; STS64(R(4), 0x23b4805ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64((R(3)+0x20ull), R(0));
    R(2) = (uint32_t)(0x1f40ull);
    R(1) = LD64(0x5f485a0ull);
    R(4) -= 8; STS64(R(4), 0x23b481aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = R(0);
    R(1) = (R(3)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x23b4826ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = R(7);
    goto L_23b4830;
L_23b4830:
    R(0) = (uint32_t)(LD8((R(6)+R(2)+0x99ull)));
    R(1) = LD64((R(3)+0x20ull));
    ST8((R(1)+R(2)+0x20ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(2)+0x9aull)));
    R(1) = LD64((R(3)+0x20ull));
    ST8((R(1)+R(2)+0x21ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(2)+0x9bull)));
    R(1) = LD64((R(3)+0x20ull));
    ST8((R(1)+R(2)+0x22ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(2)+0x9cull)));
    R(1) = LD64((R(3)+0x20ull));
    ST8((R(1)+R(2)+0x23ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(2)+0x9dull)));
    R(1) = LD64((R(3)+0x20ull));
    ST8((R(1)+R(2)+0x24ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(2), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1f40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x23b488bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7];  } goto L_23b4830; }
    goto L_23b488d;
L_23b488d:
    R(0) = LD64((R(6)+0x1fe0ull));
    R(2) = (uint32_t)(0x401ull);
    ST64((R(3)+0x28ull), R(0));
    R(0) = LD64((R(6)+0x1fe8ull));
    ST64((R(3)+0x30ull), R(0));
    R(0) = LD64((R(6)+0x1ff0ull));
    ST64((R(3)+0x38ull), R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x1ff8ull)));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x1ffcull)));
    ST32((R(3)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x2000ull)));
    ST32((R(3)+0x48ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD8((R(6)+0x2004ull)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    ST8((R(3)+0x4cull), (uint64_t)(uint8_t)R(0));
    R(1) = LD64(0x5f485a0ull);
    R(4) -= 8; STS64(R(4), 0x23b48e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64((R(3)+0x50ull), R(0));
    R(2) = (uint32_t)(0x401ull);
    R(1) = LD64(0x5f485a0ull);
    R(4) -= 8; STS64(R(4), 0x23b48fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = R(0);
    R(1) = (R(3)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x23b4908ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = R(7);
    goto L_23b4910;
L_23b4910:
    R(0) = (uint32_t)(LD8((R(6)+R(2)+0x2005ull)));
    R(1) = LD64((R(3)+0x50ull));
    ST8((R(1)+R(2)+0x20ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(2)+0x2006ull)));
    R(1) = LD64((R(3)+0x50ull));
    ST8((R(1)+R(2)+0x21ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(2)+0x2007ull)));
    R(1) = LD64((R(3)+0x50ull));
    ST8((R(1)+R(2)+0x22ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(2)+0x2008ull)));
    R(1) = LD64((R(3)+0x50ull));
    ST8((R(1)+R(2)+0x23ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(2)+0x2009ull)));
    R(1) = LD64((R(3)+0x50ull));
    ST8((R(1)+R(2)+0x24ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(2), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x401ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x23b496bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7];  } goto L_23b4910; }
    goto L_23b496d;
L_23b496d:
    { uint64_t a_ = LD8((R(6)+0x2406ull)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(2) = (uint32_t)(0x104ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    ST8((R(3)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(1) = LD64(0x5f485a0ull);
    R(4) -= 8; STS64(R(4), 0x23b498bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64((R(3)+0x60ull), R(0));
    R(2) = (uint32_t)(0x104ull);
    R(1) = LD64(0x5f485a0ull);
    R(4) -= 8; STS64(R(4), 0x23b49a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = R(0);
    R(1) = (R(3)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x23b49acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = R(7);
    goto L_23b49b0;
L_23b49b0:
    R(0) = (uint32_t)(LD8((R(6)+R(2)+0x2407ull)));
    R(1) = LD64((R(3)+0x60ull));
    ST8((R(1)+R(2)+0x20ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(2)+0x2408ull)));
    R(1) = LD64((R(3)+0x60ull));
    ST8((R(1)+R(2)+0x21ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(2)+0x2409ull)));
    R(1) = LD64((R(3)+0x60ull));
    ST8((R(1)+R(2)+0x22ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(2)+0x240aull)));
    R(1) = LD64((R(3)+0x60ull));
    ST8((R(1)+R(2)+0x23ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(2)+0x240bull)));
    R(1) = LD64((R(3)+0x60ull));
    ST8((R(1)+R(2)+0x24ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(2), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x104ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x23b4a0bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7];  } goto L_23b49b0; }
    goto L_23b4a0d;
L_23b4a0d:
    R(0) = (uint32_t)(LD32((R(6)+0x250cull)));
    R(2) = (uint32_t)(0x100ull);
    ST32((R(3)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x2510ull)));
    ST32((R(3)+0x6cull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64(0x5f485a0ull);
    R(4) -= 8; STS64(R(4), 0x23b4a30ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64((R(3)+0x70ull), R(0));
    R(2) = (uint32_t)(0x100ull);
    R(1) = LD64(0x5f485a0ull);
    R(4) -= 8; STS64(R(4), 0x23b4a45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = R(0);
    R(1) = (R(3)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x23b4a51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_23b4a60;
L_23b4a60:
    R(0) = (uint32_t)(LD8((R(6)+R(7)+0x2514ull)));
    R(1) = LD64((R(3)+0x70ull));
    ST8((R(1)+R(7)+0x20ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(7)+0x2515ull)));
    R(1) = LD64((R(3)+0x70ull));
    ST8((R(1)+R(7)+0x21ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(7)+0x2516ull)));
    R(1) = LD64((R(3)+0x70ull));
    ST8((R(1)+R(7)+0x22ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(7)+0x2517ull)));
    R(1) = LD64((R(3)+0x70ull));
    ST8((R(1)+R(7)+0x23ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x23b4aabull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7];  } goto L_23b4a60; }
    goto L_23b4aad;
L_23b4aad:
    R(0) = (uint32_t)(LD32((R(6)+0x2614ull)));
    ST32((R(3)+0x78ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD8((R(6)+0x2618ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = LDS64((R(4)+0x38ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    ST8((R(3)+0x7cull), (uint64_t)(uint8_t)R(0));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_23b4ae0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_23b4ae0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a6590ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(2);
    R(3) = R(1);
    if (CC_NE(&F)) { goto L_23b4b0c; }
    goto L_23b4af9;
L_23b4af9:
    R(1) = 0x5f1e7b0ull;
    R(4) -= 8; STS64(R(4), 0x23b4b05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST8(0x61a6590ull, 0x1ull);
    goto L_23b4b0c;
L_23b4b0c:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b4b4e; }
    goto L_23b4b11;
L_23b4b11:
    R(2) = LD64(0x5f1e7b0ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64((R(7))), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(7);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b4b4e; }
    goto L_23b4b26;
L_23b4b26:
    R(1) = LD64((R(7)));
    R(0) = LD64((R(2)+0x40ull));
    R(3) = (uint32_t)(LD32((R(3)+0x10ull)));
    { uint64_t a_ = LD64((R(1)+0x40ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = R(7);
    if (CC_NE(&F)) { goto L_23b4b5b; }
    goto L_23b4b39;
L_23b4b39:
    R(4) -= 8; STS64(R(4), 0x23b4b3eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_26cb620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(0))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
L_23b4b4e:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
L_23b4b5b:
    R(4) -= 8; STS64(R(4), 0x23b4b60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e4f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; rt_trap(c, 0x23b4b60ull, "int3"); return;
}

void F_23b4b70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_23b4b70:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a6591ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(2);
    R(3) = R(1);
    if (CC_NE(&F)) { goto L_23b4b9c; }
    goto L_23b4b89;
L_23b4b89:
    R(1) = 0x5f1e890ull;
    R(4) -= 8; STS64(R(4), 0x23b4b95ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST8(0x61a6591ull, 0x1ull);
    goto L_23b4b9c;
L_23b4b9c:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b4bde; }
    goto L_23b4ba1;
L_23b4ba1:
    R(2) = LD64(0x5f1e890ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64((R(7))), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(7);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b4bde; }
    goto L_23b4bb6;
L_23b4bb6:
    R(1) = LD64((R(7)));
    R(0) = LD64((R(2)+0x40ull));
    R(3) = (uint32_t)(LD32((R(3)+0x10ull)));
    { uint64_t a_ = LD64((R(1)+0x40ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = R(7);
    if (CC_NE(&F)) { goto L_23b4beb; }
    goto L_23b4bc9;
L_23b4bc9:
    R(4) -= 8; STS64(R(4), 0x23b4bceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_26cb620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(0))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
L_23b4bde:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
L_23b4beb:
    R(4) -= 8; STS64(R(4), 0x23b4bf0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e4f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; rt_trap(c, 0x23b4bf0ull, "int3"); return;
}

void F_23b4c00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_23b4c00:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a65b6ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(2);
    R(3) = R(1);
    if (CC_NE(&F)) { goto L_23b4c2c; }
    goto L_23b4c19;
L_23b4c19:
    R(1) = 0x5f23128ull;
    R(4) -= 8; STS64(R(4), 0x23b4c25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST8(0x61a65b6ull, 0x1ull);
    goto L_23b4c2c;
L_23b4c2c:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b4c86; }
    goto L_23b4c31;
L_23b4c31:
    R(2) = LD64(0x5f23128ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64((R(7))), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(7);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b4c86; }
    goto L_23b4c46;
L_23b4c46:
    { uint64_t a_ = LD32((R(2)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = (uint32_t)(LD32((R(3)+0x10ull)));
    if (CC_NE(&F)) { goto L_23b4c61; }
    goto L_23b4c52;
L_23b4c52:
    R(1) = R(2);
    R(4) -= 8; STS64(R(4), 0x23b4c5aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = LD64(0x5f23128ull);
    goto L_23b4c61;
L_23b4c61:
    R(1) = LD64((R(7)));
    R(0) = LD64((R(2)+0x40ull));
    { uint64_t a_ = LD64((R(1)+0x40ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = R(7);
    if (CC_NE(&F)) { goto L_23b4c93; }
    goto L_23b4c71;
L_23b4c71:
    R(4) -= 8; STS64(R(4), 0x23b4c76ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_26cb620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(0))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
L_23b4c86:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
L_23b4c93:
    R(4) -= 8; STS64(R(4), 0x23b4c98ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e4f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; rt_trap(c, 0x23b4c98ull, "int3"); return;
}

void F_23b4ca0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_23b4ca0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a656bull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_NE(&F)) { goto L_23b4cc5; }
    goto L_23b4cb2;
L_23b4cb2:
    R(1) = 0x5f485a0ull;
    R(4) -= 8; STS64(R(4), 0x23b4cbeull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST8(0x61a656bull, 0x1ull);
    goto L_23b4cc5;
L_23b4cc5:
    ST32((R(3)+0x10ull), 0x0ull);
    R(2) = (uint32_t)(0x80ull);
    R(1) = LD64(0x5f485a0ull);
    R(4) -= 8; STS64(R(4), 0x23b4cddull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = (R(3)+0x18ull);
    ST64((R(3)+0x18ull), R(0));
    R(2) = R(0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    rt_xfl = rt_flags(&F); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; TAIL F_275e4b0(c); return;
}

void F_23b4d00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_23b4d00:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1))));
    R(9) = R(2);
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(8) = R(1);
    { uint64_t a_ = LD64((R(1)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b4e20; }
    goto L_23b4d19;
L_23b4d19:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD64((R(0)+0x18ull)), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_23b4e25; }
    goto L_23b4d2b;
L_23b4d2b:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_23b4d30;
L_23b4d30:
    R(1) = LD64((R(8)+0x8ull));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x20ull)));
    ST8((R(9)+R(0)+0x4ull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)+0x8ull));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x21ull)));
    ST8((R(9)+R(0)+0x5ull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)+0x8ull));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x22ull)));
    ST8((R(9)+R(0)+0x6ull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)+0x8ull));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x23ull)));
    ST8((R(9)+R(0)+0x7ull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)+0x8ull));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x24ull)));
    ST8((R(9)+R(0)+0x8ull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)+0x8ull));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x25ull)));
    ST8((R(9)+R(0)+0x9ull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)+0x8ull));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x26ull)));
    ST8((R(9)+R(0)+0xaull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)+0x8ull));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x27ull)));
    ST8((R(9)+R(0)+0xbull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)+0x8ull));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x28ull)));
    ST8((R(9)+R(0)+0xcull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)+0x8ull));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x29ull)));
    ST8((R(9)+R(0)+0xdull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)+0x8ull));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x2aull)));
    ST8((R(9)+R(0)+0xeull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)+0x8ull));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x2bull)));
    ST8((R(9)+R(0)+0xfull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)+0x8ull));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x2cull)));
    ST8((R(9)+R(0)+0x10ull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)+0x8ull));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x2dull)));
    ST8((R(9)+R(0)+0x11ull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)+0x8ull));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x2eull)));
    ST8((R(9)+R(0)+0x12ull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)+0x8ull));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x2full)));
    ST8((R(9)+R(0)+0x13ull), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x23b4e1aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_23b4d30; }
    goto L_23b4e20;
L_23b4e20:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_23b4e25:
    R(2) = 0x53e3e40ull;
    R(1) = 0x53e3ebfull;
    R(4) -= 8; STS64(R(4), 0x23b4e38ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_275eda0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x23b4e42ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_trap(c, 0x23b4e42ull, "int3"); return;
}

void F_23b4e50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_23b4e50:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a656aull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(2);
    R(7) = R(1);
    if (CC_NE(&F)) { goto L_23b4e7c; }
    goto L_23b4e69;
L_23b4e69:
    R(1) = 0x5f485a0ull;
    R(4) -= 8; STS64(R(4), 0x23b4e75ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST8(0x61a656aull, 0x1ull);
    goto L_23b4e7c;
L_23b4e7c:
    R(0) = (uint32_t)(LD32((R(7))));
    R(2) = (uint32_t)(0x80ull);
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(1) = LD64(0x5f485a0ull);
    R(4) -= 8; STS64(R(4), 0x23b4e91ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64((R(3)+0x8ull), R(0));
    R(2) = (uint32_t)(0x80ull);
    R(1) = LD64(0x5f485a0ull);
    R(4) -= 8; STS64(R(4), 0x23b4ea6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = R(0);
    R(1) = (R(3)+0x8ull);
    R(4) -= 8; STS64(R(4), 0x23b4eb2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_23b4ec0;
L_23b4ec0:
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x4ull)));
    R(2) = LD64((R(3)+0x8ull));
    ST8((R(0)+R(2)+0x20ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x5ull)));
    R(2) = LD64((R(3)+0x8ull));
    ST8((R(0)+R(2)+0x21ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x6ull)));
    R(2) = LD64((R(3)+0x8ull));
    ST8((R(0)+R(2)+0x22ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x7ull)));
    R(2) = LD64((R(3)+0x8ull));
    ST8((R(0)+R(2)+0x23ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x8ull)));
    R(2) = LD64((R(3)+0x8ull));
    ST8((R(0)+R(2)+0x24ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x9ull)));
    R(2) = LD64((R(3)+0x8ull));
    ST8((R(0)+R(2)+0x25ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0xaull)));
    R(2) = LD64((R(3)+0x8ull));
    ST8((R(0)+R(2)+0x26ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0xbull)));
    R(2) = LD64((R(3)+0x8ull));
    ST8((R(0)+R(2)+0x27ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0xcull)));
    R(2) = LD64((R(3)+0x8ull));
    ST8((R(0)+R(2)+0x28ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0xdull)));
    R(2) = LD64((R(3)+0x8ull));
    ST8((R(0)+R(2)+0x29ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0xeull)));
    R(2) = LD64((R(3)+0x8ull));
    ST8((R(0)+R(2)+0x2aull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0xfull)));
    R(2) = LD64((R(3)+0x8ull));
    ST8((R(0)+R(2)+0x2bull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x10ull)));
    R(2) = LD64((R(3)+0x8ull));
    ST8((R(0)+R(2)+0x2cull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x11ull)));
    R(2) = LD64((R(3)+0x8ull));
    ST8((R(0)+R(2)+0x2dull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x12ull)));
    R(2) = LD64((R(3)+0x8ull));
    ST8((R(0)+R(2)+0x2eull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x13ull)));
    R(2) = LD64((R(3)+0x8ull));
    ST8((R(0)+R(2)+0x2full), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; rt_loop_tick(c, 0x23b4f9aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7];  } goto L_23b4ec0; }
    goto L_23b4fa0;
L_23b4fa0:
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_23b4fb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_23b4fb0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)), 16);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = R(2);
    R(3) = R(1);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 16);
    XST((R(2)+0x10ull), x1_, 16);
    x0_ = XLD((R(1)+0x20ull), 16);
    XST((R(2)+0x20ull), x0_, 16);
    x1_ = XLD((R(1)+0x30ull), 16);
    XST((R(2)+0x30ull), x1_, 16);
    x0_ = XLD((R(1)+0x40ull), 16);
    XST((R(2)+0x40ull), x0_, 16);
    x1_ = XLD((R(1)+0x50ull), 16);
    XST((R(2)+0x50ull), x1_, 16);
    x0_ = XLD((R(1)+0x60ull), 16);
    XST((R(2)+0x60ull), x0_, 16);
    x1_ = XLD((R(1)+0x70ull), 16);
    XST((R(2)+0x70ull), x1_, 16);
    x0_ = XLD((R(1)+0x80ull), 8);
    XST((R(2)+0x80ull), x0_, 8);
    x0_ = XLD((R(1)+0x88ull), 16);
    XST((R(2)+0x88ull), x0_, 16);
    x1_ = XLD((R(1)+0x98ull), 16);
    XST((R(2)+0x98ull), x1_, 16);
    x0_ = XLD((R(1)+0xa8ull), 16);
    XST((R(2)+0xa8ull), x0_, 16);
    x1_ = XLD((R(1)+0xb8ull), 16);
    XST((R(2)+0xb8ull), x1_, 16);
    x0_ = XLD((R(1)+0xc8ull), 16);
    XST((R(2)+0xc8ull), x0_, 16);
    x1_ = XLD((R(1)+0xd8ull), 16);
    XST((R(2)+0xd8ull), x1_, 16);
    x0_ = XLD((R(1)+0xe8ull), 16);
    XST((R(2)+0xe8ull), x0_, 16);
    x1_ = XLD((R(1)+0xf8ull), 16);
    XST((R(2)+0xf8ull), x1_, 16);
    x0_ = XLD((R(1)+0x108ull), 8);
    XST((R(2)+0x108ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(1)+0x110ull)));
    ST32((R(2)+0x110ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x114ull)));
    ST32((R(2)+0x114ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x118ull)));
    ST32((R(2)+0x118ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(1)+0x120ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b5221; }
    goto L_23b50c6;
L_23b50c6:
    R(0) = LD64((R(1)+0x120ull));
    { uint64_t a_ = LD64((R(0)+0x18ull)), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_23b52c1; }
    goto L_23b50db;
L_23b50db:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_23b50e0;
L_23b50e0:
    R(0) = LD64((R(3)+0x120ull));
    R(1) = (uint32_t)(LD8((R(0)+R(2)+0x20ull)));
    ST8((R(7)+R(2)+0x11cull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0x120ull));
    R(1) = (uint32_t)(LD8((R(0)+R(2)+0x21ull)));
    ST8((R(7)+R(2)+0x11dull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0x120ull));
    R(1) = (uint32_t)(LD8((R(0)+R(2)+0x22ull)));
    ST8((R(7)+R(2)+0x11eull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0x120ull));
    R(1) = (uint32_t)(LD8((R(0)+R(2)+0x23ull)));
    ST8((R(7)+R(2)+0x11full), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0x120ull));
    R(1) = (uint32_t)(LD8((R(0)+R(2)+0x24ull)));
    ST8((R(7)+R(2)+0x120ull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0x120ull));
    R(1) = (uint32_t)(LD8((R(0)+R(2)+0x25ull)));
    ST8((R(7)+R(2)+0x121ull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0x120ull));
    R(1) = (uint32_t)(LD8((R(0)+R(2)+0x26ull)));
    ST8((R(7)+R(2)+0x122ull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0x120ull));
    R(1) = (uint32_t)(LD8((R(0)+R(2)+0x27ull)));
    ST8((R(7)+R(2)+0x123ull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0x120ull));
    R(1) = (uint32_t)(LD8((R(0)+R(2)+0x28ull)));
    ST8((R(7)+R(2)+0x124ull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0x120ull));
    R(1) = (uint32_t)(LD8((R(0)+R(2)+0x29ull)));
    ST8((R(7)+R(2)+0x125ull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0x120ull));
    R(1) = (uint32_t)(LD8((R(0)+R(2)+0x2aull)));
    ST8((R(7)+R(2)+0x126ull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0x120ull));
    R(1) = (uint32_t)(LD8((R(0)+R(2)+0x2bull)));
    ST8((R(7)+R(2)+0x127ull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0x120ull));
    R(1) = (uint32_t)(LD8((R(0)+R(2)+0x2cull)));
    ST8((R(7)+R(2)+0x128ull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0x120ull));
    R(1) = (uint32_t)(LD8((R(0)+R(2)+0x2dull)));
    ST8((R(7)+R(2)+0x129ull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0x120ull));
    R(1) = (uint32_t)(LD8((R(0)+R(2)+0x2eull)));
    ST8((R(7)+R(2)+0x12aull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0x120ull));
    R(1) = (uint32_t)(LD8((R(0)+R(2)+0x2full)));
    ST8((R(7)+R(2)+0x12bull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x23b521bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_23b50e0; }
    goto L_23b5221;
L_23b5221:
    R(0) = (uint32_t)(LD32((R(3)+0x128ull)));
    ST32((R(7)+0x19cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x12cull)));
    ST32((R(7)+0x1a0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x130ull)));
    ST32((R(7)+0x1a4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(3)+0x138ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b52b1; }
    goto L_23b524e;
L_23b524e:
    R(0) = LD64((R(3)+0x138ull));
    { uint64_t a_ = LD64((R(0)+0x18ull)), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_23b52df; }
    goto L_23b5260;
L_23b5260:
    STS64((R(4)+0x50ull), R(5));
    { uint64_t a_ = R(7), b_ = 0x1a8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(5) = (uint32_t)(0x10ull);
    goto L_23b5271;
L_23b5271:
    R(0) = LD64((R(3)+0x138ull));
    R(1) = (R(4)+0x20ull);
    R(2) = R(7);
    x0_ = XLD((R(0)+R(6)+0x20ull), 16);
    x1_ = XLD((R(0)+R(6)+0x30ull), 8);
    XSTS((R(4)+0x20ull), x0_, 16);
    XSTS((R(4)+0x30ull), x1_, 8);
    R(4) -= 8; STS64(R(4), 0x23b529bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_23abed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(7), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(6) = (R(6)+0x18ull);
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x23b52aaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_23b5271; }
    goto L_23b52ac;
L_23b52ac:
    R(5) = LDS64((R(4)+0x50ull));
    goto L_23b52b1;
L_23b52b1:
    R(3) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; return;
L_23b52c1:
    R(2) = 0x53e3e40ull;
    R(1) = 0x53e3ebfull;
    R(4) -= 8; STS64(R(4), 0x23b52d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_275eda0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x23b52deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0x23b52deull, "int3"); return;
L_23b52df:
    R(2) = 0x53e3e40ull;
    R(1) = 0x53e3ebfull;
    R(4) -= 8; STS64(R(4), 0x23b52f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_275eda0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x23b52fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0x23b52fcull, "int3"); return;
}

void F_23b5300(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_23b5300:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a656cull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(5) = R(2);
    XSTS((R(4)+0x70ull), x6_, 16);
    R(7) = R(1);
    XSTS((R(4)+0x60ull), x7_, 16);
    XSTS((R(4)+0x50ull), x8_, 16);
    if (CC_NE(&F)) { goto L_23b5349; }
    goto L_23b5336;
L_23b5336:
    R(1) = 0x5f66858ull;
    R(4) -= 8; STS64(R(4), 0x23b5342ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST8(0x61a656cull, 0x1ull);
    goto L_23b5349;
L_23b5349:
    x1_ = XLD((R(7)), 16);
    R(1) = (R(7)+0x118ull);
    x2_ = XLD((R(7)+0x10ull), 16);
    R(2) = (R(4)+0x20ull);
    x3_ = XLD((R(7)+0x20ull), 16);
    x4_ = XLD((R(7)+0x30ull), 16);
    x5_ = XLD((R(7)+0x40ull), 16);
    x6_ = XLD((R(7)+0x50ull), 16);
    x7_ = XLD((R(7)+0x60ull), 16);
    x8_ = XLD((R(7)+0x70ull), 16);
    x0_ = XLD((R(7)+0x80ull), 8);
    XST((R(5)), x1_, 16);
    XST((R(5)+0x10ull), x2_, 16);
    XST((R(5)+0x20ull), x3_, 16);
    XST((R(5)+0x30ull), x4_, 16);
    XST((R(5)+0x40ull), x5_, 16);
    XST((R(5)+0x50ull), x6_, 16);
    XST((R(5)+0x60ull), x7_, 16);
    XST((R(5)+0x70ull), x8_, 16);
    XST((R(5)+0x80ull), x0_, 8);
    x0_ = XLD((R(7)+0x108ull), 8);
    x1_ = XLD((R(7)+0x88ull), 16);
    x2_ = XLD((R(7)+0x98ull), 16);
    x3_ = XLD((R(7)+0xa8ull), 16);
    x4_ = XLD((R(7)+0xb8ull), 16);
    x5_ = XLD((R(7)+0xc8ull), 16);
    x6_ = XLD((R(7)+0xd8ull), 16);
    x7_ = XLD((R(7)+0xe8ull), 16);
    x8_ = XLD((R(7)+0xf8ull), 16);
    XST((R(5)+0x88ull), x1_, 16);
    XST((R(5)+0x98ull), x2_, 16);
    XST((R(5)+0xa8ull), x3_, 16);
    XST((R(5)+0xb8ull), x4_, 16);
    XST((R(5)+0xc8ull), x5_, 16);
    XST((R(5)+0xd8ull), x6_, 16);
    XST((R(5)+0xe8ull), x7_, 16);
    XST((R(5)+0xf8ull), x8_, 16);
    XST((R(5)+0x108ull), x0_, 8);
    x_XORPS(&x0_, x0_);
    R(0) = (uint32_t)(LD32((R(7)+0x110ull)));
    ST32((R(5)+0x110ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x114ull)));
    ST32((R(5)+0x114ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x23b544dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_23b4e50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x20ull), 16);
    R(1) = (R(5)+0x120ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0x118ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x23b5467ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(7)+0x19cull)));
    R(6) = (uint32_t)(0x10ull);
    ST32((R(5)+0x128ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(0) = (uint32_t)(LD32((R(7)+0x1a0ull)));
    ST32((R(5)+0x12cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x1a4ull)));
    ST32((R(5)+0x130ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64(0x5f66858ull);
    R(4) -= 8; STS64(R(4), 0x23b549eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST64((R(5)+0x138ull), R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = LD64(0x5f66858ull);
    R(4) -= 8; STS64(R(4), 0x23b54b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(0);
    R(1) = (R(5)+0x138ull);
    R(4) -= 8; STS64(R(4), 0x23b54c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(7), b_ = 0x1a8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_23b54d0;
L_23b54d0:
    x_XORPS(&x0_, x0_);
    R(2) = (R(4)+0x30ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    XSTS((R(4)+0x30ull), x0_, 16);
    STS64((R(4)+0x40ull), R(0));
    R(4) -= 8; STS64(R(4), 0x23b54ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_23ac1a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(5)+0x138ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLDS((R(4)+0x30ull), 16);
    XST((R(3)+R(0)+0x20ull), x0_, 16);
    R(1) = (R(0)+0x28ull);
    x1_ = XLDS((R(4)+0x40ull), 8);
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(3)+R(0)+0x30ull), x1_, 8);
    R(4) -= 8; STS64(R(4), 0x23b5517ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(7), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x23b5526ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_23b54d0; }
    goto L_23b5528;
L_23b5528:
    x6_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x80ull);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x7_ = XLDS((R(4)+0x60ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_23b5550(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_23b5550:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a64e8ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(2);
    if (CC_NE(&F)) { goto L_23b5579; }
    goto L_23b5566;
L_23b5566:
    R(1) = 0x5f485a0ull;
    R(4) -= 8; STS64(R(4), 0x23b5572ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    ST8(0x61a64e8ull, 0x1ull);
    goto L_23b5579;
L_23b5579:
    R(1) = LD64(0x5f485a0ull);
    R(2) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x23b558aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x23b5594ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_3ece660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b55ed; }
    goto L_23b5599;
L_23b5599:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b55ed; }
    goto L_23b559e;
L_23b559e:
    R(1) = LD64((R(0)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)(LD32((R(7)+0x10ull)));
    R(2) = R(7);
    R(10) = LD64((R(1)+0x278ull));
    R(1) = LD64((R(1)+0x280ull));
    STS64((R(4)+0x30ull), R(1));
    R(1) = R(0);
    STS32((R(4)+0x28ull), 0x0ull);
    STS64((R(4)+0x20ull), R(3));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x23b55d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b55ed; }
    goto L_23b55d6;
L_23b55d6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_23b55f3; }
    goto L_23b55db;
L_23b55db:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    ST8((R(0)+R(3)+0x20ull), 0x0ull);
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_23b55ed:
    R(4) -= 8; STS64(R(4), 0x23b55f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_trap(c, 0x23b55f2ull, "int3"); return;
L_23b55f3:
    R(4) -= 8; STS64(R(4), 0x23b55f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_trap(c, 0x23b55f8ull, "int3"); return;
}

void F_23b5600(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_23b5600:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1))));
    R(8) = R(1);
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(1)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b5645; }
    goto L_23b5612;
L_23b5612:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD64((R(0)+0x18ull)), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_23b564a; }
    goto L_23b561d;
L_23b561d:
    R(1) = (uint32_t)(LD8((R(0)+0x20ull)));
    ST8((R(2)+0x4ull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(8)+0x8ull));
    R(1) = (uint32_t)(LD8((R(0)+0x21ull)));
    ST8((R(2)+0x5ull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(8)+0x8ull));
    R(1) = (uint32_t)(LD8((R(0)+0x22ull)));
    ST8((R(2)+0x6ull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(8)+0x8ull));
    R(1) = (uint32_t)(LD8((R(0)+0x23ull)));
    ST8((R(2)+0x7ull), (uint64_t)(uint8_t)R(1));
    goto L_23b5645;
L_23b5645:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_23b564a:
    R(2) = 0x53e3e40ull;
    R(1) = 0x53e3ebfull;
    R(4) -= 8; STS64(R(4), 0x23b565dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_275eda0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x23b5667ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; rt_trap(c, 0x23b5667ull, "int3"); return;
}

void F_23b5670(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_23b5670:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a64c0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(2);
    R(7) = R(1);
    if (CC_NE(&F)) { goto L_23b569c; }
    goto L_23b5689;
L_23b5689:
    R(1) = 0x5f485a0ull;
    R(4) -= 8; STS64(R(4), 0x23b5695ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST8(0x61a64c0ull, 0x1ull);
    goto L_23b569c;
L_23b569c:
    R(0) = (uint32_t)(LD32((R(7))));
    R(2) = (uint32_t)(0x4ull);
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(1) = LD64(0x5f485a0ull);
    R(4) -= 8; STS64(R(4), 0x23b56b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64((R(3)+0x8ull), R(0));
    R(2) = (uint32_t)(0x4ull);
    R(1) = LD64(0x5f485a0ull);
    R(4) -= 8; STS64(R(4), 0x23b56c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = R(0);
    R(1) = (R(3)+0x8ull);
    R(4) -= 8; STS64(R(4), 0x23b56d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64((R(3)+0x8ull));
    R(0) = (uint32_t)(LD8((R(7)+0x4ull)));
    ST8((R(1)+0x20ull), (uint64_t)(uint8_t)R(0));
    R(1) = LD64((R(3)+0x8ull));
    R(0) = (uint32_t)(LD8((R(7)+0x5ull)));
    ST8((R(1)+0x21ull), (uint64_t)(uint8_t)R(0));
    R(1) = LD64((R(3)+0x8ull));
    R(0) = (uint32_t)(LD8((R(7)+0x6ull)));
    ST8((R(1)+0x22ull), (uint64_t)(uint8_t)R(0));
    R(1) = LD64((R(3)+0x8ull));
    R(0) = (uint32_t)(LD8((R(7)+0x7ull)));
    R(3) = LDS64((R(4)+0x30ull));
    ST8((R(1)+0x23ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_23b5710(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_23b5710:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a6580ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(2);
    R(3) = R(1);
    if (CC_NE(&F)) { goto L_23b573c; }
    goto L_23b5729;
L_23b5729:
    R(1) = 0x5f33f88ull;
    R(4) -= 8; STS64(R(4), 0x23b5735ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST8(0x61a6580ull, 0x1ull);
    goto L_23b573c;
L_23b573c:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b5796; }
    goto L_23b5741;
L_23b5741:
    R(2) = LD64(0x5f33f88ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64((R(7))), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(7);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b5796; }
    goto L_23b5756;
L_23b5756:
    { uint64_t a_ = LD32((R(2)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = (uint32_t)(LD32((R(3)+0x10ull)));
    if (CC_NE(&F)) { goto L_23b5771; }
    goto L_23b5762;
L_23b5762:
    R(1) = R(2);
    R(4) -= 8; STS64(R(4), 0x23b576aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = LD64(0x5f33f88ull);
    goto L_23b5771;
L_23b5771:
    R(1) = LD64((R(7)));
    R(0) = LD64((R(2)+0x40ull));
    { uint64_t a_ = LD64((R(1)+0x40ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = R(7);
    if (CC_NE(&F)) { goto L_23b57a3; }
    goto L_23b5781;
L_23b5781:
    R(4) -= 8; STS64(R(4), 0x23b5786ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_26cb620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(0))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
L_23b5796:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
L_23b57a3:
    R(4) -= 8; STS64(R(4), 0x23b57a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e4f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; rt_trap(c, 0x23b57a8ull, "int3"); return;
}

void F_23b57b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_23b57b0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a6583ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(2);
    R(3) = R(1);
    if (CC_NE(&F)) { goto L_23b57dc; }
    goto L_23b57c9;
L_23b57c9:
    R(1) = 0x5f34068ull;
    R(4) -= 8; STS64(R(4), 0x23b57d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST8(0x61a6583ull, 0x1ull);
    goto L_23b57dc;
L_23b57dc:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b5838; }
    goto L_23b57e1;
L_23b57e1:
    R(2) = LD64(0x5f34068ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64((R(7))), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(7);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b5838; }
    goto L_23b57f6;
L_23b57f6:
    { uint64_t a_ = LD32((R(2)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = LD64((R(3)+0x10ull));
    if (CC_NE(&F)) { goto L_23b5812; }
    goto L_23b5803;
L_23b5803:
    R(1) = R(2);
    R(4) -= 8; STS64(R(4), 0x23b580bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = LD64(0x5f34068ull);
    goto L_23b5812;
L_23b5812:
    R(1) = LD64((R(7)));
    R(0) = LD64((R(2)+0x40ull));
    { uint64_t a_ = LD64((R(1)+0x40ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = R(7);
    if (CC_NE(&F)) { goto L_23b5845; }
    goto L_23b5822;
L_23b5822:
    R(4) -= 8; STS64(R(4), 0x23b5827ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_26cb620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = R(3), b_ = LD64((R(0))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
L_23b5838:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
L_23b5845:
    R(4) -= 8; STS64(R(4), 0x23b584aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e4f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; rt_trap(c, 0x23b584aull, "int3"); return;
}

void F_23b5850(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_23b5850:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a6586ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(2);
    R(3) = R(1);
    if (CC_NE(&F)) { goto L_23b587c; }
    goto L_23b5869;
L_23b5869:
    R(1) = 0x5f34148ull;
    R(4) -= 8; STS64(R(4), 0x23b5875ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST8(0x61a6586ull, 0x1ull);
    goto L_23b587c;
L_23b587c:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b58be; }
    goto L_23b5881;
L_23b5881:
    R(2) = LD64(0x5f34148ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64((R(7))), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(7);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b58be; }
    goto L_23b5896;
L_23b5896:
    R(1) = LD64((R(7)));
    R(0) = LD64((R(2)+0x40ull));
    R(3) = (uint32_t)(LD32((R(3)+0x10ull)));
    { uint64_t a_ = LD64((R(1)+0x40ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = R(7);
    if (CC_NE(&F)) { goto L_23b58cb; }
    goto L_23b58a9;
L_23b58a9:
    R(4) -= 8; STS64(R(4), 0x23b58aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_26cb620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(0))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
L_23b58be:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
L_23b58cb:
    R(4) -= 8; STS64(R(4), 0x23b58d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e4f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; rt_trap(c, 0x23b58d0ull, "int3"); return;
}

void F_23b58e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_23b58e0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a6587ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(2);
    R(3) = R(1);
    if (CC_NE(&F)) { goto L_23b590c; }
    goto L_23b58f9;
L_23b58f9:
    R(1) = 0x5f34228ull;
    R(4) -= 8; STS64(R(4), 0x23b5905ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST8(0x61a6587ull, 0x1ull);
    goto L_23b590c;
L_23b590c:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b5968; }
    goto L_23b5911;
L_23b5911:
    R(2) = LD64(0x5f34228ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64((R(7))), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(7);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b5968; }
    goto L_23b5926;
L_23b5926:
    { uint64_t a_ = LD32((R(2)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = LD64((R(3)+0x10ull));
    if (CC_NE(&F)) { goto L_23b5942; }
    goto L_23b5933;
L_23b5933:
    R(1) = R(2);
    R(4) -= 8; STS64(R(4), 0x23b593bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = LD64(0x5f34228ull);
    goto L_23b5942;
L_23b5942:
    R(1) = LD64((R(7)));
    R(0) = LD64((R(2)+0x40ull));
    { uint64_t a_ = LD64((R(1)+0x40ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = R(7);
    if (CC_NE(&F)) { goto L_23b5975; }
    goto L_23b5952;
L_23b5952:
    R(4) -= 8; STS64(R(4), 0x23b5957ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_26cb620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = R(3), b_ = LD64((R(0))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
L_23b5968:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
L_23b5975:
    R(4) -= 8; STS64(R(4), 0x23b597aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e4f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; rt_trap(c, 0x23b597aull, "int3"); return;
}

void F_23b5980(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_23b5980:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1))));
    R(9) = R(2);
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(8) = R(1);
    { uint64_t a_ = LD64((R(1)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b59f4; }
    goto L_23b5995;
L_23b5995:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD64((R(0)+0x18ull)), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_23b59f9; }
    goto L_23b59a3;
L_23b59a3:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_23b59b0;
L_23b59b0:
    R(1) = LD64((R(8)+0x8ull));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x20ull)));
    ST8((R(9)+R(0)+0x4ull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)+0x8ull));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x21ull)));
    ST8((R(9)+R(0)+0x5ull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)+0x8ull));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x22ull)));
    ST8((R(9)+R(0)+0x6ull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)+0x8ull));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x23ull)));
    ST8((R(9)+R(0)+0x7ull), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x23b59f2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_23b59b0; }
    goto L_23b59f4;
L_23b59f4:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_23b59f9:
    R(2) = 0x53e3e40ull;
    R(1) = 0x53e3ebfull;
    R(4) -= 8; STS64(R(4), 0x23b5a0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_275eda0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x23b5a16ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_trap(c, 0x23b5a16ull, "int3"); return;
}

void F_23b5a20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_23b5a20:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a64c2ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(2);
    R(7) = R(1);
    if (CC_NE(&F)) { goto L_23b5a4c; }
    goto L_23b5a39;
L_23b5a39:
    R(1) = 0x5f485a0ull;
    R(4) -= 8; STS64(R(4), 0x23b5a45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST8(0x61a64c2ull, 0x1ull);
    goto L_23b5a4c;
L_23b5a4c:
    R(0) = (uint32_t)(LD32((R(7))));
    R(2) = (uint32_t)(0x100ull);
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(1) = LD64(0x5f485a0ull);
    R(4) -= 8; STS64(R(4), 0x23b5a61ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64((R(3)+0x8ull), R(0));
    R(2) = (uint32_t)(0x100ull);
    R(1) = LD64(0x5f485a0ull);
    R(4) -= 8; STS64(R(4), 0x23b5a76ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = R(0);
    R(1) = (R(3)+0x8ull);
    R(4) -= 8; STS64(R(4), 0x23b5a82ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_23b5a90;
L_23b5a90:
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x4ull)));
    R(2) = LD64((R(3)+0x8ull));
    ST8((R(0)+R(2)+0x20ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x5ull)));
    R(2) = LD64((R(3)+0x8ull));
    ST8((R(0)+R(2)+0x21ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x6ull)));
    R(2) = LD64((R(3)+0x8ull));
    ST8((R(0)+R(2)+0x22ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x7ull)));
    R(2) = LD64((R(3)+0x8ull));
    ST8((R(0)+R(2)+0x23ull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; rt_loop_tick(c, 0x23b5aceull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7];  } goto L_23b5a90; }
    goto L_23b5ad0;
L_23b5ad0:
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_23b5ae0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_23b5ae0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(1)+0xd8ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b5b53; }
    goto L_23b5afa;
L_23b5afa:
    R(2) = (uint32_t)(LD32((R(7)+0x18ull)));
    R(0) = (R(7)+0x20ull);
    goto L_23b5b01;
L_23b5b01:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_23b5b17; }
    goto L_23b5b05;
L_23b5b05:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_23b5b59; }
    goto L_23b5b09;
L_23b5b09:
    { uint64_t a_ = LD8((R(0))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b5b17; }
    goto L_23b5b0e;
L_23b5b0e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x23b5b15ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_23b5b01;
L_23b5b17:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x23b5b1eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_3ece660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b5b53; }
    goto L_23b5b23;
L_23b5b23:
    R(1) = LD64((R(0)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(7);
    R(10) = LD64((R(1)+0x388ull));
    R(1) = LD64((R(1)+0x390ull));
    STS64((R(4)+0x20ull), R(1));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x23b5b48ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_23b5b53:
    R(4) -= 8; STS64(R(4), 0x23b5b58ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_trap(c, 0x23b5b58ull, "int3"); return;
L_23b5b59:
    R(4) -= 8; STS64(R(4), 0x23b5b5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_trap(c, 0x23b5b5eull, "int3"); return;
}

void F_23b5b60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_23b5b60:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(1)+0xd0ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b5bd3; }
    goto L_23b5b7a;
L_23b5b7a:
    R(2) = (uint32_t)(LD32((R(7)+0x18ull)));
    R(0) = (R(7)+0x20ull);
    goto L_23b5b81;
L_23b5b81:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_23b5b97; }
    goto L_23b5b85;
L_23b5b85:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_23b5bd9; }
    goto L_23b5b89;
L_23b5b89:
    { uint64_t a_ = LD8((R(0))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b5b97; }
    goto L_23b5b8e;
L_23b5b8e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x23b5b95ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_23b5b81;
L_23b5b97:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x23b5b9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_3ece660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b5bd3; }
    goto L_23b5ba3;
L_23b5ba3:
    R(1) = LD64((R(0)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(7);
    R(10) = LD64((R(1)+0x388ull));
    R(1) = LD64((R(1)+0x390ull));
    STS64((R(4)+0x20ull), R(1));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x23b5bc8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_23b5bd3:
    R(4) -= 8; STS64(R(4), 0x23b5bd8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_trap(c, 0x23b5bd8ull, "int3"); return;
L_23b5bd9:
    R(4) -= 8; STS64(R(4), 0x23b5bdeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_trap(c, 0x23b5bdeull, "int3"); return;
}

void F_23b5be0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_23b5be0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)), 16);
    R(7) = R(2);
    R(3) = R(1);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 16);
    XST((R(2)+0x10ull), x1_, 16);
    x0_ = XLD((R(1)+0x20ull), 16);
    XST((R(2)+0x20ull), x0_, 16);
    x1_ = XLD((R(1)+0x30ull), 16);
    XST((R(2)+0x30ull), x1_, 16);
    x0_ = XLD((R(1)+0x40ull), 16);
    XST((R(2)+0x40ull), x0_, 16);
    x1_ = XLD((R(1)+0x50ull), 16);
    XST((R(2)+0x50ull), x1_, 16);
    x0_ = XLD((R(1)+0x60ull), 16);
    XST((R(2)+0x60ull), x0_, 16);
    x1_ = XLD((R(1)+0x70ull), 16);
    XST((R(2)+0x70ull), x1_, 16);
    x0_ = XLD((R(1)+0x80ull), 8);
    XST((R(2)+0x80ull), x0_, 8);
    R(0) = LD64((R(1)+0x88ull));
    ST64((R(2)+0x88ull), R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x90ull)));
    { uint64_t a_ = R(1), b_ = 0x98ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(2)+0x90ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = 0x94ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x23b5c6bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_23b8250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)(LD16((R(3)+0xa8ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST16((R(7)+0xa6ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0xacull)));
    ST32((R(7)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0xb0ull)));
    ST32((R(7)+0xacull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0xb4ull)));
    ST32((R(7)+0xb0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0xb8ull)));
    ST32((R(7)+0xb4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(3)+0xc0ull)), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b5e31; }
    goto L_23b5cb8;
L_23b5cb8:
    R(0) = LD64((R(3)+0xc0ull));
    { uint64_t a_ = LD64((R(0)+0x18ull)), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_23b6429; }
    goto L_23b5ccd;
L_23b5ccd:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_23b5cd0;
L_23b5cd0:
    R(0) = LD64((R(3)+0xc0ull));
    R(1) = (uint32_t)(LD8((R(0)+R(8)+0x20ull)));
    ST8((R(7)+R(8)+0xb8ull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0xc0ull));
    R(1) = (uint32_t)(LD8((R(0)+R(8)+0x21ull)));
    ST8((R(7)+R(8)+0xb9ull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0xc0ull));
    R(1) = (uint32_t)(LD8((R(0)+R(8)+0x22ull)));
    ST8((R(7)+R(8)+0xbaull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0xc0ull));
    R(1) = (uint32_t)(LD8((R(0)+R(8)+0x23ull)));
    ST8((R(7)+R(8)+0xbbull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0xc0ull));
    R(1) = (uint32_t)(LD8((R(0)+R(8)+0x24ull)));
    ST8((R(7)+R(8)+0xbcull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0xc0ull));
    R(1) = (uint32_t)(LD8((R(0)+R(8)+0x25ull)));
    ST8((R(7)+R(8)+0xbdull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0xc0ull));
    R(1) = (uint32_t)(LD8((R(0)+R(8)+0x26ull)));
    ST8((R(7)+R(8)+0xbeull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0xc0ull));
    R(1) = (uint32_t)(LD8((R(0)+R(8)+0x27ull)));
    ST8((R(7)+R(8)+0xbfull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0xc0ull));
    R(1) = (uint32_t)(LD8((R(0)+R(8)+0x28ull)));
    ST8((R(7)+R(8)+0xc0ull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0xc0ull));
    R(1) = (uint32_t)(LD8((R(0)+R(8)+0x29ull)));
    ST8((R(7)+R(8)+0xc1ull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0xc0ull));
    R(1) = (uint32_t)(LD8((R(0)+R(8)+0x2aull)));
    ST8((R(7)+R(8)+0xc2ull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0xc0ull));
    R(1) = (uint32_t)(LD8((R(0)+R(8)+0x2bull)));
    ST8((R(7)+R(8)+0xc3ull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0xc0ull));
    R(1) = (uint32_t)(LD8((R(0)+R(8)+0x2cull)));
    ST8((R(7)+R(8)+0xc4ull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0xc0ull));
    R(1) = (uint32_t)(LD8((R(0)+R(8)+0x2dull)));
    ST8((R(7)+R(8)+0xc5ull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0xc0ull));
    R(1) = (uint32_t)(LD8((R(0)+R(8)+0x2eull)));
    ST8((R(7)+R(8)+0xc6ull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0xc0ull));
    R(1) = (uint32_t)(LD8((R(0)+R(8)+0x2full)));
    ST8((R(7)+R(8)+0xc7ull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x23b5e2bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_23b5cd0; }
    goto L_23b5e31;
L_23b5e31:
    { uint64_t a_ = LD64((R(3)+0xc8ull)), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b5f94; }
    goto L_23b5e3e;
L_23b5e3e:
    R(0) = LD64((R(3)+0xc8ull));
    { uint64_t a_ = LD64((R(0)+0x18ull)), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_23b6447; }
    goto L_23b5e53;
L_23b5e53:
    R(0) = LD64((R(3)+0xc8ull));
    R(1) = (uint32_t)(LD8((R(2)+R(0)+0x20ull)));
    ST8((R(7)+R(2)+0x138ull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0xc8ull));
    R(1) = (uint32_t)(LD8((R(2)+R(0)+0x21ull)));
    ST8((R(7)+R(2)+0x139ull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0xc8ull));
    R(1) = (uint32_t)(LD8((R(2)+R(0)+0x22ull)));
    ST8((R(7)+R(2)+0x13aull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0xc8ull));
    R(1) = (uint32_t)(LD8((R(2)+R(0)+0x23ull)));
    ST8((R(7)+R(2)+0x13bull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0xc8ull));
    R(1) = (uint32_t)(LD8((R(2)+R(0)+0x24ull)));
    ST8((R(7)+R(2)+0x13cull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0xc8ull));
    R(1) = (uint32_t)(LD8((R(2)+R(0)+0x25ull)));
    ST8((R(7)+R(2)+0x13dull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0xc8ull));
    R(1) = (uint32_t)(LD8((R(2)+R(0)+0x26ull)));
    ST8((R(7)+R(2)+0x13eull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0xc8ull));
    R(1) = (uint32_t)(LD8((R(2)+R(0)+0x27ull)));
    ST8((R(7)+R(2)+0x13full), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0xc8ull));
    R(1) = (uint32_t)(LD8((R(2)+R(0)+0x28ull)));
    ST8((R(7)+R(2)+0x140ull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0xc8ull));
    R(1) = (uint32_t)(LD8((R(2)+R(0)+0x29ull)));
    ST8((R(7)+R(2)+0x141ull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0xc8ull));
    R(1) = (uint32_t)(LD8((R(2)+R(0)+0x2aull)));
    ST8((R(7)+R(2)+0x142ull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0xc8ull));
    R(1) = (uint32_t)(LD8((R(2)+R(0)+0x2bull)));
    ST8((R(7)+R(2)+0x143ull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0xc8ull));
    R(1) = (uint32_t)(LD8((R(2)+R(0)+0x2cull)));
    ST8((R(7)+R(2)+0x144ull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0xc8ull));
    R(1) = (uint32_t)(LD8((R(2)+R(0)+0x2dull)));
    ST8((R(7)+R(2)+0x145ull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0xc8ull));
    R(1) = (uint32_t)(LD8((R(2)+R(0)+0x2eull)));
    ST8((R(7)+R(2)+0x146ull), (uint64_t)(uint8_t)R(1));
    R(0) = LD64((R(3)+0xc8ull));
    R(1) = (uint32_t)(LD8((R(2)+R(0)+0x2full)));
    ST8((R(7)+R(2)+0x147ull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x23b5f8eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_23b5e53; }
    goto L_23b5f94;
L_23b5f94:
    R(0) = (uint32_t)(LD32((R(3)+0xd0ull)));
    ST32((R(7)+0x1b8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(3)+0xd8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b641e; }
    goto L_23b5fae;
L_23b5fae:
    R(0) = LD64((R(3)+0xd8ull));
    { uint64_t a_ = LD64((R(0)+0x18ull)), b_ = 0x3full, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_23b6465; }
    goto L_23b5fc0;
L_23b5fc0:
    R(1) = (uint32_t)(LD32((R(0)+0x20ull)));
    ST32((R(7)+0x1bcull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x24ull)));
    ST32((R(7)+0x1c0ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    ST32((R(7)+0x1c4ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x2cull)));
    ST32((R(7)+0x1c8ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x30ull)));
    ST32((R(7)+0x1ccull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x34ull)));
    ST32((R(7)+0x1d0ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x38ull)));
    ST32((R(7)+0x1d4ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x3cull)));
    ST32((R(7)+0x1d8ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x40ull)));
    ST32((R(7)+0x1dcull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x44ull)));
    ST32((R(7)+0x1e0ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x48ull)));
    ST32((R(7)+0x1e4ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x4cull)));
    ST32((R(7)+0x1e8ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x50ull)));
    ST32((R(7)+0x1ecull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x54ull)));
    ST32((R(7)+0x1f0ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x58ull)));
    ST32((R(7)+0x1f4ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x5cull)));
    ST32((R(7)+0x1f8ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x60ull)));
    ST32((R(7)+0x1fcull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x64ull)));
    ST32((R(7)+0x200ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x68ull)));
    ST32((R(7)+0x204ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x6cull)));
    ST32((R(7)+0x208ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x70ull)));
    ST32((R(7)+0x20cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x74ull)));
    ST32((R(7)+0x210ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x78ull)));
    ST32((R(7)+0x214ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x7cull)));
    ST32((R(7)+0x218ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x80ull)));
    ST32((R(7)+0x21cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x84ull)));
    ST32((R(7)+0x220ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x88ull)));
    ST32((R(7)+0x224ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x8cull)));
    ST32((R(7)+0x228ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x90ull)));
    ST32((R(7)+0x22cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x94ull)));
    ST32((R(7)+0x230ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x98ull)));
    ST32((R(7)+0x234ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x9cull)));
    ST32((R(7)+0x238ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0xa0ull)));
    ST32((R(7)+0x23cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0xa4ull)));
    ST32((R(7)+0x240ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0xa8ull)));
    ST32((R(7)+0x244ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0xacull)));
    ST32((R(7)+0x248ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0xb0ull)));
    ST32((R(7)+0x24cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0xb4ull)));
    ST32((R(7)+0x250ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0xb8ull)));
    ST32((R(7)+0x254ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0xbcull)));
    ST32((R(7)+0x258ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0xc0ull)));
    ST32((R(7)+0x25cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0xc4ull)));
    ST32((R(7)+0x260ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0xc8ull)));
    ST32((R(7)+0x264ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0xccull)));
    ST32((R(7)+0x268ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0xd0ull)));
    ST32((R(7)+0x26cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0xd4ull)));
    ST32((R(7)+0x270ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0xd8ull)));
    ST32((R(7)+0x274ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0xdcull)));
    ST32((R(7)+0x278ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0xe0ull)));
    ST32((R(7)+0x27cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0xe4ull)));
    ST32((R(7)+0x280ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0xe8ull)));
    ST32((R(7)+0x284ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0xecull)));
    ST32((R(7)+0x288ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0xf0ull)));
    ST32((R(7)+0x28cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0xf4ull)));
    ST32((R(7)+0x290ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0xf8ull)));
    ST32((R(7)+0x294ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0xfcull)));
    ST32((R(7)+0x298ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x100ull)));
    ST32((R(7)+0x29cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x104ull)));
    ST32((R(7)+0x2a0ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x108ull)));
    ST32((R(7)+0x2a4ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x10cull)));
    ST32((R(7)+0x2a8ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x110ull)));
    ST32((R(7)+0x2acull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x114ull)));
    ST32((R(7)+0x2b0ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xd8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x118ull)));
    ST32((R(7)+0x2b4ull), (uint64_t)(uint32_t)R(1));
    goto L_23b641e;
L_23b641e:
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; return;
L_23b6429:
    R(2) = 0x53e3e40ull;
    R(1) = 0x53e3ebfull;
    R(4) -= 8; STS64(R(4), 0x23b643cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_275eda0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x23b6446ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0x23b6446ull, "int3"); return;
L_23b6447:
    R(2) = 0x53e3e40ull;
    R(1) = 0x53e3ebfull;
    R(4) -= 8; STS64(R(4), 0x23b645aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_275eda0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x23b6464ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0x23b6464ull, "int3"); return;
L_23b6465:
    R(2) = 0x53e3e40ull;
    R(1) = 0x53e3ebfull;
    R(4) -= 8; STS64(R(4), 0x23b6478ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_275eda0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x23b6482ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0x23b6482ull, "int3"); return;
}

void F_23b6490(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_23b6490:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a64d7ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(2);
    XSTS((R(4)+0x50ull), x6_, 16);
    R(6) = R(1);
    XSTS((R(4)+0x40ull), x7_, 16);
    XSTS((R(4)+0x30ull), x8_, 16);
    if (CC_NE(&F)) { goto L_23b64dd; }
    goto L_23b64be;
L_23b64be:
    R(1) = 0x5f485a0ull;
    R(4) -= 8; STS64(R(4), 0x23b64caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = 0x5f5e1d8ull;
    R(4) -= 8; STS64(R(4), 0x23b64d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST8(0x61a64d7ull, 0x1ull);
    goto L_23b64dd;
L_23b64dd:
    x0_ = XLD((R(6)+0x80ull), 8);
    R(1) = (R(6)+0x94ull);
    x1_ = XLD((R(6)), 16);
    R(2) = (R(4)+0x20ull);
    x2_ = XLD((R(6)+0x10ull), 16);
    x3_ = XLD((R(6)+0x20ull), 16);
    x4_ = XLD((R(6)+0x30ull), 16);
    x5_ = XLD((R(6)+0x40ull), 16);
    x6_ = XLD((R(6)+0x50ull), 16);
    x7_ = XLD((R(6)+0x60ull), 16);
    x8_ = XLD((R(6)+0x70ull), 16);
    XST((R(3)), x1_, 16);
    XST((R(3)+0x10ull), x2_, 16);
    XST((R(3)+0x20ull), x3_, 16);
    XST((R(3)+0x30ull), x4_, 16);
    XST((R(3)+0x40ull), x5_, 16);
    XST((R(3)+0x50ull), x6_, 16);
    XST((R(3)+0x60ull), x7_, 16);
    XST((R(3)+0x70ull), x8_, 16);
    XST((R(3)+0x80ull), x0_, 8);
    x_XORPS(&x0_, x0_);
    R(0) = LD64((R(6)+0x88ull));
    ST64((R(3)+0x88ull), R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x90ull)));
    ST32((R(3)+0x90ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x23b6560ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_23b8340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x20ull), 16);
    R(1) = (R(3)+0x98ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(3)+0x98ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x23b657aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD16((R(6)+0xa6ull)));
    R(2) = (uint32_t)(0x80ull);
    ST16((R(3)+0xa8ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0xa8ull)));
    ST32((R(3)+0xacull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0xacull)));
    ST32((R(3)+0xb0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0xb0ull)));
    ST32((R(3)+0xb4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0xb4ull)));
    ST32((R(3)+0xb8ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64(0x5f485a0ull);
    R(4) -= 8; STS64(R(4), 0x23b65c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST64((R(3)+0xc0ull), R(0));
    R(2) = (uint32_t)(0x80ull);
    R(1) = LD64(0x5f485a0ull);
    R(4) -= 8; STS64(R(4), 0x23b65e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(0);
    R(1) = (R(3)+0xc0ull);
    R(4) -= 8; STS64(R(4), 0x23b65f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_23b6600;
L_23b6600:
    R(0) = (uint32_t)(LD8((R(6)+R(2)+0xb8ull)));
    R(1) = LD64((R(3)+0xc0ull));
    ST8((R(1)+R(2)+0x20ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(2)+0xb9ull)));
    R(1) = LD64((R(3)+0xc0ull));
    ST8((R(1)+R(2)+0x21ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(2)+0xbaull)));
    R(1) = LD64((R(3)+0xc0ull));
    ST8((R(1)+R(2)+0x22ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(2)+0xbbull)));
    R(1) = LD64((R(3)+0xc0ull));
    ST8((R(1)+R(2)+0x23ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(2)+0xbcull)));
    R(1) = LD64((R(3)+0xc0ull));
    ST8((R(1)+R(2)+0x24ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(2)+0xbdull)));
    R(1) = LD64((R(3)+0xc0ull));
    ST8((R(1)+R(2)+0x25ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(2)+0xbeull)));
    R(1) = LD64((R(3)+0xc0ull));
    ST8((R(1)+R(2)+0x26ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(2)+0xbfull)));
    R(1) = LD64((R(3)+0xc0ull));
    ST8((R(1)+R(2)+0x27ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(2)+0xc0ull)));
    R(1) = LD64((R(3)+0xc0ull));
    ST8((R(1)+R(2)+0x28ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(2)+0xc1ull)));
    R(1) = LD64((R(3)+0xc0ull));
    ST8((R(1)+R(2)+0x29ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(2)+0xc2ull)));
    R(1) = LD64((R(3)+0xc0ull));
    ST8((R(1)+R(2)+0x2aull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(2)+0xc3ull)));
    R(1) = LD64((R(3)+0xc0ull));
    ST8((R(1)+R(2)+0x2bull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(2)+0xc4ull)));
    R(1) = LD64((R(3)+0xc0ull));
    ST8((R(1)+R(2)+0x2cull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(2)+0xc5ull)));
    R(1) = LD64((R(3)+0xc0ull));
    ST8((R(1)+R(2)+0x2dull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(2)+0xc6ull)));
    R(1) = LD64((R(3)+0xc0ull));
    ST8((R(1)+R(2)+0x2eull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(2)+0xc7ull)));
    R(1) = LD64((R(3)+0xc0ull));
    ST8((R(1)+R(2)+0x2full), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x23b673bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_23b6600; }
    goto L_23b6741;
L_23b6741:
    R(1) = LD64(0x5f485a0ull);
    R(2) = (uint32_t)(0x80ull);
    R(4) -= 8; STS64(R(4), 0x23b6752ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST64((R(3)+0xc8ull), R(0));
    R(2) = (uint32_t)(0x80ull);
    R(1) = LD64(0x5f485a0ull);
    R(4) -= 8; STS64(R(4), 0x23b676aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(0);
    R(1) = (R(3)+0xc8ull);
    R(4) -= 8; STS64(R(4), 0x23b6779ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_23b6780;
L_23b6780:
    R(0) = (uint32_t)(LD8((R(6)+R(7)+0x138ull)));
    R(1) = LD64((R(3)+0xc8ull));
    ST8((R(1)+R(7)+0x20ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(7)+0x139ull)));
    R(1) = LD64((R(3)+0xc8ull));
    ST8((R(1)+R(7)+0x21ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(7)+0x13aull)));
    R(1) = LD64((R(3)+0xc8ull));
    ST8((R(1)+R(7)+0x22ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(7)+0x13bull)));
    R(1) = LD64((R(3)+0xc8ull));
    ST8((R(1)+R(7)+0x23ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(7)+0x13cull)));
    R(1) = LD64((R(3)+0xc8ull));
    ST8((R(1)+R(7)+0x24ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(7)+0x13dull)));
    R(1) = LD64((R(3)+0xc8ull));
    ST8((R(1)+R(7)+0x25ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(7)+0x13eull)));
    R(1) = LD64((R(3)+0xc8ull));
    ST8((R(1)+R(7)+0x26ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(7)+0x13full)));
    R(1) = LD64((R(3)+0xc8ull));
    ST8((R(1)+R(7)+0x27ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(7)+0x140ull)));
    R(1) = LD64((R(3)+0xc8ull));
    ST8((R(1)+R(7)+0x28ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(7)+0x141ull)));
    R(1) = LD64((R(3)+0xc8ull));
    ST8((R(1)+R(7)+0x29ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(7)+0x142ull)));
    R(1) = LD64((R(3)+0xc8ull));
    ST8((R(1)+R(7)+0x2aull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(7)+0x143ull)));
    R(1) = LD64((R(3)+0xc8ull));
    ST8((R(1)+R(7)+0x2bull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(7)+0x144ull)));
    R(1) = LD64((R(3)+0xc8ull));
    ST8((R(1)+R(7)+0x2cull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(7)+0x145ull)));
    R(1) = LD64((R(3)+0xc8ull));
    ST8((R(1)+R(7)+0x2dull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(7)+0x146ull)));
    R(1) = LD64((R(3)+0xc8ull));
    ST8((R(1)+R(7)+0x2eull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+R(7)+0x147ull)));
    R(1) = LD64((R(3)+0xc8ull));
    ST8((R(1)+R(7)+0x2full), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x23b68bbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_23b6780; }
    goto L_23b68c1;
L_23b68c1:
    R(0) = (uint32_t)(LD32((R(6)+0x1b8ull)));
    R(2) = (uint32_t)(0x3full);
    ST32((R(3)+0xd0ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64(0x5f5e1d8ull);
    R(4) -= 8; STS64(R(4), 0x23b68deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST64((R(3)+0xd8ull), R(0));
    R(2) = (uint32_t)(0x3full);
    R(1) = LD64(0x5f5e1d8ull);
    R(4) -= 8; STS64(R(4), 0x23b68f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(0);
    R(1) = (R(3)+0xd8ull);
    R(4) -= 8; STS64(R(4), 0x23b6905ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x1bcull)));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x1c0ull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x1c4ull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x1c8ull)));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x1ccull)));
    ST32((R(1)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x1d0ull)));
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x1d4ull)));
    ST32((R(1)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x1d8ull)));
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x1dcull)));
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x1e0ull)));
    ST32((R(1)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x1e4ull)));
    ST32((R(1)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x1e8ull)));
    ST32((R(1)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x1ecull)));
    ST32((R(1)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x1f0ull)));
    ST32((R(1)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x1f4ull)));
    ST32((R(1)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x1f8ull)));
    ST32((R(1)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x1fcull)));
    ST32((R(1)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x200ull)));
    ST32((R(1)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x204ull)));
    ST32((R(1)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x208ull)));
    ST32((R(1)+0x6cull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x20cull)));
    ST32((R(1)+0x70ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x210ull)));
    ST32((R(1)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x214ull)));
    ST32((R(1)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x218ull)));
    ST32((R(1)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x21cull)));
    ST32((R(1)+0x80ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x220ull)));
    ST32((R(1)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x224ull)));
    ST32((R(1)+0x88ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x228ull)));
    ST32((R(1)+0x8cull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x22cull)));
    ST32((R(1)+0x90ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x230ull)));
    ST32((R(1)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x234ull)));
    ST32((R(1)+0x98ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x238ull)));
    ST32((R(1)+0x9cull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x23cull)));
    ST32((R(1)+0xa0ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x240ull)));
    ST32((R(1)+0xa4ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x244ull)));
    ST32((R(1)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x248ull)));
    ST32((R(1)+0xacull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x24cull)));
    ST32((R(1)+0xb0ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x250ull)));
    ST32((R(1)+0xb4ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x254ull)));
    ST32((R(1)+0xb8ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x258ull)));
    ST32((R(1)+0xbcull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x25cull)));
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x260ull)));
    ST32((R(1)+0xc4ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x264ull)));
    ST32((R(1)+0xc8ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x268ull)));
    ST32((R(1)+0xccull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x26cull)));
    ST32((R(1)+0xd0ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x270ull)));
    ST32((R(1)+0xd4ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x274ull)));
    ST32((R(1)+0xd8ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x278ull)));
    ST32((R(1)+0xdcull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x27cull)));
    ST32((R(1)+0xe0ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x280ull)));
    ST32((R(1)+0xe4ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x284ull)));
    x6_ = XLDS((R(4)+0x50ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
    ST32((R(1)+0xe8ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x288ull)));
    x8_ = XLDS((R(4)+0x30ull), 16);
    ST32((R(1)+0xecull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x28cull)));
    ST32((R(1)+0xf0ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x290ull)));
    ST32((R(1)+0xf4ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x294ull)));
    ST32((R(1)+0xf8ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x298ull)));
    ST32((R(1)+0xfcull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x29cull)));
    ST32((R(1)+0x100ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x2a0ull)));
    ST32((R(1)+0x104ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x2a4ull)));
    ST32((R(1)+0x108ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x2a8ull)));
    ST32((R(1)+0x10cull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x2acull)));
    ST32((R(1)+0x110ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x2b0ull)));
    ST32((R(1)+0x114ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0xd8ull));
    R(0) = (uint32_t)(LD32((R(6)+0x2b4ull)));
    R(3) = LDS64((R(4)+0x70ull));
    R(6) = LDS64((R(4)+0x78ull));
    ST32((R(1)+0x118ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_23b6d90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_23b6d90:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1))));
    R(8) = R(1);
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)+0x10ull));
    ST64((R(2)+0x10ull), R(0));
    { uint64_t a_ = LD64((R(1)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b6e27; }
    goto L_23b6dbc;
L_23b6dbc:
    R(0) = LD64((R(1)+0x18ull));
    { uint64_t a_ = LD64((R(0)+0x18ull)), b_ = 0xaull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_23b6e2c; }
    goto L_23b6dc7;
L_23b6dc7:
    R(1) = (uint32_t)(LD32((R(0)+0x20ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x24ull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x2cull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x30ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x34ull)));
    ST32((R(2)+0x2cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x38ull)));
    ST32((R(2)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x3cull)));
    ST32((R(2)+0x34ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x40ull)));
    ST32((R(2)+0x38ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x44ull)));
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(1));
    goto L_23b6e27;
L_23b6e27:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_23b6e2c:
    R(2) = 0x53e3e40ull;
    R(1) = 0x53e3ebfull;
    R(4) -= 8; STS64(R(4), 0x23b6e3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_275eda0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x23b6e49ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; rt_trap(c, 0x23b6e49ull, "int3"); return;
}

void F_23b6e50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_23b6e50:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a64d9ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(2);
    R(7) = R(1);
    if (CC_NE(&F)) { goto L_23b6e7c; }
    goto L_23b6e69;
L_23b6e69:
    R(1) = 0x5f5e1d8ull;
    R(4) -= 8; STS64(R(4), 0x23b6e75ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST8(0x61a64d9ull, 0x1ull);
    goto L_23b6e7c;
L_23b6e7c:
    R(0) = (uint32_t)(LD32((R(7))));
    R(2) = (uint32_t)(0xaull);
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x10ull));
    ST64((R(3)+0x10ull), R(0));
    R(1) = LD64(0x5f5e1d8ull);
    R(4) -= 8; STS64(R(4), 0x23b6eabull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64((R(3)+0x18ull), R(0));
    R(2) = (uint32_t)(0xaull);
    R(1) = LD64(0x5f5e1d8ull);
    R(4) -= 8; STS64(R(4), 0x23b6ec0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = R(0);
    R(1) = (R(3)+0x18ull);
    R(4) -= 8; STS64(R(4), 0x23b6eccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x18ull)));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x20ull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x24ull)));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x28ull)));
    ST32((R(1)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x2cull)));
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x30ull)));
    ST32((R(1)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x34ull)));
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x38ull)));
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)(LD32((R(7)+0x3cull)));
    R(3) = LDS64((R(4)+0x30ull));
    ST32((R(1)+0x44ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_23b6f40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_23b6f40:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1))));
    R(8) = R(1);
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x14ull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x1cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x20ull)));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x24ull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x2cull)));
    ST32((R(2)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)+0x30ull));
    ST64((R(2)+0x30ull), R(0));
    { uint64_t a_ = LD64((R(1)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b704b; }
    goto L_23b6fa0;
L_23b6fa0:
    R(0) = LD64((R(1)+0x38ull));
    { uint64_t a_ = LD64((R(0)+0x18ull)), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_23b7050; }
    goto L_23b6faf;
L_23b6faf:
    R(1) = (uint32_t)(LD32((R(0)+0x20ull)));
    ST32((R(2)+0x38ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x38ull));
    R(1) = (uint32_t)(LD32((R(0)+0x24ull)));
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x38ull));
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    ST32((R(2)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x38ull));
    R(1) = (uint32_t)(LD32((R(0)+0x2cull)));
    ST32((R(2)+0x44ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x38ull));
    R(1) = (uint32_t)(LD32((R(0)+0x30ull)));
    ST32((R(2)+0x48ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x38ull));
    R(1) = (uint32_t)(LD32((R(0)+0x34ull)));
    ST32((R(2)+0x4cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x38ull));
    R(1) = (uint32_t)(LD32((R(0)+0x38ull)));
    ST32((R(2)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x38ull));
    R(1) = (uint32_t)(LD32((R(0)+0x3cull)));
    ST32((R(2)+0x54ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x38ull));
    R(1) = (uint32_t)(LD32((R(0)+0x40ull)));
    ST32((R(2)+0x58ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x38ull));
    R(1) = (uint32_t)(LD32((R(0)+0x44ull)));
    ST32((R(2)+0x5cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x38ull));
    R(1) = (uint32_t)(LD32((R(0)+0x48ull)));
    ST32((R(2)+0x60ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x38ull));
    R(1) = (uint32_t)(LD32((R(0)+0x4cull)));
    ST32((R(2)+0x64ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x38ull));
    R(1) = (uint32_t)(LD32((R(0)+0x50ull)));
    ST32((R(2)+0x68ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x38ull));
    R(1) = (uint32_t)(LD32((R(0)+0x54ull)));
    ST32((R(2)+0x6cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x38ull));
    R(1) = (uint32_t)(LD32((R(0)+0x58ull)));
    ST32((R(2)+0x70ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)+0x38ull));
    R(1) = (uint32_t)(LD32((R(0)+0x5cull)));
    ST32((R(2)+0x74ull), (uint64_t)(uint32_t)R(1));
    goto L_23b704b;
L_23b704b:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_23b7050:
    R(2) = 0x53e3e40ull;
    R(1) = 0x53e3ebfull;
    R(4) -= 8; STS64(R(4), 0x23b7063ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_275eda0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x23b706dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; rt_trap(c, 0x23b706dull, "int3"); return;
}

void F_23b7070(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_23b7070:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a64d8ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(2);
    R(7) = R(1);
    if (CC_NE(&F)) { goto L_23b709c; }
    goto L_23b7089;
L_23b7089:
    R(1) = 0x5f5e1d8ull;
    R(4) -= 8; STS64(R(4), 0x23b7095ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST8(0x61a64d8ull, 0x1ull);
    goto L_23b709c;
L_23b709c:
    R(0) = (uint32_t)(LD32((R(7))));
    R(2) = (uint32_t)(0x10ull);
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x10ull)));
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x14ull)));
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x18ull)));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    ST32((R(3)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x20ull)));
    ST32((R(3)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x24ull)));
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x28ull)));
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x2cull)));
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x30ull));
    ST64((R(3)+0x30ull), R(0));
    R(1) = LD64(0x5f5e1d8ull);
    R(4) -= 8; STS64(R(4), 0x23b70fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64((R(3)+0x38ull), R(0));
    R(2) = (uint32_t)(0x10ull);
    R(1) = LD64(0x5f5e1d8ull);
    R(4) -= 8; STS64(R(4), 0x23b7110ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = R(0);
    R(1) = (R(3)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x23b711cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64((R(3)+0x38ull));
    R(0) = (uint32_t)(LD32((R(7)+0x38ull)));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x38ull));
    R(0) = (uint32_t)(LD32((R(7)+0x3cull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x38ull));
    R(0) = (uint32_t)(LD32((R(7)+0x40ull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x38ull));
    R(0) = (uint32_t)(LD32((R(7)+0x44ull)));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x38ull));
    R(0) = (uint32_t)(LD32((R(7)+0x48ull)));
    ST32((R(1)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x38ull));
    R(0) = (uint32_t)(LD32((R(7)+0x4cull)));
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x38ull));
    R(0) = (uint32_t)(LD32((R(7)+0x50ull)));
    ST32((R(1)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x38ull));
    R(0) = (uint32_t)(LD32((R(7)+0x54ull)));
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x38ull));
    R(0) = (uint32_t)(LD32((R(7)+0x58ull)));
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x38ull));
    R(0) = (uint32_t)(LD32((R(7)+0x5cull)));
    ST32((R(1)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x38ull));
    R(0) = (uint32_t)(LD32((R(7)+0x60ull)));
    ST32((R(1)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x38ull));
    R(0) = (uint32_t)(LD32((R(7)+0x64ull)));
    ST32((R(1)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x38ull));
    R(0) = (uint32_t)(LD32((R(7)+0x68ull)));
    ST32((R(1)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x38ull));
    R(0) = (uint32_t)(LD32((R(7)+0x6cull)));
    ST32((R(1)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x38ull));
    R(0) = (uint32_t)(LD32((R(7)+0x70ull)));
    ST32((R(1)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x38ull));
    R(0) = (uint32_t)(LD32((R(7)+0x74ull)));
    R(3) = LDS64((R(4)+0x30ull));
    ST32((R(1)+0x5cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_23b71d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_23b71d0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1))));
    R(7) = R(2);
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(3) = R(1);
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x23b71f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_23b5be0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = (uint32_t)(LD32((R(3)+0xe8ull)));
    R(3) = LDS64((R(4)+0x30ull));
    ST32((R(7)+0x2c0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_23b7210(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_23b7210:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1))));
    R(7) = R(2);
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(3) = R(1);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0x20ull);
    R(8) = (uint32_t)(0xe0ull);
    R(4) -= 8; STS64(R(4), 0x23b7239ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_27c7360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(3)+0x8ull);
    R(2) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x23b7247ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_23b6490(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (R(4)+0x20ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(0)), 16);
    R(8) = (R(7)+0x88ull);
    x1_ = XLD((R(0)+0x10ull), 16);
    R(0) = (R(0)+0x80ull);
    XST((R(7)+0x8ull), x0_, 16);
    R(1) = (R(7)+0xa0ull);
    x0_ = XLD((R(0)+0xffffffffffffffa0ull), 16);
    XST((R(7)+0x18ull), x1_, 16);
    x1_ = XLD((R(0)+0xffffffffffffffb0ull), 16);
    XST((R(7)+0x28ull), x0_, 16);
    x0_ = XLD((R(0)+0xffffffffffffffc0ull), 16);
    XST((R(7)+0x38ull), x1_, 16);
    x1_ = XLD((R(0)+0xffffffffffffffd0ull), 16);
    XST((R(7)+0x48ull), x0_, 16);
    x0_ = XLD((R(0)+0xffffffffffffffe0ull), 16);
    XST((R(7)+0x58ull), x1_, 16);
    x1_ = XLD((R(0)), 16);
    XST((R(7)+0x68ull), x0_, 16);
    x0_ = XLD((R(0)+0xfffffffffffffff0ull), 16);
    XST((R(8)+0xfffffffffffffff0ull), x0_, 16);
    x0_ = XLD((R(0)+0x10ull), 16);
    XST((R(8)), x1_, 16);
    x1_ = XLD((R(0)+0x20ull), 16);
    XST((R(8)+0x10ull), x0_, 16);
    x0_ = XLD((R(0)+0x30ull), 16);
    XST((R(8)+0x20ull), x1_, 16);
    x1_ = XLD((R(0)+0x40ull), 16);
    XST((R(8)+0x30ull), x0_, 16);
    x0_ = XLD((R(0)+0x50ull), 16);
    XST((R(8)+0x40ull), x1_, 16);
    XST((R(8)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x23b72dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)(LD32((R(3)+0x2c0ull)));
    R(3) = LDS64((R(4)+0x110ull));
    ST32((R(7)+0xe8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_23b7300(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_23b7300:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(9) = R(2);
    R(8) = R(1);
    if (CC_E(&F)) { goto L_23b735f; }
    goto L_23b7310;
L_23b7310:
    R(0) = LD64((R(1)));
    { uint64_t a_ = LD64((R(0)+0x18ull)), b_ = 0x200ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_23b7364; }
    goto L_23b731d;
L_23b731d:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_23b7320;
L_23b7320:
    R(1) = LD64((R(8)));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x20ull)));
    ST8((R(9)+R(0)), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x21ull)));
    ST8((R(9)+R(0)+0x1ull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x22ull)));
    ST8((R(9)+R(0)+0x2ull), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(8)));
    R(2) = (uint32_t)(LD8((R(1)+R(0)+0x23ull)));
    ST8((R(9)+R(0)+0x3ull), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x200ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x23b735dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_23b7320; }
    goto L_23b735f;
L_23b735f:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_23b7364:
    R(2) = 0x53e3e40ull;
    R(1) = 0x53e3ebfull;
    R(4) -= 8; STS64(R(4), 0x23b7377ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_275eda0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x23b7381ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_trap(c, 0x23b7381ull, "int3"); return;
}

void F_23b7390(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_23b7390:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a64daull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(2);
    R(7) = R(1);
    if (CC_NE(&F)) { goto L_23b73bc; }
    goto L_23b73a9;
L_23b73a9:
    R(1) = 0x5f485a0ull;
    R(4) -= 8; STS64(R(4), 0x23b73b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST8(0x61a64daull, 0x1ull);
    goto L_23b73bc;
L_23b73bc:
    R(1) = LD64(0x5f485a0ull);
    R(2) = (uint32_t)(0x200ull);
    R(4) -= 8; STS64(R(4), 0x23b73cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64((R(3)), R(0));
    R(2) = (uint32_t)(0x200ull);
    R(1) = LD64(0x5f485a0ull);
    R(4) -= 8; STS64(R(4), 0x23b73e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = R(0);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x23b73ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_23b73f0;
L_23b73f0:
    R(1) = (uint32_t)(LD8((R(7)+R(0))));
    R(2) = LD64((R(3)));
    ST8((R(2)+R(0)+0x20ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x1ull)));
    R(2) = LD64((R(3)));
    ST8((R(2)+R(0)+0x21ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x2ull)));
    R(2) = LD64((R(3)));
    ST8((R(2)+R(0)+0x22ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x3ull)));
    R(2) = LD64((R(3)));
    ST8((R(2)+R(0)+0x23ull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x200ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; rt_loop_tick(c, 0x23b7429ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7];  } goto L_23b73f0; }
    goto L_23b742b;
L_23b742b:
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_23b7440(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_23b7440:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a659cull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(2);
    R(7) = R(1);
    if (CC_NE(&F)) { goto L_23b746c; }
    goto L_23b7459;
L_23b7459:
    R(1) = 0x5f485a0ull;
    R(4) -= 8; STS64(R(4), 0x23b7465ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST8(0x61a659cull, 0x1ull);
    goto L_23b746c;
L_23b746c:
    R(1) = LD64(0x5f485a0ull);
    R(2) = (uint32_t)(0x400ull);
    R(4) -= 8; STS64(R(4), 0x23b747dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64((R(3)), R(0));
    R(2) = (uint32_t)(0x400ull);
    R(1) = LD64(0x5f485a0ull);
    R(4) -= 8; STS64(R(4), 0x23b7491ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = R(0);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x23b749cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_23b74a0;
L_23b74a0:
    R(1) = (uint32_t)(LD8((R(7)+R(0))));
    R(2) = LD64((R(3)));
    ST8((R(2)+R(0)+0x20ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x1ull)));
    R(2) = LD64((R(3)));
    ST8((R(2)+R(0)+0x21ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x2ull)));
    R(2) = LD64((R(3)));
    ST8((R(2)+R(0)+0x22ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(7)+R(0)+0x3ull)));
    R(2) = LD64((R(3)));
    ST8((R(2)+R(0)+0x23ull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x400ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; rt_loop_tick(c, 0x23b74d9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7];  } goto L_23b74a0; }
    goto L_23b74db;
L_23b74db:
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_23b74f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_23b74f0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1))));
    R(8) = R(1);
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(1)+0x4ull), 16);
    XST((R(2)+0x4ull), x0_, 16);
    x1_ = XLD((R(1)+0x14ull), 16);
    XST((R(2)+0x14ull), x1_, 16);
    x0_ = XLD((R(1)+0x24ull), 16);
    XST((R(2)+0x24ull), x0_, 16);
    x1_ = XLD((R(1)+0x34ull), 16);
    XST((R(2)+0x34ull), x1_, 16);
    x0_ = XLD((R(1)+0x44ull), 16);
    XST((R(2)+0x44ull), x0_, 16);
    x1_ = XLD((R(1)+0x54ull), 16);
    XST((R(2)+0x54ull), x1_, 16);
    x0_ = XLD((R(1)+0x64ull), 16);
    XST((R(2)+0x64ull), x0_, 16);
    x1_ = XLD((R(1)+0x74ull), 16);
    XST((R(2)+0x74ull), x1_, 16);
    x0_ = XLD((R(1)+0x84ull), 8);
    XST((R(2)+0x84ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(1)+0x8cull)));
    ST32((R(2)+0x8cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(1)+0x90ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b7600; }
    goto L_23b7565;
L_23b7565:
    R(0) = LD64((R(1)+0x90ull));
    { uint64_t a_ = LD64((R(0)+0x18ull)), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_23b7605; }
    goto L_23b7577;
L_23b7577:
    R(1) = (uint32_t)(LD16((R(0)+0x20ull)));
    ST16((R(2)+0x90ull), (uint64_t)(uint16_t)R(1));
    R(0) = LD64((R(8)+0x90ull));
    R(1) = (uint32_t)(LD16((R(0)+0x22ull)));
    ST16((R(2)+0x92ull), (uint64_t)(uint16_t)R(1));
    R(0) = LD64((R(8)+0x90ull));
    R(1) = (uint32_t)(LD16((R(0)+0x24ull)));
    ST16((R(2)+0x94ull), (uint64_t)(uint16_t)R(1));
    R(0) = LD64((R(8)+0x90ull));
    R(1) = (uint32_t)(LD16((R(0)+0x26ull)));
    ST16((R(2)+0x96ull), (uint64_t)(uint16_t)R(1));
    R(0) = LD64((R(8)+0x90ull));
    R(1) = (uint32_t)(LD16((R(0)+0x28ull)));
    ST16((R(2)+0x98ull), (uint64_t)(uint16_t)R(1));
    R(0) = LD64((R(8)+0x90ull));
    R(1) = (uint32_t)(LD16((R(0)+0x2aull)));
    ST16((R(2)+0x9aull), (uint64_t)(uint16_t)R(1));
    R(0) = LD64((R(8)+0x90ull));
    R(1) = (uint32_t)(LD16((R(0)+0x2cull)));
    ST16((R(2)+0x9cull), (uint64_t)(uint16_t)R(1));
    R(0) = LD64((R(8)+0x90ull));
    R(1) = (uint32_t)(LD16((R(0)+0x2eull)));
    ST16((R(2)+0x9eull), (uint64_t)(uint16_t)R(1));
    goto L_23b7600;
L_23b7600:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; return;
L_23b7605:
    R(2) = 0x53e3e40ull;
    R(1) = 0x53e3ebfull;
    R(4) -= 8; STS64(R(4), 0x23b7618ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_275eda0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x23b7622ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0x23b7622ull, "int3"); return;
}

void F_23b7630(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_23b7630:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a64d5ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(2);
    XSTS((R(4)+0x40ull), x6_, 16);
    R(7) = R(1);
    XSTS((R(4)+0x30ull), x7_, 16);
    XSTS((R(4)+0x20ull), x8_, 16);
    if (CC_NE(&F)) { goto L_23b766c; }
    goto L_23b7659;
L_23b7659:
    R(1) = 0x5f5e0f8ull;
    R(4) -= 8; STS64(R(4), 0x23b7665ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST8(0x61a64d5ull, 0x1ull);
    goto L_23b766c;
L_23b766c:
    R(0) = (uint32_t)(LD32((R(7))));
    R(2) = (uint32_t)(0x8ull);
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    x1_ = XLD((R(7)+0x4ull), 16);
    x2_ = XLD((R(7)+0x14ull), 16);
    x3_ = XLD((R(7)+0x24ull), 16);
    x4_ = XLD((R(7)+0x34ull), 16);
    x5_ = XLD((R(7)+0x44ull), 16);
    x6_ = XLD((R(7)+0x54ull), 16);
    x7_ = XLD((R(7)+0x64ull), 16);
    x8_ = XLD((R(7)+0x74ull), 16);
    x0_ = XLD((R(7)+0x84ull), 8);
    XST((R(3)+0x4ull), x1_, 16);
    XST((R(3)+0x14ull), x2_, 16);
    XST((R(3)+0x24ull), x3_, 16);
    XST((R(3)+0x34ull), x4_, 16);
    XST((R(3)+0x44ull), x5_, 16);
    XST((R(3)+0x54ull), x6_, 16);
    XST((R(3)+0x64ull), x7_, 16);
    XST((R(3)+0x74ull), x8_, 16);
    XST((R(3)+0x84ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(7)+0x8cull)));
    ST32((R(3)+0x8cull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64(0x5f5e0f8ull);
    R(4) -= 8; STS64(R(4), 0x23b76dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST64((R(3)+0x90ull), R(0));
    R(2) = (uint32_t)(0x8ull);
    R(1) = LD64(0x5f5e0f8ull);
    R(4) -= 8; STS64(R(4), 0x23b76f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(0);
    R(1) = (R(3)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x23b7706ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(3)+0x90ull));
    R(0) = (uint32_t)(LD16((R(7)+0x90ull)));
    x6_ = XLDS((R(4)+0x40ull), 16);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x8_ = XLDS((R(4)+0x20ull), 16);
    ST16((R(1)+0x20ull), (uint64_t)(uint16_t)R(0));
    R(1) = LD64((R(3)+0x90ull));
    R(0) = (uint32_t)(LD16((R(7)+0x92ull)));
    ST16((R(1)+0x22ull), (uint64_t)(uint16_t)R(0));
    R(1) = LD64((R(3)+0x90ull));
    R(0) = (uint32_t)(LD16((R(7)+0x94ull)));
    ST16((R(1)+0x24ull), (uint64_t)(uint16_t)R(0));
    R(1) = LD64((R(3)+0x90ull));
    R(0) = (uint32_t)(LD16((R(7)+0x96ull)));
    ST16((R(1)+0x26ull), (uint64_t)(uint16_t)R(0));
    R(1) = LD64((R(3)+0x90ull));
    R(0) = (uint32_t)(LD16((R(7)+0x98ull)));
    ST16((R(1)+0x28ull), (uint64_t)(uint16_t)R(0));
    R(1) = LD64((R(3)+0x90ull));
    R(0) = (uint32_t)(LD16((R(7)+0x9aull)));
    ST16((R(1)+0x2aull), (uint64_t)(uint16_t)R(0));
    R(1) = LD64((R(3)+0x90ull));
    R(0) = (uint32_t)(LD16((R(7)+0x9cull)));
    ST16((R(1)+0x2cull), (uint64_t)(uint16_t)R(0));
    R(1) = LD64((R(3)+0x90ull));
    R(0) = (uint32_t)(LD16((R(7)+0x9eull)));
    R(3) = LDS64((R(4)+0x60ull));
    ST16((R(1)+0x2eull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_23b77c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_23b77c0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64(0x61a47c8ull), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(3) = (R(1)+0x10ull);
    if (CC_NE(&F)) { goto L_23b782f; }
    goto L_23b77d7;
L_23b77d7:
    R(0) = 0x53d83c8ull;
    STS64((R(4)+0x50ull), 0xbull);
    STS64((R(4)+0x48ull), R(0));
    R(1) = (R(4)+0x48ull);
    R(0) = 0x53d8900ull;
    STS64((R(4)+0x60ull), 0x24ull);
    STS64((R(4)+0x58ull), R(0));
    STS32((R(4)+0x68ull), 0x1ull);
    STS32((R(4)+0x6cull), 0x2ull);
    STS32((R(4)+0x70ull), 0x8ull);
    STS8((R(4)+0x74ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x23b7828ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; F_275f5a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    ST64(0x61a47c8ull, R(0));
    goto L_23b782f;
L_23b782f:
    x_XORPS(&x0_, x0_);
    R(2) = (R(4)+0x30ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    XSTS((R(4)+0x30ull), x0_, 16);
    STS16((R(4)+0x40ull), (uint64_t)(uint16_t)R(0));
    R(4) -= 8; STS64(R(4), 0x23b784bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; F_23b8250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(1) = (R(4)+0x30ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x61a47c8ull); R(4) -= 8; STS64(R(4), 0x23b7856ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0];  }
    x_XORPS(&x0_, x0_);
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x30ull);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x23b786dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; F_23b8340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    x0_ = XLDS((R(4)+0x20ull), 16);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    XST((R(3)), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x23b787full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_23b7890(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7]; XMM x0_ = c->x[0];
L_23b7890:
    STS64((R(4)+0x10ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64(0x61a4818ull), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(7) = (R(1)+0x10ull);
    x0_ = XLD((R(2)), 16);
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 16);
    if (CC_NE(&F)) { goto L_23b7906; }
    goto L_23b78b7;
L_23b78b7:
    R(0) = 0x53d83c8ull;
    STS64((R(5)+0x2full), 0xbull);
    STS64((R(5)+0x27ull), R(0));
    R(1) = (R(5)+0x27ull);
    R(0) = 0x53d8ab8ull;
    STS64((R(5)+0x3full), 0x28ull);
    STS64((R(5)+0x37ull), R(0));
    STS32((R(5)+0x47ull), 0x1ull);
    STS32((R(5)+0x4bull), 0x2ull);
    STS32((R(5)+0x4full), 0x10ull);
    STS8((R(5)+0x53ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x23b78ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->x[0] = x0_; F_275f5a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    ST64(0x61a4818ull, R(0));
    goto L_23b7906;
L_23b7906:
    x_XORPS(&x0_, x0_);
    R(2) = (R(5)+0xffffffffffffffe7ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 16);
    STS16((R(5)+0xfffffffffffffff7ull), (uint64_t)(uint16_t)R(0));
    R(4) -= 8; STS64(R(4), 0x23b791full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->x[0] = x0_; F_23b8250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(1) = LDS64((R(5)+0xffffffffffffffd7ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS16((R(5)+0xffffffffffffffc7ull), (uint64_t)(uint16_t)R(0));
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0xffffffffffffffb7ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_23b79b0; }
    goto L_23b7935;
L_23b7935:
    { uint64_t a_ = LD64((R(1)+0x18ull)), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_23b7a3f; }
    goto L_23b7940;
L_23b7940:
    R(0) = (uint32_t)(LD8((R(1)+0x20ull)));
    STS8((R(5)+0xffffffffffffffb7ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x21ull)));
    STS8((R(5)+0xffffffffffffffb8ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x22ull)));
    STS8((R(5)+0xffffffffffffffb9ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x23ull)));
    STS8((R(5)+0xffffffffffffffbaull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x24ull)));
    STS8((R(5)+0xffffffffffffffbbull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x25ull)));
    STS8((R(5)+0xffffffffffffffbcull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x26ull)));
    STS8((R(5)+0xffffffffffffffbdull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x27ull)));
    STS8((R(5)+0xffffffffffffffbeull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x28ull)));
    STS8((R(5)+0xffffffffffffffbfull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x29ull)));
    STS8((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x2aull)));
    STS8((R(5)+0xffffffffffffffc1ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x2bull)));
    STS8((R(5)+0xffffffffffffffc2ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x2cull)));
    STS8((R(5)+0xffffffffffffffc3ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x2dull)));
    STS8((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x2eull)));
    STS8((R(5)+0xffffffffffffffc5ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x2full)));
    STS8((R(5)+0xffffffffffffffc6ull), (uint64_t)(uint8_t)R(0));
    goto L_23b79b0;
L_23b79b0:
    R(0) = (uint32_t)(LDS16((R(5)+0xffffffffffffffdfull)));
    R(2) = (R(5)+0xffffffffffffffb7ull);
    STS16((R(5)+0xffffffffffffffc7ull), (uint64_t)(uint16_t)R(0));
    R(1) = (R(5)+0xffffffffffffffe7ull);
    R(0) = LD64(0x61a4818ull);
    STS64((R(4)+0xd0ull), R(3));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x23b79d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0];  }
    x_XORPS(&x0_, x0_);
    R(2) = (R(5)+0xffffffffffffffffull);
    R(1) = (R(5)+0xffffffffffffffe7ull);
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(0));
    XSTS((R(5)+0xffffffffffffffffull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x23b79e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->x[0] = x0_; F_23b8340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    x0_ = XLDS((R(5)+0xffffffffffffffffull), 16);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    XST((R(7)), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x23b79f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->x[0] = x0_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    x_XORPS(&x0_, x0_);
    R(2) = (R(5)+0x17ull);
    R(1) = (R(5)+0xffffffffffffffb7ull);
    XSTS((R(5)+0x17ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x23b7a0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->x[0] = x0_; F_23b8340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    x0_ = XLDS((R(5)+0x17ull), 16);
    R(1) = (R(5)+0xffffffffffffffd7ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x23b7a21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->x[0] = x0_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(7) = LDS64((R(4)+0xd8ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(3) = LDS64((R(4)+0xd0ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->x[0] = x0_; return;
L_23b7a3f:
    R(2) = 0x53e3e40ull;
    R(1) = 0x53e3ebfull;
    R(4) -= 8; STS64(R(4), 0x23b7a52ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->x[0] = x0_; F_275eda0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x23b7a5cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->x[0] = x0_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->x[0] = x0_; rt_trap(c, 0x23b7a5cull, "int3"); return;
}

void F_23b7a60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1];
L_23b7a60:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    c->r[1] = r1_; TAIL F_30893e0(c); return;
}

void F_23b7a70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7]; XMM x0_ = c->x[0];
L_23b7a70:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64(0x61a47f0ull), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(7) = (R(1)+0x10ull);
    if (CC_NE(&F)) { goto L_23b7ae3; }
    goto L_23b7a8b;
L_23b7a8b:
    R(0) = 0x53d83c8ull;
    STS64((R(4)+0x50ull), 0xbull);
    STS64((R(4)+0x48ull), R(0));
    R(1) = (R(4)+0x48ull);
    R(0) = 0x53d89d0ull;
    STS64((R(4)+0x60ull), 0x26ull);
    STS64((R(4)+0x58ull), R(0));
    STS32((R(4)+0x68ull), 0x1ull);
    STS32((R(4)+0x6cull), 0x2ull);
    STS32((R(4)+0x70ull), 0x8ull);
    STS8((R(4)+0x74ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x23b7adcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; F_275f5a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    ST64(0x61a47f0ull, R(0));
    goto L_23b7ae3;
L_23b7ae3:
    x_XORPS(&x0_, x0_);
    R(2) = (R(4)+0x30ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    XSTS((R(4)+0x30ull), x0_, 16);
    STS16((R(4)+0x40ull), (uint64_t)(uint16_t)R(0));
    R(4) -= 8; STS64(R(4), 0x23b7affull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; F_23b8250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(0) = LD64(0x61a47f0ull);
    R(1) = (R(4)+0x30ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x23b7b0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0];  }
    x_XORPS(&x0_, x0_);
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x30ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x23b7b26ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; F_23b8340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    x0_ = XLDS((R(4)+0x20ull), 16);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    XST((R(7)), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x23b7b38ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(3) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; return;
}

void F_23b7b50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_23b7b50:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x23b7b5full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_30893e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_G(&F));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_23b7b70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7]; XMM x0_ = c->x[0];
L_23b7b70:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64(0x61a47e8ull), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(7) = (R(1)+0x10ull);
    if (CC_NE(&F)) { goto L_23b7be3; }
    goto L_23b7b8b;
L_23b7b8b:
    R(0) = 0x53d83c8ull;
    STS64((R(4)+0x50ull), 0xbull);
    STS64((R(4)+0x48ull), R(0));
    R(1) = (R(4)+0x48ull);
    R(0) = 0x53d89a8ull;
    STS64((R(4)+0x60ull), 0x25ull);
    STS64((R(4)+0x58ull), R(0));
    STS32((R(4)+0x68ull), 0x1ull);
    STS32((R(4)+0x6cull), 0x2ull);
    STS32((R(4)+0x70ull), 0x8ull);
    STS8((R(4)+0x74ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x23b7bdcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; F_275f5a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    ST64(0x61a47e8ull, R(0));
    goto L_23b7be3;
L_23b7be3:
    x_XORPS(&x0_, x0_);
    R(2) = (R(4)+0x30ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    XSTS((R(4)+0x30ull), x0_, 16);
    STS16((R(4)+0x40ull), (uint64_t)(uint16_t)R(0));
    R(4) -= 8; STS64(R(4), 0x23b7bffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; F_23b8250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(0) = LD64(0x61a47e8ull);
    R(1) = (R(4)+0x30ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x23b7c0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0];  }
    x_XORPS(&x0_, x0_);
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x30ull);
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(0));
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x23b7c27ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; F_23b8340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    x0_ = XLDS((R(4)+0x20ull), 16);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    XST((R(7)), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x23b7c39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(3) = LDS64((R(4)+0x90ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; return;
}

void F_23b7c50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7]; XMM x0_ = c->x[0];
L_23b7c50:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64(0x61a47d0ull), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(7) = (R(1)+0x10ull);
    if (CC_NE(&F)) { goto L_23b7cc3; }
    goto L_23b7c6b;
L_23b7c6b:
    R(0) = 0x53d83c8ull;
    STS64((R(4)+0x50ull), 0xbull);
    STS64((R(4)+0x48ull), R(0));
    R(1) = (R(4)+0x48ull);
    R(0) = 0x53d8928ull;
    STS64((R(4)+0x60ull), 0x2dull);
    STS64((R(4)+0x58ull), R(0));
    STS32((R(4)+0x68ull), 0x1ull);
    STS32((R(4)+0x6cull), 0x2ull);
    STS32((R(4)+0x70ull), 0x8ull);
    STS8((R(4)+0x74ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x23b7cbcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; F_275f5a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    ST64(0x61a47d0ull, R(0));
    goto L_23b7cc3;
L_23b7cc3:
    x_XORPS(&x0_, x0_);
    R(2) = (R(4)+0x30ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    XSTS((R(4)+0x30ull), x0_, 16);
    STS16((R(4)+0x40ull), (uint64_t)(uint16_t)R(0));
    R(4) -= 8; STS64(R(4), 0x23b7cdfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; F_23b8250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(0) = LD64(0x61a47d0ull);
    R(1) = (R(4)+0x30ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x23b7cedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0];  }
    x_XORPS(&x0_, x0_);
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x30ull);
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(0));
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x23b7d07ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; F_23b8340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    x0_ = XLDS((R(4)+0x20ull), 16);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    XST((R(7)), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x23b7d19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(3) = LDS64((R(4)+0x90ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; return;
}

void F_23b7d30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7]; XMM x0_ = c->x[0];
L_23b7d30:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64(0x61a4800ull), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(7) = (R(1)+0x10ull);
    if (CC_NE(&F)) { goto L_23b7da3; }
    goto L_23b7d4b;
L_23b7d4b:
    R(0) = 0x53d83c8ull;
    STS64((R(4)+0x50ull), 0xbull);
    STS64((R(4)+0x48ull), R(0));
    R(1) = (R(4)+0x48ull);
    R(0) = 0x53d8a28ull;
    STS64((R(4)+0x60ull), 0x2aull);
    STS64((R(4)+0x58ull), R(0));
    STS32((R(4)+0x68ull), 0x1ull);
    STS32((R(4)+0x6cull), 0x2ull);
    STS32((R(4)+0x70ull), 0x8ull);
    STS8((R(4)+0x74ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x23b7d9cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; F_275f5a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    ST64(0x61a4800ull, R(0));
    goto L_23b7da3;
L_23b7da3:
    x_XORPS(&x0_, x0_);
    R(2) = (R(4)+0x30ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    XSTS((R(4)+0x30ull), x0_, 16);
    STS16((R(4)+0x40ull), (uint64_t)(uint16_t)R(0));
    R(4) -= 8; STS64(R(4), 0x23b7dbfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; F_23b8250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(0) = LD64(0x61a4800ull);
    R(1) = (R(4)+0x30ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x23b7dcdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0];  }
    x_XORPS(&x0_, x0_);
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x30ull);
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(0));
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x23b7de7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; F_23b8340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    x0_ = XLDS((R(4)+0x20ull), 16);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    XST((R(7)), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x23b7df9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(3) = LDS64((R(4)+0x90ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; return;
}

void F_23b7e10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1];
L_23b7e10:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    c->r[1] = r1_; TAIL F_308e870(c); return;
}

void F_23b7e20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_23b7e20:
    R(11) = R(4);
    ST64((R(11)+0x8ull), R(3));
    ST64((R(11)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64(0x61a47e0ull), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(3) = (R(1)+0x10ull);
    R(7) = (uint32_t)((uint64_t)(uint16_t)R(8));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    if (CC_NE(&F)) { goto L_23b7e9a; }
    goto L_23b7e47;
L_23b7e47:
    ST64((R(11)+0xffffffffffffffc8ull), 0xbull);
    R(0) = 0x53d83c8ull;
    ST64((R(11)+0xffffffffffffffc0ull), R(0));
    R(1) = (R(11)+0xffffffffffffffc0ull);
    ST64((R(11)+0xffffffffffffffd8ull), 0x26ull);
    R(0) = 0x53d8980ull;
    ST64((R(11)+0xffffffffffffffd0ull), R(0));
    STS32((R(4)+0x68ull), 0x1ull);
    STS32((R(4)+0x6cull), 0x2ull);
    STS32((R(4)+0x70ull), 0x10ull);
    STS8((R(4)+0x74ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x23b7e93ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; F_275f5a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    ST64(0x61a47e0ull, R(0));
    goto L_23b7e9a;
L_23b7e9a:
    x_XORPS(&x0_, x0_);
    R(2) = (R(4)+0x30ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    XSTS((R(4)+0x30ull), x0_, 16);
    STS16((R(4)+0x40ull), (uint64_t)(uint16_t)R(0));
    R(4) -= 8; STS64(R(4), 0x23b7eb6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; F_23b8250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(7));
    R(1) = (R(4)+0x30ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x61a47e0ull); R(4) -= 8; STS64(R(4), 0x23b7ec7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0];  }
    x_XORPS(&x0_, x0_);
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x30ull);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x23b7edeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; F_23b8340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    x0_ = XLDS((R(4)+0x20ull), 16);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    XST((R(3)), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x23b7ef0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(11) = (R(4)+0x80ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_23b7f10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7]; XMM x0_ = c->x[0];
L_23b7f10:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64(0x61a47f8ull), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(3) = (R(1)+0x10ull);
    R(7) = (uint32_t)((uint64_t)(uint16_t)R(2));
    if (CC_NE(&F)) { goto L_23b7f86; }
    goto L_23b7f2e;
L_23b7f2e:
    R(0) = 0x53d83c8ull;
    STS64((R(4)+0x50ull), 0xbull);
    STS64((R(4)+0x48ull), R(0));
    R(1) = (R(4)+0x48ull);
    R(0) = 0x53d89f8ull;
    STS64((R(4)+0x60ull), 0x2full);
    STS64((R(4)+0x58ull), R(0));
    STS32((R(4)+0x68ull), 0x1ull);
    STS32((R(4)+0x6cull), 0x2ull);
    STS32((R(4)+0x70ull), 0xcull);
    STS8((R(4)+0x74ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x23b7f7full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; F_275f5a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    ST64(0x61a47f8ull, R(0));
    goto L_23b7f86;
L_23b7f86:
    x_XORPS(&x0_, x0_);
    R(2) = (R(4)+0x30ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    XSTS((R(4)+0x30ull), x0_, 16);
    STS16((R(4)+0x40ull), (uint64_t)(uint16_t)R(0));
    R(4) -= 8; STS64(R(4), 0x23b7fa2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; F_23b8250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(7));
    R(1) = (R(4)+0x30ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x61a47f8ull); R(4) -= 8; STS64(R(4), 0x23b7fb0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0];  }
    x_XORPS(&x0_, x0_);
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x30ull);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x23b7fc7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; F_23b8340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    x0_ = XLDS((R(4)+0x20ull), 16);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    XST((R(3)), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x23b7fd9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(3) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; return;
}

void F_23b7ff0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_23b7ff0:
    R(11) = R(4);
    ST64((R(11)+0x8ull), R(3));
    ST64((R(11)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64(0x61a47d8ull), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(3) = (R(1)+0x10ull);
    R(6) = (uint32_t)((uint64_t)(uint16_t)R(8));
    R(7) = R(2);
    if (CC_NE(&F)) { goto L_23b806b; }
    goto L_23b8018;
L_23b8018:
    ST64((R(11)+0xffffffffffffffc8ull), 0xbull);
    R(0) = 0x53d83c8ull;
    ST64((R(11)+0xffffffffffffffc0ull), R(0));
    R(1) = (R(11)+0xffffffffffffffc0ull);
    ST64((R(11)+0xffffffffffffffd8ull), 0x26ull);
    R(0) = 0x53d8958ull;
    ST64((R(11)+0xffffffffffffffd0ull), R(0));
    STS32((R(4)+0x68ull), 0x1ull);
    STS32((R(4)+0x6cull), 0x2ull);
    STS32((R(4)+0x70ull), 0x14ull);
    STS8((R(4)+0x74ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x23b8064ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; F_275f5a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    ST64(0x61a47d8ull, R(0));
    goto L_23b806b;
L_23b806b:
    x_XORPS(&x0_, x0_);
    R(2) = (R(4)+0x30ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    XSTS((R(4)+0x30ull), x0_, 16);
    STS16((R(4)+0x40ull), (uint64_t)(uint16_t)R(0));
    R(4) -= 8; STS64(R(4), 0x23b8087ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; F_23b8250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(7)+0x20ull);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = (R(4)+0x30ull);
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(6));
    if (CC_E(&F)) {
    R(2) = R(0);
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x61a47d8ull); R(4) -= 8; STS64(R(4), 0x23b80a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0];  }
    x_XORPS(&x0_, x0_);
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x30ull);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x23b80baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; F_23b8340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    x0_ = XLDS((R(4)+0x20ull), 16);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    XST((R(3)), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x23b80ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(11) = (R(4)+0x80ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; return;
}
