#define LIFTED 1
#include "rt.h"
void F_23964a0(CPU* __restrict);
void F_26cb700(CPU* __restrict);
void F_2710f10(CPU* __restrict);
void F_275e4b0(CPU* __restrict);
void F_275e530(CPU* __restrict);
void F_275f280(CPU* __restrict);
void F_275f530(CPU* __restrict);
void F_275f540(CPU* __restrict);
void F_27cd6a0(CPU* __restrict);
void F_2a28110(CPU* __restrict);
void F_33184e0(CPU* __restrict);
void F_3402320(CPU* __restrict);
void F_37dc4d0(CPU* __restrict);
void F_37dc740(CPU* __restrict);
void F_3dc2cd0(CPU* __restrict);
void F_3dcc4d0(CPU* __restrict);
void F_4066110(CPU* __restrict);
void F_4ec4220(CPU* __restrict);
void F_4ec4290(CPU* __restrict);
void F_4ec42f0(CPU* __restrict);
void F_4ec4330(CPU* __restrict);
void F_4ec43b0(CPU* __restrict);
void F_4ec5590(CPU* __restrict);
void F_4ec6050(CPU* __restrict);
void F_4ec6a30(CPU* __restrict);
void F_4ec7530(CPU* __restrict);
void F_4ec7640(CPU* __restrict);
void F_4ec7680(CPU* __restrict);
void F_4ec7ea0(CPU* __restrict);
void F_4ec7f70(CPU* __restrict);
void F_50a9510(CPU* __restrict);
void F_50c2e00(CPU* __restrict);
void F_50c8d10(CPU* __restrict);
void F_50c9000(CPU* __restrict);
void F_50c9170(CPU* __restrict);
void F_50c91d0(CPU* __restrict);
void F_50c9210(CPU* __restrict);
void F_50c9250(CPU* __restrict);
void F_50c9290(CPU* __restrict);
void F_50d5ea0(CPU* __restrict);
void F_50d70b0(CPU* __restrict);
void F_50d7920(CPU* __restrict);
void F_50d99f0(CPU* __restrict);
void F_50dab30(CPU* __restrict);
void F_50e2730(CPU* __restrict);
void F_50e5a40(CPU* __restrict);
void F_50ea5d0(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_4ec4220(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_4ec4220:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    R(6) = R(9);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(8));
    R(5) = R(1);
    R(4) -= 8; STS64(R(4), 0x4ec4248ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_27cd6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0x10ull);
    ST64((R(5)+0x10ull), R(3));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x4ec4258ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0x20ull);
    ST8((R(5)+0x18ull), (uint64_t)(uint8_t)R(7));
    R(2) = R(6);
    ST64((R(5)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x4ec426cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LDS8((R(4)+0x50ull)));
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x40ull));
    ST8((R(5)+0x28ull), (uint64_t)(uint8_t)R(0));
    R(5) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_4ec4290(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_4ec4290:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    R(5) = (uint32_t)((uint64_t)(uint8_t)R(9));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(7) = R(1);
    R(4) -= 8; STS64(R(4), 0x4ec42b8ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_27cd6a0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(7)+0x10ull);
    ST64((R(7)+0x10ull), R(3));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x4ec42c8ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_275e4b0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = LDS64((R(4)+0x30ull));
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x40ull));
    ST8((R(7)+0x1cull), (uint64_t)(uint8_t)R(5));
    R(5) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_4ec42f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_4ec42f0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61b1cf0ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_NE(&F)) { goto L_4ec4315; }
    goto L_4ec4302;
L_4ec4302:
    R(1) = 0x5f5da20ull;
    R(4) -= 8; STS64(R(4), 0x4ec430eull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_275f280(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST8(0x61b1cf0ull, 0x1ull);
    goto L_4ec4315;
L_4ec4315:
    R(2) = LD64(0x5f5da20ull);
    R(1) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; TAIL F_37dc4d0(c); return;
}

void F_4ec4330(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_4ec4330:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61b1cf9ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(1);
    XSTS((R(4)+0x40ull), x6_, 16);
    x6_ = x3_;
    XSTS((R(4)+0x30ull), x7_, 16);
    x7_ = x2_;
    XSTS((R(4)+0x20ull), x8_, 16);
    { XMM t_ = {0}; t_.q[0] = R(2) & ~0ull; x8_ = t_; }
    if (CC_NE(&F)) { goto L_4ec4370; }
    goto L_4ec435d;
L_4ec435d:
    R(1) = 0x5f5d088ull;
    R(4) -= 8; STS64(R(4), 0x4ec4369ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_275f280(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x2_ = c->x[2]; x3_ = c->x[3]; 
    ST8(0x61b1cf9ull, 0x1ull);
    goto L_4ec4370;
L_4ec4370:
    R(9) = LD64(0x5f5d088ull);
    R(2) = x8_.q[0];
    R(8) = (uint32_t)(LDS8((R(4)+0x80ull)));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x4ec438dull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_37dc740(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x8_ = XLDS((R(4)+0x20ull), 16);
    XST((R(3)+0x20ull), x7_, 4);
    x7_ = XLDS((R(4)+0x30ull), 16);
    XST((R(3)+0x24ull), x6_, 4);
    x6_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_4ec43b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_4ec43b0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61b1cffull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4ec4878; }
    goto L_4ec43c1;
L_4ec43c1:
    R(1) = 0x5f8ad90ull;
    R(4) -= 8; STS64(R(4), 0x4ec43cdull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f9c0b0ull;
    R(4) -= 8; STS64(R(4), 0x4ec43d9ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f8ab38ull;
    R(4) -= 8; STS64(R(4), 0x4ec43e5ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f96f20ull;
    R(4) -= 8; STS64(R(4), 0x4ec43f1ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f51ec8ull;
    R(4) -= 8; STS64(R(4), 0x4ec43fdull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f97290ull;
    R(4) -= 8; STS64(R(4), 0x4ec4409ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f67dc8ull;
    R(4) -= 8; STS64(R(4), 0x4ec4415ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f541c8ull;
    R(4) -= 8; STS64(R(4), 0x4ec4421ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f747a0ull;
    R(4) -= 8; STS64(R(4), 0x4ec442dull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f7dec8ull;
    R(4) -= 8; STS64(R(4), 0x4ec4439ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f6b820ull;
    R(4) -= 8; STS64(R(4), 0x4ec4445ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f7a6f8ull;
    R(4) -= 8; STS64(R(4), 0x4ec4451ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f52328ull;
    R(4) -= 8; STS64(R(4), 0x4ec445dull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f96688ull;
    R(4) -= 8; STS64(R(4), 0x4ec4469ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f53828ull;
    R(4) -= 8; STS64(R(4), 0x4ec4475ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f50108ull;
    R(4) -= 8; STS64(R(4), 0x4ec4481ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f6b748ull;
    R(4) -= 8; STS64(R(4), 0x4ec448dull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f52168ull;
    R(4) -= 8; STS64(R(4), 0x4ec4499ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f50568ull;
    R(4) -= 8; STS64(R(4), 0x4ec44a5ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f525c8ull;
    R(4) -= 8; STS64(R(4), 0x4ec44b1ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f7dde8ull;
    R(4) -= 8; STS64(R(4), 0x4ec44bdull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f5e630ull;
    R(4) -= 8; STS64(R(4), 0x4ec44c9ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f96840ull;
    R(4) -= 8; STS64(R(4), 0x4ec44d5ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f502c8ull;
    R(4) -= 8; STS64(R(4), 0x4ec44e1ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f80df8ull;
    R(4) -= 8; STS64(R(4), 0x4ec44edull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f74a30ull;
    R(4) -= 8; STS64(R(4), 0x4ec44f9ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f50728ull;
    R(4) -= 8; STS64(R(4), 0x4ec4505ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f52868ull;
    R(4) -= 8; STS64(R(4), 0x4ec4511ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f50028ull;
    R(4) -= 8; STS64(R(4), 0x4ec451dull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f5aac8ull;
    R(4) -= 8; STS64(R(4), 0x4ec4529ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f52b08ull;
    R(4) -= 8; STS64(R(4), 0x4ec4535ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f79180ull;
    R(4) -= 8; STS64(R(4), 0x4ec4541ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f50648ull;
    R(4) -= 8; STS64(R(4), 0x4ec454dull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f96d68ull;
    R(4) -= 8; STS64(R(4), 0x4ec4559ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f52088ull;
    R(4) -= 8; STS64(R(4), 0x4ec4565ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f52948ull;
    R(4) -= 8; STS64(R(4), 0x4ec4571ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f64570ull;
    R(4) -= 8; STS64(R(4), 0x4ec457dull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f74878ull;
    R(4) -= 8; STS64(R(4), 0x4ec4589ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f63690ull;
    R(4) -= 8; STS64(R(4), 0x4ec4595ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f52788ull;
    R(4) -= 8; STS64(R(4), 0x4ec45a1ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f7a620ull;
    R(4) -= 8; STS64(R(4), 0x4ec45adull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f53ba8ull;
    R(4) -= 8; STS64(R(4), 0x4ec45b9ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f4f928ull;
    R(4) -= 8; STS64(R(4), 0x4ec45c5ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f65fb0ull;
    R(4) -= 8; STS64(R(4), 0x4ec45d1ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f5b9a8ull;
    R(4) -= 8; STS64(R(4), 0x4ec45ddull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f6a2b8ull;
    R(4) -= 8; STS64(R(4), 0x4ec45e9ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f52408ull;
    R(4) -= 8; STS64(R(4), 0x4ec45f5ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f6a540ull;
    R(4) -= 8; STS64(R(4), 0x4ec4601ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f54008ull;
    R(4) -= 8; STS64(R(4), 0x4ec460dull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f5ba88ull;
    R(4) -= 8; STS64(R(4), 0x4ec4619ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f97a48ull;
    R(4) -= 8; STS64(R(4), 0x4ec4625ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5fa1f28ull;
    R(4) -= 8; STS64(R(4), 0x4ec4631ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5fa1c88ull;
    R(4) -= 8; STS64(R(4), 0x4ec463dull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f74958ull;
    R(4) -= 8; STS64(R(4), 0x4ec4649ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f57c68ull;
    R(4) -= 8; STS64(R(4), 0x4ec4655ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5fa1d68ull;
    R(4) -= 8; STS64(R(4), 0x4ec4661ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f64810ull;
    R(4) -= 8; STS64(R(4), 0x4ec466dull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f80a88ull;
    R(4) -= 8; STS64(R(4), 0x4ec4679ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f51a68ull;
    R(4) -= 8; STS64(R(4), 0x4ec4685ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f96c88ull;
    R(4) -= 8; STS64(R(4), 0x4ec4691ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f52a28ull;
    R(4) -= 8; STS64(R(4), 0x4ec469dull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f96bb0ull;
    R(4) -= 8; STS64(R(4), 0x4ec46a9ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f971b0ull;
    R(4) -= 8; STS64(R(4), 0x4ec46b5ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f5b8c8ull;
    R(4) -= 8; STS64(R(4), 0x4ec46c1ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f53908ull;
    R(4) -= 8; STS64(R(4), 0x4ec46cdull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f501e8ull;
    R(4) -= 8; STS64(R(4), 0x4ec46d9ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f524e8ull;
    R(4) -= 8; STS64(R(4), 0x4ec46e5ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f540e8ull;
    R(4) -= 8; STS64(R(4), 0x4ec46f1ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f81320ull;
    R(4) -= 8; STS64(R(4), 0x4ec46fdull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f7fa48ull;
    R(4) -= 8; STS64(R(4), 0x4ec4709ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f8e150ull;
    R(4) -= 8; STS64(R(4), 0x4ec4715ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f80ed8ull;
    R(4) -= 8; STS64(R(4), 0x4ec4721ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f4e6c8ull;
    R(4) -= 8; STS64(R(4), 0x4ec472dull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f96e40ull;
    R(4) -= 8; STS64(R(4), 0x4ec4739ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f4b418ull;
    R(4) -= 8; STS64(R(4), 0x4ec4745ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f4b178ull;
    R(4) -= 8; STS64(R(4), 0x4ec4751ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f688f8ull;
    R(4) -= 8; STS64(R(4), 0x4ec475dull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f51988ull;
    R(4) -= 8; STS64(R(4), 0x4ec4769ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f65ed0ull;
    R(4) -= 8; STS64(R(4), 0x4ec4775ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f51fa8ull;
    R(4) -= 8; STS64(R(4), 0x4ec4781ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f81e50ull;
    R(4) -= 8; STS64(R(4), 0x4ec478dull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f84d90ull;
    R(4) -= 8; STS64(R(4), 0x4ec4799ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f50488ull;
    R(4) -= 8; STS64(R(4), 0x4ec47a5ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f5b468ull;
    R(4) -= 8; STS64(R(4), 0x4ec47b1ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5fa1e48ull;
    R(4) -= 8; STS64(R(4), 0x4ec47bdull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f4b258ull;
    R(4) -= 8; STS64(R(4), 0x4ec47c9ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f53748ull;
    R(4) -= 8; STS64(R(4), 0x4ec47d5ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f526a8ull;
    R(4) -= 8; STS64(R(4), 0x4ec47e1ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f51d08ull;
    R(4) -= 8; STS64(R(4), 0x4ec47edull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f965a8ull;
    R(4) -= 8; STS64(R(4), 0x4ec47f9ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f52248ull;
    R(4) -= 8; STS64(R(4), 0x4ec4805ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f518a8ull;
    R(4) -= 8; STS64(R(4), 0x4ec4811ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f96760ull;
    R(4) -= 8; STS64(R(4), 0x4ec481dull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f503a8ull;
    R(4) -= 8; STS64(R(4), 0x4ec4829ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f970d8ull;
    R(4) -= 8; STS64(R(4), 0x4ec4835ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f82530ull;
    R(4) -= 8; STS64(R(4), 0x4ec4841ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f7a540ull;
    R(4) -= 8; STS64(R(4), 0x4ec484dull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f4b098ull;
    R(4) -= 8; STS64(R(4), 0x4ec4859ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f578e8ull;
    R(4) -= 8; STS64(R(4), 0x4ec4865ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f6b900ull;
    R(4) -= 8; STS64(R(4), 0x4ec4871ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST8(0x61b1cffull, 0x1ull);
    goto L_4ec4878;
L_4ec4878:
    R(1) = LD64(0x5f79180ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4ec4886ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f50028ull);
    R(4) -= 8; STS64(R(4), 0x4ec48a4ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f8e150ull);
    R(4) -= 8; STS64(R(4), 0x4ec48c3ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f82530ull);
    R(4) -= 8; STS64(R(4), 0x4ec48e2ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f5aac8ull);
    R(4) -= 8; STS64(R(4), 0x4ec4901ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f9c0b0ull);
    R(4) -= 8; STS64(R(4), 0x4ec4920ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f5ba88ull);
    R(4) -= 8; STS64(R(4), 0x4ec493full); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f5b9a8ull);
    R(4) -= 8; STS64(R(4), 0x4ec495eull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f688f8ull);
    R(4) -= 8; STS64(R(4), 0x4ec497dull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f74a30ull);
    R(4) -= 8; STS64(R(4), 0x4ec499cull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f74878ull);
    R(4) -= 8; STS64(R(4), 0x4ec49bbull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f747a0ull);
    R(4) -= 8; STS64(R(4), 0x4ec49daull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f5b468ull);
    R(4) -= 8; STS64(R(4), 0x4ec49f9ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f6a540ull);
    R(4) -= 8; STS64(R(4), 0x4ec4a18ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f53908ull);
    R(4) -= 8; STS64(R(4), 0x4ec4a37ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f50648ull);
    R(4) -= 8; STS64(R(4), 0x4ec4a56ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f50108ull);
    R(4) -= 8; STS64(R(4), 0x4ec4a75ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f50108ull);
    R(4) -= 8; STS64(R(4), 0x4ec4a94ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f503a8ull);
    R(4) -= 8; STS64(R(4), 0x4ec4ab3ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f503a8ull);
    R(4) -= 8; STS64(R(4), 0x4ec4ad2ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f502c8ull);
    R(4) -= 8; STS64(R(4), 0x4ec4af1ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f518a8ull);
    R(4) -= 8; STS64(R(4), 0x4ec4b10ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f52a28ull);
    R(4) -= 8; STS64(R(4), 0x4ec4b2full); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f52b08ull);
    R(4) -= 8; STS64(R(4), 0x4ec4b4eull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f51988ull);
    R(4) -= 8; STS64(R(4), 0x4ec4b6dull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f51d08ull);
    R(4) -= 8; STS64(R(4), 0x4ec4b8cull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f51fa8ull);
    R(4) -= 8; STS64(R(4), 0x4ec4babull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64(0x5f52088ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4ec4bcaull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x6cull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f52168ull);
    R(4) -= 8; STS64(R(4), 0x4ec4be9ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x70ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f52248ull);
    R(4) -= 8; STS64(R(4), 0x4ec4c08ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f52328ull);
    R(4) -= 8; STS64(R(4), 0x4ec4c27ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f52408ull);
    R(4) -= 8; STS64(R(4), 0x4ec4c46ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f524e8ull);
    R(4) -= 8; STS64(R(4), 0x4ec4c65ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x80ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f525c8ull);
    R(4) -= 8; STS64(R(4), 0x4ec4c87ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f526a8ull);
    R(4) -= 8; STS64(R(4), 0x4ec4ca9ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x88ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f52788ull);
    R(4) -= 8; STS64(R(4), 0x4ec4ccbull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x8cull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f52868ull);
    R(4) -= 8; STS64(R(4), 0x4ec4cedull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x90ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f52948ull);
    R(4) -= 8; STS64(R(4), 0x4ec4d0full); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f51ec8ull);
    R(4) -= 8; STS64(R(4), 0x4ec4d31ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x98ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f51a68ull);
    R(4) -= 8; STS64(R(4), 0x4ec4d53ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x9cull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f63690ull);
    R(4) -= 8; STS64(R(4), 0x4ec4d75ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xa0ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f81e50ull);
    R(4) -= 8; STS64(R(4), 0x4ec4d97ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xa4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f8ab38ull);
    R(4) -= 8; STS64(R(4), 0x4ec4db9ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f4b098ull);
    R(4) -= 8; STS64(R(4), 0x4ec4ddbull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xacull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f4b178ull);
    R(4) -= 8; STS64(R(4), 0x4ec4dfdull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xb0ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f4b258ull);
    R(4) -= 8; STS64(R(4), 0x4ec4e1full); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xb4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f4b418ull);
    R(4) -= 8; STS64(R(4), 0x4ec4e41ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xb8ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f5b8c8ull);
    R(4) -= 8; STS64(R(4), 0x4ec4e63ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xbcull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f96760ull);
    R(4) -= 8; STS64(R(4), 0x4ec4e85ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f97290ull);
    R(4) -= 8; STS64(R(4), 0x4ec4ea7ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xc4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f96840ull);
    R(4) -= 8; STS64(R(4), 0x4ec4ec9ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xc8ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f97a48ull);
    R(4) -= 8; STS64(R(4), 0x4ec4eebull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xccull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f971b0ull);
    R(4) -= 8; STS64(R(4), 0x4ec4f0dull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xd0ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f965a8ull);
    R(4) -= 8; STS64(R(4), 0x4ec4f2full); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xd4ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64(0x5f96688ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4ec4f51ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xd8ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f96c88ull);
    R(4) -= 8; STS64(R(4), 0x4ec4f73ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xdcull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f96d68ull);
    R(4) -= 8; STS64(R(4), 0x4ec4f95ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xe0ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f96e40ull);
    R(4) -= 8; STS64(R(4), 0x4ec4fb7ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xe4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f96f20ull);
    R(4) -= 8; STS64(R(4), 0x4ec4fd9ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xe8ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f970d8ull);
    R(4) -= 8; STS64(R(4), 0x4ec4ffbull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xecull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f50728ull);
    R(4) -= 8; STS64(R(4), 0x4ec501dull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xf0ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f6a2b8ull);
    R(4) -= 8; STS64(R(4), 0x4ec503full); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xf4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f96bb0ull);
    R(4) -= 8; STS64(R(4), 0x4ec5061ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xf8ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f7fa48ull);
    R(4) -= 8; STS64(R(4), 0x4ec5083ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xfcull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f64570ull);
    R(4) -= 8; STS64(R(4), 0x4ec50a5ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x100ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f501e8ull);
    R(4) -= 8; STS64(R(4), 0x4ec50c7ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x104ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f50488ull);
    R(4) -= 8; STS64(R(4), 0x4ec50e9ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x108ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f50568ull);
    R(4) -= 8; STS64(R(4), 0x4ec510bull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x10cull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f54008ull);
    R(4) -= 8; STS64(R(4), 0x4ec512dull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x110ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f540e8ull);
    R(4) -= 8; STS64(R(4), 0x4ec514full); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x114ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f541c8ull);
    R(4) -= 8; STS64(R(4), 0x4ec5171ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x118ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f64810ull);
    R(4) -= 8; STS64(R(4), 0x4ec5193ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x11cull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5fa1c88ull);
    R(4) -= 8; STS64(R(4), 0x4ec51b5ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x120ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5fa1d68ull);
    R(4) -= 8; STS64(R(4), 0x4ec51d7ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x124ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5fa1e48ull);
    R(4) -= 8; STS64(R(4), 0x4ec51f9ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x128ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5fa1f28ull);
    R(4) -= 8; STS64(R(4), 0x4ec521bull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x12cull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f84d90ull);
    R(4) -= 8; STS64(R(4), 0x4ec523dull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x130ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f65fb0ull);
    R(4) -= 8; STS64(R(4), 0x4ec525full); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x134ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f65ed0ull);
    R(4) -= 8; STS64(R(4), 0x4ec5281ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x138ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f67dc8ull);
    R(4) -= 8; STS64(R(4), 0x4ec52a3ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x13cull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f80a88ull);
    R(4) -= 8; STS64(R(4), 0x4ec52c5ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x140ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64(0x5f80ed8ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4ec52e7ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x144ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f80df8ull);
    R(4) -= 8; STS64(R(4), 0x4ec5309ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f81320ull);
    R(4) -= 8; STS64(R(4), 0x4ec532bull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x14cull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f53ba8ull);
    R(4) -= 8; STS64(R(4), 0x4ec534dull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x150ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f53828ull);
    R(4) -= 8; STS64(R(4), 0x4ec536full); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x154ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f53748ull);
    R(4) -= 8; STS64(R(4), 0x4ec5391ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x158ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f7dde8ull);
    R(4) -= 8; STS64(R(4), 0x4ec53b3ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x15cull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f7dec8ull);
    R(4) -= 8; STS64(R(4), 0x4ec53d5ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x160ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f578e8ull);
    R(4) -= 8; STS64(R(4), 0x4ec53f7ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x164ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f57c68ull);
    R(4) -= 8; STS64(R(4), 0x4ec5419ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x168ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f74958ull);
    R(4) -= 8; STS64(R(4), 0x4ec543bull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x16cull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f6b748ull);
    R(4) -= 8; STS64(R(4), 0x4ec545dull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x170ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f6b900ull);
    R(4) -= 8; STS64(R(4), 0x4ec547full); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x174ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f6b820ull);
    R(4) -= 8; STS64(R(4), 0x4ec54a1ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x178ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f5e630ull);
    R(4) -= 8; STS64(R(4), 0x4ec54c3ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x17cull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f4f928ull);
    R(4) -= 8; STS64(R(4), 0x4ec54e5ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x180ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f4e6c8ull);
    R(4) -= 8; STS64(R(4), 0x4ec5507ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x184ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f7a6f8ull);
    R(4) -= 8; STS64(R(4), 0x4ec5529ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x188ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f7a620ull);
    R(4) -= 8; STS64(R(4), 0x4ec554bull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x18cull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f7a540ull);
    R(4) -= 8; STS64(R(4), 0x4ec556dull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f8ad90ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x190ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_4ec5590(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_4ec5590:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61b1cdfull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4ec5890; }
    goto L_4ec55a1;
L_4ec55a1:
    R(1) = 0x5f28988ull;
    R(4) -= 8; STS64(R(4), 0x4ec55adull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f63bd0ull;
    R(4) -= 8; STS64(R(4), 0x4ec55b9ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f6b3d8ull;
    R(4) -= 8; STS64(R(4), 0x4ec55c5ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f9f610ull;
    R(4) -= 8; STS64(R(4), 0x4ec55d1ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f5d5a8ull;
    R(4) -= 8; STS64(R(4), 0x4ec55ddull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f6b140ull;
    R(4) -= 8; STS64(R(4), 0x4ec55e9ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f7d480ull;
    R(4) -= 8; STS64(R(4), 0x4ec55f5ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f4dc50ull;
    R(4) -= 8; STS64(R(4), 0x4ec5601ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f621b0ull;
    R(4) -= 8; STS64(R(4), 0x4ec560dull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f9f6f0ull;
    R(4) -= 8; STS64(R(4), 0x4ec5619ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f5e390ull;
    R(4) -= 8; STS64(R(4), 0x4ec5625ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f70130ull;
    R(4) -= 8; STS64(R(4), 0x4ec5631ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f97c00ull;
    R(4) -= 8; STS64(R(4), 0x4ec563dull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f63150ull;
    R(4) -= 8; STS64(R(4), 0x4ec5649ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f54468ull;
    R(4) -= 8; STS64(R(4), 0x4ec5655ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f759a8ull;
    R(4) -= 8; STS64(R(4), 0x4ec5661ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f96840ull;
    R(4) -= 8; STS64(R(4), 0x4ec566dull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f9f0d0ull;
    R(4) -= 8; STS64(R(4), 0x4ec5679ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f7e3f0ull;
    R(4) -= 8; STS64(R(4), 0x4ec5685ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f876d0ull;
    R(4) -= 8; STS64(R(4), 0x4ec5691ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f85de8ull;
    R(4) -= 8; STS64(R(4), 0x4ec569dull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f6b220ull;
    R(4) -= 8; STS64(R(4), 0x4ec56a9ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f4f768ull;
    R(4) -= 8; STS64(R(4), 0x4ec56b5ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f5a4a8ull;
    R(4) -= 8; STS64(R(4), 0x4ec56c1ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f79180ull;
    R(4) -= 8; STS64(R(4), 0x4ec56cdull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f4bb18ull;
    R(4) -= 8; STS64(R(4), 0x4ec56d9ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f9f8b0ull;
    R(4) -= 8; STS64(R(4), 0x4ec56e5ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f90d28ull;
    R(4) -= 8; STS64(R(4), 0x4ec56f1ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f97ce0ull;
    R(4) -= 8; STS64(R(4), 0x4ec56fdull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f4f928ull;
    R(4) -= 8; STS64(R(4), 0x4ec5709ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f9f450ull;
    R(4) -= 8; STS64(R(4), 0x4ec5715ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f61b90ull;
    R(4) -= 8; STS64(R(4), 0x4ec5721ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f62450ull;
    R(4) -= 8; STS64(R(4), 0x4ec572dull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f54628ull;
    R(4) -= 8; STS64(R(4), 0x4ec5739ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f90b70ull;
    R(4) -= 8; STS64(R(4), 0x4ec5745ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f7e310ull;
    R(4) -= 8; STS64(R(4), 0x4ec5751ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f757f0ull;
    R(4) -= 8; STS64(R(4), 0x4ec575dull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f758d0ull;
    R(4) -= 8; STS64(R(4), 0x4ec5769ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f62de8ull;
    R(4) -= 8; STS64(R(4), 0x4ec5775ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f62f98ull;
    R(4) -= 8; STS64(R(4), 0x4ec5781ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f7e080ull;
    R(4) -= 8; STS64(R(4), 0x4ec578dull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f63930ull;
    R(4) -= 8; STS64(R(4), 0x4ec5799ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f90e00ull;
    R(4) -= 8; STS64(R(4), 0x4ec57a5ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f532e8ull;
    R(4) -= 8; STS64(R(4), 0x4ec57b1ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f54388ull;
    R(4) -= 8; STS64(R(4), 0x4ec57bdull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f6b2f8ull;
    R(4) -= 8; STS64(R(4), 0x4ec57c9ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f97db8ull;
    R(4) -= 8; STS64(R(4), 0x4ec57d5ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f9f530ull;
    R(4) -= 8; STS64(R(4), 0x4ec57e1ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f9f7d0ull;
    R(4) -= 8; STS64(R(4), 0x4ec57edull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f63070ull;
    R(4) -= 8; STS64(R(4), 0x4ec57f9ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f62d08ull;
    R(4) -= 8; STS64(R(4), 0x4ec5805ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f9f370ull;
    R(4) -= 8; STS64(R(4), 0x4ec5811ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f9d4d0ull;
    R(4) -= 8; STS64(R(4), 0x4ec581dull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f54548ull;
    R(4) -= 8; STS64(R(4), 0x4ec5829ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f9f290ull;
    R(4) -= 8; STS64(R(4), 0x4ec5835ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f9f1b0ull;
    R(4) -= 8; STS64(R(4), 0x4ec5841ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f9f990ull;
    R(4) -= 8; STS64(R(4), 0x4ec584dull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f8c788ull;
    R(4) -= 8; STS64(R(4), 0x4ec5859ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f739e0ull;
    R(4) -= 8; STS64(R(4), 0x4ec5865ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f9fa70ull;
    R(4) -= 8; STS64(R(4), 0x4ec5871ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5fa3f88ull;
    R(4) -= 8; STS64(R(4), 0x4ec587dull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f79938ull;
    R(4) -= 8; STS64(R(4), 0x4ec5889ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST8(0x61b1cdfull, 0x1ull);
    goto L_4ec5890;
L_4ec5890:
    R(1) = LD64(0x5f62f98ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4ec589eull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f62d08ull);
    R(4) -= 8; STS64(R(4), 0x4ec58bcull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f62de8ull);
    R(4) -= 8; STS64(R(4), 0x4ec58dbull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f621b0ull);
    R(4) -= 8; STS64(R(4), 0x4ec58faull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f7d480ull);
    R(4) -= 8; STS64(R(4), 0x4ec5919ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f4bb18ull);
    R(4) -= 8; STS64(R(4), 0x4ec5938ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f8c788ull);
    R(4) -= 8; STS64(R(4), 0x4ec5957ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f758d0ull);
    R(4) -= 8; STS64(R(4), 0x4ec5976ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f759a8ull);
    R(4) -= 8; STS64(R(4), 0x4ec5995ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f61b90ull);
    R(4) -= 8; STS64(R(4), 0x4ec59b4ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f7e310ull);
    R(4) -= 8; STS64(R(4), 0x4ec59d3ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f90e00ull);
    R(4) -= 8; STS64(R(4), 0x4ec59f2ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f90d28ull);
    R(4) -= 8; STS64(R(4), 0x4ec5a11ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f90b70ull);
    R(4) -= 8; STS64(R(4), 0x4ec5a30ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f7e080ull);
    R(4) -= 8; STS64(R(4), 0x4ec5a4full); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f7e3f0ull);
    R(4) -= 8; STS64(R(4), 0x4ec5a6eull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f9d4d0ull);
    R(4) -= 8; STS64(R(4), 0x4ec5a8dull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f6b2f8ull);
    R(4) -= 8; STS64(R(4), 0x4ec5aacull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f6b3d8ull);
    R(4) -= 8; STS64(R(4), 0x4ec5acbull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f6b220ull);
    R(4) -= 8; STS64(R(4), 0x4ec5aeaull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f6b140ull);
    R(4) -= 8; STS64(R(4), 0x4ec5b09ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f63930ull);
    R(4) -= 8; STS64(R(4), 0x4ec5b28ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f79938ull);
    R(4) -= 8; STS64(R(4), 0x4ec5b47ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f62450ull);
    R(4) -= 8; STS64(R(4), 0x4ec5b66ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f70130ull);
    R(4) -= 8; STS64(R(4), 0x4ec5b85ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f63070ull);
    R(4) -= 8; STS64(R(4), 0x4ec5ba4ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f85de8ull);
    R(4) -= 8; STS64(R(4), 0x4ec5bc3ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64(0x5f96840ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4ec5be2ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x6cull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f5a4a8ull);
    R(4) -= 8; STS64(R(4), 0x4ec5c01ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x70ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f79180ull);
    R(4) -= 8; STS64(R(4), 0x4ec5c20ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5fa3f88ull);
    R(4) -= 8; STS64(R(4), 0x4ec5c3full); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f63150ull);
    R(4) -= 8; STS64(R(4), 0x4ec5c5eull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f757f0ull);
    R(4) -= 8; STS64(R(4), 0x4ec5c7dull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x80ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f54388ull);
    R(4) -= 8; STS64(R(4), 0x4ec5c9full); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f54628ull);
    R(4) -= 8; STS64(R(4), 0x4ec5cc1ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x88ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f54468ull);
    R(4) -= 8; STS64(R(4), 0x4ec5ce3ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x8cull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f54548ull);
    R(4) -= 8; STS64(R(4), 0x4ec5d05ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x90ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f739e0ull);
    R(4) -= 8; STS64(R(4), 0x4ec5d27ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f876d0ull);
    R(4) -= 8; STS64(R(4), 0x4ec5d49ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x98ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f97c00ull);
    R(4) -= 8; STS64(R(4), 0x4ec5d6bull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0x9cull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f97db8ull);
    R(4) -= 8; STS64(R(4), 0x4ec5d8dull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xa0ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f97ce0ull);
    R(4) -= 8; STS64(R(4), 0x4ec5dafull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xa4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f9f7d0ull);
    R(4) -= 8; STS64(R(4), 0x4ec5dd1ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f9f8b0ull);
    R(4) -= 8; STS64(R(4), 0x4ec5df3ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xacull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f9f0d0ull);
    R(4) -= 8; STS64(R(4), 0x4ec5e15ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xb0ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f9f6f0ull);
    R(4) -= 8; STS64(R(4), 0x4ec5e37ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xb4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f9f370ull);
    R(4) -= 8; STS64(R(4), 0x4ec5e59ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xb8ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f9f610ull);
    R(4) -= 8; STS64(R(4), 0x4ec5e7bull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xbcull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f9f530ull);
    R(4) -= 8; STS64(R(4), 0x4ec5e9dull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f9f450ull);
    R(4) -= 8; STS64(R(4), 0x4ec5ebfull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xc4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f5e390ull);
    R(4) -= 8; STS64(R(4), 0x4ec5ee1ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xc8ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f4dc50ull);
    R(4) -= 8; STS64(R(4), 0x4ec5f03ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xccull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f4f928ull);
    R(4) -= 8; STS64(R(4), 0x4ec5f25ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xd0ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f9fa70ull);
    R(4) -= 8; STS64(R(4), 0x4ec5f47ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xd4ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64(0x5f9f290ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4ec5f69ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xd8ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f9f1b0ull);
    R(4) -= 8; STS64(R(4), 0x4ec5f8bull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xdcull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f9f990ull);
    R(4) -= 8; STS64(R(4), 0x4ec5fadull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xe0ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f532e8ull);
    R(4) -= 8; STS64(R(4), 0x4ec5fcfull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xe4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f63bd0ull);
    R(4) -= 8; STS64(R(4), 0x4ec5ff1ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xe8ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f4f768ull);
    R(4) -= 8; STS64(R(4), 0x4ec6013ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xecull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64(0x5f5d5a8ull);
    R(4) -= 8; STS64(R(4), 0x4ec6035ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_50c2e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f28988ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST32((R(2)+0xf0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_4ec6050(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_4ec6050:
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61b1ce4ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = R(9);
    R(5) = R(8);
    R(12) = R(2);
    if (CC_NE(&F)) { goto L_4ec60f1; }
    goto L_4ec6072;
L_4ec6072:
    R(1) = 0x5fa52d0ull;
    R(4) -= 8; STS64(R(4), 0x4ec607eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = 0x5f4e890ull;
    R(4) -= 8; STS64(R(4), 0x4ec608aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = 0x5f4e970ull;
    R(4) -= 8; STS64(R(4), 0x4ec6096ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = 0x5f5d1b0ull;
    R(4) -= 8; STS64(R(4), 0x4ec60a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = 0x5f5d370ull;
    R(4) -= 8; STS64(R(4), 0x4ec60aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = 0x5f5d450ull;
    R(4) -= 8; STS64(R(4), 0x4ec60baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = 0x5f5d8b0ull;
    R(4) -= 8; STS64(R(4), 0x4ec60c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = 0x5f5d988ull;
    R(4) -= 8; STS64(R(4), 0x4ec60d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = 0x5f62db0ull;
    R(4) -= 8; STS64(R(4), 0x4ec60deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = 0x5f94c68ull;
    R(4) -= 8; STS64(R(4), 0x4ec60eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST8(0x61b1ce4ull, 0x1ull);
    goto L_4ec60f1;
L_4ec60f1:
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec69cc; }
    goto L_4ec60fa;
L_4ec60fa:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec69cc; }
    goto L_4ec6103;
L_4ec6103:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec69cc; }
    goto L_4ec610c;
L_4ec610c:
    STS64((R(4)+0xf0ull), R(3));
    STS64((R(4)+0x100ull), R(7));
    STS64((R(4)+0x108ull), R(13));
    STS64((R(4)+0xc8ull), R(14));
    STS64((R(4)+0xc0ull), R(15));
    XSTS((R(4)+0xb0ull), x6_, 16);
    XSTS((R(4)+0xa0ull), x7_, 16);
    XSTS((R(4)+0x90ull), x8_, 16);
    XSTS((R(4)+0x80ull), x9_, 16);
    XSTS((R(4)+0x70ull), x10_, 16);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x4ec6166ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_50c9250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec6a00; }
    goto L_4ec6172;
L_4ec6172:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x4ec617cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_50c9250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec6a00; }
    goto L_4ec6185;
L_4ec6185:
    R(1) = (uint32_t)(LD32((R(0)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(3)+0x18ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_4ec69d8; }
    goto L_4ec6194;
L_4ec6194:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x4ec619eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_50c9210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec6a00; }
    goto L_4ec61aa;
L_4ec61aa:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x4ec61b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_50c9210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec6a00; }
    goto L_4ec61bd;
L_4ec61bd:
    R(1) = (uint32_t)(LD32((R(0)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(3)+0x18ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_4ec69d8; }
    goto L_4ec61cc;
L_4ec61cc:
    R(0) = LD64(0x5f62db0ull);
    { uint64_t a_ = LD32((R(0)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4ec61eb; }
    goto L_4ec61dc;
L_4ec61dc:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x4ec61e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64(0x5f62db0ull);
    goto L_4ec61eb;
L_4ec61eb:
    R(0) = LD64((R(0)+0xb8ull));
    R(1) = LD64((R(0)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec6a00; }
    goto L_4ec61fe;
L_4ec61fe:
    { uint64_t a_ = LD32((R(1)+0x1cull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)+0x1cull), r_);
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x4ec6210ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_50c9250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec62f3; }
    goto L_4ec6219;
L_4ec6219:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_4ec6221;
L_4ec6221:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x4ec622bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_50c9250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec6a00; }
    goto L_4ec6234;
L_4ec6234:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(0)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_4ec62f3; }
    goto L_4ec623e;
L_4ec623e:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x4ec6248ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_50c9250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec6a00; }
    goto L_4ec6251;
L_4ec6251:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(0)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_4ec6a06; }
    goto L_4ec625a;
L_4ec625a:
    x6_ = XLD((R(14)+R(0)+0x30ull), 4);
    R(0) = LD64(0x5f62db0ull);
    { uint64_t a_ = LD32((R(0)+0xe0ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4ec627f; }
    goto L_4ec6270;
L_4ec6270:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x4ec6278ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64(0x5f62db0ull);
    goto L_4ec627f;
L_4ec627f:
    R(0) = LD64((R(0)+0xb8ull));
    R(1) = LD64((R(0)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec6a00; }
    goto L_4ec6292;
L_4ec6292:
    R(8) = LD64(0x5f5d450ull);
    x1_ = x6_;
    R(4) -= 8; STS64(R(4), 0x4ec62a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_3dc2cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4ec62e5; }
    goto L_4ec62a5;
L_4ec62a5:
    R(0) = LD64(0x5f62db0ull);
    { uint64_t a_ = LD32((R(0)+0xe0ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4ec62c3; }
    goto L_4ec62b4;
L_4ec62b4:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x4ec62bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64(0x5f62db0ull);
    goto L_4ec62c3;
L_4ec62c3:
    R(0) = LD64((R(0)+0xb8ull));
    R(1) = LD64((R(0)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec6a00; }
    goto L_4ec62d6;
L_4ec62d6:
    R(8) = LD64(0x5f5d1b0ull);
    x1_ = x6_;
    R(4) -= 8; STS64(R(4), 0x4ec62e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_23964a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_4ec62e5;
L_4ec62e5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(7));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x4ec62eeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_4ec6221;
L_4ec62f3:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x4ec62fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_50c9250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec63e2; }
    goto L_4ec6306;
L_4ec6306:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(14) = R(3);
    goto L_4ec6310;
L_4ec6310:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x4ec631aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_50c9250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec6a00; }
    goto L_4ec6323;
L_4ec6323:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(0)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_4ec63e2; }
    goto L_4ec632d;
L_4ec632d:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x4ec6337ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_50c9250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec6a00; }
    goto L_4ec6340;
L_4ec6340:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(0)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_4ec6a06; }
    goto L_4ec6349;
L_4ec6349:
    x6_ = XLD((R(14)+R(0)+0x30ull), 4);
    R(0) = LD64(0x5f62db0ull);
    { uint64_t a_ = LD32((R(0)+0xe0ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4ec636e; }
    goto L_4ec635f;
L_4ec635f:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x4ec6367ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64(0x5f62db0ull);
    goto L_4ec636e;
L_4ec636e:
    R(0) = LD64((R(0)+0xb8ull));
    R(1) = LD64((R(0)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec6a00; }
    goto L_4ec6381;
L_4ec6381:
    R(8) = LD64(0x5f5d450ull);
    x1_ = x6_;
    R(4) -= 8; STS64(R(4), 0x4ec6390ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_3dc2cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4ec63d4; }
    goto L_4ec6394;
L_4ec6394:
    R(0) = LD64(0x5f62db0ull);
    { uint64_t a_ = LD32((R(0)+0xe0ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4ec63b2; }
    goto L_4ec63a3;
L_4ec63a3:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x4ec63abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64(0x5f62db0ull);
    goto L_4ec63b2;
L_4ec63b2:
    R(0) = LD64((R(0)+0xb8ull));
    R(1) = LD64((R(0)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec6a00; }
    goto L_4ec63c5;
L_4ec63c5:
    R(8) = LD64(0x5f5d1b0ull);
    x1_ = x6_;
    R(4) -= 8; STS64(R(4), 0x4ec63d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_23964a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_4ec63d4;
L_4ec63d4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(7));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x4ec63ddull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_4ec6310;
L_4ec63e2:
    R(0) = LD64(0x5f62db0ull);
    { uint64_t a_ = LD32((R(0)+0xe0ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4ec6400; }
    goto L_4ec63f1;
L_4ec63f1:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x4ec63f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64(0x5f62db0ull);
    goto L_4ec6400;
L_4ec6400:
    R(0) = LD64((R(0)+0xb8ull));
    R(1) = LD64((R(0)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec6a00; }
    goto L_4ec6414;
L_4ec6414:
    { uint64_t a_ = LD32((R(1)+0x1cull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)+0x1cull), r_);
    }
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x4ec6424ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_50c9210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec6509; }
    goto L_4ec642d;
L_4ec642d:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(14) = R(3);
    goto L_4ec6435;
L_4ec6435:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x4ec643full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_50c9210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec6a00; }
    goto L_4ec6448;
L_4ec6448:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(0)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_4ec6509; }
    goto L_4ec6452;
L_4ec6452:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x4ec645cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_50c9210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec6a00; }
    goto L_4ec6465;
L_4ec6465:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(0)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_4ec6a06; }
    goto L_4ec646e;
L_4ec646e:
    x6_ = XLD((R(14)+R(0)+0x24ull), 4);
    R(0) = LD64(0x5f62db0ull);
    { uint64_t a_ = LD32((R(0)+0xe0ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4ec6493; }
    goto L_4ec6484;
L_4ec6484:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x4ec648cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64(0x5f62db0ull);
    goto L_4ec6493;
L_4ec6493:
    R(0) = LD64((R(0)+0xb8ull));
    R(1) = LD64((R(0)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec6a00; }
    goto L_4ec64a7;
L_4ec64a7:
    R(8) = LD64(0x5f5d450ull);
    x1_ = x6_;
    R(4) -= 8; STS64(R(4), 0x4ec64b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_3dc2cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4ec64fb; }
    goto L_4ec64ba;
L_4ec64ba:
    R(0) = LD64(0x5f62db0ull);
    { uint64_t a_ = LD32((R(0)+0xe0ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4ec64d8; }
    goto L_4ec64c9;
L_4ec64c9:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x4ec64d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64(0x5f62db0ull);
    goto L_4ec64d8;
L_4ec64d8:
    R(0) = LD64((R(0)+0xb8ull));
    R(1) = LD64((R(0)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec6a00; }
    goto L_4ec64ec;
L_4ec64ec:
    R(8) = LD64(0x5f5d1b0ull);
    x1_ = x6_;
    R(4) -= 8; STS64(R(4), 0x4ec64fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_23964a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_4ec64fb;
L_4ec64fb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(7));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x4ec6504ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_4ec6435;
L_4ec6509:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x4ec6513ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_50c9210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec65f8; }
    goto L_4ec651c;
L_4ec651c:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(14) = R(3);
    goto L_4ec6524;
L_4ec6524:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x4ec652eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_50c9210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec6a00; }
    goto L_4ec6537;
L_4ec6537:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(0)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_4ec65f8; }
    goto L_4ec6541;
L_4ec6541:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x4ec654bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_50c9210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec6a00; }
    goto L_4ec6554;
L_4ec6554:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(0)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_4ec6a06; }
    goto L_4ec655d;
L_4ec655d:
    x6_ = XLD((R(14)+R(0)+0x24ull), 4);
    R(0) = LD64(0x5f62db0ull);
    { uint64_t a_ = LD32((R(0)+0xe0ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4ec6582; }
    goto L_4ec6573;
L_4ec6573:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x4ec657bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64(0x5f62db0ull);
    goto L_4ec6582;
L_4ec6582:
    R(0) = LD64((R(0)+0xb8ull));
    R(1) = LD64((R(0)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec6a00; }
    goto L_4ec6596;
L_4ec6596:
    R(8) = LD64(0x5f5d450ull);
    x1_ = x6_;
    R(4) -= 8; STS64(R(4), 0x4ec65a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_3dc2cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4ec65ea; }
    goto L_4ec65a9;
L_4ec65a9:
    R(0) = LD64(0x5f62db0ull);
    { uint64_t a_ = LD32((R(0)+0xe0ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4ec65c7; }
    goto L_4ec65b8;
L_4ec65b8:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x4ec65c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64(0x5f62db0ull);
    goto L_4ec65c7;
L_4ec65c7:
    R(0) = LD64((R(0)+0xb8ull));
    R(1) = LD64((R(0)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec6a00; }
    goto L_4ec65db;
L_4ec65db:
    R(8) = LD64(0x5f5d1b0ull);
    x1_ = x6_;
    R(4) -= 8; STS64(R(4), 0x4ec65eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_23964a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_4ec65ea;
L_4ec65ea:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(7));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x4ec65f3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_4ec6524;
L_4ec65f8:
    R(0) = LD64(0x5f62db0ull);
    { uint64_t a_ = LD32((R(0)+0xe0ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4ec6616; }
    goto L_4ec6607;
L_4ec6607:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x4ec660full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64(0x5f62db0ull);
    goto L_4ec6616;
L_4ec6616:
    R(0) = LD64((R(0)+0xb8ull));
    R(7) = LD64((R(0)));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec6a00; }
    goto L_4ec6629;
L_4ec6629:
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x18ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x4ec6637ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_50c9250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(13) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec6644; }
    goto L_4ec663f;
L_4ec663f:
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec6655; }
    goto L_4ec6644;
L_4ec6644:
    R(1) = LD64(0x5f4e970ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x4ec6652ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(13) = R(0);
    goto L_4ec6655;
L_4ec6655:
    x6_ = XLDS((R(4)+0x110ull), 4);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x8_ = XLDS(0x53d6bccull, 4);
    x_XORPS(&x9_, x9_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_4ec67f2; }
    goto L_4ec6676;
L_4ec6676:
    R(12) = R(7);
    R(15) = R(3);
    R(7) = (R(13)+0x20ull);
    goto L_4ec6680;
L_4ec6680:
    R(0) = LD64(0x5f62db0ull);
    { uint64_t a_ = LD32((R(0)+0xe0ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4ec669e; }
    goto L_4ec668f;
L_4ec668f:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x4ec6697ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64(0x5f62db0ull);
    goto L_4ec669e;
L_4ec669e:
    R(0) = LD64((R(0)+0xb8ull));
    R(1) = LD64((R(0)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec6a12; }
    goto L_4ec66b1;
L_4ec66b1:
    R(8) = LD64(0x5f5d988ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x4ec66c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_3dcc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0x30ull);
    x2_ = x0_;
    R(2) = R(5);
    x7_ = x0_;
    R(4) -= 8; STS64(R(4), 0x4ec66d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_50c9000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0x40ull);
    x2_ = x7_;
    R(2) = R(6);
    x10_ = XLD((R(0)), 16);
    R(4) -= 8; STS64(R(4), 0x4ec66edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_50c9000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x9_.f[0], (x6_).f[0]);
    x5_ = XLD((R(0)), 16);
    if (CC_A(&F)) { goto L_4ec6707; }
    goto L_4ec66f6;
L_4ec66f6:
    rt_ucomi(&F, x6_.f[0], (x8_).f[0]);
    if (CC_A(&F)) { goto L_4ec6701; }
    goto L_4ec66fc;
L_4ec66fc:
    x4_ = x6_;
    goto L_4ec670b;
L_4ec6701:
    x4_ = x8_;
    goto L_4ec670b;
L_4ec6707:
    x4_ = x9_;
    goto L_4ec670b;
L_4ec670b:
    x3_ = x5_;
    R(2) = (R(4)+0x20ull);
    x_SUBSS(&x3_, x10_);
    x2_ = x5_;
    x_SHUFPS(&x2_, x5_, 85);
    R(1) = (R(4)+0x50ull);
    x1_ = x5_;
    x0_ = x10_;
    x_SHUFPS(&x1_, x5_, 170);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x0_, x10_, 85);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x3_, x4_);
    x_SUBSS(&x2_, x0_);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x5_, x5_, 255);
    x_ADDSS(&x3_, x10_);
    x_MULSS(&x2_, x4_);
    x_SHUFPS(&x3_, x3_, 225);
    x_ADDSS(&x2_, x0_);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 170);
    x_SUBSS(&x1_, x0_);
    x_SHUFPS(&x10_, x10_, 255);
    x_SUBSS(&x5_, x10_);
    memcpy(&x3_, &x2_, 4);
    x2_ = x7_;
    x_SHUFPS(&x3_, x3_, 198);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x5_, x4_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x50ull), x0_, 16);
    x_ADDSS(&x5_, x10_);
    memcpy(&x3_, &x1_, 4);
    x_SHUFPS(&x3_, x3_, 39);
    memcpy(&x3_, &x5_, 4);
    x_SHUFPS(&x3_, x3_, 57);
    XSTS((R(4)+0x20ull), x3_, 16);
    XSTS((R(4)+0x20ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x4ec67b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_50c8d10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec6a12; }
    goto L_4ec67be;
L_4ec67be:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LD32((R(13)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_4ec6a0c; }
    goto L_4ec67c8;
L_4ec67c8:
    x0_ = XLDS((R(4)+0x50ull), 16);
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(15), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(15) = r_;
    }
    XST((R(7)), x0_, 16);
    ST32((R(7)+0x10ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(7), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x4ec67e4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_4ec6680; }
    goto L_4ec67ea;
L_4ec67ea:
    R(12) = LDS64((R(4)+0xf8ull));
    goto L_4ec67f2;
L_4ec67f2:
    R(0) = LD64(0x5f62db0ull);
    { uint64_t a_ = LD32((R(0)+0xe0ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4ec6810; }
    goto L_4ec6801;
L_4ec6801:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x4ec6809ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64(0x5f62db0ull);
    goto L_4ec6810;
L_4ec6810:
    R(0) = LD64((R(0)+0xb8ull));
    R(7) = LD64((R(0)+0x8ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec6a00; }
    goto L_4ec6824;
L_4ec6824:
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x18ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x4ec6832ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_50c9210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec683f; }
    goto L_4ec683a;
L_4ec683a:
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec6850; }
    goto L_4ec683f;
L_4ec683f:
    R(1) = LD64(0x5f4e890ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x4ec684dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(14) = R(0);
    goto L_4ec6850;
L_4ec6850:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_4ec696b; }
    goto L_4ec6858;
L_4ec6858:
    R(12) = R(7);
    R(15) = R(3);
    R(7) = (R(14)+0x20ull);
    goto L_4ec6870;
L_4ec6870:
    R(0) = LD64(0x5f62db0ull);
    { uint64_t a_ = LD32((R(0)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4ec688f; }
    goto L_4ec6880;
L_4ec6880:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x4ec6888ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64(0x5f62db0ull);
    goto L_4ec688f;
L_4ec688f:
    R(0) = LD64((R(0)+0xb8ull));
    R(1) = LD64((R(0)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec6a1e; }
    goto L_4ec68a3;
L_4ec68a3:
    R(8) = LD64(0x5f5d988ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x4ec68b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_3dcc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0x40ull);
    x2_ = x0_;
    R(2) = R(5);
    x10_ = x0_;
    R(4) -= 8; STS64(R(4), 0x4ec68c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_50c9000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0x30ull);
    x2_ = x10_;
    R(2) = R(6);
    x7_ = XLD((R(0)), 16);
    R(4) -= 8; STS64(R(4), 0x4ec68dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_50c9000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x9_.f[0], (x6_).f[0]);
    x1_ = XLD((R(0)), 16);
    if (CC_A(&F)) { goto L_4ec68f9; }
    goto L_4ec68e8;
L_4ec68e8:
    rt_ucomi(&F, x6_.f[0], (x8_).f[0]);
    if (CC_A(&F)) { goto L_4ec68f3; }
    goto L_4ec68ee;
L_4ec68ee:
    x0_ = x6_;
    goto L_4ec68fd;
L_4ec68f3:
    x0_ = x8_;
    goto L_4ec68fd;
L_4ec68f9:
    x0_ = x9_;
    goto L_4ec68fd;
L_4ec68fd:
    x_SHUFPS(&x1_, x1_, 255);
    R(1) = (R(4)+0x20ull);
    x_SHUFPS(&x7_, x7_, 255);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SUBSS(&x1_, x7_);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = x10_;
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x1_, x7_);
    R(4) -= 8; STS64(R(4), 0x4ec6929ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_2a28110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec6a1e; }
    goto L_4ec6932;
L_4ec6932:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(14)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_4ec6a18; }
    goto L_4ec693c;
L_4ec693c:
    x0_ = XLDS((R(4)+0x20ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    x1_ = XLDS((R(4)+0x24ull), 4);
    { uint64_t a_ = R(15), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(15) = r_;
    }
    XST((R(7)), x0_, 4);
    XST((R(7)+0x4ull), x1_, 4);
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x4ec695dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_4ec6870; }
    goto L_4ec6963;
L_4ec6963:
    R(12) = LDS64((R(4)+0xf8ull));
    goto L_4ec696b;
L_4ec696b:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(14);
    R(2) = R(13);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x4ec697cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_50c9170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_4ec697c;
L_4ec697c:
    x9_ = XLDS((R(4)+0x80ull), 16);
    x8_ = XLDS((R(4)+0x90ull), 16);
    x7_ = XLDS((R(4)+0xa0ull), 16);
    x6_ = XLDS((R(4)+0xb0ull), 16);
    R(15) = LDS64((R(4)+0xc0ull));
    R(14) = LDS64((R(4)+0xc8ull));
    R(13) = LDS64((R(4)+0x108ull));
    R(7) = LDS64((R(4)+0x100ull));
    x10_ = XLDS((R(4)+0x70ull), 16);
    R(3) = LDS64((R(4)+0xf0ull));
    goto L_4ec69cc;
L_4ec69cc:
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
L_4ec69d8:
    R(1) = LD64(0x5fa52d0ull);
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4ec69ed; }
    goto L_4ec69e8;
L_4ec69e8:
    R(4) -= 8; STS64(R(4), 0x4ec69edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_4ec69ed;
L_4ec69ed:
    R(1) = LD64(0x5f94c68ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4ec69fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_50a9510(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x4ec69fbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_4ec697c;
L_4ec6a00:
    R(4) -= 8; STS64(R(4), 0x4ec6a05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_trap(c, 0x4ec6a05ull, "int3"); return;
L_4ec6a06:
    R(4) -= 8; STS64(R(4), 0x4ec6a0bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_trap(c, 0x4ec6a0bull, "int3"); return;
L_4ec6a0c:
    R(4) -= 8; STS64(R(4), 0x4ec6a11ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_trap(c, 0x4ec6a11ull, "int3"); return;
L_4ec6a12:
    R(4) -= 8; STS64(R(4), 0x4ec6a17ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_trap(c, 0x4ec6a17ull, "int3"); return;
L_4ec6a18:
    R(4) -= 8; STS64(R(4), 0x4ec6a1dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_trap(c, 0x4ec6a1dull, "int3"); return;
L_4ec6a1e:
    R(4) -= 8; STS64(R(4), 0x4ec6a23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_trap(c, 0x4ec6a23ull, "int3"); return;
}

void F_4ec6a30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_4ec6a30:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = x3_;
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(7) = R(8);
    x7_ = XLDS(0x53d6bccull, 4);
    R(6) = R(2);
    x_SUBSS(&x7_, x6_);
    R(3) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec7529; }
    goto L_4ec6a74;
L_4ec6a74:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec7529; }
    goto L_4ec6a7d;
L_4ec6a7d:
    x1_ = XLD((R(2)+0x18ull), 4);
    x2_ = x7_;
    x0_ = XLD((R(8)+0x18ull), 4);
    x_CVTDQ2PS(&x0_, x0_);
    ST64((R(0)+0x8ull), R(14));
    x_CVTDQ2PS(&x1_, x1_);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x7_);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x_ADDSS(&x1_, x0_);
    x0_ = x3_;
    R(0) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    x1_ = x7_;
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x0_, XLD((R(8)+0x1cull), 4));
    x_MULSS(&x2_, XLD((R(2)+0x1cull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x3_;
    XST((R(1)+0x1cull), x2_, 4);
    x2_ = x7_;
    x_MULSS(&x0_, XLD((R(8)+0x20ull), 4));
    x_MULSS(&x1_, XLD((R(2)+0x20ull), 4));
    x_ADDSS(&x1_, x0_);
    x0_ = x3_;
    XST((R(1)+0x20ull), x1_, 4);
    x_MULSS(&x2_, XLD((R(2)+0x24ull), 4));
    x_MULSS(&x0_, XLD((R(8)+0x24ull), 4));
    x_ADDSS(&x2_, x0_);
    XST((R(1)+0x24ull), x2_, 4);
    x8_ = XLDS(0x53d6c10ull, 4);
    R(0) = (R(8)+0x28ull);
    rt_ucomi(&F, x8_.f[0], (x6_).f[0]);
    R(1) = (R(2)+0x28ull);
    if (CC_BE(&F)) {
    R(1) = R(0);
    }
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(8)+0x2cull);
    R(1) = (R(2)+0x2cull);
    if (CC_BE(&F)) {
    R(1) = R(0);
    }
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(8)+0x30ull);
    x1_ = x7_;
    x0_ = x3_;
    R(1) = (R(2)+0x30ull);
    if (CC_BE(&F)) {
    R(1) = R(0);
    }
    x2_ = x7_;
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(3)+0x30ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x0_, XLD((R(8)+0x44ull), 4));
    x_MULSS(&x1_, XLD((R(2)+0x44ull), 4));
    x_ADDSS(&x1_, x0_);
    x0_ = x3_;
    XST((R(3)+0x44ull), x1_, 4);
    x1_ = x7_;
    x_MULSS(&x0_, XLD((R(8)+0x48ull), 4));
    x_MULSS(&x2_, XLD((R(2)+0x48ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x3_;
    XST((R(3)+0x48ull), x2_, 4);
    x_MULSS(&x1_, XLD((R(2)+0x4cull), 4));
    x_MULSS(&x0_, XLD((R(8)+0x4cull), 4));
    x_ADDSS(&x1_, x0_);
    XST((R(3)+0x4cull), x1_, 4);
    R(2) = (R(2)+0x38ull);
    R(0) = (R(8)+0x38ull);
    if (CC_BE(&F)) {
    R(2) = R(0);
    }
    R(1) = (R(3)+0x38ull);
    R(2) = LD64((R(2)));
    ST64((R(3)+0x38ull), R(2));
    R(4) -= 8; STS64(R(4), 0x4ec6ba2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(7)+0x50ull);
    rt_ucomi(&F, x8_.f[0], (x6_).f[0]);
    R(1) = (R(6)+0x50ull);
    if (CC_BE(&F)) {
    R(1) = R(0);
    }
    R(0) = (uint32_t)(LD8((R(1))));
    ST8((R(3)+0x50ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(7)+0x58ull);
    R(2) = (R(6)+0x58ull);
    if (CC_BE(&F)) {
    R(2) = R(0);
    }
    R(1) = (R(3)+0x58ull);
    R(2) = LD64((R(2)));
    ST64((R(3)+0x58ull), R(2));
    R(4) -= 8; STS64(R(4), 0x4ec6bd4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = x7_;
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(7)+0x60ull), 4));
    x2_ = x7_;
    x_MULSS(&x1_, XLD((R(6)+0x60ull), 4));
    x_ADDSS(&x1_, x0_);
    x0_ = x6_;
    XST((R(3)+0x60ull), x1_, 4);
    x1_ = x7_;
    x_MULSS(&x0_, XLD((R(7)+0x64ull), 4));
    x_MULSS(&x2_, XLD((R(6)+0x64ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x6_;
    XST((R(3)+0x64ull), x2_, 4);
    x2_ = x7_;
    x_MULSS(&x0_, XLD((R(7)+0x68ull), 4));
    x_MULSS(&x1_, XLD((R(6)+0x68ull), 4));
    x_ADDSS(&x1_, x0_);
    x0_ = x6_;
    XST((R(3)+0x68ull), x1_, 4);
    x_MULSS(&x2_, XLD((R(6)+0x6cull), 4));
    x_MULSS(&x0_, XLD((R(7)+0x6cull), 4));
    x_ADDSS(&x2_, x0_);
    XST((R(3)+0x6cull), x2_, 4);
    R(0) = (R(7)+0x70ull);
    x1_ = x7_;
    x0_ = x6_;
    R(1) = (R(6)+0x70ull);
    x2_ = x7_;
    rt_ucomi(&F, x8_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) {
    R(1) = R(0);
    }
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(3)+0x70ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x0_, XLD((R(7)+0x74ull), 4));
    x_MULSS(&x1_, XLD((R(6)+0x74ull), 4));
    x_ADDSS(&x1_, x0_);
    x0_ = x6_;
    XST((R(3)+0x74ull), x1_, 4);
    x1_ = x7_;
    x_MULSS(&x0_, XLD((R(7)+0x80ull), 4));
    x_MULSS(&x2_, XLD((R(6)+0x80ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x6_;
    XST((R(3)+0x80ull), x2_, 4);
    x2_ = x7_;
    x_MULSS(&x0_, XLD((R(7)+0x84ull), 4));
    x_MULSS(&x1_, XLD((R(6)+0x84ull), 4));
    x_ADDSS(&x1_, x0_);
    x0_ = x6_;
    XST((R(3)+0x84ull), x1_, 4);
    x_MULSS(&x2_, XLD((R(6)+0x88ull), 4));
    x_MULSS(&x0_, XLD((R(7)+0x88ull), 4));
    x_ADDSS(&x2_, x0_);
    XST((R(3)+0x88ull), x2_, 4);
    x3_ = XLD((R(6)+0xacull), 16);
    x5_ = XLD((R(7)+0xacull), 16);
    x4_ = x5_;
    x0_ = x3_;
    x_MULSS(&x0_, x7_);
    x2_ = x5_;
    x_SHUFPS(&x2_, x5_, 85);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 170);
    x_SHUFPS(&x5_, x5_, 255);
    x_MULSS(&x4_, x6_);
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x1_, x6_);
    x0_ = x3_;
    x_MULSS(&x5_, x6_);
    x_SHUFPS(&x0_, x3_, 85);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x2_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 170);
    x_SHUFPS(&x3_, x3_, 255);
    x_MULSS(&x3_, x7_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x1_, x0_);
    x_SHUFPS(&x4_, x4_, 225);
    memcpy(&x4_, &x2_, 4);
    x_SHUFPS(&x4_, x4_, 198);
    memcpy(&x4_, &x1_, 4);
    x_SHUFPS(&x4_, x4_, 39);
    memcpy(&x4_, &x5_, 4);
    x_SHUFPS(&x4_, x4_, 57);
    XST((R(5)+0xfull), x4_, 16);
    XST((R(3)+0xacull), x4_, 16);
    R(0) = (R(7)+0x34ull);
    R(14) = (uint32_t)(0x1ull);
    R(1) = (R(6)+0x34ull);
    if (CC_BE(&F)) {
    R(1) = R(0);
    }
    R(0) = (uint32_t)(LD8((R(1))));
    ST8((R(3)+0x34ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = LD8((R(6)+0xbcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4ec6d86; }
    goto L_4ec6d7f;
L_4ec6d7f:
    R(0) = (uint32_t)(LD8((R(7)+0xbcull)));
    goto L_4ec6d86;
L_4ec6d86:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    STS64((R(4)+0x28ull), 0x0ull);
    R(1) = R(3);
    XSTS((R(4)+0x20ull), x6_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    ST8((R(3)+0xbcull), (uint64_t)(uint8_t)R(0));
    R(9) = LD64((R(7)+0xc0ull));
    R(8) = LD64((R(6)+0xc0ull));
    R(2) = LD64((R(3)+0xc0ull));
    R(4) -= 8; STS64(R(4), 0x4ec6dbdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_4ec6050(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = x7_;
    x0_ = x6_;
    x_MULSS(&x1_, XLD((R(6)+0xc8ull), 4));
    x_MULSS(&x0_, XLD((R(7)+0xc8ull), 4));
    x_ADDSS(&x1_, x0_);
    XST((R(3)+0xc8ull), x1_, 4);
    { uint64_t a_ = LD8((R(6)+0xccull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4ec6df0; }
    goto L_4ec6de8;
L_4ec6de8:
    R(14) = (uint32_t)(LD8((R(7)+0xccull)));
    goto L_4ec6df0;
L_4ec6df0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    STS64((R(4)+0x28ull), 0x0ull);
    R(1) = R(3);
    XSTS((R(4)+0x20ull), x6_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    ST8((R(3)+0xccull), (uint64_t)(uint8_t)R(0));
    R(9) = LD64((R(7)+0xd0ull));
    R(8) = LD64((R(6)+0xd0ull));
    R(2) = LD64((R(3)+0xd0ull));
    R(4) -= 8; STS64(R(4), 0x4ec6e28ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_4ec6050(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = x7_;
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(7)+0x13cull), 4));
    x2_ = x7_;
    x_MULSS(&x1_, XLD((R(6)+0x13cull), 4));
    x_ADDSS(&x1_, x0_);
    x0_ = x6_;
    XST((R(3)+0x13cull), x1_, 4);
    x1_ = x7_;
    x_MULSS(&x0_, XLD((R(7)+0xd8ull), 4));
    x_MULSS(&x2_, XLD((R(6)+0xd8ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x6_;
    XST((R(3)+0xd8ull), x2_, 4);
    x_MULSS(&x1_, XLD((R(6)+0xdcull), 4));
    x_MULSS(&x0_, XLD((R(7)+0xdcull), 4));
    x_ADDSS(&x1_, x0_);
    XST((R(3)+0xdcull), x1_, 4);
    x3_ = XLD((R(6)+0xe0ull), 16);
    x5_ = XLD((R(7)+0xe0ull), 16);
    x4_ = x5_;
    x0_ = x3_;
    x_MULSS(&x0_, x7_);
    x2_ = x5_;
    x_SHUFPS(&x2_, x5_, 85);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 170);
    x_SHUFPS(&x5_, x5_, 255);
    x_MULSS(&x4_, x6_);
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x1_, x6_);
    x0_ = x3_;
    x_MULSS(&x5_, x6_);
    x_SHUFPS(&x0_, x3_, 85);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x2_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 170);
    x_SHUFPS(&x3_, x3_, 255);
    x_MULSS(&x3_, x7_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x1_, x0_);
    x_SHUFPS(&x4_, x4_, 225);
    x0_ = x6_;
    memcpy(&x4_, &x2_, 4);
    x2_ = x7_;
    x_SHUFPS(&x4_, x4_, 198);
    memcpy(&x4_, &x1_, 4);
    x1_ = x7_;
    x_SHUFPS(&x4_, x4_, 39);
    memcpy(&x4_, &x5_, 4);
    x_SHUFPS(&x4_, x4_, 57);
    XST((R(3)+0xe0ull), x4_, 16);
    x_MULSS(&x0_, XLD((R(7)+0xf0ull), 4));
    x_MULSS(&x1_, XLD((R(6)+0xf0ull), 4));
    XST((R(5)+0xfull), x4_, 16);
    x_ADDSS(&x1_, x0_);
    x0_ = x6_;
    XST((R(3)+0xf0ull), x1_, 4);
    x1_ = x7_;
    x_MULSS(&x0_, XLD((R(7)+0xf4ull), 4));
    x_MULSS(&x2_, XLD((R(6)+0xf4ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x6_;
    XST((R(3)+0xf4ull), x2_, 4);
    x_MULSS(&x1_, XLD((R(6)+0xf8ull), 4));
    x_MULSS(&x0_, XLD((R(7)+0xf8ull), 4));
    x_ADDSS(&x1_, x0_);
    XST((R(3)+0xf8ull), x1_, 4);
    x2_ = XLD((R(6)+0xfcull), 8);
    x1_ = XLD((R(7)+0xfcull), 8);
    x0_ = x2_;
    XST((R(5)+0xffffffffffffffffull), x1_, 8);
    x_MULSS(&x0_, x7_);
    x4_ = x1_;
    XST((R(5)+0xffffffffffffffffull), x2_, 8);
    x3_ = x1_;
    x_SHUFPS(&x3_, x3_, 85);
    x_MULSS(&x4_, x6_);
    x_MULSS(&x3_, x6_);
    x_ADDSS(&x4_, x0_);
    x0_ = x2_;
    x2_ = XLD((R(7)+0x104ull), 4);
    x_SHUFPS(&x0_, x0_, 85);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(6)+0x104ull), 4);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x2_, x0_);
    x_UNPCKLPS(&x4_, x3_);
    XST((R(3)+0xfcull), x4_, 8);
    XST((R(3)+0x104ull), x2_, 4);
    R(0) = (R(7)+0x108ull);
    rt_ucomi(&F, x8_.f[0], (x6_).f[0]);
    R(1) = (R(6)+0x108ull);
    if (CC_BE(&F)) {
    R(1) = R(0);
    }
    R(0) = (uint32_t)(LD8((R(1))));
    ST8((R(3)+0x108ull), (uint64_t)(uint8_t)R(0));
    x2_ = XLD((R(6)+0x10cull), 8);
    x1_ = XLD((R(7)+0x10cull), 8);
    x0_ = x2_;
    XST((R(5)+0xffffffffffffffffull), x1_, 8);
    x_MULSS(&x0_, x7_);
    x4_ = x1_;
    XST((R(5)+0xffffffffffffffffull), x2_, 8);
    x3_ = x1_;
    x_SHUFPS(&x3_, x3_, 85);
    x_MULSS(&x4_, x6_);
    x_MULSS(&x3_, x6_);
    x_ADDSS(&x4_, x0_);
    x0_ = x2_;
    x2_ = XLD((R(7)+0x114ull), 4);
    x_SHUFPS(&x0_, x0_, 85);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(6)+0x114ull), 4);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x2_, x0_);
    x_UNPCKLPS(&x4_, x3_);
    XST((R(3)+0x10cull), x4_, 8);
    XST((R(3)+0x114ull), x2_, 4);
    R(0) = (R(7)+0x140ull);
    x0_ = x6_;
    R(1) = (R(6)+0x140ull);
    x1_ = x7_;
    if (CC_BE(&F)) {
    R(1) = R(0);
    }
    x2_ = x7_;
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(3)+0x140ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x0_, XLD((R(7)+0x144ull), 4));
    x_MULSS(&x1_, XLD((R(6)+0x144ull), 4));
    x_ADDSS(&x1_, x0_);
    x0_ = x6_;
    XST((R(3)+0x144ull), x1_, 4);
    x_MULSS(&x2_, XLD((R(6)+0x148ull), 4));
    x_MULSS(&x0_, XLD((R(7)+0x148ull), 4));
    x_ADDSS(&x2_, x0_);
    XST((R(3)+0x148ull), x2_, 4);
    R(0) = (R(7)+0x14cull);
    x1_ = x7_;
    R(1) = (R(6)+0x14cull);
    x0_ = x6_;
    if (CC_BE(&F)) {
    R(1) = R(0);
    }
    R(0) = (uint32_t)(LD8((R(1))));
    ST8((R(3)+0x14cull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, XLD((R(6)+0x150ull), 4));
    x_MULSS(&x0_, XLD((R(7)+0x150ull), 4));
    x_ADDSS(&x1_, x0_);
    XST((R(3)+0x150ull), x1_, 4);
    R(0) = (R(7)+0x154ull);
    x1_ = x7_;
    R(1) = (R(6)+0x154ull);
    x0_ = x6_;
    if (CC_BE(&F)) {
    R(1) = R(0);
    }
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(3)+0x154ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x1_, XLD((R(6)+0x158ull), 4));
    x_MULSS(&x0_, XLD((R(7)+0x158ull), 4));
    x_ADDSS(&x1_, x0_);
    XST((R(3)+0x158ull), x1_, 4);
    R(0) = (R(7)+0x94ull);
    R(1) = (R(6)+0x94ull);
    if (CC_BE(&F)) {
    R(1) = R(0);
    }
    R(0) = (uint32_t)(LD8((R(1))));
    ST8((R(3)+0x94ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(7)+0x98ull);
    x1_ = x7_;
    x0_ = x6_;
    R(1) = (R(6)+0x98ull);
    if (CC_BE(&F)) {
    R(1) = R(0);
    }
    x2_ = x7_;
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(3)+0x98ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x0_, XLD((R(7)+0xa0ull), 4));
    x_MULSS(&x1_, XLD((R(6)+0xa0ull), 4));
    x_ADDSS(&x1_, x0_);
    x0_ = x6_;
    XST((R(3)+0xa0ull), x1_, 4);
    x1_ = x7_;
    x_MULSS(&x0_, XLD((R(7)+0xa4ull), 4));
    x_MULSS(&x2_, XLD((R(6)+0xa4ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x6_;
    XST((R(3)+0xa4ull), x2_, 4);
    x_MULSS(&x1_, XLD((R(6)+0xa8ull), 4));
    x_MULSS(&x0_, XLD((R(7)+0xa8ull), 4));
    x_ADDSS(&x1_, x0_);
    XST((R(3)+0xa8ull), x1_, 4);
    R(0) = (R(7)+0x9cull);
    R(1) = (R(6)+0x9cull);
    if (CC_BE(&F)) {
    R(1) = R(0);
    }
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(3)+0x9cull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(7)+0x118ull);
    STS64((R(4)+0x20ull), 0x0ull);
    R(1) = (R(6)+0x118ull);
    x3_ = x6_;
    if (CC_BE(&F)) {
    R(1) = R(0);
    }
    R(8) = (R(5)+0xffffffffffffffefull);
    R(2) = (R(5)+0xffffffffffffffffull);
    R(0) = (uint32_t)(LD8((R(1))));
    R(1) = (R(5)+0xfull);
    ST8((R(3)+0x118ull), (uint64_t)(uint8_t)R(0));
    x0_ = XLD((R(7)+0x11cull), 8);
    R(0) = (uint32_t)(LD32((R(7)+0x124ull)));
    XST((R(5)+0xffffffffffffffefull), x0_, 8);
    x0_ = XLD((R(6)+0x11cull), 8);
    ST32((R(5)+0xfffffffffffffff7ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x124ull)));
    XST((R(5)+0xffffffffffffffffull), x0_, 8);
    ST32((R(5)+0x7ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x4ec727cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_50dab30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(0)), 8);
    R(1) = (uint32_t)(LD32((R(0)+0x8ull)));
    XST((R(3)+0x11cull), x0_, 8);
    ST32((R(3)+0x124ull), (uint64_t)(uint32_t)R(1));
    x3_ = XLD((R(6)+0x128ull), 16);
    x5_ = XLD((R(7)+0x128ull), 16);
    x4_ = x5_;
    x0_ = x3_;
    x_MULSS(&x0_, x7_);
    x2_ = x5_;
    x_SHUFPS(&x2_, x5_, 85);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 170);
    x_SHUFPS(&x5_, x5_, 255);
    x_MULSS(&x4_, x6_);
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x1_, x6_);
    x0_ = x3_;
    x_MULSS(&x5_, x6_);
    x_SHUFPS(&x0_, x3_, 85);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x2_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 170);
    x_SHUFPS(&x3_, x3_, 255);
    x_MULSS(&x3_, x7_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x1_, x0_);
    x_SHUFPS(&x4_, x4_, 225);
    x0_ = x6_;
    memcpy(&x4_, &x2_, 4);
    x2_ = x7_;
    x_SHUFPS(&x4_, x4_, 198);
    memcpy(&x4_, &x1_, 4);
    x1_ = x7_;
    x_SHUFPS(&x4_, x4_, 39);
    memcpy(&x4_, &x5_, 4);
    x_SHUFPS(&x4_, x4_, 57);
    XST((R(3)+0x128ull), x4_, 16);
    x_MULSS(&x0_, XLD((R(7)+0x138ull), 4));
    x_MULSS(&x1_, XLD((R(6)+0x138ull), 4));
    XST((R(5)+0xfull), x4_, 16);
    x_ADDSS(&x1_, x0_);
    x0_ = x6_;
    XST((R(3)+0x138ull), x1_, 4);
    x_MULSS(&x2_, XLD((R(6)+0x13cull), 4));
    x_MULSS(&x0_, XLD((R(7)+0x13cull), 4));
    x_ADDSS(&x2_, x0_);
    XST((R(3)+0x13cull), x2_, 4);
    R(0) = (R(7)+0x15cull);
    rt_ucomi(&F, x8_.f[0], (x6_).f[0]);
    R(1) = (R(6)+0x15cull);
    if (CC_BE(&F)) {
    R(1) = R(0);
    }
    R(0) = (uint32_t)(LD8((R(1))));
    ST8((R(3)+0x15cull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(7)+0x15dull);
    x1_ = x7_;
    x0_ = x6_;
    R(1) = (R(6)+0x15dull);
    x2_ = x7_;
    if (CC_BE(&F)) {
    R(1) = R(0);
    }
    R(0) = (uint32_t)(LD8((R(1))));
    ST8((R(3)+0x15dull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x0_, XLD((R(7)+0x160ull), 4));
    x_MULSS(&x1_, XLD((R(6)+0x160ull), 4));
    x_ADDSS(&x1_, x0_);
    x0_ = x6_;
    XST((R(3)+0x160ull), x1_, 4);
    x1_ = x7_;
    x_MULSS(&x0_, XLD((R(7)+0x164ull), 4));
    x_MULSS(&x2_, XLD((R(6)+0x164ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x6_;
    XST((R(3)+0x164ull), x2_, 4);
    x2_ = x7_;
    x_MULSS(&x0_, XLD((R(7)+0x168ull), 4));
    x_MULSS(&x1_, XLD((R(6)+0x168ull), 4));
    x_ADDSS(&x1_, x0_);
    x0_ = x6_;
    XST((R(3)+0x168ull), x1_, 4);
    x_MULSS(&x2_, XLD((R(6)+0x16cull), 4));
    x_MULSS(&x0_, XLD((R(7)+0x16cull), 4));
    x_ADDSS(&x2_, x0_);
    XST((R(3)+0x16cull), x2_, 4);
    x3_ = XLD((R(6)+0x170ull), 16);
    x5_ = XLD((R(7)+0x170ull), 16);
    x4_ = x5_;
    x0_ = x3_;
    x_MULSS(&x0_, x7_);
    x2_ = x5_;
    x_SHUFPS(&x2_, x5_, 85);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 170);
    x_SHUFPS(&x5_, x5_, 255);
    x_MULSS(&x4_, x6_);
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x1_, x6_);
    x0_ = x3_;
    x_MULSS(&x5_, x6_);
    x_SHUFPS(&x0_, x3_, 85);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x2_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 170);
    x_SHUFPS(&x3_, x3_, 255);
    x_MULSS(&x3_, x7_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x1_, x0_);
    x_SHUFPS(&x4_, x4_, 225);
    x0_ = x6_;
    memcpy(&x4_, &x2_, 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x4_, x4_, 198);
    R(1) = R(3);
    memcpy(&x4_, &x1_, 4);
    x1_ = x7_;
    x_SHUFPS(&x4_, x4_, 39);
    memcpy(&x4_, &x5_, 4);
    x_SHUFPS(&x4_, x4_, 57);
    XST((R(3)+0x170ull), x4_, 16);
    x_MULSS(&x1_, XLD((R(6)+0x180ull), 4));
    x_MULSS(&x0_, XLD((R(7)+0x180ull), 4));
    x_ADDSS(&x1_, x0_);
    XST((R(3)+0x180ull), x1_, 4);
    x_MULSS(&x7_, XLD((R(6)+0x188ull), 4));
    x_MULSS(&x6_, XLD((R(7)+0x188ull), 4));
    x_ADDSS(&x7_, x6_);
    XST((R(3)+0x188ull), x7_, 4);
    x8_ = XLDS((R(4)+0x60ull), 16);
    R(11) = (R(4)+0x90ull);
    R(3) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(7) = LD64((R(11)+0x28ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    R(14) = LDS64((R(4)+0xa0ull));
    x7_ = XLDS((R(4)+0x70ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; TAIL F_4ec7680(c); return;
L_4ec7529:
    R(4) -= 8; STS64(R(4), 0x4ec752eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_trap(c, 0x4ec752eull, "int3"); return;
}

void F_4ec7530(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_4ec7530:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61b1ce2ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_NE(&F)) { goto L_4ec7589; }
    goto L_4ec7546;
L_4ec7546:
    R(1) = 0x5f8afd8ull;
    R(4) -= 8; STS64(R(4), 0x4ec7552ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = 0x5f3f8a8ull;
    R(4) -= 8; STS64(R(4), 0x4ec755eull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = 0x5f3f988ull;
    R(4) -= 8; STS64(R(4), 0x4ec756aull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = 0x5f3a220ull;
    R(4) -= 8; STS64(R(4), 0x4ec7576ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = 0x5f3a140ull;
    R(4) -= 8; STS64(R(4), 0x4ec7582ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST8(0x61b1ce2ull, 0x1ull);
    goto L_4ec7589;
L_4ec7589:
    R(1) = LD64(0x5f8afd8ull);
    R(7) = LD64((R(3)+0x38ull));
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4ec75a2; }
    goto L_4ec759d;
L_4ec759d:
    R(4) -= 8; STS64(R(4), 0x4ec75a2ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_4ec75a2;
L_4ec75a2:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x4ec75afull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_50e5a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec75d6; }
    goto L_4ec75b3;
L_4ec75b3:
    R(2) = LD64(0x5f3f8a8ull);
    R(1) = LD64(0x5f3a140ull);
    R(4) -= 8; STS64(R(4), 0x4ec75c6ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_33184e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (R(3)+0x38ull);
    ST64((R(3)+0x38ull), R(0));
    R(2) = R(0);
    R(4) -= 8; STS64(R(4), 0x4ec75d6ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_4ec75d6;
L_4ec75d6:
    R(1) = LD64(0x5f8afd8ull);
    R(7) = LD64((R(3)+0x58ull));
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4ec75ef; }
    goto L_4ec75ea;
L_4ec75ea:
    R(4) -= 8; STS64(R(4), 0x4ec75efull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_4ec75ef;
L_4ec75ef:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x4ec75fcull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_50e5a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec7623; }
    goto L_4ec7600;
L_4ec7600:
    R(2) = LD64(0x5f3f988ull);
    R(1) = LD64(0x5f3a220ull);
    R(4) -= 8; STS64(R(4), 0x4ec7613ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_33184e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (R(3)+0x58ull);
    ST64((R(3)+0x58ull), R(0));
    R(2) = R(0);
    R(4) -= 8; STS64(R(4), 0x4ec7623ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_4ec7623;
L_4ec7623:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; TAIL F_4ec7680(c); return;
}

void F_4ec7640(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_4ec7640:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x4ec7650ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_4ec7680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = LD64((R(3)+0x190ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec7675; }
    goto L_4ec765a;
L_4ec765a:
    R(1) = LD64((R(3)+0x190ull));
    R(0) = LD64((R(1)+0x18ull));
    R(2) = LD64((R(1)+0x28ull));
    R(1) = LD64((R(1)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_4ec7675:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_4ec7680(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_4ec7680:
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61b1ce3ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(1);
    XSTS((R(4)+0x90ull), x6_, 16);
    if (CC_NE(&F)) { goto L_4ec76ec; }
    goto L_4ec769d;
L_4ec769d:
    R(1) = 0x5f49750ull;
    R(4) -= 8; STS64(R(4), 0x4ec76a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = 0x5f4e970ull;
    R(4) -= 8; STS64(R(4), 0x4ec76b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = 0x5f34fd8ull;
    R(4) -= 8; STS64(R(4), 0x4ec76c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = 0x5f75248ull;
    R(4) -= 8; STS64(R(4), 0x4ec76cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = 0x5f8afd8ull;
    R(4) -= 8; STS64(R(4), 0x4ec76d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = 0x5f42b38ull;
    R(4) -= 8; STS64(R(4), 0x4ec76e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST8(0x61b1ce3ull, 0x1ull);
    goto L_4ec76ec;
L_4ec76ec:
    x0_ = XLD((R(7)+0x84ull), 4);
    x_XORPS(&x6_, x6_);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_4ec76ff; }
    goto L_4ec76fc;
L_4ec76fc:
    x_XORPS(&x0_, x0_);
    goto L_4ec76ff;
L_4ec76ff:
    x1_ = XLD((R(7)+0x6cull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    XST((R(7)+0x84ull), x0_, 4);
    if (CC_BE(&F)) { goto L_4ec7714; }
    goto L_4ec7711;
L_4ec7711:
    x_XORPS(&x1_, x1_);
    goto L_4ec7714;
L_4ec7714:
    x2_ = XLD((R(7)+0x48ull), 4);
    x0_ = XLDS(0x53d6bc8ull, 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    XST((R(7)+0x6cull), x1_, 4);
    if (CC_BE(&F)) { goto L_4ec772e; }
    goto L_4ec772b;
L_4ec772b:
    x2_ = x0_;
    goto L_4ec772e;
L_4ec772e:
    x1_ = XLD((R(7)+0x4cull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    XST((R(7)+0x48ull), x2_, 4);
    if (CC_BE(&F)) { goto L_4ec7740; }
    goto L_4ec773d;
L_4ec773d:
    x_XORPS(&x1_, x1_);
    goto L_4ec7740;
L_4ec7740:
    x2_ = XLD((R(7)+0x60ull), 4);
    XST((R(7)+0x4cull), x1_, 4);
    x1_ = XLDS(0x53d6d20ull, 4);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_4ec775a; }
    goto L_4ec7757;
L_4ec7757:
    x1_ = x2_;
    goto L_4ec775a;
L_4ec775a:
    x2_ = XLD((R(7)+0x1cull), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    XST((R(7)+0x60ull), x1_, 4);
    if (CC_A(&F)) { goto L_4ec776c; }
    goto L_4ec7769;
L_4ec7769:
    x0_ = x2_;
    goto L_4ec776c;
L_4ec776c:
    x1_ = XLD((R(7)+0x20ull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    XST((R(7)+0x1cull), x0_, 4);
    if (CC_BE(&F)) { goto L_4ec777e; }
    goto L_4ec777b;
L_4ec777b:
    x_XORPS(&x1_, x1_);
    goto L_4ec777e;
L_4ec777e:
    x0_ = XLD((R(7)+0xa0ull), 4);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    XST((R(7)+0x20ull), x1_, 4);
    if (CC_BE(&F)) { goto L_4ec7793; }
    goto L_4ec7790;
L_4ec7790:
    x_XORPS(&x0_, x0_);
    goto L_4ec7793;
L_4ec7793:
    XST((R(7)+0xa0ull), x0_, 4);
    x0_ = XLD((R(7)+0x7cull), 4);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_4ec77a8; }
    goto L_4ec77a5;
L_4ec77a5:
    x_XORPS(&x0_, x0_);
    goto L_4ec77a8;
L_4ec77a8:
    STS64((R(4)+0xb0ull), R(3));
    STS64((R(4)+0xc0ull), R(6));
    XSTS((R(4)+0x80ull), x7_, 16);
    { uint64_t a_ = LD64((R(7)+0xc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    XST((R(7)+0x7cull), x0_, 4);
    if (CC_NE(&F)) { goto L_4ec78d0; }
    goto L_4ec77d3;
L_4ec77d3:
    R(1) = LD64(0x5f34fd8ull);
    R(4) -= 8; STS64(R(4), 0x4ec77dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_2710f10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(0);
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x4ec77ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_50c91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(7)+0xc0ull);
    ST64((R(7)+0xc0ull), R(3));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x4ec7802ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64(0x5f4e970ull);
    R(2) = (uint32_t)(0x2ull);
    R(6) = LD64((R(7)+0xc0ull));
    R(4) -= 8; STS64(R(4), 0x4ec781aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = R(0);
    x7_ = XLDS(0x53d7670ull, 16);
    R(2) = (R(4)+0x40ull);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x40ull), x7_, 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0x50ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    x_XORPS(&x2_, x2_);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4ec784eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_50c8d10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec7e90; }
    goto L_4ec7857;
L_4ec7857:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4ec7e8a; }
    goto L_4ec7861;
L_4ec7861:
    x0_ = XLDS((R(4)+0x50ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    ST32((R(3)+0x30ull), (uint64_t)(uint32_t)R(0));
    x2_ = XLDS(0x53d6bccull, 4);
    R(2) = (R(4)+0x40ull);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x40ull), x7_, 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0x68ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x68ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4ec789full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_50c8d10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_4ec7e8a; }
    goto L_4ec78a9;
L_4ec78a9:
    x0_ = XLDS((R(4)+0x68ull), 16);
    XST((R(3)+0x34ull), x0_, 16);
    R(0) = (uint32_t)(LDS32((R(4)+0x78ull)));
    ST32((R(3)+0x44ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec7e90; }
    goto L_4ec78c2;
L_4ec78c2:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(3);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x4ec78d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_50c9290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_4ec78d0;
L_4ec78d0:
    x1_ = XLD((R(7)+0x8cull), 4);
    x0_ = XLDS(0x53d6d18ull, 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_4ec78e8; }
    goto L_4ec78e5;
L_4ec78e5:
    x0_ = x1_;
    goto L_4ec78e8;
L_4ec78e8:
    XST((R(7)+0x8cull), x0_, 4);
    x0_ = XLD((R(7)+0xc8ull), 4);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_4ec7900; }
    goto L_4ec78fd;
L_4ec78fd:
    x_XORPS(&x0_, x0_);
    goto L_4ec7900;
L_4ec7900:
    x1_ = XLD((R(7)+0x13cull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    XST((R(7)+0xc8ull), x0_, 4);
    if (CC_BE(&F)) { goto L_4ec7918; }
    goto L_4ec7915;
L_4ec7915:
    x_XORPS(&x1_, x1_);
    goto L_4ec7918;
L_4ec7918:
    x0_ = XLD((R(7)+0x138ull), 4);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    XST((R(7)+0x13cull), x1_, 4);
    if (CC_BE(&F)) { goto L_4ec7930; }
    goto L_4ec792d;
L_4ec792d:
    x_XORPS(&x0_, x0_);
    goto L_4ec7930;
L_4ec7930:
    XST((R(7)+0x138ull), x0_, 4);
    x0_ = XLD((R(7)+0x158ull), 4);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_4ec7948; }
    goto L_4ec7945;
L_4ec7945:
    x_XORPS(&x0_, x0_);
    goto L_4ec7948;
L_4ec7948:
    x7_ = XLD((R(7)+0x148ull), 4);
    XST((R(7)+0x158ull), x0_, 4);
    R(1) = LD64(0x5f75248ull);
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4ec796d; }
    goto L_4ec7968;
L_4ec7968:
    R(4) -= 8; STS64(R(4), 0x4ec796dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_4ec796d;
L_4ec796d:
    { uint64_t a_ = LD8(0x61b1d1full), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4ec7989; }
    goto L_4ec7976;
L_4ec7976:
    R(1) = 0x5f75168ull;
    R(4) -= 8; STS64(R(4), 0x4ec7982ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST8(0x61b1d1full, 0x1ull);
    goto L_4ec7989;
L_4ec7989:
    R(1) = LD64(0x5f75168ull);
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4ec799e; }
    goto L_4ec7999;
L_4ec7999:
    R(4) -= 8; STS64(R(4), 0x4ec799eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_4ec799e;
L_4ec799e:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = x7_;
    x_XORPS(&x0_, x0_);
    R(4) -= 8; STS64(R(4), 0x4ec79acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_4066110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(7)+0x160ull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    XST((R(7)+0x148ull), x0_, 4);
    if (CC_BE(&F)) { goto L_4ec79c4; }
    goto L_4ec79c1;
L_4ec79c1:
    x_XORPS(&x1_, x1_);
    goto L_4ec79c4;
L_4ec79c4:
    x0_ = XLD((R(7)+0x164ull), 4);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    XST((R(7)+0x160ull), x1_, 4);
    if (CC_BE(&F)) { goto L_4ec79dc; }
    goto L_4ec79d9;
L_4ec79d9:
    x_XORPS(&x0_, x0_);
    goto L_4ec79dc;
L_4ec79dc:
    x1_ = XLD((R(7)+0x168ull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    XST((R(7)+0x164ull), x0_, 4);
    if (CC_BE(&F)) { goto L_4ec79f4; }
    goto L_4ec79f1;
L_4ec79f1:
    x_XORPS(&x1_, x1_);
    goto L_4ec79f4;
L_4ec79f4:
    x0_ = XLD((R(7)+0x16cull), 4);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    XST((R(7)+0x168ull), x1_, 4);
    if (CC_BE(&F)) { goto L_4ec7a0c; }
    goto L_4ec7a09;
L_4ec7a09:
    x_XORPS(&x0_, x0_);
    goto L_4ec7a0c;
L_4ec7a0c:
    x1_ = XLD((R(7)+0x180ull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    XST((R(7)+0x16cull), x0_, 4);
    if (CC_A(&F)) { goto L_4ec7a24; }
    goto L_4ec7a21;
L_4ec7a21:
    x6_ = x1_;
    goto L_4ec7a24;
L_4ec7a24:
    STS64((R(4)+0xb8ull), R(5));
    STS64((R(4)+0xc8ull), R(14));
    { uint64_t a_ = LD8((R(7)+0xbcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = (uint32_t)(0x20ull);
    x7_ = XLDS(0x53d6c34ull, 4);
    XST((R(7)+0x180ull), x6_, 4);
    x6_ = XLDS(0x54e3eecull, 4);
    if (CC_E(&F)) { goto L_4ec7c52; }
    goto L_4ec7a5e;
L_4ec7a5e:
    R(1) = LD64(0x5f8afd8ull);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(3) = LD64((R(7)+0x198ull));
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4ec7a7d; }
    goto L_4ec7a78;
L_4ec7a78:
    R(4) -= 8; STS64(R(4), 0x4ec7a7dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_4ec7a7d;
L_4ec7a7d:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x4ec7a8aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_50e5a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec7afc; }
    goto L_4ec7a8e;
L_4ec7a8e:
    R(1) = LD64(0x5f42b38ull);
    R(4) -= 8; STS64(R(4), 0x4ec7a9aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_2710f10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(4)+0x30ull), 0x0ull);
    R(9) = (uint32_t)(0x4ull);
    STS8((R(4)+0x28ull), 0x1ull);
    R(8) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(14));
    R(1) = R(0);
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x4ec7ac6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_50d7920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(7)+0x198ull);
    ST64((R(7)+0x198ull), R(3));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x4ec7adcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(7)+0x198ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec7e84; }
    goto L_4ec7aec;
L_4ec7aec:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x4ec7af9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_50d99f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_4ec7afc;
L_4ec7afc:
    { uint64_t a_ = LD64((R(7)+0x1a8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec7b12; }
    goto L_4ec7b06;
L_4ec7b06:
    R(0) = LD64((R(7)+0x1a8ull));
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec7b39; }
    goto L_4ec7b12;
L_4ec7b12:
    R(1) = LD64(0x5f49750ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x4ec7b20ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(7)+0x1a8ull);
    ST64((R(7)+0x1a8ull), R(0));
    R(2) = R(0);
    R(4) -= 8; STS64(R(4), 0x4ec7b36ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_4ec7b39;
L_4ec7b39:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(6);
    goto L_4ec7b40;
L_4ec7b40:
    R(2) = LD64((R(7)+0xc0ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec7e84; }
    goto L_4ec7b50;
L_4ec7b50:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (R(4)+0x40ull);
    x_CVTDQ2PS(&x2_, x2_);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x2_, x6_);
    R(4) -= 8; STS64(R(4), 0x4ec7b68ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_50c9000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(7)+0x1a8ull));
    R(2) = R(0);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec7e84; }
    goto L_4ec7b7b;
L_4ec7b7b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_4ec7e96; }
    goto L_4ec7b84;
L_4ec7b84:
    x2_ = XLD((R(1)+R(5)), 16);
    x5_ = XLD((R(0)), 16);
    x4_ = x5_;
    x3_ = x5_;
    x_SHUFPS(&x4_, x5_, 85);
    x_SUBSS(&x3_, x2_);
    x1_ = x5_;
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    x_SHUFPS(&x1_, x5_, 170);
    x_SUBSS(&x4_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x5_, x5_, 255);
    x_SHUFPS(&x0_, x2_, 170);
    x_SHUFPS(&x2_, x2_, 255);
    x_SUBSS(&x1_, x0_);
    x_SUBSS(&x5_, x2_);
    x_MULSS(&x4_, x4_);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x3_, x3_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x4_, x3_);
    x_MULSS(&x5_, x5_);
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x4_, x5_);
    rt_ucomi(&F, x7_.f[0], (x4_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4ec7c09; }
    goto L_4ec7bea;
L_4ec7bea:
    R(0) = R(1);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec7e84; }
    goto L_4ec7bf6;
L_4ec7bf6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_4ec7e96; }
    goto L_4ec7bff;
L_4ec7bff:
    x0_ = XLD((R(2)), 16);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(0x1ull);
    XST((R(1)+R(5)), x0_, 16);
    goto L_4ec7c09;
L_4ec7c09:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(5), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x4ec7c11ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_4ec7b40; }
    goto L_4ec7c17;
L_4ec7c17:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec7c52; }
    goto L_4ec7c1c;
L_4ec7c1c:
    R(1) = LD64((R(7)+0x198ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec7e84; }
    goto L_4ec7c2c;
L_4ec7c2c:
    R(2) = LD64((R(7)+0x1a8ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4ec7c3bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_50d70b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(7)+0x198ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec7e84; }
    goto L_4ec7c4b;
L_4ec7c4b:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4ec7c52ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_50d5ea0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_4ec7c52;
L_4ec7c52:
    { uint64_t a_ = LD8((R(7)+0xccull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec7e4b; }
    goto L_4ec7c5f;
L_4ec7c5f:
    R(1) = LD64(0x5f8afd8ull);
    R(5) = (R(5) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(3) = LD64((R(7)+0x1a0ull));
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4ec7c7e; }
    goto L_4ec7c79;
L_4ec7c79:
    R(4) -= 8; STS64(R(4), 0x4ec7c7eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_4ec7c7e;
L_4ec7c7e:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x4ec7c8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_50e5a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec7cfd; }
    goto L_4ec7c8f;
L_4ec7c8f:
    R(1) = LD64(0x5f42b38ull);
    R(4) -= 8; STS64(R(4), 0x4ec7c9bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_2710f10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(4)+0x30ull), 0x0ull);
    R(9) = (uint32_t)(0x4ull);
    STS8((R(4)+0x28ull), 0x1ull);
    R(8) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(5));
    R(1) = R(0);
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x4ec7cc7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_50d7920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(7)+0x1a0ull);
    ST64((R(7)+0x1a0ull), R(3));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x4ec7cddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(7)+0x1a0ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec7e84; }
    goto L_4ec7ced;
L_4ec7ced:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x4ec7cfaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_50d99f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(5) = (R(5) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_4ec7cfd;
L_4ec7cfd:
    { uint64_t a_ = LD64((R(7)+0x1b0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec7d13; }
    goto L_4ec7d07;
L_4ec7d07:
    R(0) = LD64((R(7)+0x1b0ull));
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec7d3a; }
    goto L_4ec7d13;
L_4ec7d13:
    R(1) = LD64(0x5f49750ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x4ec7d21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(7)+0x1b0ull);
    ST64((R(7)+0x1b0ull), R(0));
    R(2) = R(0);
    R(4) -= 8; STS64(R(4), 0x4ec7d37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(5) = (R(5) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_4ec7d3a;
L_4ec7d3a:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_4ec7d40;
L_4ec7d40:
    R(2) = LD64((R(7)+0xd0ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec7e84; }
    goto L_4ec7d50;
L_4ec7d50:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (R(4)+0x40ull);
    x_CVTDQ2PS(&x2_, x2_);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x2_, x6_);
    R(4) -= 8; STS64(R(4), 0x4ec7d68ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_50c9000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(7)+0x1b0ull));
    R(2) = R(0);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec7e84; }
    goto L_4ec7d7b;
L_4ec7d7b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_4ec7e96; }
    goto L_4ec7d84;
L_4ec7d84:
    x2_ = XLD((R(1)+R(6)), 16);
    x5_ = XLD((R(0)), 16);
    x4_ = x5_;
    x3_ = x5_;
    x_SHUFPS(&x4_, x5_, 85);
    x_SUBSS(&x3_, x2_);
    x1_ = x5_;
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    x_SHUFPS(&x1_, x5_, 170);
    x_SUBSS(&x4_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x5_, x5_, 255);
    x_SHUFPS(&x0_, x2_, 170);
    x_SHUFPS(&x2_, x2_, 255);
    x_SUBSS(&x1_, x0_);
    x_SUBSS(&x5_, x2_);
    x_MULSS(&x4_, x4_);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x3_, x3_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x4_, x3_);
    x_MULSS(&x5_, x5_);
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x4_, x5_);
    rt_ucomi(&F, x7_.f[0], (x4_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4ec7e09; }
    goto L_4ec7dea;
L_4ec7dea:
    R(0) = R(1);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec7e84; }
    goto L_4ec7df6;
L_4ec7df6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_4ec7e96; }
    goto L_4ec7dff;
L_4ec7dff:
    x0_ = XLD((R(2)), 16);
    R(5) = (R(5) & ~0xFFull) | (uint8_t)(0x1ull);
    XST((R(1)+R(6)), x0_, 16);
    goto L_4ec7e09;
L_4ec7e09:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x4ec7e12ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_4ec7d40; }
    goto L_4ec7e18;
L_4ec7e18:
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec7e4b; }
    goto L_4ec7e1d;
L_4ec7e1d:
    R(1) = LD64((R(7)+0x1a0ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec7e84; }
    goto L_4ec7e29;
L_4ec7e29:
    R(2) = LD64((R(7)+0x1b0ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4ec7e38ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_50d70b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(7)+0x1a0ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4ec7e84; }
    goto L_4ec7e44;
L_4ec7e44:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x4ec7e4bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_50d5ea0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_4ec7e4b;
L_4ec7e4b:
    R(5) = LDS64((R(4)+0xb8ull));
    R(14) = LDS64((R(4)+0xc8ull));
    x7_ = XLDS((R(4)+0x80ull), 16);
    R(6) = LDS64((R(4)+0xc0ull));
    R(3) = LDS64((R(4)+0xb0ull));
    x6_ = XLDS((R(4)+0x90ull), 16);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_4ec7e84:
    R(4) -= 8; STS64(R(4), 0x4ec7e89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_trap(c, 0x4ec7e89ull, "int3"); return;
L_4ec7e8a:
    R(4) -= 8; STS64(R(4), 0x4ec7e8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_trap(c, 0x4ec7e8full, "int3"); return;
L_4ec7e90:
    R(4) -= 8; STS64(R(4), 0x4ec7e95ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_trap(c, 0x4ec7e95ull, "int3"); return;
L_4ec7e96:
    R(4) -= 8; STS64(R(4), 0x4ec7e9bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_trap(c, 0x4ec7e9bull, "int3"); return;
}

void F_4ec7ea0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_4ec7ea0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61b1ce5ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4ec7eda; }
    goto L_4ec7eaf;
L_4ec7eaf:
    R(1) = 0x5f5cff0ull;
    R(4) -= 8; STS64(R(4), 0x4ec7ebbull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5fa2508ull;
    R(4) -= 8; STS64(R(4), 0x4ec7ec7ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f62db0ull;
    R(4) -= 8; STS64(R(4), 0x4ec7ed3ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST8(0x61b1ce5ull, 0x1ull);
    goto L_4ec7eda;
L_4ec7eda:
    R(1) = LD64(0x5fa2508ull);
    R(4) -= 8; STS64(R(4), 0x4ec7ee6ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_2710f10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = LD64(0x5f5cff0ull);
    R(1) = R(0);
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x4ec7ef8ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_3402320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f62db0ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST64((R(2)), R(3));
    R(2) = R(3);
    R(1) = LD64(0x5f62db0ull);
    R(1) = LD64((R(1)+0xb8ull));
    R(4) -= 8; STS64(R(4), 0x4ec7f1full); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5fa2508ull);
    R(4) -= 8; STS64(R(4), 0x4ec7f2bull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_2710f10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = LD64(0x5f5cff0ull);
    R(1) = R(0);
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x4ec7f3dull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_3402320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x5f62db0ull);
    R(2) = LD64((R(1)+0xb8ull));
    ST64((R(2)+0x8ull), R(3));
    R(2) = R(3);
    R(1) = LD64(0x5f62db0ull);
    R(1) = LD64((R(1)+0xb8ull));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    rt_xfl = rt_flags(&F); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; TAIL F_275e4b0(c); return;
}

void F_4ec7f70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_4ec7f70:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    ST32((R(1)+0x18ull), 0x6ull);
    ST32((R(1)+0x1cull), 0x3dcccccdull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)+0x20ull), 0x3f000000ull);
    ST32((R(1)+0x24ull), 0x3f800000ull);
    ST32((R(1)+0x28ull), 0xc1cull);
    ST32((R(1)+0x40ull), 0x100ull);
    ST32((R(1)+0x44ull), 0x3f800000ull);
    ST32((R(1)+0x48ull), 0x41700000ull);
    ST32((R(1)+0x4cull), 0x3f800000ull);
    ST32((R(1)+0x60ull), 0x3eb33333ull);
    ST32((R(1)+0x64ull), 0x3f000000ull);
    ST32((R(1)+0x68ull), 0xbf000000ull);
    ST32((R(1)+0x6cull), 0x3f800000ull);
    ST32((R(1)+0x74ull), 0x3d4ccccdull);
    ST32((R(1)+0x88ull), 0x3f6e147bull);
    ST32((R(1)+0x8cull), 0x461c4000ull);
    ST32((R(1)+0x98ull), 0x80ull);
    R(1) = (uint32_t)(0xffffffffull);
    R(4) -= 8; STS64(R(4), 0x4ec8005ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_50e2730(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = XLDS(0x53d6ce0ull, 4);
    ST32((R(3)+0x9cull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x40ull), 0x0ull);
    STS32((R(4)+0x40ull), 0xffe3e3e3ull);
    R(0) = (uint32_t)(LDS32((R(4)+0x40ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(1));
    ST32((R(3)+0xa0ull), 0x41c80000ull);
    ST32((R(3)+0xa8ull), 0x43160000ull);
    STS32((R(4)+0x20ull), 0x3f63e3e4ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { unsigned n_ = (unsigned)(0x18ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    x_CVTDQ2PS(&x2_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x3_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_CVTDQ2PS(&x3_, x3_);
    x_DIVSS(&x1_, x0_);
    x_DIVSS(&x3_, x0_);
    x_DIVSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 16);
    ST32((R(3)+0xc8ull), 0x447a0000ull);
    ST32((R(3)+0xd8ull), 0x3f800000ull);
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x2_, 4);
    ST32((R(3)+0xdcull), 0x3f800000ull);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x1_, 4);
    ST32((R(3)+0xf0ull), 0x3f23126full);
    x_SHUFPS(&x0_, x0_, 39);
    memcpy(&x0_, &x3_, 4);
    ST32((R(3)+0xf4ull), 0x3edb22d1ull);
    x_SHUFPS(&x0_, x0_, 57);
    x_XORPS(&x3_, x3_);
    XST((R(3)+0xacull), x0_, 16);
    ST32((R(3)+0xf8ull), 0x3f3ae148ull);
    x0_ = XLDS(0x54e4400ull, 16);
    XST((R(3)+0xe0ull), x0_, 16);
    ST8((R(3)+0x118ull), 0x1ull);
    x0_ = XLDS(0x53d78c0ull, 4);
    x_UNPCKLPS(&x0_, x3_);
    XST((R(3)+0xfcull), x0_, 8);
    x0_ = XLDS(0x53d78c0ull, 4);
    x_UNPCKLPS(&x0_, x3_);
    XST((R(3)+0x10cull), x0_, 8);
    XST((R(3)+0x114ull), x3_, 4);
    XST((R(3)+0x104ull), x3_, 4);
    { uint64_t a_ = LD8(0x61a0ab5ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4ec8146; }
    goto L_4ec8133;
L_4ec8133:
    R(1) = 0x5f5daa8ull;
    R(4) -= 8; STS64(R(4), 0x4ec813full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    ST8(0x61a0ab5ull, 0x1ull);
    goto L_4ec8146;
L_4ec8146:
    R(0) = LD64(0x5f5daa8ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(0)+0xb8ull));
    x0_ = XLD((R(1)+0x18ull), 8);
    R(0) = (uint32_t)(LD32((R(1)+0x20ull)));
    R(1) = R(3);
    XST((R(3)+0x11cull), x0_, 8);
    x0_ = XLDS(0x54e4410ull, 16);
    XST((R(3)+0x128ull), x0_, 16);
    ST32((R(3)+0x124ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS(0x54e43f0ull, 16);
    XST((R(3)+0x170ull), x0_, 16);
    ST32((R(3)+0x138ull), 0x3f800000ull);
    ST32((R(3)+0x144ull), 0x42000000ull);
    ST32((R(3)+0x148ull), 0x3ecccccdull);
    ST32((R(3)+0x150ull), 0x3f000000ull);
    ST32((R(3)+0x158ull), 0x437a0000ull);
    ST32((R(3)+0x160ull), 0x447a0000ull);
    ST32((R(3)+0x164ull), 0x3f000000ull);
    ST32((R(3)+0x168ull), 0x457a0000ull);
    ST32((R(3)+0x16cull), 0x3f000000ull);
    ST32((R(3)+0x180ull), 0x3ecccccdull);
    ST32((R(3)+0x184ull), 0xbb7ull);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; TAIL F_50ea5d0(c); return;
}
