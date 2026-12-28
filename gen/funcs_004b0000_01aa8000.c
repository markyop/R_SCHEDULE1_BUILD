#define LIFTED 1
#include "rt.h"
void F_18901a0(CPU* __restrict);
void F_18db240(CPU* __restrict);
void F_18fc400(CPU* __restrict);
void F_18fc4d0(CPU* __restrict);
void F_18fc4e0(CPU* __restrict);
void F_18fc640(CPU* __restrict);
void F_1a67370(CPU* __restrict);
void F_1a67b20(CPU* __restrict);
void F_1a67ca0(CPU* __restrict);
void F_1a696f0(CPU* __restrict);
void F_1a6c820(CPU* __restrict);
void F_1a6c880(CPU* __restrict);
void F_1a6c8e0(CPU* __restrict);
void F_1a6c960(CPU* __restrict);
void F_1a6cbb0(CPU* __restrict);
void F_1a6cbf0(CPU* __restrict);
void F_1a7e4b0(CPU* __restrict);
void F_1a7fe00(CPU* __restrict);
void F_1a96c90(CPU* __restrict);
void F_1aa5530(CPU* __restrict);
void F_1aa5c40(CPU* __restrict);
void F_1aa7c30(CPU* __restrict);
void F_1aa7f50(CPU* __restrict);
void F_1aa83c0(CPU* __restrict);
void F_1aa84b0(CPU* __restrict);
void F_1aa8850(CPU* __restrict);
void F_1aa8990(CPU* __restrict);
void F_1aa8dd0(CPU* __restrict);
void F_1aa8e90(CPU* __restrict);
void F_1aa8f70(CPU* __restrict);
void F_1aa9350(CPU* __restrict);
void F_1aa93a0(CPU* __restrict);
void F_1aa9460(CPU* __restrict);
void F_1aa9590(CPU* __restrict);
void F_1aa98a0(CPU* __restrict);
void F_1aa9d10(CPU* __restrict);
void F_1aa9db0(CPU* __restrict);
void F_1aa9e70(CPU* __restrict);
void F_1aa9fb0(CPU* __restrict);
void F_1aaa0e0(CPU* __restrict);
void F_1aaa1a0(CPU* __restrict);
void F_1aaa1c0(CPU* __restrict);
void F_1aaa300(CPU* __restrict);
void F_1aaa3b0(CPU* __restrict);
void F_1aaa5a0(CPU* __restrict);
void F_1aaa620(CPU* __restrict);
void F_1aaa6c0(CPU* __restrict);
void F_1aaad18(CPU* __restrict);
void F_1aaad30(CPU* __restrict);
void F_1aaad90(CPU* __restrict);
void F_1aaade0(CPU* __restrict);
void F_1aab0b0(CPU* __restrict);
void F_1aab1f0(CPU* __restrict);
void F_1aab3d0(CPU* __restrict);
void F_1aab4e0(CPU* __restrict);
void F_1aab7f0(CPU* __restrict);
void F_1aabdf0(CPU* __restrict);
void F_1aabf90(CPU* __restrict);
void F_1aac3b0(CPU* __restrict);
void F_1aac4d0(CPU* __restrict);
void F_1aace10(CPU* __restrict);
void F_1aad190(CPU* __restrict);
void F_1aad640(CPU* __restrict);
void F_1aad6c0(CPU* __restrict);
void F_1aad790(CPU* __restrict);
void F_1aad8d0(CPU* __restrict);
void F_1aad8e0(CPU* __restrict);
void F_1aadb10(CPU* __restrict);
void F_1aadb50(CPU* __restrict);
void F_1aadbe0(CPU* __restrict);
void F_1aadc50(CPU* __restrict);
void F_1aadc60(CPU* __restrict);
void F_1aadc70(CPU* __restrict);
void F_1aadcc0(CPU* __restrict);
void F_1aadd20(CPU* __restrict);
void F_1aade90(CPU* __restrict);
void F_1aadff0(CPU* __restrict);
void F_1aae010(CPU* __restrict);
void F_1aae030(CPU* __restrict);
void F_1aae080(CPU* __restrict);
void F_1aae380(CPU* __restrict);
void F_1aae4b0(CPU* __restrict);
void F_1aae5b0(CPU* __restrict);
void F_1aae830(CPU* __restrict);
void F_1aaeaa0(CPU* __restrict);
void F_1aaf260(CPU* __restrict);
void F_1aaf2d0(CPU* __restrict);
void F_1aaf340(CPU* __restrict);
void F_1aaf3c0(CPU* __restrict);
void F_1aaf3f0(CPU* __restrict);
void F_1aafbc0(CPU* __restrict);
void F_1ab11a0(CPU* __restrict);
void F_1ab1620(CPU* __restrict);
void F_1ab1a30(CPU* __restrict);
void F_1ab1e40(CPU* __restrict);
void F_1ab2510(CPU* __restrict);
void F_1ab2990(CPU* __restrict);
void F_1ab3460(CPU* __restrict);
void F_1ab36d0(CPU* __restrict);
void F_1ab42c0(CPU* __restrict);
void F_1ab45a0(CPU* __restrict);
void F_1b3daa0(CPU* __restrict);
void F_1b3dbc0(CPU* __restrict);
void F_1b3e770(CPU* __restrict);
void F_1b3eec0(CPU* __restrict);
void F_1cb8e64(CPU* __restrict);
void F_1ce0270(CPU* __restrict);
void F_501e90(CPU* __restrict);
void F_60c040(CPU* __restrict);
void F_b97710(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_1aa83c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x3_ = c->x[3], x6_ = c->x[6];
L_1aa83c0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(8)+0x18ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = R(8);
    XSTS((R(4)+0x50ull), x6_, 16);
    R(6) = R(2);
    x6_ = x3_;
    R(7) = R(1);
    if (CC_A(&F)) { goto L_1aa83f8; }
    goto L_1aa83e7;
L_1aa83e7:
    R(8) = LD64((R(2)+0x8ull));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1aa83f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[6] = x6_; F_1a96c90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x3_ = c->x[3]; 
    goto L_1aa8491;
L_1aa83f8:
    R(1) = LD64((R(2)+0x8ull));
    STS64((R(4)+0x70ull), R(5));
    R(4) -= 8; STS64(R(4), 0x1aa8406ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[6] = x6_; F_1a7fe00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x44ull), x6_, 4);
    R(1) = (R(4)+0x30ull);
    STS64((R(4)+0x48ull), R(0));
    STS64((R(4)+0x34ull), R(0));
    STS64((R(4)+0x3cull), R(0));
    STS32((R(4)+0x30ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x1aa842full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[6] = x6_; F_1aa8e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x3_ = c->x[3]; 
    R(8) = LD64((R(6)+0x8ull));
    R(9) = (R(4)+0x30ull);
    R(2) = R(0);
    R(1) = R(6);
    R(5) = R(0);
    R(4) -= 8; STS64(R(4), 0x1aa8446ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[6] = x6_; F_1aa84b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x3_ = c->x[3]; 
    R(8) = LD64((R(6)+0x8ull));
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1aa8455ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[6] = x6_; F_1a96c90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa845d; }
    goto L_1aa8459;
L_1aa8459:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1aa847f;
L_1aa845d:
    R(9) = (uint32_t)(LDS8((R(4)+0x90ull)));
    R(8) = (R(4)+0x30ull);
    R(2) = R(5);
    XSTS((R(4)+0x20ull), x6_, 4);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1aa847cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[6] = x6_; F_1aa7f50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x3_ = c->x[3]; 
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(0));
    goto L_1aa847f;
L_1aa847f:
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1aa8489ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[6] = x6_; F_1aa9db0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x3_ = c->x[3]; 
    R(5) = LDS64((R(4)+0x70ull));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    goto L_1aa8491;
L_1aa8491:
    R(3) = LDS64((R(4)+0x78ull));
    R(6) = LDS64((R(4)+0x80ull));
    x6_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[6] = x6_; return;
}

void F_1aa84b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_1aa84b0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(9);
    R(0) = R(8);
    R(7) = R(2);
    R(6) = R(1);
    goto L_1aa84d0;
L_1aa84d0:
    R(5) = LD64((R(0)+0x18ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(11) = (R(5)+0x30ull);
    if (CC_E(&F)) {
    R(11) = R(8);
    }
    STS64((R(4)+0x30ull), R(11));
    R(0) = LD64((R(11)+0x18ull));
    { uint64_t a_ = LD64((R(5)+0x18ull)), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa85c7; }
    goto L_1aa84f5;
L_1aa84f5:
    x0_ = XLD((R(3)+0x14ull), 4);
    R(9) = R(5);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(2) = R(7);
    R(1) = R(6);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa87ff; }
    goto L_1aa8512;
L_1aa8512:
    { uint64_t a_ = LD32((R(3)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x8ull), r_);
    }
    R(4) -= 8; STS64(R(4), 0x1aa851aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; F_1aa9fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = LD64((R(11)+0x18ull));
    R(2) = (uint32_t)(0x0ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    STS64((R(4)+0x40ull), R(1));
    R(9) = R(1);
    STS64((R(4)+0x20ull), R(3));
    R(0) = (R(1)+0x30ull);
    R(1) = R(6);
    if (CC_E(&F)) {
    R(0) = R(2);
    }
    R(8) = (uint32_t)((R(2)+0x1ull));
    R(2) = R(7);
    STS64((R(4)+0x90ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1aa8552ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; F_1aa9e70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(9) = LDS64((R(4)+0x90ull));
    R(8) = (uint32_t)(0x2ull);
    R(2) = R(7);
    STS64((R(4)+0x38ull), R(0));
    R(1) = R(6);
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x1aa8575ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; F_1aa9e70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(2) = LDS64((R(4)+0x30ull));
    R(1) = R(5);
    STS64((R(4)+0x48ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1aa8587ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; F_1aa98a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(5) = LDS64((R(4)+0x40ull));
    R(2) = LDS64((R(4)+0x90ull));
    R(1) = R(5);
    ST32((R(7)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1aa859full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; F_1aa98a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    ST32((R(7)+0x70ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa85bd; }
    goto L_1aa85ac;
L_1aa85ac:
    R(9) = R(3);
    R(8) = R(5);
    R(2) = R(0);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1aa85bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; F_1aa84b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_1aa85bd;
L_1aa85bd:
    R(0) = LDS64((R(4)+0x48ull));
    goto L_1aa8697;
L_1aa85c7:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa86b0; }
    goto L_1aa85d0;
L_1aa85d0:
    x0_ = XLD((R(3)+0x14ull), 4);
    R(8) = (uint32_t)((R(0)+0x2ull));
    { uint64_t a_ = LD32((R(3)+0xcull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0xcull), r_);
    }
    R(9) = R(11);
    R(2) = R(7);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1aa85f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; F_1aa9fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = LD64((R(5)+0x18ull));
    R(2) = (uint32_t)(0x0ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    STS64((R(4)+0x48ull), R(1));
    R(9) = R(1);
    STS64((R(4)+0x20ull), R(3));
    R(0) = (R(1)+0x30ull);
    R(1) = R(6);
    if (CC_E(&F)) {
    R(0) = R(2);
    }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(7);
    STS64((R(4)+0x90ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1aa8627ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; F_1aa9e70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(9) = LDS64((R(4)+0x90ull));
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(7);
    STS64((R(4)+0x40ull), R(0));
    R(1) = R(6);
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x1aa864aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; F_1aa9e70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(2) = LDS64((R(4)+0x30ull));
    R(1) = R(5);
    STS64((R(4)+0x38ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1aa865cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; F_1aa98a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(5) = LDS64((R(4)+0x48ull));
    R(2) = LDS64((R(4)+0x90ull));
    R(1) = R(5);
    ST32((R(7)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1aa8674ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; F_1aa98a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    ST32((R(7)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa8692; }
    goto L_1aa8681;
L_1aa8681:
    R(9) = R(3);
    R(8) = R(5);
    R(2) = R(0);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1aa8692ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; F_1aa84b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_1aa8692;
L_1aa8692:
    R(0) = LDS64((R(4)+0x38ull));
    goto L_1aa8697;
L_1aa8697:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa8831; }
    goto L_1aa86a0;
L_1aa86a0:
    R(7) = R(0);
    R(0) = LDS64((R(4)+0x90ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0x1aa86abull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_1aa84d0;
L_1aa86b0:
    { uint64_t a_ = LD32((R(3)+0x10ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x10ull), r_);
    }
    R(1) = LD64((R(5)+0x18ull));
    R(2) = LD64((R(11)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    STS64((R(4)+0x48ull), R(1));
    R(9) = R(1);
    STS64((R(4)+0x40ull), R(2));
    R(0) = (R(1)+0x30ull);
    STS64((R(4)+0x20ull), R(3));
    if (CC_E(&F)) {
    R(0) = R(8);
    }
    R(1) = R(6);
    STS64((R(4)+0x38ull), R(0));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(2)+0x30ull);
    R(2) = R(7);
    if (CC_E(&F)) {
    R(0) = R(8);
    }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x90ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1aa86feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; F_1aa9e70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(9) = LDS64((R(4)+0x38ull));
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(7);
    STS64((R(4)+0x50ull), R(0));
    R(1) = R(6);
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x1aa871eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; F_1aa9e70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(9) = LDS64((R(4)+0x40ull));
    R(8) = (uint32_t)(0x2ull);
    R(2) = R(7);
    STS64((R(4)+0x58ull), R(0));
    R(1) = R(6);
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x1aa873eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; F_1aa9e70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(9) = LDS64((R(4)+0x90ull));
    R(8) = (uint32_t)(0x3ull);
    R(2) = R(7);
    STS64((R(4)+0x60ull), R(0));
    R(1) = R(6);
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x1aa8761ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; F_1aa9e70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(2) = LDS64((R(4)+0x30ull));
    R(1) = R(5);
    STS64((R(4)+0x68ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1aa8773ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; F_1aa98a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(5) = LDS64((R(4)+0x48ull));
    R(2) = LDS64((R(4)+0x38ull));
    R(1) = R(5);
    ST32((R(7)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1aa8788ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; F_1aa98a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(2) = LDS64((R(4)+0x90ull));
    R(1) = LDS64((R(4)+0x40ull));
    ST32((R(7)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1aa879dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; F_1aa98a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    ST32((R(7)+0x70ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa87bb; }
    goto L_1aa87aa;
L_1aa87aa:
    R(9) = R(3);
    R(8) = R(5);
    R(2) = R(0);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1aa87bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; F_1aa84b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_1aa87bb;
L_1aa87bb:
    R(0) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa87d8; }
    goto L_1aa87c5;
L_1aa87c5:
    R(8) = LDS64((R(4)+0x38ull));
    R(9) = R(3);
    R(2) = R(0);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1aa87d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; F_1aa84b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_1aa87d8;
L_1aa87d8:
    R(0) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa87f5; }
    goto L_1aa87e2;
L_1aa87e2:
    R(8) = LDS64((R(4)+0x40ull));
    R(9) = R(3);
    R(2) = R(0);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1aa87f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; F_1aa84b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_1aa87f5;
L_1aa87f5:
    R(0) = LDS64((R(4)+0x68ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0x1aa87faull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_1aa8697;
L_1aa87ff:
    { uint64_t a_ = LD32((R(3)+0x4ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x4ull), r_);
    }
    R(4) -= 8; STS64(R(4), 0x1aa8807ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; F_1aa9fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    x0_ = XLD((R(3)+0x14ull), 4);
    R(9) = R(11);
    R(8) = (uint32_t)(0x1ull);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1aa8823ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; F_1aa9fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = R(5);
    R(2) = R(11);
    R(4) -= 8; STS64(R(4), 0x1aa882eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; F_1aa98a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    ST32((R(7)+0x20ull), (uint64_t)(uint32_t)R(0));
    goto L_1aa8831;
L_1aa8831:
    R(11) = (R(4)+0x70ull);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_1aa8850(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_1aa8850:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x50ull), x6_, 16);
    R(6) = (R(1)+0x14ull);
    x6_ = XLDS(0x1f6ffe0ull, 4);
    R(3) = R(8);
    XSTS((R(4)+0x40ull), x7_, 16);
    R(7) = R(2);
    XSTS((R(4)+0x30ull), x8_, 16);
    R(5) = (uint32_t)(0x4ull);
    XSTS((R(4)+0x20ull), x9_, 16);
    R(0) = (uint32_t)(0xffffffffull);
    goto L_1aa8896;
L_1aa8896:
    { uint64_t a_ = LD64((R(6)+0x4ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa8947; }
    goto L_1aa88a0;
L_1aa88a0:
    x3_ = XLD((R(6)+0xffffffffffffffecull), 4);
    x5_ = XLD((R(6)+0xfffffffffffffff0ull), 4);
    x9_ = x3_;
    x4_ = XLD((R(6)+0xfffffffffffffff4ull), 4);
    x8_ = x5_;
    x_SUBSS(&x9_, XLD((R(6)+0xfffffffffffffff8ull), 4));
    x_SUBSS(&x8_, XLD((R(6)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x3_, XLD((R(6)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x5_, XLD((R(6)+0xfffffffffffffffcull), 4));
    x7_ = x4_;
    x_SUBSS(&x7_, XLD((R(6)), 4));
    x_ADDSS(&x4_, XLD((R(6)), 4));
    x_ANDPS(&x9_, x6_);
    rt_ucomi(&F, x9_.f[0], (XLD((R(7)), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1aa88e7; }
    goto L_1aa88e2;
L_1aa88e2:
    XST((R(7)), x9_, 4);
    goto L_1aa88e7;
L_1aa88e7:
    x_ANDPS(&x8_, x6_);
    rt_ucomi(&F, x8_.f[0], (XLD((R(7)+0x4ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1aa88f8; }
    goto L_1aa88f2;
L_1aa88f2:
    XST((R(7)+0x4ull), x8_, 4);
    goto L_1aa88f8;
L_1aa88f8:
    x_ANDPS(&x7_, x6_);
    rt_ucomi(&F, x7_.f[0], (XLD((R(7)+0x8ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1aa8906; }
    goto L_1aa8901;
L_1aa8901:
    XST((R(7)+0x8ull), x7_, 4);
    goto L_1aa8906;
L_1aa8906:
    x_ANDPS(&x3_, x6_);
    rt_ucomi(&F, x3_.f[0], (XLD((R(3)), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1aa8912; }
    goto L_1aa890e;
L_1aa890e:
    XST((R(3)), x3_, 4);
    goto L_1aa8912;
L_1aa8912:
    x_ANDPS(&x5_, x6_);
    rt_ucomi(&F, x5_.f[0], (XLD((R(3)+0x4ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1aa8920; }
    goto L_1aa891b;
L_1aa891b:
    XST((R(3)+0x4ull), x5_, 4);
    goto L_1aa8920;
L_1aa8920:
    x_ANDPS(&x4_, x6_);
    rt_ucomi(&F, x4_.f[0], (XLD((R(3)+0x8ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1aa892e; }
    goto L_1aa8929;
L_1aa8929:
    XST((R(3)+0x8ull), x4_, 4);
    goto L_1aa892e;
L_1aa892e:
    R(1) = LD64((R(6)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa8947; }
    goto L_1aa8937;
L_1aa8937:
    R(8) = R(3);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x1aa8942ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1aa8850(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(0xffffffffull);
    goto L_1aa8947;
L_1aa8947:
    { uint64_t a_ = R(6), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x1aa894full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_1aa8896; }
    goto L_1aa8955;
L_1aa8955:
    x9_ = XLDS((R(4)+0x20ull), 16);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
    R(3) = LDS64((R(4)+0x70ull));
    R(5) = LDS64((R(4)+0x78ull));
    R(6) = LDS64((R(4)+0x80ull));
    x6_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_1aa8990(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1aa8990:
    STS64((R(4)+0x20ull), R(3));
    STS64((R(4)+0x18ull), R(8));
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = LDS64((R(4)+0x148ull));
    R(3) = R(8);
    R(8) = R(1);
    R(1) = LDS64((R(4)+0x140ull));
    { uint64_t a_ = LD32((R(5))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(5)), r_);
    }
    R(0) = (uint32_t)(LD32((R(5))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1aa89cf; }
    goto L_1aa89cd;
L_1aa89cd:
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    goto L_1aa89cf;
L_1aa89cf:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (R(9)+0x18ull);
    R(10) = (uint32_t)(0xffffffffull);
    STS64((R(4)+0xa0ull), R(11));
    { uint64_t a_ = LD64((R(11))), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = LD64((R(9)+0x40ull)), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = (uint32_t)((R(0)+0x1ull));
    if (CC_E(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD64((R(9)+0x68ull)), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(1)+0x1ull));
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = LD64((R(9)+0x90ull)), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = (uint32_t)((R(0)+0x1ull));
    if (CC_E(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa8c4e; }
    goto L_1aa8a14;
L_1aa8a14:
    XSTS((R(4)+0xf0ull), x6_, 16);
    R(7) = (R(9)+0x14ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    XSTS((R(4)+0xe0ull), x7_, 16);
    STS64((R(4)+0x70ull), R(2));
    XSTS((R(4)+0xd0ull), x8_, 16);
    STS64((R(4)+0x68ull), R(7));
    goto L_1aa8a50;
L_1aa8a50:
    x8_ = XLD((R(7)+0xffffffffffffffecull), 4);
    x7_ = XLD((R(7)+0xfffffffffffffff0ull), 4);
    x5_ = x8_;
    x_SUBSS(&x5_, XLD((R(7)+0xfffffffffffffff8ull), 4));
    x6_ = XLD((R(7)+0xfffffffffffffff4ull), 4);
    x4_ = x7_;
    x_SUBSS(&x4_, XLD((R(7)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x8_, XLD((R(7)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x7_, XLD((R(7)+0xfffffffffffffffcull), 4));
    R(10) = LDS64((R(4)+0x150ull));
    x3_ = x6_;
    x_SUBSS(&x3_, XLD((R(7)), 4));
    x_ADDSS(&x6_, XLD((R(7)), 4));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(7) = (uint32_t)(0x7fffull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(9) = (R(1)+R(8));
    XSTS((R(4)+0x58ull), x5_, 4);
    x_MULSS(&x5_, XLD((R(10)), 4));
    R(2) = (R(9)+0x2ull);
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x98ull), R(9));
    XSTS((R(4)+0x5cull), x4_, 4);
    R(6) = R(1);
    XSTS((R(4)+0x60ull), x3_, 4);
    { uint64_t a_ = R(6), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = LDS64((R(4)+0x160ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = (uint32_t)(CVTT32((double)(x5_).f[0]));
    XSTS((R(4)+0x78ull), x8_, 4);
    ST16((R(2)), (uint64_t)(uint16_t)R(0));
    x_MULSS(&x4_, XLD((R(10)+0x4ull), 4));
    XSTS((R(4)+0x7cull), x7_, 4);
    XSTS((R(4)+0x80ull), x6_, 4);
    R(0) = (uint32_t)(CVTT32((double)(x4_).f[0]));
    ST16((R(9)+0x6ull), (uint64_t)(uint16_t)R(0));
    x_MULSS(&x3_, XLD((R(10)+0x8ull), 4));
    R(10) = LDS64((R(4)+0x158ull));
    R(0) = (uint32_t)(CVTT32((double)(x3_).f[0]));
    ST16((R(9)+0xaull), (uint64_t)(uint16_t)R(0));
    x_MULSS(&x8_, XLD((R(10)), 4));
    R(0) = (uint32_t)(CVTT32((double)(x8_).f[0]));
    ST16((R(9)), (uint64_t)(uint16_t)R(0));
    x_MULSS(&x7_, XLD((R(10)+0x4ull), 4));
    R(0) = (uint32_t)(CVTT32((double)(x7_).f[0]));
    ST16((R(9)+0x4ull), (uint64_t)(uint16_t)R(0));
    x_MULSS(&x6_, XLD((R(10)+0x8ull), 4));
    R(10) = LDS64((R(4)+0x168ull));
    R(0) = (uint32_t)(CVTT32((double)(x6_).f[0]));
    ST16((R(9)+0x8ull), (uint64_t)(uint16_t)R(0));
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffeull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x88ull), R(0));
    R(0) = R(1);
    R(5) = LDS64((R(4)+0x88ull));
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(4)+R(0)+0x76ull);
    R(3) = (R(4)+R(1)+0x56ull);
    goto L_1aa8b80;
L_1aa8b80:
    R(8) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(2)+0xfffffffffffffffeull))));
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(2)))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_MULSS(&x0_, XLD((R(2)+R(5)), 4));
    x_CVTDQ2PS(&x1_, x1_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+R(0)), 4)).f[0]);
    x_MULSS(&x1_, XLD((R(6)+R(2)+0xfffffffffffffffeull), 4));
    if (CC_AE(&F)) { goto L_1aa8bbd; }
    goto L_1aa8bab;
L_1aa8bab:
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(7), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa8bbd; }
    goto L_1aa8bb1;
L_1aa8bb1:
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(2)+0xfffffffffffffffeull), (uint64_t)(uint16_t)R(8));
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1aa8bbd;
L_1aa8bbd:
    rt_ucomi(&F, x1_.f[0], (XLD((R(2)+R(3)), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1aa8bd0; }
    goto L_1aa8bc3;
L_1aa8bc3:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa8bd0; }
    goto L_1aa8bc8;
L_1aa8bc8:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_DEC, 16, a_, 1, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(2)), (uint64_t)(uint16_t)R(1));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1aa8bceull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1aa8b80;
L_1aa8bd0:
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1aa8bd3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1aa8b80; }
    goto L_1aa8bd5;
L_1aa8bd5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1aa8be0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1aa8b80; }
    goto L_1aa8be2;
L_1aa8be2:
    R(7) = LDS64((R(4)+0x68ull));
    R(1) = LDS64((R(4)+0x98ull));
    R(8) = LDS64((R(4)+0x120ull));
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    { uint64_t a_ = R(7), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x68ull), R(7));
    { uint64_t a_ = LDS64((R(4)+0x70ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(4)+0x70ull), r_);
    }
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(0));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1aa8c16ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1aa8a50; }
    goto L_1aa8c1c;
L_1aa8c1c:
    R(11) = LDS64((R(4)+0xa0ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LDS64((R(4)+0x130ull));
    R(2) = (uint32_t)(LDS32((R(4)+0x128ull)));
    x8_ = XLDS((R(4)+0xd0ull), 16);
    x7_ = XLDS((R(4)+0xe0ull), 16);
    x6_ = XLDS((R(4)+0xf0ull), 16);
    goto L_1aa8c4e;
L_1aa8c4e:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x_XORPS(&x0_, x0_);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_XORPS(&x1_, x1_);
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    STS64((R(4)+0x58ull), 0xffffffffffffffffull);
    STS64((R(4)+0x60ull), 0xffffffffffffffffull);
    R(5) = (uint32_t)(0xffffffffull);
    XSTS((R(4)+0xa8ull), x0_, 16);
    R(10) = (uint32_t)(0x4ull);
    XSTS((R(4)+0xb8ull), x1_, 16);
    goto L_1aa8c92;
L_1aa8c92:
    R(9) = LD64((R(11)));
    { uint64_t a_ = R(9), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa8d03; }
    goto L_1aa8c9a;
L_1aa8c9a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa8cfe; }
    goto L_1aa8ca0;
L_1aa8ca0:
    R(2) = (uint32_t)(LD32((R(3))));
    ST32((R(4)+R(6)*4+0x58ull), (uint64_t)(uint32_t)R(2));
    ST64((R(4)+R(6)*8+0xa8ull), R(9));
    R(0) = (uint32_t)((R(2)+0x4ull));
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD64((R(9)+0x18ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = LD64((R(9)+0x40ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = (uint32_t)((R(0)+0x1ull));
    if (CC_E(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD64((R(9)+0x68ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(1)+0x1ull));
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = LD64((R(9)+0x90ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = (uint32_t)((R(0)+0x1ull));
    if (CC_E(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0xaull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(0)*2+0xfffffffffffffffcull));
    ST32((R(8)+0x4ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(11)+0x8ull)));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(8)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_1aa8cfe;
L_1aa8cfe:
    { uint64_t a_ = LD64((R(11))), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa8d16; }
    goto L_1aa8d03;
L_1aa8d03:
    ST64((R(8)+0xfffffffffffffff8ull), 0x0ull);
    ST32((R(8)), 0x0ull);
    ST32((R(8)+0x4ull), (uint64_t)(uint32_t)R(5));
    goto L_1aa8d16;
L_1aa8d16:
    { uint64_t a_ = R(11), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1aa8d22ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1aa8c92; }
    goto L_1aa8d28;
L_1aa8d28:
    R(5) = LDS64((R(4)+0x148ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa8dbb; }
    goto L_1aa8d38;
L_1aa8d38:
    R(3) = (R(4)+0x58ull);
    R(7) = (R(4)+0xa8ull);
    goto L_1aa8d45;
L_1aa8d45:
    R(0) = LDS64((R(4)+0x168ull));
    R(9) = LD64((R(7)));
    R(8) = LDS64((R(4)+0x130ull));
    R(2) = (uint32_t)(LD32((R(3))));
    R(1) = LDS64((R(4)+0x120ull));
    STS64((R(4)+0x48ull), R(0));
    R(0) = LDS64((R(4)+0x160ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(4)+0x158ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(4)+0x150ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(4)+0x140ull));
    STS64((R(4)+0x28ull), R(5));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1aa8da5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1aa8990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(0xffffffffull);
    R(7) = (R(7)+0x8ull);
    { uint64_t a_ = LD32((R(5))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(5)), r_);
    }
    R(3) = (R(3)+0x4ull);
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1aa8db9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1aa8d45; }
    goto L_1aa8dbb;
L_1aa8dbb:
    R(3) = LDS64((R(4)+0x138ull));
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1aa8dd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1aa8dd0:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa8e8a; }
    goto L_1aa8dd9;
L_1aa8dd9:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(8))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(8)), r_);
    }
    R(5) = R(9);
    R(0) = (uint32_t)(LD32((R(8))));
    R(3) = R(8);
    R(7) = R(2);
    R(6) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1aa8e05; }
    goto L_1aa8e03;
L_1aa8e03:
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    goto L_1aa8e05;
L_1aa8e05:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa8e17; }
    goto L_1aa8e0a;
L_1aa8e0a:
    R(8) = LDS64((R(4)+0x60ull));
    R(2) = (uint32_t)(LD32((R(3))));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(5); R(4) -= 8; STS64(R(4), 0x1aa8e13ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa8e76; }
    goto L_1aa8e17;
L_1aa8e17:
    R(1) = LD64((R(6)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa8e3a; }
    goto L_1aa8e20;
L_1aa8e20:
    R(0) = LDS64((R(4)+0x60ull));
    R(9) = R(5);
    R(8) = R(3);
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x1aa8e38ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1aa8dd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(3))), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(3)), r_);
    }
    goto L_1aa8e3a;
L_1aa8e3a:
    R(2) = LD64((R(6)+0x18ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(2)+0x30ull);
    if (CC_E(&F)) {
    R(0) = R(8);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa8e76; }
    goto L_1aa8e51;
L_1aa8e51:
    R(0) = LDS64((R(4)+0x60ull));
    R(1) = (R(2)+0x30ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    STS64((R(4)+0x20ull), R(0));
    R(9) = R(5);
    R(2) = R(7);
    if (CC_E(&F)) {
    R(1) = R(8);
    }
    R(8) = R(3);
    R(4) -= 8; STS64(R(4), 0x1aa8e74ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1aa8dd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(3))), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(3)), r_);
    }
    goto L_1aa8e76;
L_1aa8e76:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    goto L_1aa8e8a;
L_1aa8e8a:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1aa8e90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1aa8e90:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x18ull));
    R(3) = R(1);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa8eb2; }
    goto L_1aa8ea2;
L_1aa8ea2:
    { uint64_t a_ = LD32((R(0)+0xa000ull)), b_ = 0x100ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa8f40; }
    goto L_1aa8eb2;
L_1aa8eb2:
    STS64((R(4)+0x40ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1aa8ebcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1aa8ec4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1aa8ecdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa8eda; }
    goto L_1aa8ed1;
L_1aa8ed1:
    R(0) = 0x1d27440ull;
    goto L_1aa8eed;
L_1aa8eda:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fc328ull;
    R(4) -= 8; STS64(R(4), 0x1aa8eedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1aa8eed;
L_1aa8eed:
    R(10) = LD64((R(7)));
    R(9) = 0x1d3be90ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x1fdull);
    R(2) = (uint32_t)(0xa010ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1aa8f0eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(7) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa8f25; }
    goto L_1aa8f18;
L_1aa8f18:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x1aa8f20ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1aa7c30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    goto L_1aa8f27;
L_1aa8f25:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1aa8f27;
L_1aa8f27:
    ST32((R(1)+0xa000ull), 0x0ull);
    R(0) = LD64((R(3)+0x18ull));
    ST64((R(1)+0xa008ull), R(0));
    ST64((R(3)+0x18ull), R(1));
    goto L_1aa8f40;
L_1aa8f40:
    R(2) = LD64((R(3)+0x18ull));
    R(1) = (uint32_t)(LD32((R(2)+0xa000ull)));
    R(0) = (R(1)+R(1)*4);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(2)+0xa000ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1aa8f70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_1aa8f70:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(LD32((R(2)+0x18ull)));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(3) = R(2);
    R(6) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa8f96; }
    goto L_1aa8f8a;
L_1aa8f8a:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
L_1aa8f96:
    STS64((R(4)+0x60ull), R(5));
    R(0) = (uint32_t)((R(7)+0x1ull));
    STS64((R(4)+0x70ull), R(12));
    R(5) = (R(0)+R(0)*2);
    STS64((R(4)+0x78ull), R(14));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(5) = r_;
    } }
    STS64((R(4)+0x30ull), R(15));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa8fc5; }
    goto L_1aa8fc0;
L_1aa8fc0:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_1aa8ff0;
L_1aa8fc5:
    R(4) -= 8; STS64(R(4), 0x1aa8fcaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(9) = 0x1d3be90ull;
    STS32((R(4)+0x20ull), 0xfcull);
    R(8) = 0x1d26c78ull;
    R(2) = R(5);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1aa8fedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    R(15) = R(0);
    goto L_1aa8ff0;
L_1aa8ff0:
    R(5) = (R(14)+R(14)*2);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(5) = r_;
    } }
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa9002; }
    goto L_1aa8ffd;
L_1aa8ffd:
    R(14) = R(12);
    goto L_1aa902d;
L_1aa9002:
    R(4) -= 8; STS64(R(4), 0x1aa9007ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(9) = 0x1d3be90ull;
    STS32((R(4)+0x20ull), 0xfdull);
    R(8) = 0x1d26c78ull;
    R(2) = R(5);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1aa902aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    R(14) = R(0);
    goto L_1aa902d;
L_1aa902d:
    x0_ = XLDS(0x1f6da9cull, 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    x4_ = XLDS((R(4)+0x68ull), 4);
    x_SHUFPS(&x4_, x4_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa90f5; }
    goto L_1aa904d;
L_1aa904d:
    R(10) = R(12);
    STS64((R(4)+0x68ull), R(7));
    R(11) = R(12);
    R(5) = R(15);
    R(12) = R(14);
    goto L_1aa9060;
L_1aa9060:
    R(0) = LD64((R(3)+0x20ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa9079; }
    goto L_1aa9069;
L_1aa9069:
    R(1) = (uint32_t)(LD32((R(0)+R(11))));
    R(2) = (uint32_t)(LD32((R(0)+R(11)+0x4ull)));
    R(8) = (uint32_t)(LD32((R(0)+R(11)+0x8ull)));
    goto L_1aa908e;
L_1aa9079:
    R(0) = LD64((R(3)+0x28ull));
    R(1) = (uint32_t)(LD16((R(10)+R(0))));
    R(2) = (uint32_t)(LD16((R(10)+R(0)+0x2ull)));
    R(8) = (uint32_t)(LD16((R(10)+R(0)+0x4ull)));
    goto L_1aa908e;
L_1aa908e:
    R(9) = LD64((R(3)+0x8ull));
    { uint64_t a_ = R(11), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(10), b_ = 0x6ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x3_ = XLD((R(9)+R(1)*4), 16);
    x2_ = x3_;
    R(2) = (R(0)+R(0)*2);
    x0_ = XLD((R(9)+R(2)*4), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_MAXPS(&x3_, x0_);
    R(8) = (R(0)+R(0)*2);
    x1_ = XLD((R(9)+R(8)*4), 16);
    x_MINPS(&x2_, x0_);
    x_MAXPS(&x3_, x1_);
    x_MINPS(&x2_, x1_);
    XST((R(5)), x2_, 16);
    XST((R(5)+0xcull), x3_, 16);
    { uint64_t a_ = R(5), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x3_, x4_);
    XST((R(12)), x3_, 16);
    { uint64_t a_ = R(12), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = LDS64((R(4)+0x68ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(4)+0x68ull), r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1aa90ecull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1aa9060; }
    goto L_1aa90f2;
L_1aa90f2:
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1aa90f5;
L_1aa90f5:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1aa90fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1aa9d10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(3) = R(7);
    STS64((R(4)+0x68ull), 0x1ull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa9117; }
    goto L_1aa9112;
L_1aa9112:
    R(8) = R(12);
    goto L_1aa9142;
L_1aa9117:
    R(4) -= 8; STS64(R(4), 0x1aa911cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(9) = 0x1d3be90ull;
    STS32((R(4)+0x20ull), 0x11bull);
    R(8) = 0x1d26c78ull;
    R(2) = R(3);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1aa913full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    R(8) = R(0);
    goto L_1aa9142;
L_1aa9142:
    ST64((R(6)), R(8));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa91c1; }
    goto L_1aa914c;
L_1aa914c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1aa91a0; }
    goto L_1aa9151;
L_1aa9151:
    x2_ = XLDS(0x1eca3e0ull, 16);
    R(1) = (uint32_t)((R(7)+0xffffffffffffffffull));
    R(1) = (R(8)+R(1)*4);
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1aa916a; }
    goto L_1aa9165;
L_1aa9165:
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1aa91a0; }
    goto L_1aa916a;
L_1aa916a:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1aa9170;
L_1aa9170:
    R(0) = (uint32_t)((R(2)+0x4ull));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PADDD(&x0_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    XST((R(8)+R(2)*4), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x_PSHUFD(&x1_, x1_, 0);
    x_PADDD(&x1_, x2_);
    XST((R(8)+R(0)*4), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1aa919eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1aa9170; }
    goto L_1aa91a0;
L_1aa91a0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1aa91c1; }
    goto L_1aa91a4;
L_1aa91a4:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (R(0)*4);
    goto L_1aa91b0;
L_1aa91b0:
    R(0) = LD64((R(6)));
    R(1) = (R(1)+0x4ull);
    ST32((R(1)+R(0)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1aa91bfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1aa91b0; }
    goto L_1aa91c1;
L_1aa91c1:
    R(3) = (uint32_t)((R(7)*2+0xffffffffffffffffull));
    R(0) = (uint32_t)(0x30ull);
    { uint64_t hi_, lo_ = MULU64(R(0), R(3), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(5) = R(0);
    R(0) = 0xffffffffffffffffull;
    if (CC_O(&F)) {
    R(5) = R(0);
    }
    { uint64_t a_ = R(5), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_B(&F)) {
    R(5) = R(0);
    }
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa9277; }
    goto L_1aa91ef;
L_1aa91ef:
    R(4) -= 8; STS64(R(4), 0x1aa91f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(12) = R(0);
    R(4) -= 8; STS64(R(4), 0x1aa91fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1aa9205ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa9212; }
    goto L_1aa9209;
L_1aa9209:
    R(0) = 0x1d27440ull;
    goto L_1aa9225;
L_1aa9212:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fc358ull;
    R(4) -= 8; STS64(R(4), 0x1aa9225ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_1aa9225;
L_1aa9225:
    R(10) = LD64((R(12)));
    R(9) = 0x1d3be90ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x123ull);
    R(2) = R(5);
    R(1) = R(12);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1aa9245ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa9277; }
    goto L_1aa924d;
L_1aa924d:
    R(1) = (R(0)+0x8ull);
    ST64((R(0)), R(3));
    R(0) = (R(1)+0x20ull);
    goto L_1aa9260;
L_1aa9260:
    ST64((R(0)+0xfffffffffffffff8ull), R(12));
    ST64((R(0)), R(12));
    ST32((R(0)+0x8ull), (uint64_t)(uint32_t)R(12));
    R(0) = (R(0)+0x30ull);
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1aa9273ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1aa9260; }
    goto L_1aa9275;
L_1aa9275:
    goto L_1aa927a;
L_1aa9277:
    R(1) = R(12);
    goto L_1aa927a;
L_1aa927a:
    R(0) = LD64((R(6)));
    R(9) = (R(4)+0x68ull);
    ST64((R(6)+0x8ull), R(1));
    R(8) = R(14);
    ST64((R(1)+0x20ull), R(0));
    R(2) = R(15);
    R(0) = LD64((R(6)+0x8ull));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(13));
    ST32((R(0)+0x28ull), (uint64_t)(uint32_t)R(7));
    R(7) = LD64((R(6)+0x8ull));
    R(1) = R(7);
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1aa92adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1aa9590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(5) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa92fc; }
    goto L_1aa92b6;
L_1aa92b6:
    R(3) = LD64((R(7)+0x18ull));
    R(9) = (R(4)+0x68ull);
    R(1) = R(3);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(13));
    R(8) = R(14);
    STS64((R(4)+0x20ull), R(7));
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x1aa92d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1aa93a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(13));
    R(1) = (R(3)+0x30ull);
    STS64((R(4)+0x20ull), R(7));
    if (CC_E(&F)) {
    R(1) = R(12);
    }
    R(9) = (R(4)+0x68ull);
    R(8) = R(14);
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x1aa92fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1aa93a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_1aa92fc;
L_1aa92fc:
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    R(12) = LDS64((R(4)+0x70ull));
    ST32((R(6)+0x10ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa931f; }
    goto L_1aa930d;
L_1aa930d:
    R(4) -= 8; STS64(R(4), 0x1aa9312ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = R(14);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1aa931full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    goto L_1aa931f;
L_1aa931f:
    R(14) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa933b; }
    goto L_1aa9329;
L_1aa9329:
    R(4) -= 8; STS64(R(4), 0x1aa932eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = R(15);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1aa933bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    goto L_1aa933b;
L_1aa933b:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(15) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_1aa9350(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1aa9350:
    { uint64_t a_ = LD64((R(1)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa9393; }
    goto L_1aa9357;
L_1aa9357:
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(8)+R(0)*4+0x14ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(8)+R(0)*4+0x14ull), r_);
    }
    R(9) = LD64((R(1)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa9393; }
    goto L_1aa936a;
L_1aa936a:
    goto L_1aa9370;
L_1aa9370:
    R(0) = (uint32_t)(LD32((R(9))));
    R(9) = (R(9)+0x4ull);
    R(2) = (uint32_t)(LD32((R(8)+0xcull)));
    R(1) = LD64((R(8)));
    ST32((R(1)+R(2)*4), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xcull)));
    ST32((R(9)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(8)+0xcull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(8)+0xcull), r_);
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x1aa9391ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_1aa9370; }
    goto L_1aa9393;
L_1aa9393:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1aa93a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1aa93a0:
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    R(6) = R(9);
    R(1) = (uint32_t)(LDS32((R(4)+0x68ull)));
    R(5) = R(8);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(4)+0x60ull));
    STS64((R(4)+0x20ull), R(1));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1aa93d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1aa9590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa9447; }
    goto L_1aa93db;
L_1aa93db:
    STS64((R(4)+0x40ull), R(3));
    goto L_1aa93e0;
L_1aa93e0:
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    R(9) = R(6);
    R(3) = LD64((R(7)+0x18ull));
    R(8) = R(5);
    R(2) = LDS64((R(4)+0x48ull));
    R(1) = R(3);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x60ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1aa9409ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1aa93a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = LDS64((R(4)+0x48ull));
    R(7) = (R(3)+0x30ull);
    R(0) = (uint32_t)(0x0ull);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(9) = R(6);
    R(8) = R(5);
    if (CC_E(&F)) {
    R(7) = R(0);
    }
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(7);
    R(0) = LDS64((R(4)+0x60ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1aa943eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1aa9590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x1aa9440ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1aa93e0; }
    goto L_1aa9442;
L_1aa9442:
    R(3) = LDS64((R(4)+0x40ull));
    goto L_1aa9447;
L_1aa9447:
    R(5) = LDS64((R(4)+0x50ull));
    R(6) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1aa9460(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_1aa9460:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    R(7) = (uint32_t)(LD32((R(1)+0x28ull)));
    R(10) = LD64((R(1)+0x20ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x0_ = XLD((R(1)+R(0)*4+0xcull), 4);
    R(11) = (R(8)+R(0)*4);
    x_ADDSS(&x0_, XLD((R(1)+R(0)*4), 4));
    x_MULSS(&x0_, XLDS(0x1f6da9cull, 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1aa953c; }
    goto L_1aa949f;
L_1aa949f:
    R(0) = (uint32_t)((R(7)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (R(10)+0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(6) = (uint32_t)((R(0)*4));
    goto L_1aa94c0;
L_1aa94c0:
    R(8) = (uint32_t)(LD32((R(2)+0xfffffffffffffff8ull)));
    R(1) = (R(8)+R(8)*2);
    rt_ucomi(&F, x0_.f[0], (XLD((R(11)+R(1)*4), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1aa94dd; }
    goto L_1aa94cf;
L_1aa94cf:
    R(0) = (uint32_t)(LD32((R(10)+R(9)*4)));
    ST32((R(2)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(10)+R(9)*4), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1aa94dd;
L_1aa94dd:
    R(8) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    R(1) = (R(8)+R(8)*2);
    rt_ucomi(&F, x0_.f[0], (XLD((R(11)+R(1)*4), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1aa94fa; }
    goto L_1aa94ec;
L_1aa94ec:
    R(0) = (uint32_t)(LD32((R(10)+R(9)*4)));
    ST32((R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    ST32((R(10)+R(9)*4), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1aa94fa;
L_1aa94fa:
    R(8) = (uint32_t)(LD32((R(2))));
    R(1) = (R(8)+R(8)*2);
    rt_ucomi(&F, x0_.f[0], (XLD((R(11)+R(1)*4), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1aa9515; }
    goto L_1aa9508;
L_1aa9508:
    R(0) = (uint32_t)(LD32((R(10)+R(9)*4)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    ST32((R(10)+R(9)*4), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1aa9515;
L_1aa9515:
    R(8) = (uint32_t)(LD32((R(2)+0x4ull)));
    R(1) = (R(8)+R(8)*2);
    rt_ucomi(&F, x0_.f[0], (XLD((R(11)+R(1)*4), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1aa9532; }
    goto L_1aa9524;
L_1aa9524:
    R(0) = (uint32_t)(LD32((R(10)+R(9)*4)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    ST32((R(10)+R(9)*4), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1aa9532;
L_1aa9532:
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0x1aa953aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_1aa94c0; }
    goto L_1aa953c;
L_1aa953c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1aa956e; }
    goto L_1aa9540;
L_1aa9540:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(8) = (R(10)+R(0)*4);
    goto L_1aa9548;
L_1aa9548:
    R(3) = (uint32_t)(LD32((R(8))));
    R(1) = (R(3)+R(3)*2);
    rt_ucomi(&F, x0_.f[0], (XLD((R(11)+R(1)*4), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1aa9564; }
    goto L_1aa9556;
L_1aa9556:
    R(1) = (uint32_t)(LD32((R(10)+R(9)*4)));
    ST32((R(8)), (uint64_t)(uint32_t)R(1));
    ST32((R(10)+R(9)*4), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1aa9564;
L_1aa9564:
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0x1aa956cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_1aa9548; }
    goto L_1aa956e;
L_1aa956e:
    R(3) = LDS64((R(4)+0x8ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(6) = LDS64((R(4)+0x10ull));
    R(7) = LDS64((R(4)+0x18ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_1aa9590(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1aa9590:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LD64((R(1)+0x20ull));
    R(14) = R(9);
    R(5) = (uint32_t)(LD32((R(1)+0x28ull)));
    R(7) = R(8);
    XSTS((R(4)+0x30ull), x6_, 16);
    R(6) = R(2);
    R(3) = R(1);
    R(10) = (uint32_t)(LD32((R(11))));
    R(0) = (R(10)+R(10)*2);
    x4_ = XLD((R(2)+R(0)*8), 16);
    x5_ = XLD((R(2)+R(0)*8+0xcull), 16);
    R(0) = (R(10)+R(10)*2);
    x3_ = XLD((R(8)+R(0)*4), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1aa960a; }
    goto L_1aa95d1;
L_1aa95d1:
    R(2) = (R(11)+0x4ull);
    R(8) = (uint32_t)((R(5)+0xffffffffffffffffull));
    goto L_1aa95e0;
L_1aa95e0:
    R(1) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (R(1)+R(1)*2);
    x0_ = XLD((R(6)+R(0)*8), 16);
    x_MINPS(&x4_, x0_);
    x0_ = XLD((R(6)+R(0)*8+0xcull), 16);
    R(0) = (R(1)+R(1)*2);
    x_MAXPS(&x5_, x0_);
    x0_ = XLD((R(7)+R(0)*4), 16);
    x_ADDPS(&x3_, x0_);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1aa9608ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1aa95e0; }
    goto L_1aa960a;
L_1aa960a:
    R(0) = R(5);
    x6_ = XLDS(0x1f6db88ull, 4);
    x0_ = x6_;
    XST((R(3)), x4_, 4);
    x_XORPS(&x1_, x1_);
    x1_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_DIVSS(&x0_, x1_);
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = x4_;
    x2_ = XLDS((R(4)+0x70ull), 4);
    x_SHUFPS(&x0_, x4_, 85);
    XST((R(3)+0x4ull), x0_, 4);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 85);
    x_SHUFPS(&x4_, x4_, 170);
    XST((R(3)+0x8ull), x4_, 4);
    XST((R(3)+0xcull), x5_, 4);
    x_SHUFPS(&x5_, x5_, 170);
    x_SHUFPS(&x2_, x2_, 0);
    XST((R(3)+0x14ull), x5_, 4);
    XST((R(3)+0x10ull), x0_, 4);
    x_MULPS(&x3_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LDS32((R(4)+0x98ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1aa9685; }
    goto L_1aa9673;
L_1aa9673:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x6_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_1aa9685:
    STS64((R(4)+0x78ull), R(12));
    x_XORPS(&x2_, x2_);
    STS64((R(4)+0x80ull), R(13));
    STS64((R(4)+0x88ull), R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa96ce; }
    goto L_1aa96a1;
L_1aa96a1:
    R(2) = R(5);
    goto L_1aa96b0;
L_1aa96b0:
    R(0) = (uint32_t)(LD32((R(11))));
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    x0_ = XLD((R(7)+R(1)*4), 16);
    x_SUBPS(&x0_, x3_);
    x_MULPS(&x0_, x0_);
    x_ADDPS(&x2_, x0_);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1aa96ccull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1aa96b0; }
    goto L_1aa96ce;
L_1aa96ce:
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)((R(5)+0xffffffffffffffffull));
    x0_.f[0] = (float)((int64_t)(int64_t)R(1));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = (uint32_t)(0x1ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(13) = (uint32_t)(0x2ull);
    R(8) = R(7);
    R(2) = R(6);
    R(1) = R(3);
    x_DIVSS(&x6_, x0_);
    XSTS((R(4)+0x98ull), x6_, 4);
    x1_ = XLDS((R(4)+0x98ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x2_);
    x0_ = x1_;
    XSTS((R(4)+0x20ull), x1_, 16);
    x_SHUFPS(&x0_, x1_, 85);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    x_SHUFPS(&x1_, x1_, 170);
    if (CC_A(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(9) = (uint32_t)R(9); }
    rt_ucomi(&F, x1_.f[0], (XLD((R(4)+R(9)*4+0x20ull), 4)).f[0]);
    if (CC_A(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(9) = (uint32_t)R(9); }
    R(4) -= 8; STS64(R(4), 0x1aa9737ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1aa9460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa9746; }
    goto L_1aa973e;
L_1aa973e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa982b; }
    goto L_1aa9746;
L_1aa9746:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1aa9757ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1aa9460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_XORPS(&x4_, x4_);
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    x_XORPS(&x0_, x0_);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(8) = R(7);
    R(2) = R(6);
    x4_.f[0] = (float)((int64_t)(int64_t)R(1));
    R(1) = R(3);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_DIVSS(&x4_, x0_);
    R(4) -= 8; STS64(R(4), 0x1aa9781ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1aa9460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(8) = R(7);
    R(2) = R(6);
    x_XORPS(&x3_, x3_);
    x_XORPS(&x0_, x0_);
    x3_.f[0] = (float)((int64_t)(int64_t)R(1));
    R(1) = R(3);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_DIVSS(&x3_, x0_);
    R(4) -= 8; STS64(R(4), 0x1aa97abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1aa9460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(8) = R(7);
    R(2) = R(6);
    x1_ = XLDS(0x1f6e1a0ull, 4);
    x_XORPS(&x2_, x2_);
    x2_.f[0] = (float)((int64_t)(int64_t)R(1));
    R(1) = R(3);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x4_, x1_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_MULSS(&x4_, x4_);
    x_ADDSS(&x3_, x1_);
    x_DIVSS(&x2_, x0_);
    x_MULSS(&x3_, x3_);
    x_ADDSS(&x2_, x1_);
    XSTS((R(4)+0x20ull), x4_, 4);
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    x_MULSS(&x2_, x2_);
    if (CC_A(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(9) = (uint32_t)R(9); }
    XSTS((R(4)+0x24ull), x3_, 4);
    XSTS((R(4)+0x28ull), x2_, 4);
    rt_ucomi(&F, x2_.f[0], (XLD((R(4)+R(9)*4+0x20ull), 4)).f[0]);
    if (CC_B(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(9) = (uint32_t)R(9); }
    R(4) -= 8; STS64(R(4), 0x1aa9818ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1aa9460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa9824; }
    goto L_1aa981f;
L_1aa981f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x28ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aa982b; }
    goto L_1aa9824;
L_1aa9824:
    R(8) = (uint32_t)(LD32((R(3)+0x28ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    goto L_1aa982b;
L_1aa982b:
    R(1) = (uint32_t)(LD32((R(14))));
    R(13) = LDS64((R(4)+0x80ull));
    x6_ = XLDS((R(4)+0x30ull), 16);
    R(0) = (R(1)+R(1)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0x90ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(3)+0x18ull), R(0));
    R(0) = (uint32_t)((R(1)+0x2ull));
    R(1) = LD64((R(3)+0x20ull));
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    ST64((R(0)+0x20ull), R(1));
    R(2) = (R(0)+0x30ull);
    ST32((R(0)+0x28ull), (uint64_t)(uint32_t)R(8));
    if (CC_E(&F)) {
    R(2) = R(15);
    }
    R(15) = LDS64((R(4)+0x88ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(1)+R(0)*4);
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(2)+0x20ull), R(1));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(12));
    R(12) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1aa98a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1aa98a0:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6da9cull, 4);
    x_XORPS(&x5_, x5_);
    x1_ = XLD((R(1)+0x14ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x8ull), 4));
    x3_ = XLD((R(2)+0x10ull), 4);
    x4_ = XLD((R(2)+0x14ull), 4);
    x2_ = XLD((R(1)+0xcull), 4);
    x_ADDSS(&x3_, XLD((R(2)+0x4ull), 4));
    x_ADDSS(&x4_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x2_, XLD((R(1)), 4));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x_MULSS(&x1_, x0_);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XSTS((R(4)+0x100ull), x1_, 4);
    x1_ = XLD((R(2)+0xcull), 4);
    x_ADDSS(&x1_, XLD((R(2)), 4));
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XSTS((R(4)+0x70ull), x12_, 16);
    XSTS((R(4)+0x60ull), x13_, 16);
    x_MULSS(&x3_, x0_);
    XSTS((R(4)+0x50ull), x14_, 16);
    XSTS((R(4)+0x40ull), x15_, 16);
    x15_ = XLD((R(1)+0x10ull), 4);
    x_ADDSS(&x15_, XLD((R(1)+0x4ull), 4));
    x_MULSS(&x1_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x15_, x0_);
    x0_ = XLDS(0x1d3bedcull, 4);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    XSTS((R(4)+0x108ull), x1_, 4);
    x1_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x24ull), x1_, 4);
    x6_ = x1_;
    XSTS((R(4)+0x28ull), x1_, 4);
    XSTS((R(4)+0x2cull), x3_, 4);
    XSTS((R(4)+0x30ull), x4_, 4);
    if (CC_BE(&F)) { goto L_1aa9992; }
    goto L_1aa9982;
L_1aa9982:
    x_DIVSS(&x6_, x0_);
    XSTS((R(4)+0x24ull), x6_, 4);
    XSTS((R(4)+0x28ull), x6_, 4);
    goto L_1aa9992;
L_1aa9992:
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    x4_ = XLDS(0x1f6e1d0ull, 4);
    x3_ = x1_;
    XSTS((R(4)+0x118ull), x4_, 4);
    XSTS((R(4)+0x110ull), x1_, 4);
    if (CC_BE(&F)) { goto L_1aa99d4; }
    goto L_1aa99b4;
L_1aa99b4:
    x_DIVSS(&x3_, x0_);
    x8_ = x3_;
    XSTS((R(4)+0x110ull), x3_, 4);
    x_MULSS(&x8_, x4_);
    XSTS((R(4)+0x118ull), x8_, 4);
    goto L_1aa99d4;
L_1aa99d4:
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    XSTS((R(4)), x4_, 4);
    x7_ = x1_;
    XSTS((R(4)+0x4ull), x1_, 4);
    if (CC_BE(&F)) { goto L_1aa9a00; }
    goto L_1aa99e7;
L_1aa99e7:
    x_DIVSS(&x7_, x0_);
    x8_ = x7_;
    XSTS((R(4)+0x4ull), x7_, 4);
    x_MULSS(&x8_, x4_);
    XSTS((R(4)), x8_, 4);
    goto L_1aa9a00;
L_1aa9a00:
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    XSTS((R(4)+0x8ull), x4_, 4);
    x9_ = x1_;
    x10_ = x4_;
    if (CC_BE(&F)) { goto L_1aa9a28; }
    goto L_1aa9a13;
L_1aa9a13:
    x_DIVSS(&x9_, x0_);
    x10_ = x9_;
    x_MULSS(&x10_, x4_);
    XSTS((R(4)+0x8ull), x10_, 4);
    goto L_1aa9a28;
L_1aa9a28:
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    XSTS((R(4)+0xcull), x4_, 4);
    x8_ = x1_;
    XSTS((R(4)+0x10ull), x1_, 4);
    if (CC_BE(&F)) { goto L_1aa9a59; }
    goto L_1aa9a3d;
L_1aa9a3d:
    x_DIVSS(&x8_, x0_);
    x13_ = x8_;
    XSTS((R(4)+0x10ull), x8_, 4);
    x_MULSS(&x13_, x4_);
    XSTS((R(4)+0xcull), x13_, 4);
    goto L_1aa9a59;
L_1aa9a59:
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    XSTS((R(4)+0x14ull), x4_, 4);
    x11_ = x4_;
    x12_ = x1_;
    if (CC_BE(&F)) { goto L_1aa9a81; }
    goto L_1aa9a6c;
L_1aa9a6c:
    x_DIVSS(&x12_, x0_);
    x11_ = x12_;
    x_MULSS(&x11_, x4_);
    XSTS((R(4)+0x14ull), x11_, 4);
    goto L_1aa9a81;
L_1aa9a81:
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    XSTS((R(4)+0x18ull), x4_, 4);
    x13_ = x4_;
    x14_ = x1_;
    if (CC_BE(&F)) { goto L_1aa9aa9; }
    goto L_1aa9a94;
L_1aa9a94:
    x_DIVSS(&x14_, x0_);
    x13_ = x14_;
    x_MULSS(&x13_, x4_);
    XSTS((R(4)+0x18ull), x13_, 4);
    goto L_1aa9aa9;
L_1aa9aa9:
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    XSTS((R(4)+0x1cull), x4_, 4);
    XSTS((R(4)+0x20ull), x4_, 4);
    if (CC_BE(&F)) { goto L_1aa9ad1; }
    goto L_1aa9aba;
L_1aa9aba:
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x1_, x4_);
    x4_ = x1_;
    XSTS((R(4)+0x1cull), x4_, 4);
    XSTS((R(4)+0x20ull), x4_, 4);
    goto L_1aa9ad1;
L_1aa9ad1:
    x_SUBSS(&x2_, XLDS((R(4)+0x108ull), 4));
    x_SUBSS(&x15_, XLDS((R(4)+0x2cull), 4));
    x1_ = XLDS((R(4)+0x100ull), 4);
    x_SUBSS(&x1_, XLDS((R(4)+0x30ull), 4));
    XSTS((R(4)+0x108ull), x2_, 4);
    x0_ = XLDS((R(4)+0x108ull), 4);
    x2_ = x15_;
    x_MULSS(&x2_, XLDS((R(4)+0x110ull), 4));
    x_MULSS(&x0_, x3_);
    x3_ = x15_;
    x_MULSS(&x3_, XLDS((R(4)), 4));
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x100ull), x1_, 4);
    x_MULSS(&x1_, XLDS((R(4)+0x118ull), 4));
    x0_ = XLDS((R(4)+0x108ull), 4);
    x_MULSS(&x0_, x7_);
    x7_ = XLDS((R(4)+0x108ull), 4);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x100ull), 4);
    x_MULSS(&x1_, XLDS((R(4)+0x4ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x7_;
    rt_ucomi(&F, x2_.f[0], (x5_).f[0]);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x0_, x9_);
    x9_ = XLDS((R(4)+0x100ull), 4);
    x2_ = x15_;
    x_MULSS(&x2_, x10_);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(CC_B(&F));
    rt_ucomi(&F, x3_.f[0], (x5_).f[0]);
    x_ADDSS(&x2_, x0_);
    x3_ = x15_;
    x_MULSS(&x3_, x8_);
    x1_ = x9_;
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(CC_B(&F));
    x_MULSS(&x1_, XLDS((R(4)+0x8ull), 4));
    x0_ = x7_;
    x_MULSS(&x0_, XLDS((R(4)+0xcull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x9_;
    x_MULSS(&x1_, XLDS((R(4)+0x10ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x11_);
    rt_ucomi(&F, x2_.f[0], (x5_).f[0]);
    x_ADDSS(&x3_, x1_);
    x2_ = x15_;
    x_MULSS(&x2_, x12_);
    x1_ = x9_;
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(CC_B(&F));
    x_MULSS(&x1_, XLDS((R(4)+0x14ull), 4));
    rt_ucomi(&F, x3_.f[0], (x5_).f[0]);
    x_ADDSS(&x2_, x0_);
    x3_ = x15_;
    x_MULSS(&x3_, XLDS((R(4)+0x18ull), 4));
    x0_ = x7_;
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(CC_B(&F));
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x2_, x1_);
    x1_ = x9_;
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x3_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x4_);
    rt_ucomi(&F, x2_.f[0], (x5_).f[0]);
    x2_ = x15_;
    x_MULSS(&x7_, x6_);
    x_MULSS(&x2_, XLDS((R(4)+0x1cull), 4));
    x_ADDSS(&x3_, x1_);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(CC_B(&F));
    x_MULSS(&x15_, XLDS((R(4)+0x24ull), 4));
    x1_ = x9_;
    x_MULSS(&x1_, XLDS((R(4)+0x20ull), 4));
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x3_.f[0], (x5_).f[0]);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x15_, x7_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_B(&F));
    rt_ucomi(&F, x2_.f[0], (x5_).f[0]);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_B(&F));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x9_, XLDS((R(4)+0x28ull), 4));
    R(0) = (uint32_t)(0x80ull);
    x13_ = XLDS((R(4)+0x60ull), 16);
    x14_ = XLDS((R(4)+0x50ull), 16);
    x_ADDSS(&x15_, x9_);
    rt_ucomi(&F, x15_.f[0], (x5_).f[0]);
    x15_ = XLDS((R(4)+0x40ull), 16);
    if (CC_AE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x20ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x10ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(11) = (R(4)+0xe8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x8ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    if (CC_NE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1aa9d10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_1aa9d10:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x8ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(1);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa9d7f; }
    goto L_1aa9d2d;
L_1aa9d2d:
    R(8) = LD64((R(0)+0xfffffffffffffff8ull));
    R(7) = (R(0)+0xfffffffffffffff8ull);
    R(1) = (R(8)+R(8)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa9d64; }
    goto L_1aa9d46;
L_1aa9d46:
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_1aa9d50;
L_1aa9d50:
    ST64((R(0)+0xffffffffffffffc8ull), R(6));
    R(0) = (R(0)+0xffffffffffffffd0ull);
    ST64((R(0)), R(6));
    ST32((R(0)+0x8ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x1aa9d62ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_1aa9d50; }
    goto L_1aa9d64;
L_1aa9d64:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa9d7b; }
    goto L_1aa9d69;
L_1aa9d69:
    R(4) -= 8; STS64(R(4), 0x1aa9d6eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1aa9d7bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1aa9d7b;
L_1aa9d7b:
    ST64((R(3)+0x8ull), R(6));
    goto L_1aa9d7f;
L_1aa9d7f:
    R(7) = LD64((R(3)));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa9d99; }
    goto L_1aa9d87;
L_1aa9d87:
    R(4) -= 8; STS64(R(4), 0x1aa9d8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1aa9d99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1aa9d99;
L_1aa9d99:
    ST64((R(3)), R(6));
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1aa9db0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_1aa9db0:
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LD64((R(1)+0x18ull));
    R(14) = R(1);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aa9e51; }
    goto L_1aa9dcb;
L_1aa9dcb:
    STS64((R(4)+0x30ull), R(3));
    STS64((R(4)+0x38ull), R(5));
    STS64((R(4)+0x40ull), R(7));
    goto L_1aa9de0;
L_1aa9de0:
    R(5) = LD64((R(6)+0xa008ull));
    R(3) = (R(6)+0xa000ull);
    R(7) = (uint32_t)(0x100ull);
    goto L_1aa9df3;
L_1aa9df3:
    R(2) = (uint32_t)(0x28ull);
    R(9) = 0x501e90ull;
    { uint64_t a_ = R(3), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = R(3);
    R(8) = (uint32_t)((R(2)+0xffffffffffffffdcull));
    R(4) -= 8; STS64(R(4), 0x1aa9e12ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_60c040(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_loop_tick(c, 0x1aa9e16ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14];  } goto L_1aa9df3; }
    goto L_1aa9e18;
L_1aa9e18:
    R(4) -= 8; STS64(R(4), 0x1aa9e1dull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1aa9e2aull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(6) = R(5);
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_loop_tick(c, 0x1aa9e30ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14];  } goto L_1aa9de0; }
    goto L_1aa9e32;
L_1aa9e32:
    R(7) = LDS64((R(4)+0x40ull));
    R(3) = LDS64((R(4)+0x30ull));
    ST64((R(14)+0x18ull), R(5));
    R(5) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; return;
L_1aa9e51:
    ST64((R(1)+0x18ull), 0x0ull);
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; return;
}

void F_1aa9e70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1aa9e70:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(9)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(3) = R(2);
    if (CC_NE(&F)) { goto L_1aa9ea1; }
    goto L_1aa9e80;
L_1aa9e80:
    R(10) = LDS64((R(4)+0x90ull));
    x0_ = XLD((R(10)+0x14ull), 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1aa9e99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1aa9fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_1aa9ea1:
    x2_ = XLD((R(9)), 4);
    x1_ = XLD((R(9)+0x4ull), 4);
    x0_ = XLD((R(9)+0x8ull), 4);
    x3_ = XLD((R(9)+0x10ull), 4);
    x5_ = XLD((R(9)+0xcull), 4);
    x_SUBSS(&x3_, x1_);
    x4_ = XLDS(0x1f6da9cull, 4);
    x_SUBSS(&x5_, x2_);
    R(1) = LDS64((R(4)+0x90ull));
    STS64((R(4)+0x70ull), R(7));
    XSTS((R(4)+0x50ull), x6_, 16);
    x6_ = x0_;
    x_ADDSS(&x6_, XLD((R(9)+0x14ull), 4));
    XSTS((R(4)+0x40ull), x7_, 16);
    x7_ = x1_;
    x_ADDSS(&x7_, XLD((R(9)+0x10ull), 4));
    x1_ = XLD((R(9)+0x14ull), 4);
    XSTS((R(4)+0x30ull), x8_, 16);
    x_SUBSS(&x1_, x0_);
    x8_ = x2_;
    x_MULSS(&x6_, x4_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_ADDSS(&x8_, XLD((R(9)+0xcull), 4));
    x_MULSS(&x7_, x4_);
    x_XORPS(&x0_, x0_);
    R(7) = (R(0)+R(0)*4);
    x_MULSS(&x5_, x4_);
    XST((R(2)+R(7)*8+0x4ull), x7_, 4);
    x7_ = XLDS((R(4)+0x40ull), 16);
    XST((R(2)+R(7)*8+0x8ull), x6_, 4);
    x6_ = XLDS((R(4)+0x50ull), 16);
    x_MULSS(&x8_, x4_);
    x_MULSS(&x3_, x4_);
    XST((R(2)+R(7)*8), x8_, 4);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x_MULSS(&x1_, x4_);
    XST((R(2)+R(7)*8+0xcull), x5_, 4);
    XST((R(2)+R(7)*8+0x10ull), x3_, 4);
    XST((R(2)+R(7)*8+0x14ull), x1_, 4);
    x2_ = XLD((R(1)+0x14ull), 4);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_E(&F)) { goto L_1aa9f98; }
    goto L_1aa9f72;
L_1aa9f72:
    x0_ = x2_;
    x1_ = x2_;
    x_ADDSS(&x2_, XLD((R(2)+R(7)*8+0x14ull), 4));
    x_ADDSS(&x0_, x5_);
    x_ADDSS(&x1_, x3_);
    XST((R(2)+R(7)*8+0x14ull), x2_, 4);
    XST((R(2)+R(7)*8+0xcull), x0_, 4);
    XST((R(2)+R(7)*8+0x10ull), x1_, 4);
    goto L_1aa9f98;
L_1aa9f98:
    { uint64_t a_ = LD32((R(1))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)), r_);
    }
    R(4) -= 8; STS64(R(4), 0x1aa9f9full); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1aa8e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST64((R(3)+R(7)*8+0x18ull), R(0));
    R(7) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1aa9fb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1aa9fb0:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(9)), 4);
    x1_ = XLD((R(9)+0x4ull), 4);
    x0_ = XLD((R(9)+0x8ull), 4);
    R(0) = (uint32_t)(LD32((R(9)+0x28ull)));
    R(10) = LD64((R(9)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x3_ = XLD((R(9)+0x10ull), 4);
    x5_ = XLD((R(9)+0xcull), 4);
    x_SUBSS(&x3_, x1_);
    x4_ = XLDS(0x1f6da9cull, 4);
    x_SUBSS(&x5_, x2_);
    { uint64_t a_ = R(10), b_ = LD64((R(1))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    XSTS((R(4)+0x20ull), x6_, 16);
    x6_ = x0_;
    x_ADDSS(&x6_, XLD((R(9)+0x14ull), 4));
    XSTS((R(4)+0x10ull), x7_, 16);
    x7_ = x1_;
    x1_ = XLD((R(9)+0x14ull), 4);
    x_ADDSS(&x7_, XLD((R(9)+0x10ull), 4));
    XSTS((R(4)), x8_, 16);
    x_SUBSS(&x1_, x0_);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    x8_ = x2_;
    x_ADDSS(&x8_, XLD((R(9)+0xcull), 4));
    x2_ = XLDS((R(4)+0x60ull), 4);
    x_XORPS(&x0_, x0_);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    x_MULSS(&x7_, x4_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    R(8) = (R(0)+R(0)*4);
    x_MULSS(&x8_, x4_);
    XST((R(2)+R(8)*8+0x4ull), x7_, 4);
    x_MULSS(&x6_, x4_);
    XST((R(2)+R(8)*8), x8_, 4);
    x_MULSS(&x5_, x4_);
    XST((R(2)+R(8)*8+0x8ull), x6_, 4);
    x_MULSS(&x3_, x4_);
    x_MULSS(&x1_, x4_);
    XST((R(2)+R(8)*8+0xcull), x5_, 4);
    XST((R(2)+R(8)*8+0x10ull), x3_, 4);
    XST((R(2)+R(8)*8+0x14ull), x1_, 4);
    if (CC_E(&F)) { goto L_1aaa0b0; }
    goto L_1aaa086;
L_1aaa086:
    x0_ = x2_;
    x1_ = x2_;
    x_ADDSS(&x2_, XLD((R(2)+R(8)*8+0x14ull), 4));
    x_ADDSS(&x0_, x5_);
    x_ADDSS(&x1_, x3_);
    XST((R(2)+R(8)*8+0x14ull), x2_, 4);
    XST((R(2)+R(8)*8+0xcull), x0_, 4);
    XST((R(2)+R(8)*8+0x10ull), x1_, 4);
    goto L_1aaa0b0;
L_1aaa0b0:
    x6_ = XLDS((R(4)+0x20ull), 16);
    R(1) = (uint32_t)((R(10)+R(10)));
    x7_ = XLDS((R(4)+0x10ull), 16);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    x8_ = XLDS((R(4)), 16);
    ST64((R(2)+R(8)*8+0x18ull), R(1));
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1aaa0e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1aaa0e0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)+0x8ull));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = R(8);
    R(7) = R(2);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aaa18d; }
    goto L_1aaa101;
L_1aaa101:
    STS32((R(4)+0x68ull), 0x1ull);
    STS32((R(4)+0x50ull), 0x1ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aaa122; }
    goto L_1aaa116;
L_1aaa116:
    R(2) = (uint32_t)((R(5)+0x1ull));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(7); R(4) -= 8; STS64(R(4), 0x1aaa11eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aaa17c; }
    goto L_1aaa122;
L_1aaa122:
    R(1) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aaa146; }
    goto L_1aaa12b;
L_1aaa12b:
    R(9) = R(7);
    STS64((R(4)+0x20ull), R(6));
    R(8) = (R(4)+0x68ull);
    R(2) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1aaa142ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1aa8dd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LDS32((R(4)+0x68ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    STS32((R(4)+0x68ull), r_);
    }
    goto L_1aaa146;
L_1aaa146:
    R(2) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(2)+0x30ull);
    if (CC_E(&F)) {
    R(0) = R(5);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aaa17c; }
    goto L_1aaa15a;
L_1aaa15a:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    STS64((R(4)+0x20ull), R(6));
    R(1) = (R(2)+0x30ull);
    R(9) = R(7);
    if (CC_E(&F)) {
    R(1) = R(5);
    }
    R(8) = (R(4)+0x68ull);
    R(2) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1aaa17cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1aa8dd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1aaa17c;
L_1aaa17c:
    R(0) = (uint32_t)(LDS32((R(4)+0x50ull)));
    R(3) = LDS64((R(4)+0x58ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_1aaa18d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(3) = LDS64((R(4)+0x58ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1aaa1a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_1aaa1a0:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)+0x28ull), R(0));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0x8ull), R(0));
    ST64((R(1)+0x10ull), R(0));
    ST64((R(1)+0x18ull), R(0));
    ST64((R(1)+0x20ull), R(0));
    R(0) = R(1);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1aaa1c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_1aaa1c0:
    ST32((R(1)+0x8ull), 0x30002ull);
    R(0) = 0x1d3bf58ull;
    ST64((R(1)), R(0));
    R(9) = (uint32_t)(0x3ull);
    R(0) = 0x1d2e4d8ull;
    STS16((R(4)+0x8ull), (uint64_t)(uint16_t)R(9));
    ST64((R(1)+0x10ull), R(0));
    R(0) = 0x1d3bfd0ull;
    STS16((R(4)+0x10ull), (uint64_t)(uint16_t)R(9));
    ST32((R(1)+0x18ull), 0x1ull);
    ST64((R(1)), R(0));
    R(0) = 0x1d3c058ull;
    ST64((R(1)+0x10ull), R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST16((R(1)+0x44ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x48ull)));
    ST32((R(1)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(8)+0x78ull));
    ST64((R(1)+0x70ull), R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4cull)));
    ST32((R(1)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x50ull)));
    ST32((R(1)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x54ull)));
    ST32((R(1)+0x80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x58ull)));
    ST32((R(1)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x5cull)));
    ST32((R(1)+0x88ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x60ull)));
    ST32((R(1)+0x8cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x64ull)));
    ST32((R(1)+0x90ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x68ull)));
    ST32((R(1)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x6cull)));
    ST32((R(1)+0x98ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x70ull)));
    ST32((R(1)+0x9cull), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0xa0ull), R(2));
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xcull)));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    ST32((R(1)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x14ull)));
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    ST32((R(1)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x1cull)));
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x20ull)));
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(8)+0x24ull)));
    ST16((R(1)+0x44ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD8((R(8)+0x26ull)));
    ST8((R(1)+0x46ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(8)+0x27ull)));
    ST8((R(1)+0x47ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(8)+0x28ull));
    ST64((R(1)+0x48ull), R(0));
    R(0) = LD64((R(8)+0x30ull));
    ST64((R(1)+0x50ull), R(0));
    R(0) = R(1);
    x0_ = XLD((R(8)+0x38ull), 16);
    XST((R(1)+0x58ull), x0_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; return;
}

void F_1aaa300(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_1aaa300:
    ST32((R(1)+0x8ull), 0x30002ull);
    R(0) = 0x1d3bf58ull;
    ST64((R(1)), R(0));
    R(2) = (uint32_t)(0x3ull);
    R(0) = 0x1d2e4d8ull;
    STS16((R(4)+0x8ull), (uint64_t)(uint16_t)R(2));
    ST64((R(1)+0x10ull), R(0));
    R(0) = 0x1d3bfd0ull;
    STS16((R(4)+0x10ull), (uint64_t)(uint16_t)R(2));
    ST32((R(1)+0x18ull), 0x1ull);
    ST64((R(1)), R(0));
    R(0) = 0x1d3c058ull;
    ST64((R(1)+0x10ull), R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)+0x64ull), R(0));
    ST64((R(1)+0x70ull), R(0));
    ST32((R(1)+0x78ull), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0x84ull), R(0));
    ST64((R(1)+0x7cull), 0x3f800000ull);
    ST64((R(1)+0x8cull), 0x3f800000ull);
    ST64((R(1)+0x94ull), R(0));
    ST32((R(1)+0x9cull), 0x3f800000ull);
    ST32((R(1)+0x2cull), 0xfe7fffffull);
    ST32((R(1)+0x30ull), 0xfe7fffffull);
    ST32((R(1)+0x34ull), 0xfe7fffffull);
    ST64((R(1)+0x38ull), R(0));
    ST64((R(1)+0x40ull), R(0));
    ST64((R(1)+0x48ull), R(0));
    ST64((R(1)+0x50ull), R(0));
    ST64((R(1)+0x58ull), R(0));
    ST32((R(1)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_1aaa3b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1aaa3b0:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(1)), R(2));
    R(8) = R(1);
    x3_ = XLD((R(2)), 4);
    x4_ = XLD((R(2)+0x4ull), 4);
    x5_ = x3_;
    x2_ = XLD((R(2)+0x8ull), 4);
    x1_ = x4_;
    XSTS((R(4)), x6_, 16);
    R(2) = (R(8)+0x78ull);
    x6_ = XLDS(0x1f70010ull, 4);
    x0_ = x2_;
    x_XORPS(&x5_, x6_);
    x_XORPS(&x1_, x6_);
    XST((R(1)+0x8ull), x5_, 4);
    x_XORPS(&x0_, x6_);
    XST((R(1)+0xcull), x1_, 4);
    XST((R(1)+0x10ull), x0_, 4);
    XST((R(1)+0x14ull), x3_, 4);
    XST((R(1)+0x18ull), x1_, 4);
    XST((R(1)+0x1cull), x0_, 4);
    XST((R(1)+0x20ull), x3_, 4);
    XST((R(1)+0x24ull), x4_, 4);
    XST((R(1)+0x28ull), x0_, 4);
    XST((R(1)+0x2cull), x5_, 4);
    XST((R(1)+0x30ull), x4_, 4);
    XST((R(1)+0x34ull), x0_, 4);
    XST((R(1)+0x38ull), x5_, 4);
    XST((R(1)+0x3cull), x1_, 4);
    XST((R(1)+0x40ull), x2_, 4);
    XST((R(1)+0x44ull), x3_, 4);
    XST((R(1)+0x48ull), x1_, 4);
    XST((R(1)+0x4cull), x2_, 4);
    XST((R(1)+0x50ull), x3_, 4);
    XST((R(1)+0x54ull), x4_, 4);
    XST((R(1)+0x58ull), x2_, 4);
    XST((R(1)+0x5cull), x5_, 4);
    XST((R(1)+0x60ull), x4_, 4);
    XST((R(1)+0x64ull), x2_, 4);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1aaa470;
L_1aaa470:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), r_ = (a_ + 1) & 0xFFull; F.fcin = CF(&F); FL(F_INC, 8, a_, 1, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    ST16((R(2)), (uint64_t)(uint16_t)R(0));
    ST8((R(2)+0x2ull), 0x4ull);
    R(2) = (R(2)+0x14ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1aaa487ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1aaa470; }
    goto L_1aaa489;
L_1aaa489:
    ST64((R(8)+0x7cull), 0x3f800000ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(8)+0x84ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)));
    x0_ = XLD((R(0)), 4);
    x_XORPS(&x0_, x6_);
    XST((R(8)+0x88ull), x0_, 4);
    ST32((R(8)+0xa4ull), 0xbf800000ull);
    ST64((R(8)+0xa8ull), R(1));
    R(0) = LD64((R(8)));
    x0_ = XLD((R(0)), 4);
    ST8((R(8)+0x8full), (uint64_t)(uint8_t)R(1));
    x_XORPS(&x0_, x6_);
    XST((R(8)+0xb0ull), x0_, 4);
    ST8((R(8)+0xb7ull), 0x1ull);
    ST32((R(8)+0xb8ull), (uint64_t)(uint32_t)R(1));
    ST64((R(8)+0xbcull), 0x3f800000ull);
    R(0) = LD64((R(8)));
    x0_ = XLD((R(0)+0x4ull), 4);
    x_XORPS(&x0_, x6_);
    XST((R(8)+0xc4ull), x0_, 4);
    ST32((R(8)+0xccull), (uint64_t)(uint32_t)R(1));
    ST32((R(8)+0xd0ull), 0xbf800000ull);
    ST32((R(8)+0xd4ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(8)));
    x0_ = XLD((R(0)+0x4ull), 4);
    ST8((R(8)+0xcbull), (uint64_t)(uint8_t)R(1));
    x_XORPS(&x0_, x6_);
    XST((R(8)+0xd8ull), x0_, 4);
    ST8((R(8)+0xdfull), 0x2ull);
    ST64((R(8)+0x90ull), R(1));
    ST32((R(8)+0x98ull), 0x3f800000ull);
    R(0) = LD64((R(8)));
    x0_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x0_, x6_);
    XST((R(8)+0x9cull), x0_, 4);
    ST64((R(8)+0x68ull), R(1));
    ST32((R(8)+0x70ull), 0xbf800000ull);
    R(0) = LD64((R(8)));
    x0_ = XLD((R(0)+0x8ull), 4);
    R(0) = R(8);
    x_XORPS(&x0_, x6_);
    ST8((R(8)+0xa3ull), (uint64_t)(uint8_t)R(1));
    x6_ = XLDS((R(4)), 16);
    XST((R(8)+0x74ull), x0_, 4);
    ST8((R(8)+0x7bull), 0x4ull);
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1aaa5a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_1aaa5a0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(1)+0x8ull));
    R(3) = R(1);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aaa5c8; }
    goto L_1aaa5b6;
L_1aaa5b6:
    R(4) -= 8; STS64(R(4), 0x1aaa5bbull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1aaa5c8ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1aaa5c8;
L_1aaa5c8:
    R(7) = LD64((R(3)+0x28ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aaa5db; }
    goto L_1aaa5d1;
L_1aaa5d1:
    R(4) -= 8; STS64(R(4), 0x1aaa5d6ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    goto L_1aaa607;
L_1aaa5db:
    R(7) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aaa5f6; }
    goto L_1aaa5e4;
L_1aaa5e4:
    R(4) -= 8; STS64(R(4), 0x1aaa5e9ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1aaa5f6ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1aaa5f6;
L_1aaa5f6:
    R(3) = LD64((R(3)+0x20ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aaa611; }
    goto L_1aaa5ff;
L_1aaa5ff:
    R(4) -= 8; STS64(R(4), 0x1aaa604ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(3);
    goto L_1aaa607;
L_1aaa607:
    R(8) = LD64((R(0)));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1aaa611ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1aaa611;
L_1aaa611:
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1aaa620(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_1aaa620:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0xaull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = 0x1d3bfd0ull;
    ST64((R(1)), R(0));
    R(3) = R(1);
    R(0) = 0x1d3c058ull;
    ST64((R(1)+0x10ull), R(0));
    if (CC_E(&F)) { goto L_1aaa69c; }
    goto L_1aaa644;
L_1aaa644:
    STS64((R(4)+0x30ull), R(7));
    R(7) = LD64((R(1)+0x48ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aaa664; }
    goto L_1aaa652;
L_1aaa652:
    R(4) -= 8; STS64(R(4), 0x1aaa657ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1aaa664ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1aaa664;
L_1aaa664:
    R(7) = LD64((R(3)+0x70ull));
    ST64((R(3)+0x48ull), 0x0ull);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aaa68f; }
    goto L_1aaa675;
L_1aaa675:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1aaa67dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_1aaa5a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(4) -= 8; STS64(R(4), 0x1aaa682ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1aaa68full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1aaa68f;
L_1aaa68f:
    R(7) = LDS64((R(4)+0x30ull));
    ST64((R(3)+0x70ull), 0x0ull);
    goto L_1aaa69c;
L_1aaa69c:
    R(0) = 0x1d2e4d8ull;
    ST64((R(3)+0x10ull), R(0));
    R(0) = 0x1d26c88ull;
    ST64((R(3)), R(0));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1aaa6c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1aaa6c0:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(2)+0x14ull), 4);
    x0_ = XLD((R(2)+0x10ull), 4);
    x3_ = x1_;
    x2_ = XLD((R(2)+0x18ull), 4);
    x_ADDSS(&x3_, x1_);
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(2)+0xcull), 4);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x6_ = x7_;
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x_ADDSS(&x6_, x7_);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x4_ = x3_;
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x11_ = x0_;
    x_ADDSS(&x11_, x0_);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    x_MULSS(&x3_, x2_);
    x_MULSS(&x4_, x1_);
    x12_ = x6_;
    x_MULSS(&x12_, x0_);
    XSTS((R(4)+0x40ull), x13_, 16);
    XSTS((R(4)+0x30ull), x14_, 16);
    XSTS((R(4)+0x20ull), x15_, 16);
    x5_ = x6_;
    x10_ = x11_;
    x_MULSS(&x7_, x6_);
    x_MULSS(&x10_, x1_);
    x8_ = x11_;
    x_MULSS(&x8_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x5_, x1_);
    x1_ = x3_;
    x_MULSS(&x11_, x2_);
    x_ADDSS(&x1_, x12_);
    x2_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x12_, x3_);
    x13_ = x2_;
    x3_ = x10_;
    x_ADDSS(&x3_, x0_);
    x_SUBSS(&x10_, x0_);
    XSTS((R(4)+0xcull), x1_, 4);
    x0_ = XLD((R(2)), 4);
    x_SUBSS(&x13_, x8_);
    x1_ = x5_;
    XSTS((R(4)+0x8ull), x12_, 4);
    x_SUBSS(&x1_, x11_);
    x14_ = x12_;
    x_ADDSS(&x11_, x5_);
    x_MULSS(&x14_, x0_);
    x_SUBSS(&x2_, x7_);
    XSTS((R(4)+0xd8ull), x3_, 4);
    x_SUBSS(&x13_, x4_);
    x6_ = x3_;
    XSTS((R(4)+0xd0ull), x1_, 4);
    x12_ = x10_;
    x1_ = XLD((R(2)+0x4ull), 4);
    x15_ = x11_;
    x5_ = XLDS((R(4)+0xd0ull), 4);
    x9_ = x2_;
    x_MULSS(&x15_, x0_);
    x_SUBSS(&x2_, x8_);
    XSTS((R(4)+0x10ull), x11_, 4);
    x8_ = XLDS((R(4)+0xcull), 4);
    x_SUBSS(&x9_, x4_);
    XSTS((R(4)+0x14ull), x13_, 4);
    x_MULSS(&x13_, x0_);
    x0_ = XLD((R(2)+0x8ull), 4);
    x7_ = x2_;
    x_MULSS(&x5_, x0_);
    x11_ = x9_;
    x_MULSS(&x6_, x0_);
    x_MULSS(&x7_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x8_, x1_);
    XSTS((R(4)+0xe0ull), x0_, 4);
    x_MULSS(&x11_, x1_);
    x_MULSS(&x12_, x1_);
    x4_ = XLDS((R(4)+0x10ull), 4);
    x1_ = x10_;
    x3_ = x4_;
    x_MULSS(&x1_, x11_);
    x_MULSS(&x3_, x14_);
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x3_, x1_);
    x1_ = XLDS((R(4)+0xd8ull), 4);
    XSTS((R(4)), x0_, 4);
    x0_ = x7_;
    x_MULSS(&x0_, x2_);
    x2_ = x4_;
    x_MULSS(&x2_, x13_);
    XSTS((R(4)+0xe8ull), x0_, 4);
    x0_ = x10_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x10_, x12_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x4_, x15_);
    x0_ = XLDS((R(4)+0xe0ull), 4);
    x_ADDSS(&x4_, x10_);
    x10_ = x1_;
    x_ADDSS(&x0_, x2_);
    x_MULSS(&x10_, x5_);
    x2_ = x12_;
    x_MULSS(&x2_, x9_);
    XSTS((R(4)+0xe0ull), x0_, 4);
    x0_ = XLDS((R(4)), 4);
    x_ADDSS(&x0_, x3_);
    XSTS((R(4)), x0_, 4);
    x0_ = XLDS((R(4)+0xe8ull), 4);
    x_ADDSS(&x0_, x4_);
    XSTS((R(4)+0xe8ull), x0_, 4);
    x0_ = x1_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x7_);
    XSTS((R(4)+0x4ull), x0_, 4);
    x0_ = x8_;
    x_MULSS(&x0_, x9_);
    XSTS((R(4)+0xd8ull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x1_, x9_);
    x9_ = XLDS((R(4)+0x8ull), 4);
    x4_ = x9_;
    x3_ = x9_;
    x_MULSS(&x3_, x13_);
    x_MULSS(&x4_, x14_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x9_, x15_);
    x0_ = XLDS((R(4)+0x4ull), 4);
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x9_, x2_);
    x_ADDSS(&x10_, x3_);
    x_ADDSS(&x0_, x4_);
    x4_ = XLDS((R(4)+0xcull), 4);
    x1_ = x4_;
    x_MULSS(&x1_, x11_);
    XSTS((R(4)+0x8ull), x10_, 4);
    XSTS((R(4)+0x4ull), x0_, 4);
    x0_ = XLDS((R(4)+0xd8ull), 4);
    x_ADDSS(&x0_, x9_);
    XSTS((R(4)+0xd8ull), x0_, 4);
    x0_ = XLDS((R(4)+0xd0ull), 4);
    x9_ = x0_;
    x10_ = x0_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x9_, x5_);
    x5_ = XLDS((R(4)+0x14ull), 4);
    XSTS((R(4)+0xd0ull), x0_, 4);
    x2_ = x5_;
    x0_ = x4_;
    x_MULSS(&x2_, x13_);
    x3_ = x5_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x3_, x14_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x10_, x6_);
    x_MULSS(&x4_, x12_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x5_, x15_);
    x0_ = XLD((R(8)+0x2cull), 4);
    x_ADDSS(&x5_, x4_);
    x1_ = XLD((R(8)+0x28ull), 4);
    x_ADDSS(&x10_, x3_);
    x3_ = XLDS((R(4)+0xd0ull), 4);
    x_ADDSS(&x9_, x2_);
    x7_ = XLDS((R(4)+0x8ull), 4);
    x8_ = XLDS((R(4)+0x4ull), 4);
    x4_ = x7_;
    x12_ = XLDS((R(4)+0xe0ull), 4);
    x_ADDSS(&x3_, x5_);
    x11_ = XLDS((R(4)), 4);
    x2_ = x10_;
    x6_ = XLDS((R(4)+0xd8ull), 4);
    x5_ = x8_;
    x13_ = XLDS((R(4)+0xe8ull), 4);
    x15_ = x12_;
    x_MULSS(&x5_, x1_);
    x14_ = x11_;
    x_MULSS(&x6_, x1_);
    x_MULSS(&x4_, x1_);
    x1_ = x9_;
    x_MULSS(&x15_, x0_);
    x_MULSS(&x14_, x0_);
    x_MULSS(&x13_, x0_);
    x0_ = XLD((R(8)+0x24ull), 4);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x1_, x4_);
    XSTS((R(4)+0xd0ull), x3_, 4);
    x_MULSS(&x3_, x0_);
    x4_ = x7_;
    x0_ = XLD((R(8)+0x20ull), 4);
    x_ADDSS(&x2_, x5_);
    x7_ = XLDS((R(4)+0xe8ull), 4);
    x5_ = x8_;
    x8_ = XLDS((R(4)), 4);
    x_ADDSS(&x15_, x1_);
    x1_ = XLD((R(8)+0x1cull), 4);
    x_ADDSS(&x3_, x6_);
    x6_ = XLDS((R(4)+0xd8ull), 4);
    x_MULSS(&x5_, x1_);
    x_ADDSS(&x14_, x2_);
    x_MULSS(&x6_, x1_);
    x_MULSS(&x4_, x1_);
    x_ADDSS(&x13_, x3_);
    x3_ = XLDS((R(4)+0xd0ull), 4);
    x1_ = x9_;
    XSTS((R(4)+0xcull), x10_, 4);
    x10_ = XLDS((R(4)+0xe8ull), 4);
    x2_ = XLDS((R(4)+0xcull), 4);
    x_MULSS(&x12_, x0_);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x10_, x0_);
    x0_ = XLD((R(8)+0x18ull), 4);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x1_, x4_);
    x_MULSS(&x3_, x0_);
    x0_ = XLD((R(8)+0x14ull), 4);
    x_ADDSS(&x2_, x5_);
    x4_ = XLDS((R(4)+0x8ull), 4);
    x5_ = XLDS((R(4)+0x4ull), 4);
    x_ADDSS(&x3_, x6_);
    x6_ = XLDS((R(4)+0xd8ull), 4);
    x_ADDSS(&x12_, x1_);
    x1_ = XLD((R(8)+0x10ull), 4);
    XSTS((R(4)+0x10ull), x9_, 4);
    x_ADDSS(&x11_, x2_);
    x9_ = XLDS((R(4)+0xe0ull), 4);
    x_MULSS(&x4_, x1_);
    x_ADDSS(&x10_, x3_);
    x_MULSS(&x5_, x1_);
    x_MULSS(&x6_, x1_);
    x1_ = XLDS((R(4)+0x10ull), 4);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x7_, x0_);
    x0_ = XLD((R(8)+0xcull), 4);
    x_MULSS(&x1_, x0_);
    XSTS((R(4)+0x14ull), x15_, 4);
    x15_ = XLDS((R(4)+0xd0ull), 4);
    x_ADDSS(&x1_, x4_);
    x2_ = XLDS((R(4)+0xcull), 4);
    R(11) = (R(11));
    x3_ = XLDS((R(4)+0xd0ull), 4);
    R(0) = R(1);
    x4_ = XLDS((R(4)+0x4ull), 4);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x9_, x1_);
    x0_ = XLD((R(8)+0x8ull), 4);
    x_ADDSS(&x3_, x6_);
    x1_ = XLDS((R(4)+0xe0ull), 4);
    x6_ = XLDS((R(4)), 4);
    x_ADDSS(&x2_, x5_);
    x5_ = XLDS((R(4)+0xe8ull), 4);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x6_, x0_);
    x_ADDSS(&x7_, x3_);
    x3_ = XLDS((R(4)+0x8ull), 4);
    x_ADDSS(&x8_, x2_);
    x2_ = XLDS((R(4)+0xcull), 4);
    x_MULSS(&x5_, x0_);
    x0_ = XLDS((R(4)+0xd8ull), 4);
    XSTS((R(4)+0xe0ull), x1_, 4);
    x1_ = XLD((R(8)+0x4ull), 4);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x3_, x1_);
    XSTS((R(4)+0xd8ull), x0_, 4);
    x0_ = XLD((R(8)), 4);
    x_MULSS(&x15_, x0_);
    x_MULSS(&x4_, x1_);
    x1_ = XLDS((R(4)+0x10ull), 4);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0xe0ull), 4);
    x_ADDSS(&x1_, x3_);
    x3_ = x15_;
    x15_ = XLDS((R(4)+0x14ull), 4);
    x_ADDSS(&x3_, XLDS((R(4)+0xd8ull), 4));
    x_ADDSS(&x2_, x4_);
    x_ADDSS(&x0_, x1_);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x6_, x2_);
    XST((R(1)), x0_, 4);
    XST((R(1)+0x8ull), x5_, 4);
    XST((R(1)+0x4ull), x6_, 4);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    XST((R(1)+0xcull), x9_, 4);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    XST((R(1)+0x10ull), x8_, 4);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    XST((R(1)+0x14ull), x7_, 4);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    XST((R(1)+0x18ull), x12_, 4);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    XST((R(1)+0x1cull), x11_, 4);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    XST((R(1)+0x20ull), x10_, 4);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    XST((R(1)+0x24ull), x15_, 4);
    x15_ = XLDS((R(4)+0x20ull), 16);
    XST((R(1)+0x28ull), x14_, 4);
    x14_ = XLDS((R(4)+0x30ull), 16);
    XST((R(1)+0x2cull), x13_, 4);
    x13_ = XLDS((R(4)+0x40ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1aaad18(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1];
L_1aaad18:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    c->r[1] = r1_; TAIL F_1aaad30(c); return;
}

void F_1aaad30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_1aaad30:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x1aaad44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_1aaa620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aaad82; }
    goto L_1aaad4a;
L_1aaad4a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aaad75; }
    goto L_1aaad50;
L_1aaad50:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aaad82; }
    goto L_1aaad55;
L_1aaad55:
    R(4) -= 8; STS64(R(4), 0x1aaad5aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1aaad67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
L_1aaad75:
    R(2) = (uint32_t)(0xa8ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1aaad82ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_501e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1aaad82;
L_1aaad82:
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1aaad90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1aaad90:
    R(0) = LD64((R(1)+0x18ull));
    R(9) = R(1);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST16((R(0)+0x2ull), (uint64_t)(uint16_t)R(1));
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = LD32((R(9)+0x10ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1aaadd4; }
    goto L_1aaada8;
L_1aaada8:
    goto L_1aaadb0;
L_1aaadb0:
    R(8) = LD64((R(9)+0x18ull));
    R(2) = (uint32_t)((R(0)+0xffffffffffffffffull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(LD16((R(8)+R(2)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = LD16((R(8)+R(1)*4)), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST16((R(8)+R(1)*4+0x2ull), (uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(9)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x1aaadd2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1aaadb0; }
    goto L_1aaadd4;
L_1aaadd4:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1aaade0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_1aaade0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)+0x50ull));
    R(7) = R(8);
    R(6) = LD64((R(1)+0x20ull));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(1) = (uint32_t)(LD16((R(3))));
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(2)), 4);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x0_ = x11_;
    x_MULSS(&x0_, XLD((R(8)), 4));
    x12_ = XLD((R(2)+0x8ull), 4);
    XSTS((R(4)+0x50ull), x13_, 16);
    x1_ = x12_;
    x_MULSS(&x1_, XLD((R(8)+0x8ull), 4));
    XSTS((R(4)+0x40ull), x14_, 16);
    x14_ = XLD((R(2)+0x4ull), 4);
    R(2) = (R(4)+0x20ull);
    x13_ = x14_;
    x5_ = x14_;
    x_MULSS(&x13_, XLD((R(8)+0x4ull), 4));
    x4_ = x14_;
    x_MULSS(&x5_, XLD((R(8)+0x10ull), 4));
    x_MULSS(&x4_, XLD((R(8)+0x1cull), 4));
    x_ADDSS(&x13_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0xcull), 4));
    x_ADDSS(&x13_, x1_);
    x1_ = x12_;
    x_MULSS(&x1_, XLD((R(8)+0x14ull), 4));
    x_ADDSS(&x5_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x18ull), 4));
    x9_ = x13_;
    x10_ = x13_;
    x_MULSS(&x9_, XLD((R(9)), 4));
    x_MULSS(&x10_, XLD((R(9)+0x4ull), 4));
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x13_, XLD((R(9)+0x8ull), 4));
    x_ADDSS(&x5_, x1_);
    x1_ = x12_;
    x_MULSS(&x1_, XLD((R(8)+0x20ull), 4));
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(9)+0xcull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(9)+0x10ull), 4));
    x_MULSS(&x5_, XLD((R(9)+0x14ull), 4));
    x_ADDSS(&x9_, x0_);
    x0_ = XLDS(0x1f70010ull, 4);
    x_ADDSS(&x10_, x1_);
    x2_ = x4_;
    x3_ = x4_;
    x_MULSS(&x2_, XLD((R(9)+0x18ull), 4));
    x_ADDSS(&x13_, x5_);
    x_MULSS(&x3_, XLD((R(9)+0x1cull), 4));
    x_MULSS(&x4_, XLD((R(9)+0x20ull), 4));
    x_ADDSS(&x9_, x2_);
    x_ADDSS(&x10_, x3_);
    x_ADDSS(&x13_, x4_);
    x8_ = x9_;
    XSTS((R(4)+0x30ull), x9_, 4);
    x_XORPS(&x8_, x0_);
    x7_ = x10_;
    XSTS((R(4)+0x34ull), x10_, 4);
    x_XORPS(&x7_, x0_);
    XSTS((R(4)+0x20ull), x8_, 4);
    x6_ = x13_;
    XSTS((R(4)+0x24ull), x7_, 4);
    x_XORPS(&x6_, x0_);
    XSTS((R(4)+0x38ull), x13_, 4);
    XSTS((R(4)+0x28ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x1aaaf69ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1aac3b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(3)+0x8ull));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+R(10))));
    STS32((R(4)+0xe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(3)+0x2ull)));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XSTS((R(4)+0x20ull), x8_, 4);
    R(9) = R(3);
    XSTS((R(4)+0x24ull), x7_, 4);
    R(8) = R(6);
    XSTS((R(4)+0x28ull), x6_, 4);
    R(2) = (R(4)+0x20ull);
    R(0) = (uint32_t)(LD8((R(0)+R(10))));
    R(1) = (R(4)+0xe0ull);
    STS32((R(4)+0xe8ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1aaafbaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1aae380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = R(3);
    R(2) = (R(4)+0x30ull);
    R(8) = R(6);
    R(1) = (R(4)+0xe8ull);
    R(4) -= 8; STS64(R(4), 0x1aaafd2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1aae380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x14_, XLD((R(7)+0x28ull), 4));
    R(11) = (R(4)+0xd0ull);
    R(0) = (uint32_t)(LDS32((R(4)+0xe0ull)));
    x_MULSS(&x11_, XLD((R(7)+0x24ull), 4));
    x2_ = x10_;
    R(3) = LD64((R(11)+0x20ull));
    x_MULSS(&x12_, XLD((R(7)+0x2cull), 4));
    x0_ = x9_;
    R(1) = (R(0)+R(0)*2);
    R(0) = LDS64((R(4)+0x100ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x_ADDSS(&x14_, x11_);
    x_MULSS(&x2_, XLD((R(6)+R(1)*4+0x4ull), 4));
    x1_ = x13_;
    x_MULSS(&x0_, XLD((R(6)+R(1)*4), 4));
    x_MULSS(&x1_, XLD((R(6)+R(1)*4+0x8ull), 4));
    x_ADDSS(&x14_, x12_);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x_ADDSS(&x2_, x0_);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x14_);
    XST((R(0)), x2_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0xe8ull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = LDS64((R(4)+0x108ull));
    x_MULSS(&x10_, XLD((R(6)+R(1)*4+0x4ull), 4));
    x_MULSS(&x9_, XLD((R(6)+R(1)*4), 4));
    x_MULSS(&x13_, XLD((R(6)+R(1)*4+0x8ull), 4));
    R(6) = LD64((R(11)+0x28ull));
    x_ADDSS(&x10_, x9_);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x_ADDSS(&x10_, x13_);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x_ADDSS(&x10_, x14_);
    x14_ = XLDS((R(4)+0x40ull), 16);
    XST((R(0)), x10_, 4);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_1aab0b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_1aab0b0:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(2)+0x4ull), 4);
    R(0) = LD64((R(1)+0x50ull));
    x5_ = x3_;
    x_MULSS(&x5_, XLD((R(8)+0x10ull), 4));
    x4_ = XLDS(0x1f70010ull, 4);
    XSTS((R(4)+0x30ull), x6_, 16);
    x6_ = x3_;
    x_MULSS(&x6_, XLD((R(8)+0x1cull), 4));
    XSTS((R(4)+0x20ull), x7_, 16);
    x7_ = XLD((R(2)), 4);
    XSTS((R(4)+0x10ull), x8_, 16);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(8)), 4));
    x8_ = XLD((R(2)+0x8ull), 4);
    XSTS((R(4)), x9_, 16);
    x1_ = x8_;
    x_MULSS(&x1_, XLD((R(8)+0x8ull), 4));
    x9_ = x3_;
    x_MULSS(&x9_, XLD((R(8)+0x4ull), 4));
    x_ADDSS(&x9_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(8)+0xcull), 4));
    x_ADDSS(&x9_, x1_);
    x1_ = x8_;
    x_MULSS(&x1_, XLD((R(8)+0x14ull), 4));
    x_ADDSS(&x5_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(8)+0x18ull), 4));
    x_ADDSS(&x5_, x1_);
    x1_ = x8_;
    x_MULSS(&x1_, XLD((R(8)+0x20ull), 4));
    x_ADDSS(&x6_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    x_ADDSS(&x6_, x1_);
    x1_ = XLD((R(0)), 4);
    if (CC_AE(&F)) { goto L_1aab162; }
    goto L_1aab15f;
L_1aab15f:
    x_XORPS(&x1_, x4_);
    goto L_1aab162;
L_1aab162:
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    x2_ = XLD((R(0)+0x4ull), 4);
    if (CC_AE(&F)) { goto L_1aab16f; }
    goto L_1aab16c;
L_1aab16c:
    x_XORPS(&x2_, x4_);
    goto L_1aab16f;
L_1aab16f:
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    x0_ = XLD((R(0)+0x8ull), 4);
    if (CC_AE(&F)) { goto L_1aab17c; }
    goto L_1aab179;
L_1aab179:
    x_XORPS(&x0_, x4_);
    goto L_1aab17c;
L_1aab17c:
    x_MULSS(&x3_, XLD((R(8)+0x28ull), 4));
    R(0) = LDS64((R(4)+0x78ull));
    x_MULSS(&x7_, XLD((R(8)+0x24ull), 4));
    x_MULSS(&x8_, XLD((R(8)+0x2cull), 4));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x3_, x7_);
    x7_ = XLDS((R(4)+0x20ull), 16);
    x9_ = XLDS((R(4)), 16);
    x_MULSS(&x0_, x6_);
    x6_ = XLDS((R(4)+0x30ull), 16);
    x_ADDSS(&x3_, x8_);
    x8_ = XLDS((R(4)+0x10ull), 16);
    x_MULSS(&x2_, x5_);
    x_ADDSS(&x1_, x2_);
    x_ADDSS(&x1_, x0_);
    x0_ = x1_;
    x_ADDSS(&x0_, x3_);
    x_SUBSS(&x3_, x1_);
    XST((R(0)), x0_, 4);
    R(0) = LDS64((R(4)+0x70ull));
    XST((R(0)), x3_, 4);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_1aab1f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_1aab1f0:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x50ull), x6_, 16);
    R(10) = R(8);
    x6_ = XLD((R(2)+0x4ull), 4);
    XSTS((R(4)+0x40ull), x7_, 16);
    x5_ = x6_;
    x_MULSS(&x5_, XLD((R(8)+0x10ull), 4));
    x7_ = x6_;
    x_MULSS(&x7_, XLD((R(8)+0x4ull), 4));
    x4_ = x6_;
    x_MULSS(&x4_, XLD((R(8)+0x1cull), 4));
    XSTS((R(4)+0x30ull), x8_, 16);
    XSTS((R(4)+0x20ull), x9_, 16);
    XSTS((R(4)+0x10ull), x10_, 16);
    x10_ = XLD((R(2)), 4);
    x0_ = x10_;
    XSTS((R(4)), x11_, 16);
    x_MULSS(&x0_, XLD((R(8)), 4));
    x11_ = XLD((R(2)+0x8ull), 4);
    R(2) = (uint32_t)(LD32((R(1)+0xcull)));
    x1_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x8ull), 4));
    x_ADDSS(&x7_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, XLD((R(8)+0xcull), 4));
    x_ADDSS(&x7_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x14ull), 4));
    x_ADDSS(&x5_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, XLD((R(8)+0x18ull), 4));
    x9_ = x7_;
    x8_ = x7_;
    x_MULSS(&x9_, XLD((R(9)+0x4ull), 4));
    x_MULSS(&x8_, XLD((R(9)), 4));
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x7_, XLD((R(9)+0x8ull), 4));
    x_ADDSS(&x4_, x0_);
    x1_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x20ull), 4));
    x0_ = x5_;
    R(8) = LD64((R(1)+0x20ull));
    x_MULSS(&x0_, XLD((R(9)+0xcull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = x5_;
    x_MULSS(&x5_, XLD((R(9)+0x14ull), 4));
    x_MULSS(&x1_, XLD((R(9)+0x10ull), 4));
    x_ADDSS(&x8_, x0_);
    x_ADDSS(&x7_, x5_);
    x5_ = XLDS(0x1f6e0e4ull, 4);
    x3_ = x4_;
    x2_ = x4_;
    x_MULSS(&x3_, XLD((R(9)+0x1cull), 4));
    x_ADDSS(&x9_, x1_);
    x_MULSS(&x2_, XLD((R(9)+0x18ull), 4));
    x_MULSS(&x4_, XLD((R(9)+0x20ull), 4));
    x_ADDSS(&x9_, x3_);
    x3_ = XLDS(0x1f6e28cull, 4);
    x_ADDSS(&x8_, x2_);
    x_ADDSS(&x7_, x4_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aab35e; }
    goto L_1aab316;
L_1aab316:
    goto L_1aab320;
L_1aab320:
    R(0) = R(8);
    x2_ = x9_;
    x0_ = x8_;
    x1_ = x7_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x_MULSS(&x2_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(0)), 4));
    x_MULSS(&x1_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x5_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_1aab352; }
    goto L_1aab34f;
L_1aab34f:
    x5_ = x2_;
    goto L_1aab352;
L_1aab352:
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1aab35a; }
    goto L_1aab357;
L_1aab357:
    x3_ = x2_;
    goto L_1aab35a;
L_1aab35a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1aab35cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1aab320; }
    goto L_1aab35e;
L_1aab35e:
    x_MULSS(&x6_, XLD((R(10)+0x28ull), 4));
    R(0) = LDS64((R(4)+0x90ull));
    x_MULSS(&x10_, XLD((R(10)+0x24ull), 4));
    x_MULSS(&x11_, XLD((R(10)+0x2cull), 4));
    x7_ = XLDS((R(4)+0x40ull), 16);
    x_ADDSS(&x6_, x10_);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x9_ = XLDS((R(4)+0x20ull), 16);
    x10_ = XLDS((R(4)+0x10ull), 16);
    x_ADDSS(&x6_, x11_);
    x11_ = XLDS((R(4)), 16);
    x0_ = x6_;
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x0_, x5_);
    XST((R(0)), x0_, 4);
    R(0) = LDS64((R(4)+0x98ull));
    XST((R(0)), x6_, 4);
    x6_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_1aab3d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1aab3d0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x30ull), R(2));
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x28ull), R(0));
    R(3) = R(2);
    R(0) = (R(4)+0x68ull);
    R(7) = R(1);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x4dull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x50ull);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x55ull);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x53ull);
    R(4) -= 8; STS64(R(4), 0x1aab408ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1a67b20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aab419; }
    goto L_1aab40c;
L_1aab40c:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_1aab419:
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x30ull), R(3));
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x53ull);
    R(0) = (R(4)+0x68ull);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x55ull);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x41ull);
    STS64((R(4)+0x20ull), R(0));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x47ull);
    R(4) -= 8; STS64(R(4), 0x1aab441ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1a67b20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x1aab443ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_1aab40c; }
    goto L_1aab445;
L_1aab445:
    R(1) = (uint32_t)(LDS8((R(4)+0x60ull)));
    R(2) = R(3);
    STS64((R(4)+0x50ull), R(6));
    R(4) -= 8; STS64(R(4), 0x1aab457ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1a6c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (uint32_t)(LDS8((R(4)+0x60ull)));
    R(2) = R(3);
    ST16((R(7)), (uint64_t)(uint16_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1aab467ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1a6c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(6) = (uint32_t)((uint64_t)(uint16_t)R(0));
    ST16((R(7)+0x2ull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { goto L_1aab477; }
    goto L_1aab473;
L_1aab473:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1aab49f;
L_1aab477:
    R(4) -= 8; STS64(R(4), 0x1aab47cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(9) = 0x1d3bf00ull;
    STS32((R(4)+0x20ull), 0xa1ull);
    R(8) = 0x1d26c78ull;
    R(2) = R(6);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1aab49full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_1aab49f;
L_1aab49f:
    R(8) = (uint32_t)(LD16((R(7)+0x2ull)));
    R(2) = R(0);
    ST64((R(7)+0x8ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(9) = LD64((R(3)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(9))); R(4) -= 8; STS64(R(4), 0x1aab4b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1aab4c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1aabdf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(6) = LDS64((R(4)+0x50ull));
    R(3) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1aab4e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1aab4e0:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(1)+0x18ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x5_ = XLD((R(8)+0x4ull), 4);
    x4_ = XLD((R(8)), 4);
    x2_ = x5_;
    x0_ = x4_;
    XSTS((R(4)), x6_, 16);
    x_MULSS(&x0_, XLD((R(10)), 4));
    x3_ = x5_;
    x_MULSS(&x2_, XLD((R(10)+0x4ull), 4));
    x6_ = XLD((R(8)+0x8ull), 4);
    x_MULSS(&x3_, XLD((R(10)+0x18ull), 4));
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(10)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(10)+0x14ull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(10)+0x1cull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1aab553; }
    goto L_1aab54a;
L_1aab54a:
    x2_ = x3_;
    R(9) = (uint32_t)(0x1ull);
    goto L_1aab553;
L_1aab553:
    x3_ = x5_;
    x0_ = x4_;
    x_MULSS(&x3_, XLD((R(10)+0x2cull), 4));
    x1_ = x6_;
    R(2) = (uint32_t)(0x2ull);
    x_MULSS(&x0_, XLD((R(10)+0x28ull), 4));
    x_MULSS(&x1_, XLD((R(10)+0x30ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1aab586; }
    goto L_1aab580;
L_1aab580:
    x2_ = x3_;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1aab586;
L_1aab586:
    x3_ = x5_;
    x0_ = x4_;
    x_MULSS(&x3_, XLD((R(10)+0x40ull), 4));
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(10)+0x3cull), 4));
    x_MULSS(&x1_, XLD((R(10)+0x44ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1aab5b7; }
    goto L_1aab5ae;
L_1aab5ae:
    x2_ = x3_;
    R(9) = (uint32_t)(0x3ull);
    goto L_1aab5b7;
L_1aab5b7:
    x3_ = x5_;
    x0_ = x4_;
    x_MULSS(&x3_, XLD((R(10)+0x54ull), 4));
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(10)+0x50ull), 4));
    x_MULSS(&x1_, XLD((R(10)+0x58ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1aab5e8; }
    goto L_1aab5df;
L_1aab5df:
    x2_ = x3_;
    R(9) = (uint32_t)(0x4ull);
    goto L_1aab5e8;
L_1aab5e8:
    x3_ = x5_;
    x0_ = x4_;
    x_MULSS(&x3_, XLD((R(10)+0x68ull), 4));
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(10)+0x64ull), 4));
    x_MULSS(&x1_, XLD((R(10)+0x6cull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1aab619; }
    goto L_1aab610;
L_1aab610:
    x2_ = x3_;
    R(9) = (uint32_t)(0x5ull);
    goto L_1aab619;
L_1aab619:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = 0x20b42b8ull;
    goto L_1aab630;
L_1aab630:
    x3_ = x4_;
    x0_ = x5_;
    x_MULSS(&x3_, XLD((R(1)+0xfffffffffffffff8ull), 4));
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(1)+0xfffffffffffffffcull), 4));
    x_MULSS(&x1_, XLD((R(1)), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1aab65b; }
    goto L_1aab654;
L_1aab654:
    x2_ = x3_;
    R(8) = (uint32_t)((R(2)+0xfffffffffffffffeull));
    goto L_1aab65b;
L_1aab65b:
    x3_ = x4_;
    x0_ = x5_;
    x_MULSS(&x3_, XLD((R(1)+0x4ull), 4));
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(1)+0x8ull), 4));
    x_MULSS(&x1_, XLD((R(1)+0xcull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1aab687; }
    goto L_1aab680;
L_1aab680:
    x2_ = x3_;
    R(8) = (uint32_t)((R(2)+0xffffffffffffffffull));
    goto L_1aab687;
L_1aab687:
    x3_ = x4_;
    x0_ = x5_;
    x_MULSS(&x3_, XLD((R(1)+0x10ull), 4));
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(1)+0x14ull), 4));
    x_MULSS(&x1_, XLD((R(1)+0x18ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1aab6b2; }
    goto L_1aab6ac;
L_1aab6ac:
    x2_ = x3_;
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1aab6b2;
L_1aab6b2:
    x3_ = x4_;
    x0_ = x5_;
    x_MULSS(&x3_, XLD((R(1)+0x1cull), 4));
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(1)+0x20ull), 4));
    x_MULSS(&x1_, XLD((R(1)+0x24ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1aab6de; }
    goto L_1aab6d7;
L_1aab6d7:
    x2_ = x3_;
    R(8) = (uint32_t)((R(2)+0x1ull));
    goto L_1aab6de;
L_1aab6de:
    x3_ = x4_;
    x0_ = x5_;
    x_MULSS(&x3_, XLD((R(1)+0x28ull), 4));
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(1)+0x2cull), 4));
    x_MULSS(&x1_, XLD((R(1)+0x30ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1aab70a; }
    goto L_1aab703;
L_1aab703:
    x2_ = x3_;
    R(8) = (uint32_t)((R(2)+0x2ull));
    goto L_1aab70a;
L_1aab70a:
    x3_ = x4_;
    x0_ = x5_;
    x_MULSS(&x3_, XLD((R(1)+0x34ull), 4));
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(1)+0x38ull), 4));
    x_MULSS(&x1_, XLD((R(1)+0x3cull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1aab736; }
    goto L_1aab72f;
L_1aab72f:
    x2_ = x3_;
    R(8) = (uint32_t)((R(2)+0x3ull));
    goto L_1aab736;
L_1aab736:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x6ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((R(2)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xcull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1aab743ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1aab630; }
    goto L_1aab749;
L_1aab749:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aab7d5; }
    goto L_1aab753;
L_1aab753:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(2) = 0x4b0000ull;
    x2_ = x4_;
    x0_ = x5_;
    x1_ = x6_;
    R(1) = (uint32_t)(LD32((R(2)+R(0)*8+0x1c04234ull)));
    R(9) = (uint32_t)(LD8((R(1)+R(2)+0x1c04290ull)));
    R(0) = (uint32_t)((R(1)+0x1ull));
    R(8) = (uint32_t)(LD8((R(0)+R(2)+0x1c04290ull)));
    R(1) = (R(9)+R(9)*4);
    x_MULSS(&x2_, XLD((R(10)+R(1)*4), 4));
    R(2) = (R(8)+R(8)*4);
    x_MULSS(&x4_, XLD((R(10)+R(2)*4), 4));
    x_MULSS(&x5_, XLD((R(10)+R(2)*4+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(10)+R(1)*4+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(10)+R(1)*4+0x8ull), 4));
    x_ADDSS(&x4_, x5_);
    x_MULSS(&x6_, XLD((R(10)+R(2)*4+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x4_, x6_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x4_).f[0]);
    if (CC_A(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_1aab7d5:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1aab7f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_1aab7f0:
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(8)+0x4ull), 4);
    R(6) = R(1);
    x5_ = XLD((R(8)+0x8ull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x1_ = x2_;
    R(10) = LD64((R(1)+0x18ull));
    x_MULSS(&x1_, XLD((R(2)+0x10ull), 4));
    x4_ = x5_;
    R(9) = (uint32_t)(LD32((R(1)+0x10ull)));
    x_MULSS(&x4_, XLD((R(2)+0x1cull), 4));
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(2)+0x18ull), 4));
    x_MULSS(&x2_, XLD((R(2)+0x14ull), 4));
    x_MULSS(&x5_, XLD((R(2)+0x20ull), 4));
    XSTS((R(4)+0x40ull), x6_, 16);
    XSTS((R(4)+0x30ull), x7_, 16);
    x7_ = XLD((R(8)), 4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x20ull), x8_, 16);
    x6_ = x7_;
    x_MULSS(&x6_, XLD((R(2)+0x4ull), 4));
    x8_ = x7_;
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS64((R(4)+0x60ull), R(3));
    x_MULSS(&x8_, XLD((R(2)), 4));
    STS64((R(4)+0x68ull), R(5));
    x_MULSS(&x7_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x6_, x1_);
    R(2) = (uint32_t)(0x1ull);
    x_ADDSS(&x8_, x0_);
    XSTS((R(4)), x10_, 16);
    x_ADDSS(&x7_, x2_);
    x_ADDSS(&x6_, x4_);
    R(3) = (uint32_t)((R(2)+0x2ull));
    x_ADDSS(&x8_, x3_);
    x_ADDSS(&x7_, x5_);
    x4_ = x6_;
    x_MULSS(&x4_, XLD((R(10)+0x4ull), 4));
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(10)), 4));
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(10)+0x8ull), 4));
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x4_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1aab9e8; }
    goto L_1aab8c9;
L_1aab8c9:
    R(0) = (uint32_t)((R(9)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1aab9a0; }
    goto L_1aab8d6;
L_1aab8d6:
    R(11) = (uint32_t)((R(9)+0xfffffffffffffffdull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = (R(10)+0x30ull);
    goto L_1aab8e0;
L_1aab8e0:
    x2_ = x6_;
    x0_ = x8_;
    x_MULSS(&x2_, XLD((R(0)+0xffffffffffffffe8ull), 4));
    x1_ = x7_;
    x_MULSS(&x0_, XLD((R(0)+0xffffffffffffffe4ull), 4));
    x_MULSS(&x1_, XLD((R(0)+0xffffffffffffffecull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_1aab90b; }
    goto L_1aab906;
L_1aab906:
    x4_ = x2_;
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1aab90b;
L_1aab90b:
    x2_ = x6_;
    x0_ = x8_;
    x_MULSS(&x2_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x1_ = x7_;
    x_MULSS(&x0_, XLD((R(0)+0xfffffffffffffff8ull), 4));
    x_MULSS(&x1_, XLD((R(0)), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_1aab936; }
    goto L_1aab930;
L_1aab930:
    x4_ = x2_;
    R(7) = (uint32_t)((R(1)+0xffffffffffffffffull));
    goto L_1aab936;
L_1aab936:
    x2_ = x6_;
    x0_ = x8_;
    x_MULSS(&x2_, XLD((R(0)+0x10ull), 4));
    x1_ = x7_;
    x_MULSS(&x0_, XLD((R(0)+0xcull), 4));
    x_MULSS(&x1_, XLD((R(0)+0x14ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_1aab961; }
    goto L_1aab95c;
L_1aab95c:
    x4_ = x2_;
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_1aab961;
L_1aab961:
    x2_ = x6_;
    x0_ = x8_;
    x_MULSS(&x2_, XLD((R(0)+0x24ull), 4));
    x1_ = x7_;
    x_MULSS(&x0_, XLD((R(0)+0x20ull), 4));
    x_MULSS(&x1_, XLD((R(0)+0x28ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_1aab98d; }
    goto L_1aab987;
L_1aab987:
    x4_ = x2_;
    R(7) = (uint32_t)((R(1)+0x1ull));
    goto L_1aab98d;
L_1aab98d:
    { uint64_t a_ = R(0), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1aab99aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1aab8e0; }
    goto L_1aab9a0;
L_1aab9a0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1aab9e8; }
    goto L_1aab9a5;
L_1aab9a5:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (R(0)+R(0)*4);
    R(0) = (R(0)+0x2ull);
    R(0) = (R(10)+R(0)*4);
    goto L_1aab9b3;
L_1aab9b3:
    x2_ = x6_;
    x0_ = x8_;
    x_MULSS(&x2_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x1_ = x7_;
    x_MULSS(&x0_, XLD((R(0)+0xfffffffffffffff8ull), 4));
    x_MULSS(&x1_, XLD((R(0)), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_1aab9dd; }
    goto L_1aab9d8;
L_1aab9d8:
    x4_ = x2_;
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1aab9dd;
L_1aab9dd:
    { uint64_t a_ = R(0), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1aab9e6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1aab9b3; }
    goto L_1aab9e8;
L_1aab9e8:
    R(5) = (uint32_t)(LD32((R(6)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(6) = LD64((R(6)+0x30ull));
    x_XORPS(&x10_, x10_);
    XSTS((R(4)+0x10ull), x9_, 16);
    x_MULSS(&x4_, x4_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1aabc92; }
    goto L_1aaba0a;
L_1aaba0a:
    STS64((R(4)+0x70ull), R(14));
    R(11) = (uint32_t)(0x2ull);
    R(14) = (uint32_t)((R(5)+0xfffffffffffffffdull));
    goto L_1aaba20;
L_1aaba20:
    R(0) = (uint32_t)((R(3)+0xfffffffffffffffeull));
    R(0) = (uint32_t)(LD8((R(0)+R(6))));
    R(2) = (R(0)+R(0)*4);
    x3_ = XLD((R(10)+R(2)*4), 4);
    R(0) = (uint32_t)((R(3)+0xfffffffffffffffdull));
    x5_ = XLD((R(10)+R(2)*4+0x4ull), 4);
    x2_ = XLD((R(10)+R(2)*4+0x8ull), 4);
    R(0) = (uint32_t)(LD8((R(0)+R(6))));
    R(1) = (R(0)+R(0)*4);
    x_ADDSS(&x5_, XLD((R(10)+R(1)*4+0x4ull), 4));
    x_ADDSS(&x3_, XLD((R(10)+R(1)*4), 4));
    x_ADDSS(&x2_, XLD((R(10)+R(1)*4+0x8ull), 4));
    x9_ = x5_;
    x_MULSS(&x9_, x5_);
    x0_ = x3_;
    x_MULSS(&x0_, x3_);
    x1_ = x2_;
    x_MULSS(&x5_, x6_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x3_, x8_);
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x9_, x1_);
    x_ADDSS(&x5_, x2_);
    rt_ucomi(&F, x5_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_1aabab6; }
    goto L_1aaba9a;
L_1aaba9a:
    x0_ = x9_;
    x_MULSS(&x5_, x5_);
    x_MULSS(&x0_, x4_);
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1aabab6; }
    goto L_1aabaab;
L_1aabaab:
    x4_ = x5_;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_DIVSS(&x4_, x9_);
    goto L_1aabab6;
L_1aabab6:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (uint32_t)(LD8((R(0)+R(6))));
    R(0) = (uint32_t)((R(3)+0xffffffffffffffffull));
    R(0) = (uint32_t)(LD8((R(0)+R(6))));
    R(2) = (R(1)+R(1)*4);
    x3_ = XLD((R(10)+R(2)*4), 4);
    R(1) = (R(0)+R(0)*4);
    x_ADDSS(&x3_, XLD((R(10)+R(1)*4), 4));
    x5_ = XLD((R(10)+R(2)*4+0x4ull), 4);
    x_ADDSS(&x5_, XLD((R(10)+R(1)*4+0x4ull), 4));
    x2_ = XLD((R(10)+R(2)*4+0x8ull), 4);
    x_ADDSS(&x2_, XLD((R(10)+R(1)*4+0x8ull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, x3_);
    x9_ = x5_;
    x_MULSS(&x3_, x8_);
    x_MULSS(&x9_, x5_);
    x1_ = x2_;
    x_MULSS(&x5_, x6_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x9_, x0_);
    x_ADDSS(&x5_, x3_);
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x9_, x1_);
    x_ADDSS(&x5_, x2_);
    rt_ucomi(&F, x5_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_1aabb4c; }
    goto L_1aabb2f;
L_1aabb2f:
    x0_ = x9_;
    x_MULSS(&x5_, x5_);
    x_MULSS(&x0_, x4_);
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1aabb4c; }
    goto L_1aabb40;
L_1aabb40:
    x4_ = x5_;
    R(9) = (uint32_t)((R(11)+0xffffffffffffffffull));
    x_DIVSS(&x4_, x9_);
    goto L_1aabb4c;
L_1aabb4c:
    R(0) = (uint32_t)((R(3)+0x2ull));
    R(0) = (uint32_t)(LD8((R(0)+R(6))));
    R(2) = (R(0)+R(0)*4);
    x3_ = XLD((R(10)+R(2)*4), 4);
    R(0) = (uint32_t)((R(3)+0x1ull));
    x5_ = XLD((R(10)+R(2)*4+0x4ull), 4);
    x2_ = XLD((R(10)+R(2)*4+0x8ull), 4);
    R(0) = (uint32_t)(LD8((R(0)+R(6))));
    R(1) = (R(0)+R(0)*4);
    x_ADDSS(&x5_, XLD((R(10)+R(1)*4+0x4ull), 4));
    x_ADDSS(&x3_, XLD((R(10)+R(1)*4), 4));
    x_ADDSS(&x2_, XLD((R(10)+R(1)*4+0x8ull), 4));
    x9_ = x5_;
    x_MULSS(&x9_, x5_);
    x0_ = x3_;
    x_MULSS(&x0_, x3_);
    x1_ = x2_;
    x_MULSS(&x5_, x6_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x3_, x8_);
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x9_, x1_);
    x_ADDSS(&x5_, x2_);
    rt_ucomi(&F, x5_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_1aabbe2; }
    goto L_1aabbc6;
L_1aabbc6:
    x0_ = x9_;
    x_MULSS(&x5_, x5_);
    x_MULSS(&x0_, x4_);
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1aabbe2; }
    goto L_1aabbd7;
L_1aabbd7:
    x4_ = x5_;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x_DIVSS(&x4_, x9_);
    goto L_1aabbe2;
L_1aabbe2:
    R(0) = (uint32_t)((R(3)+0x4ull));
    R(0) = (uint32_t)(LD8((R(0)+R(6))));
    R(2) = (R(0)+R(0)*4);
    x3_ = XLD((R(10)+R(2)*4), 4);
    R(0) = (uint32_t)((R(3)+0x3ull));
    x5_ = XLD((R(10)+R(2)*4+0x4ull), 4);
    x2_ = XLD((R(10)+R(2)*4+0x8ull), 4);
    R(0) = (uint32_t)(LD8((R(0)+R(6))));
    R(1) = (R(0)+R(0)*4);
    x_ADDSS(&x5_, XLD((R(10)+R(1)*4+0x4ull), 4));
    x_ADDSS(&x3_, XLD((R(10)+R(1)*4), 4));
    x_ADDSS(&x2_, XLD((R(10)+R(1)*4+0x8ull), 4));
    x9_ = x5_;
    x_MULSS(&x9_, x5_);
    x0_ = x3_;
    x_MULSS(&x0_, x3_);
    x1_ = x2_;
    x_MULSS(&x5_, x6_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x3_, x8_);
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x9_, x1_);
    x_ADDSS(&x5_, x2_);
    rt_ucomi(&F, x5_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_1aabc79; }
    goto L_1aabc5c;
L_1aabc5c:
    x0_ = x9_;
    x_MULSS(&x5_, x5_);
    x_MULSS(&x0_, x4_);
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1aabc79; }
    goto L_1aabc6d;
L_1aabc6d:
    x4_ = x5_;
    R(9) = (uint32_t)((R(11)+0x1ull));
    x_DIVSS(&x4_, x9_);
    goto L_1aabc79;
L_1aabc79:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1aabc87ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1aaba20; }
    goto L_1aabc8d;
L_1aabc8d:
    R(14) = LDS64((R(4)+0x70ull));
    goto L_1aabc92;
L_1aabc92:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1aabd4e; }
    goto L_1aabc9b;
L_1aabc9b:
    R(0) = (uint32_t)((R(8)+R(8)));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((R(0)+0x1ull));
    { uint64_t a_ = R(11), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_1aabcab;
L_1aabcab:
    R(0) = (uint32_t)(LD8((R(3))));
    R(2) = (R(0)+R(0)*4);
    R(0) = (uint32_t)(LD8((R(11))));
    x3_ = XLD((R(10)+R(2)*4), 4);
    x5_ = XLD((R(10)+R(2)*4+0x4ull), 4);
    x2_ = XLD((R(10)+R(2)*4+0x8ull), 4);
    R(1) = (R(0)+R(0)*4);
    x_ADDSS(&x5_, XLD((R(10)+R(1)*4+0x4ull), 4));
    x_ADDSS(&x3_, XLD((R(10)+R(1)*4), 4));
    x_ADDSS(&x2_, XLD((R(10)+R(1)*4+0x8ull), 4));
    x9_ = x5_;
    x_MULSS(&x9_, x5_);
    x0_ = x3_;
    x_MULSS(&x0_, x3_);
    x1_ = x2_;
    x_MULSS(&x5_, x6_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x3_, x8_);
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x9_, x1_);
    x_ADDSS(&x5_, x2_);
    rt_ucomi(&F, x5_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_1aabd3a; }
    goto L_1aabd1e;
L_1aabd1e:
    x0_ = x9_;
    x_MULSS(&x5_, x5_);
    x_MULSS(&x0_, x4_);
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1aabd3a; }
    goto L_1aabd2f;
L_1aabd2f:
    x4_ = x5_;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_DIVSS(&x4_, x9_);
    goto L_1aabd3a;
L_1aabd3a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1aabd48ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1aabcab; }
    goto L_1aabd4e;
L_1aabd4e:
    x10_ = XLDS((R(4)), 16);
    x9_ = XLDS((R(4)+0x10ull), 16);
    R(5) = LDS64((R(4)+0x68ull));
    R(3) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aabdd1; }
    goto L_1aabd69;
L_1aabd69:
    x2_ = x6_;
    R(1) = (uint32_t)((R(9)+R(9)));
    R(9) = (uint32_t)(LD8((R(1)+R(6))));
    R(0) = (uint32_t)((R(1)+0x1ull));
    R(8) = (uint32_t)(LD8((R(0)+R(6))));
    x0_ = x8_;
    x1_ = x7_;
    R(1) = (R(9)+R(9)*4);
    x_MULSS(&x2_, XLD((R(10)+R(1)*4+0x4ull), 4));
    R(2) = (R(8)+R(8)*4);
    x_MULSS(&x6_, XLD((R(10)+R(2)*4+0x4ull), 4));
    x_MULSS(&x8_, XLD((R(10)+R(2)*4), 4));
    x_MULSS(&x0_, XLD((R(10)+R(1)*4), 4));
    x_MULSS(&x1_, XLD((R(10)+R(1)*4+0x8ull), 4));
    x_ADDSS(&x6_, x8_);
    x_MULSS(&x7_, XLD((R(10)+R(2)*4+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x6_, x7_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_A(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_1aabdd3;
L_1aabdd1:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_1aabdd3;
L_1aabdd3:
    R(6) = LDS64((R(4)+0x78ull));
    x6_ = XLDS((R(4)+0x40ull), 16);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x8_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_1aabdf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14];
L_1aabdf0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x30ull), R(2));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x28ull), R(0));
    R(14) = R(2);
    R(0) = (R(4)+0x78ull);
    R(3) = R(1);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x45ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x4cull);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x41ull);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x56ull);
    R(4) -= 8; STS64(R(4), 0x1aabe26ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_1a67b20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aabe32; }
    goto L_1aabe2a;
L_1aabe2a:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; return;
L_1aabe32:
    R(1) = (uint32_t)(LDS8((R(4)+0x70ull)));
    R(2) = R(14);
    STS64((R(4)+0x60ull), R(5));
    STS64((R(4)+0x68ull), R(6));
    STS64((R(4)+0x40ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1aabe4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_1a6c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (uint32_t)(LDS8((R(4)+0x70ull)));
    R(2) = R(14);
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1aabe5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_1a6c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = LD64((R(3)+0x28ull));
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aabe7c; }
    goto L_1aabe6a;
L_1aabe6a:
    R(4) -= 8; STS64(R(4), 0x1aabe6full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1aabe7cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_1aabe7c;
L_1aabe7c:
    R(6) = (uint32_t)(LD32((R(3)+0x10ull)));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(LD32((R(3)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfffffffcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(0)+R(6)*4));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aabe97; }
    goto L_1aabe93;
L_1aabe93:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_1aabec2;
L_1aabe97:
    R(4) -= 8; STS64(R(4), 0x1aabe9cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(9) = 0x1d3bf00ull;
    STS32((R(4)+0x20ull), 0x63ull);
    R(8) = 0x1d26c78ull;
    R(2) = R(7);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1aabebfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(7) = R(0);
    goto L_1aabec2;
L_1aabec2:
    R(1) = (uint32_t)(LDS8((R(4)+0x70ull)));
    R(2) = (R(7)+R(6)*4);
    ST64((R(3)+0x20ull), R(2));
    R(2) = R(14);
    ST64((R(3)+0x28ull), R(7));
    ST64((R(3)+0x18ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1aabedfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_1a6c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (uint32_t)(LDS8((R(4)+0x70ull)));
    R(9) = R(14);
    R(2) = (uint32_t)(LD32((R(3)+0x10ull)));
    R(8) = R(7);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1aabef9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_1a67ca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(6) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = LD32((R(3)+0x10ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1aabf2f; }
    goto L_1aabf06;
L_1aabf06:
    goto L_1aabf10;
L_1aabf10:
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    R(1) = LD64((R(3)+0x18ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(7)+R(0)*2)));
    ST16((R(1)+R(2)*4), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(3)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0x1aabf2dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_1aabf10; }
    goto L_1aabf2f;
L_1aabf2f:
    R(0) = LD64((R(14)));
    R(1) = R(14);
    R(8) = (uint32_t)(LD32((R(3)+0x14ull)));
    R(2) = LD64((R(3)+0x20ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1aabf3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x18ull));
    R(9) = (uint32_t)(0x1ull);
    R(7) = LDS64((R(4)+0x40ull));
    ST16((R(0)+0x2ull), (uint64_t)(uint16_t)R(5));
    R(5) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = LD32((R(3)+0x10ull)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1aabf85; }
    goto L_1aabf5d;
L_1aabf5d:
    goto L_1aabf60;
L_1aabf60:
    R(8) = LD64((R(3)+0x18ull));
    R(0) = (uint32_t)((R(9)+0xffffffffffffffffull));
    R(2) = (uint32_t)(LD16((R(8)+R(0)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = LD16((R(8)+R(0)*4)), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    ST16((R(8)+R(0)*4+0x2ull), (uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(3)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0x1aabf83ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_1aabf60; }
    goto L_1aabf85;
L_1aabf85:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; return;
}

void F_1aabf90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1aabf90:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(9)+0x2cull), 4);
    x4_ = XLD((R(9)+0x24ull), 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = x2_;
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(9)+0x28ull), 4);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = LDS64((R(4)+0x100ull));
    XSTS((R(4)+0x50ull), x13_, 16);
    XSTS((R(4)+0x40ull), x14_, 16);
    XSTS((R(4)+0x30ull), x15_, 16);
    x_SUBSS(&x4_, XLD((R(0)+0x24ull), 4));
    x_SUBSS(&x9_, XLD((R(0)+0x28ull), 4));
    x_SUBSS(&x3_, XLD((R(0)+0x2cull), 4));
    x5_ = XLD((R(0)), 4);
    x6_ = XLD((R(0)+0x4ull), 4);
    x0_ = x5_;
    x7_ = XLD((R(0)+0x8ull), 4);
    x15_ = XLD((R(9)+0x10ull), 4);
    x2_ = x9_;
    x_MULSS(&x0_, x4_);
    x1_ = x3_;
    x_MULSS(&x2_, x6_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x0_);
    x0_ = x4_;
    x_MULSS(&x4_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x0_, XLD((R(0)+0xcull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(0)+0x14ull), 4));
    x_MULSS(&x3_, XLD((R(0)+0x20ull), 4));
    XSTS((R(4)+0xe8ull), x2_, 4);
    x2_ = x9_;
    x_MULSS(&x9_, XLD((R(0)+0x1cull), 4));
    x_MULSS(&x2_, XLD((R(0)+0x10ull), 4));
    x_ADDSS(&x9_, x4_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x9_, x3_);
    x3_ = XLD((R(9)+0x20ull), 4);
    x_ADDSS(&x2_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, x7_);
    XSTS((R(4)+0x20ull), x9_, 4);
    x9_ = XLD((R(9)+0x1cull), 4);
    x0_ = x9_;
    XSTS((R(4)+0xf8ull), x2_, 4);
    x2_ = XLD((R(9)+0x18ull), 4);
    x_MULSS(&x0_, x6_);
    x4_ = x2_;
    x_MULSS(&x4_, x5_);
    x_ADDSS(&x4_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(0)+0xcull), 4));
    x_MULSS(&x2_, XLD((R(0)+0x18ull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(0)+0x14ull), 4));
    x_MULSS(&x3_, XLD((R(0)+0x20ull), 4));
    XSTS((R(4)+0xf0ull), x4_, 4);
    x4_ = x9_;
    x_MULSS(&x4_, XLD((R(0)+0x10ull), 4));
    x_MULSS(&x9_, XLD((R(0)+0x1cull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x9_, x2_);
    x2_ = XLD((R(9)+0xcull), 4);
    x14_ = x2_;
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x14_, x5_);
    x_ADDSS(&x9_, x3_);
    x3_ = XLD((R(9)+0x14ull), 4);
    x_ADDSS(&x14_, x0_);
    x1_ = x3_;
    XSTS((R(4)+0x100ull), x4_, 4);
    XSTS((R(4)+0xe0ull), x9_, 4);
    x4_ = XLDS(0x1f6da9cull, 4);
    R(8) = (R(1)+0x30ull);
    x12_ = XLD((R(9)+0x4ull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(0)+0xcull), 4));
    x13_ = x15_;
    x_MULSS(&x2_, XLD((R(0)+0x18ull), 4));
    x10_ = x12_;
    x_MULSS(&x15_, XLD((R(0)+0x1cull), 4));
    x_MULSS(&x13_, XLD((R(0)+0x10ull), 4));
    x_MULSS(&x10_, XLD((R(0)+0x10ull), 4));
    x_ADDSS(&x15_, x2_);
    x2_ = XLD((R(9)), 4);
    x_ADDSS(&x13_, x0_);
    x_MULSS(&x1_, x7_);
    x11_ = x2_;
    x0_ = x12_;
    x_MULSS(&x11_, x5_);
    x_MULSS(&x12_, XLD((R(0)+0x1cull), 4));
    x_ADDSS(&x14_, x1_);
    x_MULSS(&x0_, x6_);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(0)+0x14ull), 4));
    x_MULSS(&x3_, XLD((R(0)+0x20ull), 4));
    x_ADDSS(&x11_, x0_);
    x6_ = XLDS((R(4)+0xf0ull), 4);
    x_ADDSS(&x13_, x1_);
    x0_ = x2_;
    x_MULSS(&x2_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x0_, XLD((R(0)+0xcull), 4));
    x_ADDSS(&x15_, x3_);
    x3_ = XLD((R(9)+0x8ull), 4);
    x_ADDSS(&x12_, x2_);
    x2_ = XLD((R(2)+0xcull), 4);
    x1_ = x3_;
    x_SUBSS(&x2_, XLD((R(2)), 4));
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x10_, x0_);
    x0_ = XLD((R(2)+0x14ull), 4);
    x_SUBSS(&x0_, XLD((R(2)+0x8ull), 4));
    x7_ = XLDS((R(4)+0x100ull), 4);
    x_ADDSS(&x11_, x1_);
    x1_ = x3_;
    x_MULSS(&x2_, x4_);
    x_MULSS(&x1_, XLD((R(0)+0x14ull), 4));
    x_MULSS(&x3_, XLD((R(0)+0x20ull), 4));
    x_ADDSS(&x2_, x8_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x10_, x1_);
    x1_ = XLD((R(2)+0x10ull), 4);
    x_ADDSS(&x12_, x3_);
    x5_ = x11_;
    x_SUBSS(&x1_, XLD((R(2)+0x4ull), 4));
    x_ADDSS(&x0_, x8_);
    XST((R(8)), x2_, 4);
    x2_ = x15_;
    x_MULSS(&x1_, x4_);
    XST((R(8)+0x8ull), x0_, 4);
    x_ADDSS(&x1_, x8_);
    x8_ = XLDS((R(4)+0xe0ull), 4);
    XST((R(8)+0x4ull), x1_, 4);
    x1_ = x13_;
    x0_ = XLD((R(2)+0x14ull), 4);
    x_ADDSS(&x0_, XLD((R(2)+0x8ull), 4));
    x9_ = XLD((R(2)), 4);
    x3_ = XLD((R(2)+0x10ull), 4);
    x_ADDSS(&x9_, XLD((R(2)+0xcull), 4));
    x_ADDSS(&x3_, XLD((R(2)+0x4ull), 4));
    x_MULSS(&x0_, x4_);
    x_MULSS(&x9_, x4_);
    x_MULSS(&x3_, x4_);
    x4_ = x10_;
    x_MULSS(&x6_, x0_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x2_, x3_);
    x_MULSS(&x5_, x9_);
    x_MULSS(&x4_, x9_);
    { uint64_t a_ = LDS8((R(4)+0x110ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_ADDSS(&x5_, x0_);
    x0_ = XLDS((R(4)+0xf0ull), 4);
    R(2) = (R(1)+0x24ull);
    x_ADDSS(&x4_, x1_);
    x3_ = x12_;
    x_MULSS(&x3_, x9_);
    x_ADDSS(&x5_, x6_);
    x_ADDSS(&x3_, x2_);
    x_ADDSS(&x4_, x7_);
    x_ADDSS(&x5_, XLDS((R(4)+0xe8ull), 4));
    x_ADDSS(&x3_, x8_);
    x_ADDSS(&x4_, XLDS((R(4)+0xf8ull), 4));
    XST((R(2)), x5_, 4);
    x_ADDSS(&x3_, XLDS((R(4)+0x20ull), 4));
    XST((R(2)+0x4ull), x4_, 4);
    XST((R(2)+0x8ull), x3_, 4);
    XST((R(1)), x11_, 4);
    XST((R(1)+0x4ull), x10_, 4);
    XST((R(1)+0x8ull), x12_, 4);
    XST((R(1)+0xcull), x14_, 4);
    XST((R(1)+0x10ull), x13_, 4);
    XST((R(1)+0x14ull), x15_, 4);
    XST((R(1)+0x18ull), x0_, 4);
    x0_ = XLDS((R(4)+0x100ull), 4);
    XST((R(1)+0x1cull), x0_, 4);
    x0_ = XLDS((R(4)+0xe0ull), 4);
    XST((R(1)+0x20ull), x0_, 4);
    if (CC_NE(&F)) { goto L_1aac36c; }
    goto L_1aac35c;
L_1aac35c:
    R(9) = R(1);
    R(1) = LDS64((R(4)+0x108ull));
    R(4) -= 8; STS64(R(4), 0x1aac36cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aae830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1aac36c;
L_1aac36c:
    x13_ = XLDS((R(4)+0x50ull), 16);
    R(11) = (R(4)+0xd8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x14_ = XLDS((R(4)+0x40ull), 16);
    x15_ = XLDS((R(4)+0x30ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1aac3b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_1aac3b0:
    x0_ = XLDS(0x1f6ffe0ull, 4);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x4_ = XLD((R(2)), 4);
    x5_ = XLD((R(2)+0x4ull), 4);
    x_ANDPS(&x4_, x0_);
    x1_ = XLD((R(2)+0x8ull), 4);
    x_ANDPS(&x5_, x0_);
    rt_ucomi(&F, x5_.f[0], (x4_).f[0]);
    x_ANDPS(&x1_, x0_);
    if (CC_BE(&F)) { goto L_1aac3f3; }
    goto L_1aac3d7;
L_1aac3d7:
    rt_ucomi(&F, x5_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1aac3f3; }
    goto L_1aac3dc;
L_1aac3dc:
    x3_ = XLDS(0x1f6db88ull, 4);
    R(8) = (uint32_t)(0x1ull);
    x2_ = x3_;
    x_DIVSS(&x2_, x5_);
    goto L_1aac416;
L_1aac3f3:
    rt_ucomi(&F, x1_.f[0], (x4_).f[0]);
    x3_ = XLDS(0x1f6db88ull, 4);
    x2_ = x3_;
    if (CC_BE(&F)) { goto L_1aac40f; }
    goto L_1aac403;
L_1aac403:
    R(8) = (uint32_t)(0x2ull);
    x_DIVSS(&x2_, x1_);
    goto L_1aac416;
L_1aac40f:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_DIVSS(&x2_, x4_);
    goto L_1aac416;
L_1aac416:
    x4_ = XLDS(0x1f6da9cull, 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    x1_ = x2_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x0_ = XLD((R(2)+R(0)*4), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    XSTS((R(4)+0x8ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x1_, XLD((R(2)+R(1)*4), 4));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(8)+R(8)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x_ADDSS(&x1_, x3_);
    x_MULSS(&x2_, XLD((R(2)+R(1)*4), 4));
    R(1) = (uint32_t)((R(9)+0xffffffffffffffffull));
    R(2) = (uint32_t)(LDS32((R(4)+0x8ull)));
    x0_.f[0] = (float)((int64_t)(int64_t)R(1));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x_ADDSS(&x2_, x3_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    R(1) = CVTT64((double)(x2_).f[0]);
    R(8) = CVTT64((double)(x1_).f[0]);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_SUBSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_SUBSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_1aac4ad; }
    goto L_1aac4aa;
L_1aac4aa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_1aac4ad;
L_1aac4ad:
    rt_ucomi(&F, x2_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_1aac4b4; }
    goto L_1aac4b2;
L_1aac4b2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1aac4b4;
L_1aac4b4:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(8)+R(2)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_1aac4d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1aac4d0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff58ull);
    { uint64_t a_ = R(4), b_ = 0x1a0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLDS(0x1f6db88ull, 4);
    rt_ucomi(&F, x11_.f[0], (XLD((R(2)+0x4ull), 4)).f[0]);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    if (CC_NE(&F)) { goto L_1aac73e; }
    goto L_1aac536;
L_1aac536:
    rt_ucomi(&F, x11_.f[0], (XLD((R(2)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1aac73e; }
    goto L_1aac541;
L_1aac541:
    rt_ucomi(&F, x11_.f[0], (XLD((R(2)+0xcull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1aac73e; }
    goto L_1aac54c;
L_1aac54c:
    x1_ = XLD((R(9)+0x8ull), 4);
    x14_ = x11_;
    x0_ = XLD((R(9)+0x4ull), 4);
    x3_ = x1_;
    x7_ = XLD((R(9)), 4);
    x_ADDSS(&x3_, x1_);
    x2_ = XLD((R(9)+0xcull), 4);
    x6_ = x7_;
    x_ADDSS(&x6_, x7_);
    x10_ = x0_;
    x_ADDSS(&x10_, x0_);
    x4_ = x3_;
    x_MULSS(&x3_, x2_);
    x_MULSS(&x4_, x1_);
    x5_ = x6_;
    x_MULSS(&x5_, x1_);
    x8_ = x10_;
    x_MULSS(&x8_, x0_);
    x15_ = x10_;
    x_MULSS(&x15_, x1_);
    x9_ = x6_;
    x_MULSS(&x9_, x0_);
    x_SUBSS(&x14_, x8_);
    x_MULSS(&x10_, x2_);
    x12_ = x5_;
    x_MULSS(&x7_, x6_);
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x14_, x4_);
    XST((R(5)+0xb8ull), x10_, 4);
    x_SUBSS(&x12_, x10_);
    x1_ = XLD((R(5)+0xb8ull), 4);
    x_SUBSS(&x11_, x7_);
    x_ADDSS(&x1_, x5_);
    x13_ = x3_;
    x_ADDSS(&x13_, x9_);
    x10_ = x15_;
    x_SUBSS(&x9_, x3_);
    x_ADDSS(&x10_, x0_);
    x7_ = x12_;
    x_SUBSS(&x15_, x0_);
    XSTS((R(4)+0x20ull), x11_, 4);
    x0_ = XLD((R(8)+0x28ull), 4);
    x_SUBSS(&x11_, x4_);
    x2_ = XLDS((R(4)+0x20ull), 4);
    x5_ = x1_;
    x_SUBSS(&x2_, x8_);
    XST((R(5)+0xc0ull), x9_, 4);
    XST((R(5)+0xb8ull), x1_, 4);
    x4_ = x10_;
    x1_ = XLD((R(8)+0x24ull), 4);
    x9_ = x15_;
    x_MULSS(&x4_, x1_);
    x3_ = x11_;
    x_MULSS(&x9_, x0_);
    x8_ = x14_;
    x6_ = x2_;
    x_MULSS(&x3_, x1_);
    XSTS((R(4)+0x20ull), x2_, 4);
    x2_ = XLD((R(5)+0xc0ull), 4);
    x_MULSS(&x2_, x1_);
    x1_ = x13_;
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    x0_ = XLD((R(8)+0x20ull), 4);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x8_, x2_);
    x0_ = XLD((R(8)+0x2cull), 4);
    x_ADDSS(&x7_, x4_);
    x2_ = XLD((R(8)+0x34ull), 4);
    x_ADDSS(&x1_, x3_);
    x_ADDSS(&x8_, x5_);
    x_ADDSS(&x7_, x6_);
    x_ADDSS(&x9_, x1_);
    x1_ = XLD((R(8)+0x30ull), 4);
    x_ADDSS(&x8_, XLD((R(9)+0x10ull), 4));
    x_ADDSS(&x7_, XLD((R(9)+0x18ull), 4));
    x_ADDSS(&x9_, XLD((R(9)+0x14ull), 4));
    XST((R(1)), x14_, 4);
    x3_ = XLD((R(5)+0xc0ull), 4);
    XST((R(1)+0x4ull), x13_, 4);
    XST((R(1)+0x8ull), x12_, 4);
    XST((R(1)+0xcull), x3_, 4);
    x3_ = XLD((R(5)+0xb8ull), 4);
    XST((R(1)+0x10ull), x11_, 4);
    XST((R(1)+0x14ull), x10_, 4);
    XST((R(1)+0x1cull), x15_, 4);
    x15_ = XLDS((R(4)+0x20ull), 4);
    XST((R(1)+0x20ull), x15_, 4);
    XST((R(1)+0x18ull), x3_, 4);
    XST((R(1)+0x24ull), x8_, 4);
    XST((R(1)+0x28ull), x9_, 4);
    XST((R(1)+0x2cull), x7_, 4);
    XST((R(1)+0x30ull), x0_, 4);
    XST((R(1)+0x34ull), x1_, 4);
    XST((R(1)+0x38ull), x2_, 4);
    goto L_1aacdc0;
L_1aac73e:
    x0_ = XLDS(0x1f6e410ull, 16);
    x7_ = XLD((R(2)+0x10ull), 4);
    x1_ = x0_;
    x2_ = XLD((R(2)+0x1cull), 4);
    x6_ = x7_;
    x15_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x6_, x7_);
    x1_ = XLD((R(8)+0x34ull), 4);
    x13_ = x15_;
    XSTS((R(4)+0x7cull), x0_, 16);
    ST32((R(5)+0xffffffffffffff9cull), 0x3f800000ull);
    XST((R(5)+0xffffffffffffff8cull), x0_, 16);
    x0_ = XLD((R(8)+0x20ull), 16);
    XST((R(5)+0xffffffffffffffb4ull), x1_, 4);
    x12_ = x6_;
    x1_ = XLD((R(2)+0x18ull), 4);
    x5_ = x6_;
    x3_ = x1_;
    x_MULSS(&x5_, x1_);
    x_ADDSS(&x3_, x1_);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLD((R(8)+0x30ull), 4);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 4);
    x0_ = XLD((R(2)+0x14ull), 4);
    x4_ = x3_;
    x11_ = x0_;
    x_MULSS(&x12_, x0_);
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x4_, x1_);
    x_MULSS(&x3_, x2_);
    x10_ = x11_;
    x8_ = x11_;
    x_MULSS(&x10_, x1_);
    x1_ = x3_;
    x_MULSS(&x8_, x0_);
    x_ADDSS(&x1_, x12_);
    x_MULSS(&x11_, x2_);
    x_SUBSS(&x12_, x3_);
    x0_ = x6_;
    x_SUBSS(&x13_, x8_);
    x_MULSS(&x0_, x2_);
    x3_ = x10_;
    x_MULSS(&x6_, x7_);
    x2_ = x15_;
    XSTS((R(4)+0x20ull), x1_, 4);
    x_ADDSS(&x3_, x0_);
    x14_ = x12_;
    XSTS((R(4)+0x34ull), x12_, 4);
    x_SUBSS(&x2_, x6_);
    x1_ = x5_;
    x_SUBSS(&x1_, x11_);
    x_ADDSS(&x11_, x5_);
    x_SUBSS(&x10_, x0_);
    XSTS((R(4)+0x28ull), x3_, 4);
    x0_ = XLD((R(2)+0x4ull), 4);
    x_SUBSS(&x13_, x4_);
    x9_ = x2_;
    x_MULSS(&x14_, x0_);
    x_SUBSS(&x2_, x8_);
    XST((R(5)+0xc0ull), x1_, 4);
    x1_ = XLD((R(2)+0x8ull), 4);
    x_SUBSS(&x9_, x4_);
    x8_ = XLDS((R(4)+0x20ull), 4);
    x15_ = x11_;
    XST((R(5)+0xb8ull), x11_, 4);
    x12_ = x10_;
    x_MULSS(&x8_, x1_);
    x6_ = x3_;
    x_MULSS(&x12_, x1_);
    x7_ = x2_;
    x11_ = x9_;
    XSTS((R(4)+0x30ull), x13_, 4);
    x_MULSS(&x11_, x1_);
    x1_ = XLD((R(5)+0xc0ull), 4);
    x_MULSS(&x13_, x0_);
    x5_ = x1_;
    x_MULSS(&x15_, x0_);
    x0_ = XLD((R(2)+0xcull), 4);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x7_, x0_);
    x4_ = XLD((R(5)+0xb8ull), 4);
    x1_ = x10_;
    x3_ = x4_;
    x_MULSS(&x1_, x11_);
    x_MULSS(&x3_, x14_);
    x0_ = x5_;
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x3_, x1_);
    XSTS((R(4)+0x2cull), x0_, 4);
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    XSTS((R(4)+0x24ull), x0_, 4);
    x0_ = x7_;
    x_MULSS(&x0_, x2_);
    x2_ = x4_;
    x_MULSS(&x4_, x15_);
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = x10_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x10_, x12_);
    x_MULSS(&x2_, x13_);
    x_ADDSS(&x4_, x10_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x2cull), 4);
    x_ADDSS(&x0_, x2_);
    x2_ = x12_;
    x_MULSS(&x2_, x9_);
    XSTS((R(4)+0x2cull), x0_, 4);
    x0_ = XLDS((R(4)+0x24ull), 4);
    x_ADDSS(&x0_, x3_);
    XSTS((R(4)+0x24ull), x0_, 4);
    x0_ = XLDS((R(4)+0x38ull), 4);
    x_ADDSS(&x0_, x4_);
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = XLDS((R(4)+0x28ull), 4);
    x1_ = x0_;
    x10_ = x0_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x5_);
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = x8_;
    x_MULSS(&x0_, x9_);
    XST((R(5)+0xb8ull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x1_, x9_);
    x9_ = XLDS((R(4)+0x34ull), 4);
    x3_ = x9_;
    x_MULSS(&x10_, x6_);
    x4_ = x9_;
    x_MULSS(&x3_, x13_);
    x_MULSS(&x9_, x15_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x4_, x14_);
    x0_ = XLD((R(5)+0xb8ull), 4);
    x_ADDSS(&x9_, x2_);
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x10_, x4_);
    x4_ = XLDS((R(4)+0x20ull), 4);
    XST((R(5)+0xb8ull), x0_, 4);
    x1_ = x4_;
    x0_ = XLDS((R(4)+0x28ull), 4);
    x_ADDSS(&x0_, x9_);
    x_MULSS(&x1_, x11_);
    XSTS((R(4)+0x3cull), x10_, 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLD((R(5)+0xc0ull), 4);
    x10_ = x0_;
    x9_ = x0_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x10_, x5_);
    x5_ = XLDS((R(4)+0x30ull), 4);
    XST((R(5)+0xc0ull), x0_, 4);
    x2_ = x5_;
    x0_ = x4_;
    x_MULSS(&x9_, x6_);
    x3_ = x5_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x4_, x12_);
    x_MULSS(&x2_, x13_);
    x_MULSS(&x3_, x14_);
    x7_ = XLD((R(9)), 4);
    x_ADDSS(&x3_, x1_);
    x1_ = XLD((R(5)+0xc0ull), 4);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(9)+0x4ull), 4);
    x6_ = x7_;
    x_MULSS(&x5_, x15_);
    x_ADDSS(&x6_, x7_);
    x_ADDSS(&x9_, x3_);
    x15_ = x0_;
    x_ADDSS(&x15_, x0_);
    x_ADDSS(&x5_, x4_);
    x_ADDSS(&x10_, x2_);
    x2_ = XLD((R(9)+0xcull), 4);
    XSTS((R(4)+0x40ull), x9_, 4);
    x9_ = x6_;
    x_MULSS(&x9_, x0_);
    x8_ = x15_;
    x_MULSS(&x8_, x0_);
    x_ADDSS(&x1_, x5_);
    XSTS((R(4)+0x44ull), x10_, 4);
    x5_ = x6_;
    x10_ = x15_;
    x0_ = x6_;
    x_MULSS(&x6_, x7_);
    x7_ = XLDS((R(4)+0x24ull), 4);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x15_, x2_);
    XST((R(5)+0xc0ull), x1_, 4);
    x1_ = XLD((R(9)+0x8ull), 4);
    x3_ = x1_;
    x_MULSS(&x5_, x1_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x10_, x1_);
    x13_ = x5_;
    x_SUBSS(&x13_, x15_);
    x_ADDSS(&x15_, x5_);
    x4_ = x3_;
    x_MULSS(&x3_, x2_);
    x_MULSS(&x4_, x1_);
    x1_ = XLDS(0x1f6db88ull, 4);
    x12_ = x3_;
    x14_ = x1_;
    XSTS((R(4)+0x30ull), x15_, 4);
    x_SUBSS(&x1_, x6_);
    x_SUBSS(&x14_, x8_);
    x_ADDSS(&x12_, x9_);
    x_SUBSS(&x9_, x3_);
    x11_ = x1_;
    x_SUBSS(&x1_, x8_);
    x_SUBSS(&x11_, x4_);
    x_SUBSS(&x14_, x4_);
    XSTS((R(4)+0x34ull), x9_, 4);
    x9_ = x10_;
    x_ADDSS(&x9_, x0_);
    x_SUBSS(&x10_, x0_);
    XSTS((R(4)+0x20ull), x1_, 4);
    x0_ = XLDS((R(4)+0x38ull), 4);
    x4_ = x1_;
    x2_ = x0_;
    x_MULSS(&x4_, x0_);
    x_MULSS(&x2_, x15_);
    x3_ = x0_;
    x15_ = XLDS((R(4)+0x2cull), 4);
    x0_ = x7_;
    x_MULSS(&x0_, XLDS((R(4)+0x34ull), 4));
    x8_ = x15_;
    x_MULSS(&x8_, x14_);
    x1_ = x11_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x7_, x9_);
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x3_, x10_);
    XSTS((R(4)+0x24ull), x7_, 4);
    x7_ = x15_;
    x_MULSS(&x7_, x12_);
    x_ADDSS(&x8_, x2_);
    x_MULSS(&x15_, x13_);
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x15_, XLDS((R(4)+0x24ull), 4));
    x_ADDSS(&x7_, x3_);
    x0_ = XLDS((R(4)+0x28ull), 4);
    x_ADDSS(&x15_, x4_);
    x6_ = XLDS((R(4)+0x3cull), 4);
    R(8) = (R(4)+0x7cull);
    x5_ = XLD((R(5)+0xb8ull), 4);
    R(2) = (R(4)+0x48ull);
    x2_ = x0_;
    XSTS((R(4)+0x60ull), x8_, 4);
    x_MULSS(&x2_, XLDS((R(4)+0x30ull), 4));
    R(1) = (R(5)+0xffffffffffffffbcull);
    x3_ = x0_;
    XSTS((R(4)+0x2cull), x15_, 4);
    x15_ = XLDS((R(4)+0x20ull), 4);
    x1_ = x11_;
    x_MULSS(&x1_, x6_);
    x4_ = x15_;
    x15_ = XLD((R(5)+0xb8ull), 4);
    x_MULSS(&x4_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLDS((R(4)+0x34ull), 4));
    x_MULSS(&x6_, x9_);
    x_MULSS(&x3_, x10_);
    XSTS((R(4)+0x3cull), x6_, 4);
    x6_ = x5_;
    x_MULSS(&x15_, x13_);
    x_MULSS(&x5_, x12_);
    x_MULSS(&x6_, x14_);
    x_ADDSS(&x5_, x1_);
    XSTS((R(4)+0x64ull), x7_, 4);
    x_ADDSS(&x6_, x0_);
    x0_ = x15_;
    x_ADDSS(&x0_, XLDS((R(4)+0x3cull), 4));
    x15_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x6_, x2_);
    x_ADDSS(&x0_, x4_);
    XSTS((R(4)+0x58ull), x5_, 4);
    XSTS((R(4)+0x54ull), x6_, 4);
    XST((R(5)+0xb8ull), x0_, 4);
    x0_ = XLD((R(5)+0xc0ull), 4);
    x_MULSS(&x15_, x0_);
    x4_ = x0_;
    x3_ = x0_;
    x_MULSS(&x4_, x10_);
    x10_ = XLDS((R(4)+0x40ull), 4);
    x_MULSS(&x3_, XLDS((R(4)+0x30ull), 4));
    x0_ = x10_;
    x_MULSS(&x0_, XLDS((R(4)+0x34ull), 4));
    x_MULSS(&x11_, x10_);
    x_MULSS(&x10_, x9_);
    x9_ = XLDS((R(4)+0x44ull), 4);
    x1_ = x9_;
    x2_ = x9_;
    x_MULSS(&x1_, x12_);
    x_MULSS(&x2_, x14_);
    x_ADDSS(&x1_, x11_);
    x_MULSS(&x9_, x13_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(5)+0xb8ull), 4);
    XSTS((R(4)+0x5cull), x0_, 4);
    x0_ = XLDS((R(4)+0x2cull), 4);
    x_ADDSS(&x9_, x10_);
    x_ADDSS(&x1_, x4_);
    XSTS((R(4)+0x68ull), x0_, 4);
    x0_ = XLD((R(9)+0x14ull), 4);
    x_ADDSS(&x2_, x3_);
    XSTS((R(4)+0x70ull), x0_, 4);
    x_ADDSS(&x9_, x15_);
    x15_ = XLD((R(9)+0x10ull), 4);
    XSTS((R(4)+0x4cull), x1_, 4);
    x1_ = XLD((R(9)+0x18ull), 4);
    XSTS((R(4)+0x74ull), x1_, 4);
    XSTS((R(4)+0x48ull), x2_, 4);
    XSTS((R(4)+0x50ull), x9_, 4);
    XSTS((R(4)+0x6cull), x15_, 4);
    R(4) -= 8; STS64(R(4), 0x1aacd65ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aae5b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(0);
    R(1) = (uint32_t)(LD32((R(0))));
    ST32((R(3)), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x4ull)));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0xcull)));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x10ull)));
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x14ull)));
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(0)+0x18ull)));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x1cull)));
    ST32((R(3)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x20ull)));
    ST32((R(3)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x24ull)));
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x28ull)));
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x2cull)));
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x30ull)));
    ST32((R(3)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x34ull)));
    ST32((R(3)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x38ull)));
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(0));
    goto L_1aacdc0;
L_1aacdc0:
    R(11) = (R(4)+0x1a0ull);
    R(3) = LD64((R(11)+0x10ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1aace10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1aace10:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x180ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f70010ull, 4);
    R(3) = R(2);
    x5_ = XLD((R(8)+0x10ull), 4);
    R(7) = R(1);
    x4_ = XLD((R(8)+0x14ull), 4);
    x_XORPS(&x5_, x0_);
    x_XORPS(&x4_, x0_);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(8)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x2_ = x6_;
    x7_ = XLD((R(8)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x3_ = x7_;
    x8_ = XLD((R(8)), 4);
    x_XORPS(&x3_, x0_);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x1_ = x7_;
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLD((R(8)+0xcull), 4);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    x13_ = x12_;
    x14_ = x8_;
    XSTS((R(4)+0x190ull), x3_, 4);
    x3_ = XLD((R(8)+0x18ull), 4);
    x_XORPS(&x14_, x0_);
    x_XORPS(&x3_, x0_);
    x_MULSS(&x13_, x12_);
    x15_ = x6_;
    x_XORPS(&x15_, x0_);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_SUBSS(&x13_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x5_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x3_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x5_);
    x11_ = x13_;
    x10_ = x13_;
    x_MULSS(&x2_, x4_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x11_, x5_);
    x0_ = x7_;
    x_MULSS(&x10_, x4_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x13_, x3_);
    x1_ = x6_;
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x1_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x11_, x1_);
    x1_ = x7_;
    x_MULSS(&x7_, x2_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x11_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x8_, x4_);
    x_SUBSS(&x1_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x6_, x5_);
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x8_, x6_);
    x_SUBSS(&x10_, x1_);
    x_MULSS(&x8_, x12_);
    x_ADDSS(&x10_, x0_);
    x0_ = x15_;
    x_ADDSS(&x0_, x15_);
    x_SUBSS(&x13_, x8_);
    x_ADDSS(&x13_, x7_);
    x7_ = x14_;
    x_ADDSS(&x7_, x14_);
    x2_ = XLDS((R(4)+0x190ull), 4);
    R(8) = (R(4)+0x40ull);
    x8_ = XLDS(0x1f6db88ull, 4);
    R(2) = (R(4)+0x20ull);
    x1_ = x2_;
    XSTS((R(4)+0x64ull), x11_, 4);
    x_ADDSS(&x1_, x2_);
    XSTS((R(4)+0x68ull), x10_, 4);
    x3_ = x2_;
    XSTS((R(4)+0x6cull), x13_, 4);
    x5_ = x2_;
    R(1) = (R(4)+0x74ull);
    x_MULSS(&x2_, x0_);
    x9_ = x15_;
    x_MULSS(&x9_, x0_);
    x4_ = x12_;
    x_MULSS(&x3_, x1_);
    x6_ = x12_;
    x_MULSS(&x4_, x0_);
    XSTS((R(4)+0x190ull), x2_, 4);
    x2_ = x8_;
    x_MULSS(&x12_, x1_);
    x_SUBSS(&x2_, x9_);
    x_MULSS(&x5_, x7_);
    x_MULSS(&x15_, x7_);
    x1_ = x12_;
    x_SUBSS(&x2_, x3_);
    x_MULSS(&x6_, x7_);
    x0_ = x5_;
    x_MULSS(&x7_, x14_);
    x_SUBSS(&x0_, x4_);
    x_ADDSS(&x1_, x15_);
    XSTS((R(4)+0x40ull), x2_, 4);
    x2_ = x8_;
    x_ADDSS(&x4_, x5_);
    x_SUBSS(&x2_, x7_);
    x_SUBSS(&x15_, x12_);
    XSTS((R(4)+0x48ull), x0_, 4);
    XSTS((R(4)+0x44ull), x1_, 4);
    XSTS((R(4)+0x58ull), x4_, 4);
    x1_ = x2_;
    x_SUBSS(&x2_, x9_);
    x_SUBSS(&x1_, x3_);
    XSTS((R(4)+0x4cull), x15_, 4);
    x3_ = XLDS((R(4)+0x190ull), 4);
    x0_ = x3_;
    x_SUBSS(&x3_, x6_);
    x_ADDSS(&x0_, x6_);
    XSTS((R(4)+0x60ull), x2_, 4);
    XSTS((R(4)+0x50ull), x1_, 4);
    x1_ = x8_;
    x_DIVSS(&x1_, XLD((R(9)), 4));
    XSTS((R(4)+0x54ull), x0_, 4);
    x0_ = x8_;
    x_DIVSS(&x0_, XLD((R(9)+0x4ull), 4));
    x_DIVSS(&x8_, XLD((R(9)+0x8ull), 4));
    XSTS((R(4)+0x24ull), x0_, 4);
    x0_ = XLD((R(9)+0xcull), 16);
    XSTS((R(4)+0x5cull), x3_, 4);
    XSTS((R(4)+0x2cull), x0_, 16);
    XSTS((R(4)+0x20ull), x1_, 4);
    XSTS((R(4)+0x28ull), x8_, 4);
    R(4) -= 8; STS64(R(4), 0x1aad0d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aaa6c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(0);
    R(1) = (R(4)+0xa4ull);
    R(8) = R(3);
    R(4) -= 8; STS64(R(4), 0x1aad0eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aae5b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(0);
    R(1) = (uint32_t)(LD32((R(0))));
    ST32((R(7)), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x4ull)));
    ST32((R(7)+0x4ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0xcull)));
    ST32((R(7)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x10ull)));
    ST32((R(7)+0x10ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x14ull)));
    ST32((R(7)+0x14ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(0)+0x18ull)));
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(11) = (R(4)+0x180ull);
    R(0) = (uint32_t)(LD32((R(2)+0x1cull)));
    R(3) = LD64((R(11)+0x18ull));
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
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x20ull)));
    ST32((R(7)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x24ull)));
    ST32((R(7)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x28ull)));
    ST32((R(7)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x2cull)));
    ST32((R(7)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x30ull)));
    ST32((R(7)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x34ull)));
    ST32((R(7)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x38ull)));
    ST32((R(7)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1aad190(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_1aad190:
    R(11) = R(4);
    ST64((R(11)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(11)+0xffffffffffffff98ull), R(2));
    R(0) = (R(11)+0x20ull);
    ST64((R(11)+0xffffffffffffff90ull), R(0));
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x4cull);
    R(0) = (R(11)+0xffffffffffffffacull);
    R(15) = R(8);
    R(13) = R(2);
    ST64((R(11)+0xffffffffffffff88ull), R(0));
    R(5) = R(1);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x48ull);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(9));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x43ull);
    R(4) -= 8; STS64(R(4), 0x1aad1d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1a67b20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aad1e4; }
    goto L_1aad1d5;
L_1aad1d5:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_1aad1e4:
    { uint64_t a_ = LDS32((R(4)+0x44ull)), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1aad21a; }
    goto L_1aad1eb;
L_1aad1eb:
    R(0) = (R(4)+0xb8ull);
    STS64((R(4)+0x30ull), R(13));
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x4cull);
    R(0) = (R(4)+0x44ull);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x48ull);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x56ull);
    STS64((R(4)+0x20ull), R(0));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x43ull);
    R(4) -= 8; STS64(R(4), 0x1aad216ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1a67b20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aad218ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1aad1d5; }
    goto L_1aad21a;
L_1aad21a:
    R(8) = (uint32_t)(LDS8((R(4)+0xb8ull)));
    R(1) = (R(4)+0x50ull);
    STS64((R(4)+0xa0ull), R(3));
    R(9) = R(13);
    STS64((R(4)+0x78ull), R(6));
    STS64((R(4)+0x70ull), R(7));
    R(7) = (uint32_t)(0x4ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x60ull), R(14));
    R(4) -= 8; STS64(R(4), 0x1aad24eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = (uint32_t)(LDS8((R(4)+0x58ull)));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)(LDS32((R(4)+0x54ull)));
    R(8) = (uint32_t)(LDS8((R(4)+0x50ull)));
    ST8((R(5)+0x27ull), (uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)((R(0)+R(0)*4));
    ST8((R(5)+0x26ull), (uint64_t)(uint8_t)R(8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    ST16((R(5)+0x24ull), (uint64_t)(uint16_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((R(0)+R(1)*2));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)0xfull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((R(1)+R(2)*2));
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_1aad296; }
    goto L_1aad287;
L_1aad287:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_1aad299;
L_1aad296:
    R(0) = R(6);
    goto L_1aad299;
L_1aad299:
    R(14) = (uint32_t)(LDS32((R(4)+0x5cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1aad2ae; }
    goto L_1aad2aa;
L_1aad2aa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1aad2ae;
L_1aad2ae:
    R(7) = LD64((R(5)+0x28ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aad2c9; }
    goto L_1aad2b7;
L_1aad2b7:
    R(4) -= 8; STS64(R(4), 0x1aad2bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1aad2c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_1aad2c9;
L_1aad2c9:
    ST32((R(15)), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aad2d6; }
    goto L_1aad2d1;
L_1aad2d1:
    R(0) = R(6);
    goto L_1aad2fe;
L_1aad2d6:
    R(4) -= 8; STS64(R(4), 0x1aad2dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(9) = 0x1d3c070ull;
    STS32((R(4)+0x20ull), 0xc7ull);
    R(8) = 0x1d26c78ull;
    R(2) = R(3);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1aad2feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_1aad2fe;
L_1aad2fe:
    R(1) = (uint32_t)(LD8((R(5)+0x27ull)));
    ST64((R(5)+0x28ull), R(0));
    R(2) = (R(1)+R(1)*4);
    R(1) = (uint32_t)(LD16((R(5)+0x24ull)));
    R(10) = (R(0)+R(2)*4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (uint32_t)(LD8((R(5)+0x26ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (R(2)+R(2)*2);
    R(3) = (R(10)+R(0)*4);
    R(15) = (R(3)+R(8)*2);
    R(0) = (R(2)+R(15));
    R(0) = (R(0)+R(2)*2);
    STS64((R(4)+0x50ull), R(0));
    R(8) = (R(8)*4);
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1aad349; }
    goto L_1aad346;
L_1aad346:
    R(8) = R(6);
    goto L_1aad349;
L_1aad349:
    R(7) = (R(8)+R(0));
    R(9) = R(13);
    R(8) = (uint32_t)(LDS8((R(4)+0xb8ull)));
    R(2) = (uint32_t)((R(2)+R(2)*2));
    R(1) = R(10);
    R(4) -= 8; STS64(R(4), 0x1aad364ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = LDS32((R(4)+0x44ull)), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1aad37b; }
    goto L_1aad36b;
L_1aad36b:
    R(1) = (uint32_t)(LDS8((R(4)+0xb8ull)));
    R(2) = R(13);
    R(4) -= 8; STS64(R(4), 0x1aad37bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1a6cbb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_1aad37b;
L_1aad37b:
    R(0) = (uint32_t)(LD8((R(5)+0x27ull)));
    R(1) = R(13);
    R(9) = LD64((R(13)));
    R(2) = LD64((R(5)+0x28ull));
    R(8) = (uint32_t)((R(0)+R(0)*4));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(9))); R(4) -= 8; STS64(R(4), 0x1aad395ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = LDS8((R(4)+0xb8ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aad44c; }
    goto L_1aad3a3;
L_1aad3a3:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = LD8((R(5)+0x27ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1aad44c; }
    goto L_1aad3b0;
L_1aad3b0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(5)+0x28ull));
    R(2) = (R(0)+R(1)*4);
    R(0) = (uint32_t)(LD8((R(0)+R(1)*4+0x3ull)));
    R(1) = (uint32_t)(LD8((R(2))));
    ST8((R(2)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x2ull)));
    ST8((R(2)+0x3ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(2)+0x1ull)));
    ST8((R(2)+0x1ull), (uint64_t)(uint8_t)R(0));
    ST8((R(2)+0x2ull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD8((R(2)+0x7ull)));
    R(1) = (uint32_t)(LD8((R(2)+0x4ull)));
    ST8((R(2)+0x4ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x6ull)));
    ST8((R(2)+0x7ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(2)+0x5ull)));
    ST8((R(2)+0x5ull), (uint64_t)(uint8_t)R(0));
    ST8((R(2)+0x6ull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD8((R(2)+0xbull)));
    R(1) = (uint32_t)(LD8((R(2)+0x8ull)));
    ST8((R(2)+0x8ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0xaull)));
    ST8((R(2)+0xbull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(2)+0x9ull)));
    ST8((R(2)+0x9ull), (uint64_t)(uint8_t)R(0));
    ST8((R(2)+0xaull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD8((R(2)+0xfull)));
    R(1) = (uint32_t)(LD8((R(2)+0xcull)));
    ST8((R(2)+0xcull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0xeull)));
    ST8((R(2)+0xfull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(2)+0xdull)));
    ST8((R(2)+0xdull), (uint64_t)(uint8_t)R(0));
    ST8((R(2)+0xeull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD8((R(2)+0x11ull)));
    R(1) = (uint32_t)(LD8((R(2)+0x10ull)));
    ST8((R(2)+0x10ull), (uint64_t)(uint8_t)R(0));
    ST8((R(2)+0x11ull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD8((R(5)+0x27ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aad446ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1aad3b0; }
    goto L_1aad44c;
L_1aad44c:
    R(0) = LD64((R(13)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = R(7);
    STS64((R(4)+0x68ull), R(12));
    R(1) = R(13);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1aad460ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(8) = (uint32_t)(LD16((R(5)+0x24ull)));
    R(2) = R(3);
    R(0) = LD64((R(13)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = R(13);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1aad47bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = LDS32((R(4)+0x44ull)), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1aad598; }
    goto L_1aad486;
L_1aad486:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = LD8((R(5)+0x26ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1aad5ad; }
    goto L_1aad493;
L_1aad493:
    R(13) = (uint32_t)(0x2ull);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(13));
    goto L_1aad4a0;
L_1aad4a0:
    R(14) = (uint32_t)(LD8((R(5)+0x27ull)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aad50c; }
    goto L_1aad4af;
L_1aad4af:
    R(12) = LD64((R(5)+0x28ull));
    goto L_1aad4c0;
L_1aad4c0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (R(0)+R(0)*4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = (uint32_t)(LD8((R(12)+R(1)*4+0x12ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aad4ff; }
    goto L_1aad4d4;
L_1aad4d4:
    R(10) = (uint32_t)(LD16((R(12)+R(1)*4+0x10ull)));
    goto L_1aad4e0;
L_1aad4e0:
    R(1) = (uint32_t)((R(10)+R(0)));
    R(1) = (uint32_t)(LD8((R(1)+R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aad4f6; }
    goto L_1aad4ed;
L_1aad4ed:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aad4f2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1aad4e0; }
    goto L_1aad4f4;
L_1aad4f4:
    goto L_1aad4ff;
L_1aad4f6:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST8((R(4)+R(0)+0x40ull), (uint64_t)(uint8_t)R(9));
    goto L_1aad4ff;
L_1aad4ff:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aad552; }
    goto L_1aad504;
L_1aad504:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aad50aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1aad4c0; }
    goto L_1aad50c;
L_1aad50c:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = LD8((R(5)+0x26ull)), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1aad548; }
    goto L_1aad513;
L_1aad513:
    goto L_1aad520;
L_1aad520:
    R(0) = (uint32_t)((R(13)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST8((R(0)+R(15)), 0xffull);
    R(0) = (uint32_t)((R(13)+0xffffffffffffffffull));
    ST8((R(0)+R(15)), 0xffull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    ST8((R(0)+R(15)), 0xffull);
    R(0) = (uint32_t)(LD8((R(5)+0x26ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aad546ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1aad520; }
    goto L_1aad548;
L_1aad548:
    R(13) = LDS64((R(4)+0xa8ull));
    goto L_1aad5ad;
L_1aad552:
    R(2) = (uint32_t)(LDS32((R(4)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS8((R(4)+0x40ull)));
    R(1) = (uint32_t)((R(2)+0xfffffffffffffffeull));
    ST8((R(1)+R(15)), (uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)((R(2)+0xffffffffffffffffull));
    R(0) = (uint32_t)(LDS8((R(4)+0x41ull)));
    ST8((R(1)+R(15)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x42ull)));
    ST8((R(2)+R(15)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(5)+0x26ull)));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aad588ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1aad4a0; }
    goto L_1aad58e;
L_1aad58e:
    R(13) = LDS64((R(4)+0xa8ull));
    goto L_1aad5ad;
L_1aad598:
    R(0) = (uint32_t)(LD8((R(5)+0x26ull)));
    R(2) = R(15);
    R(9) = LD64((R(13)));
    R(1) = R(13);
    R(8) = (uint32_t)((R(0)+R(0)*2));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(9))); R(4) -= 8; STS64(R(4), 0x1aad5adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_1aad5ad;
L_1aad5ad:
    R(0) = (uint32_t)(LD16((R(5)+0x24ull)));
    R(14) = LDS64((R(4)+0x60ull));
    R(12) = LDS64((R(4)+0x68ull));
    R(7) = LDS64((R(4)+0x70ull));
    R(3) = LDS64((R(4)+0xa0ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_1aad623; }
    goto L_1aad5cd;
L_1aad5cd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS32((R(4)+0x44ull)), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1aad609; }
    goto L_1aad5d9;
L_1aad5d9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1aad623; }
    goto L_1aad5dd;
L_1aad5dd:
    R(1) = LDS64((R(4)+0x50ull));
    R(2) = (uint32_t)(0xffffull);
    goto L_1aad5f0;
L_1aad5f0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    ST16((R(1)+R(0)*2), (uint64_t)(uint16_t)R(2));
    R(0) = (uint32_t)(LD16((R(5)+0x24ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1aad605ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1aad5f0; }
    goto L_1aad607;
L_1aad607:
    goto L_1aad623;
L_1aad609:
    R(8) = (uint32_t)(LDS8((R(4)+0xb8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = LDS64((R(4)+0x50ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = R(13);
    R(4) -= 8; STS64(R(4), 0x1aad623ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1a6cbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_1aad623;
L_1aad623:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(6) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1aad640(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1aad640:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(7) = R(2);
    R(3) = R(1);
    if (CC_E(&F)) { goto L_1aad67a; }
    goto L_1aad657;
L_1aad657:
    R(0) = LD64((R(2)));
    R(1) = R(7);
    R(2) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1aad665ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(8) = (uint32_t)(LD16((R(3)+0x2ull)));
    R(1) = R(7);
    R(0) = LD64((R(7)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = LD64((R(3)+0x8ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1aad67aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1aad67a;
L_1aad67a:
    { uint64_t a_ = LD64((R(3)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aad6ad; }
    goto L_1aad681;
L_1aad681:
    R(0) = LD64((R(7)));
    R(2) = (uint32_t)(0x10ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1aad68full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = (uint32_t)(LD32((R(3)+0x10ull)));
    R(0) = (uint32_t)(LD32((R(3)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(9) = LD64((R(7)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = LD64((R(3)+0x18ull));
    R(8) = (uint32_t)((R(0)+R(1)*4));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(9)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1aad6adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1aad6ad;
L_1aad6ad:
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1aad6c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1aad6c0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)));
    R(3) = R(2);
    R(7) = R(1);
    R(2) = (uint32_t)(0x10ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1aad6deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = (uint32_t)(LD8((R(7)+0x47ull)));
    R(9) = (uint32_t)(LD16((R(7)+0x44ull)));
    R(8) = (uint32_t)((R(0)+R(0)*4));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((R(0)+R(8)*2));
    R(0) = (uint32_t)(LD8((R(7)+0x46ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)0xfull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((R(1)+R(2)*2));
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_1aad715; }
    goto L_1aad708;
L_1aad708:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    goto L_1aad718;
L_1aad715:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1aad718;
L_1aad718:
    R(0) = (uint32_t)(LD32((R(7)+0x68ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1aad737; }
    goto L_1aad72d;
L_1aad72d:
    R(0) = (uint32_t)(0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_1aad737;
L_1aad737:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    R(2) = LD64((R(7)+0x48ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1aad744ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = LD64((R(7)+0x70ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aad778; }
    goto L_1aad74b;
L_1aad74b:
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)(0x10ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1aad759ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)(0x30ull);
    R(2) = LD64((R(7)+0x70ull));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1aad76cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = LD64((R(7)+0x70ull));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1aad778ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1aad640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1aad778;
L_1aad778:
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1aad790(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1aad790:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = R(9);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(11) = R(2);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aad86a; }
    goto L_1aad7c2;
L_1aad7c2:
    R(12) = LDS64((R(4)+0x40ull));
    goto L_1aad7d0;
L_1aad7d0:
    R(3) = R(15);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(15), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint32_t)(LD8((R(3)+0x12ull)));
    R(6) = (uint32_t)(LD16((R(3)+0x10ull)));
    { uint64_t a_ = R(6), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = (uint32_t)((R(7)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aad862; }
    goto L_1aad7ee;
L_1aad7ee:
    goto L_1aad7f0;
L_1aad7f0:
    R(2) = (uint32_t)(LD8((R(0)+R(6))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(LD8((R(9)+R(6))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1aad80b; }
    goto L_1aad800;
L_1aad800:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(8));
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(0));
    goto L_1aad80b;
L_1aad80b:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aad82a; }
    goto L_1aad812;
L_1aad812:
    R(0) = R(11);
    goto L_1aad815;
L_1aad815:
    { uint64_t a_ = LD8((R(0))), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aad81f; }
    goto L_1aad819;
L_1aad819:
    { uint64_t a_ = LD8((R(0)+0x1ull)), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aad888; }
    goto L_1aad81f;
L_1aad81f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1aad828ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1aad815; }
    goto L_1aad82a;
L_1aad82a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aad86a; }
    goto L_1aad82f;
L_1aad82f:
    R(0) = (uint32_t)(LD32((R(3))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    ST8((R(11)+R(1)*8), (uint64_t)(uint8_t)R(2));
    ST8((R(11)+R(1)*8+0x1ull), (uint64_t)(uint8_t)R(8));
    ST32((R(11)+R(1)*8+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x4ull)));
    ST32((R(11)+R(1)*8+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    ST32((R(11)+R(1)*8+0xcull), (uint64_t)(uint32_t)R(0));
    goto L_1aad858;
L_1aad858:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1aad860ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1aad7f0; }
    goto L_1aad862;
L_1aad862:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1aad864ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1aad7d0; }
    goto L_1aad86a;
L_1aad86a:
    R(3) = LDS64((R(4)+0x20ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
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
L_1aad888:
    x0_ = XLD((R(3)), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDSS(&x0_, XLD((R(11)+R(0)*8+0x4ull), 4));
    x1_ = XLD((R(11)+R(0)*8+0x8ull), 4);
    x_ADDSS(&x1_, XLD((R(3)+0x4ull), 4));
    XST((R(11)+R(0)*8+0x4ull), x0_, 4);
    x0_ = XLD((R(11)+R(0)*8+0xcull), 4);
    x_ADDSS(&x0_, XLD((R(3)+0x8ull), 4));
    XST((R(11)+R(0)*8+0x8ull), x1_, 4);
    XST((R(11)+R(0)*8+0xcull), x0_, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1aad8c5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1aad858;
}

void F_1aad8d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_1aad8d0:
    R(0) = 0x1d2b230ull;
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1aad8e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1aad8e0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6db88ull, 4);
    R(6) = R(2);
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0x4ull), 4)).f[0]);
    R(2) = (R(1)+0x4ull);
    R(3) = R(9);
    R(14) = R(8);
    R(5) = R(1);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    if (CC_NE(&F)) { goto L_1aad94c; }
    goto L_1aad93b;
L_1aad93b:
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1aad94c; }
    goto L_1aad941;
L_1aad941:
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1aad94c; }
    goto L_1aad947;
L_1aad947:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1aad95b;
L_1aad94c:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(8) = (R(2)+0xcull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1aad95bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1a696f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1aad95b;
L_1aad95b:
    x9_ = XLD((R(6)+0x8ull), 4);
    R(8) = R(6);
    x7_ = XLD((R(6)), 4);
    x10_ = x9_;
    x8_ = XLD((R(6)+0x4ull), 4);
    x12_ = x7_;
    R(2) = LD64((R(5)+0x30ull));
    x11_ = x8_;
    R(1) = R(3);
    x3_ = XLD((R(2)+0x4ull), 4);
    x0_ = XLD((R(2)), 4);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(6)+0xcull), 4));
    x2_ = x3_;
    x_MULSS(&x3_, XLD((R(6)+0x14ull), 4));
    x_MULSS(&x2_, XLD((R(6)+0x10ull), 4));
    x6_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x12_, x0_);
    x4_ = x6_;
    x_MULSS(&x4_, XLD((R(6)+0x18ull), 4));
    x5_ = x6_;
    x_MULSS(&x6_, XLD((R(6)+0x20ull), 4));
    x_ADDSS(&x12_, x1_);
    x_MULSS(&x5_, XLD((R(6)+0x1cull), 4));
    x_MULSS(&x11_, x0_);
    x_MULSS(&x10_, x0_);
    x_ADDSS(&x12_, x4_);
    x0_ = XLD((R(2)+0xcull), 4);
    x_ADDSS(&x11_, x2_);
    x2_ = XLDS(0x1f6ffe0ull, 4);
    x_ADDSS(&x10_, x3_);
    x_MULSS(&x7_, x0_);
    x3_ = XLD((R(2)+0x14ull), 4);
    x_ADDSS(&x11_, x5_);
    x_MULSS(&x8_, x0_);
    x_ADDSS(&x10_, x6_);
    x_MULSS(&x9_, x0_);
    x6_ = XLD((R(2)+0x10ull), 4);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(6)+0x1cull), 4));
    x4_ = x6_;
    x_MULSS(&x4_, XLD((R(6)+0xcull), 4));
    x5_ = x6_;
    x_MULSS(&x5_, XLD((R(6)+0x10ull), 4));
    x0_ = x3_;
    x_MULSS(&x6_, XLD((R(6)+0x14ull), 4));
    x_ANDPS(&x1_, x2_);
    x_MULSS(&x0_, XLD((R(6)+0x18ull), 4));
    x_ANDPS(&x4_, x2_);
    x_MULSS(&x3_, XLD((R(6)+0x20ull), 4));
    x_ANDPS(&x5_, x2_);
    x_ANDPS(&x6_, x2_);
    x_ANDPS(&x7_, x2_);
    x_ANDPS(&x0_, x2_);
    x_ADDSS(&x4_, x7_);
    x_ANDPS(&x8_, x2_);
    x_ANDPS(&x9_, x2_);
    x_ANDPS(&x3_, x2_);
    x_ADDSS(&x5_, x8_);
    x2_ = x12_;
    x_ADDSS(&x6_, x9_);
    x_ADDSS(&x4_, x0_);
    x0_ = x10_;
    x_ADDSS(&x5_, x1_);
    x1_ = x11_;
    x_ADDSS(&x6_, x3_);
    x_SUBSS(&x12_, x4_);
    x_ADDSS(&x2_, x4_);
    x_SUBSS(&x11_, x5_);
    x_ADDSS(&x1_, x5_);
    x_ADDSS(&x0_, x6_);
    XST((R(14)), x12_, 4);
    x_SUBSS(&x10_, x6_);
    XST((R(14)+0x4ull), x11_, 4);
    XST((R(14)+0x8ull), x10_, 4);
    XST((R(14)+0xcull), x2_, 4);
    XST((R(14)+0x10ull), x1_, 4);
    XST((R(14)+0x14ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1aadabbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1aadd20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aadaca; }
    goto L_1aadac0;
L_1aadac0:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)+0x40ull), R(0));
    ST64((R(3)+0x48ull), R(0));
    goto L_1aadaca;
L_1aadaca:
    x7_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x90ull);
    R(3) = LD64((R(11)+0x10ull));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(7));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(7) = LD64((R(11)+0x28ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1aadb10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1aadb10:
    R(9) = (uint32_t)(LD16((R(1)+0x44ull)));
    R(0) = (uint32_t)(LD8((R(1)+0x47ull)));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(2) = (R(0)+R(0)*4);
    R(0) = (uint32_t)(LD8((R(1)+0x46ull)));
    R(8) = (R(10)+R(2)*2);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xfull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = (R(2)+R(8)*2);
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_1aadb45; }
    goto L_1aadb41;
L_1aadb41:
    R(0) = (R(0)+R(10)*4);
    goto L_1aadb45;
L_1aadb45:
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1aadb50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1aadb50:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(1)+0x2cull), 4);
    R(0) = R(2);
    x1_ = XLD((R(1)+0x30ull), 4);
    x0_ = XLD((R(1)+0x34ull), 4);
    x5_ = XLD((R(1)+0x24ull), 4);
    x4_ = x0_;
    x3_ = XLD((R(1)+0x28ull), 4);
    XSTS((R(4)+0x20ull), x6_, 16);
    x_ADDSS(&x4_, x3_);
    XSTS((R(4)+0x10ull), x7_, 16);
    x_SUBSS(&x3_, x0_);
    x7_ = XLD((R(1)+0x20ull), 4);
    x6_ = x1_;
    XSTS((R(4)), x8_, 16);
    x_ADDSS(&x6_, x5_);
    x8_ = x2_;
    x_SUBSS(&x5_, x1_);
    x_ADDSS(&x8_, x7_);
    XST((R(2)+0x8ull), x3_, 4);
    x_SUBSS(&x7_, x2_);
    XST((R(2)+0x4ull), x5_, 4);
    XST((R(2)), x7_, 4);
    x7_ = XLDS((R(4)+0x10ull), 16);
    XST((R(2)+0xcull), x8_, 4);
    x8_ = XLDS((R(4)), 16);
    XST((R(2)+0x10ull), x6_, 4);
    x6_ = XLDS((R(4)+0x20ull), 16);
    XST((R(2)+0x14ull), x4_, 4);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1aadbe0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1aadbe0:
    R(0) = (uint32_t)(LD32((R(1)+0x78ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x7cull)));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x80ull)));
    ST32((R(8)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x84ull)));
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x88ull)));
    ST32((R(8)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8cull)));
    ST32((R(8)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x90ull)));
    ST32((R(8)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x94ull)));
    ST32((R(8)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x98ull)));
    ST32((R(8)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x9cull)));
    ST32((R(8)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x38ull)));
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x3cull)));
    ST32((R(9)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x40ull)));
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1aadc50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_1aadc50:
    R(0) = (uint32_t)(LD8((R(1)+0x47ull)));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1aadc60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_1aadc60:
    R(0) = (uint32_t)(LD8((R(1)+0x46ull)));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1aadc70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_1aadc70:
    R(0) = (uint32_t)(LD8((R(1)+0x47ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1aadc7b; }
    goto L_1aadc78;
L_1aadc78:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
L_1aadc7b:
    R(1) = LD64((R(1)+0x48ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (R(0)+R(0)*4);
    R(0) = (uint32_t)(LD32((R(1)+R(2)*4)));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(2)*4+0x4ull)));
    ST32((R(8)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(2)*4+0x8ull)));
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(2)*4+0xcull)));
    ST32((R(8)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+R(2)*4+0x12ull)));
    ST16((R(8)+0x10ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(1)+R(2)*4+0x10ull)));
    ST16((R(8)+0x12ull), (uint64_t)(uint16_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_1aadcc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_1aadcc0:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (R(1)+0x68ull);
    ST64((R(2)), R(8));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(8));
    ST64((R(2)+0x18ull), R(0));
    R(0) = (R(1)+0x8ull);
    ST64((R(2)+0x20ull), R(0));
    R(0) = 0x1d3bee0ull;
    ST64((R(2)+0x28ull), R(0));
    R(0) = LD64((R(1)));
    ST32((R(2)+0xcull), 0x8ull);
    ST64((R(2)+0x10ull), 0x6ull);
    ST64((R(2)+0x30ull), R(8));
    ST64((R(2)+0x40ull), R(8));
    ST64((R(2)+0x48ull), R(8));
    ST64((R(2)+0x50ull), R(0));
    R(0) = 0x1aab0b0ull;
    ST64((R(2)+0x58ull), R(0));
    R(0) = 0x1aab4e0ull;
    ST64((R(2)+0x60ull), R(0));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_1aadd20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1aadd20:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(2)+0x1cull), 4);
    R(9) = R(1);
    x5_ = XLD((R(2)+0x18ull), 4);
    x0_ = x4_;
    R(7) = LD64((R(2)+0x28ull));
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(8)), 4));
    x2_ = x5_;
    R(11) = (uint32_t)(LD8((R(2)+0x26ull)));
    R(10) = R(2);
    x_MULSS(&x2_, XLD((R(8)+0x4ull), 4));
    x1_ = x4_;
    x_MULSS(&x5_, XLD((R(8)+0x8ull), 4));
    x_MULSS(&x0_, XLD((R(8)+0xcull), 4));
    x_MULSS(&x1_, XLD((R(8)+0x10ull), 4));
    x_MULSS(&x4_, XLD((R(8)+0x14ull), 4));
    x_ADDSS(&x3_, x0_);
    XSTS((R(4)+0x20ull), x6_, 16);
    x_ADDSS(&x2_, x1_);
    XSTS((R(4)+0x10ull), x7_, 16);
    XSTS((R(4)), x8_, 16);
    x_ADDSS(&x5_, x4_);
    x8_ = XLD((R(2)+0x20ull), 4);
    x6_ = x8_;
    x7_ = x8_;
    x_MULSS(&x6_, XLD((R(8)+0x18ull), 4));
    x_MULSS(&x7_, XLD((R(8)+0x1cull), 4));
    x_MULSS(&x8_, XLD((R(8)+0x20ull), 4));
    x_ADDSS(&x3_, x6_);
    R(8) = (uint32_t)(LD16((R(2)+0x24ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_ADDSS(&x2_, x7_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_ADDSS(&x5_, x8_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    XST((R(1)), x3_, 4);
    XST((R(1)+0x4ull), x2_, 4);
    XST((R(1)+0x8ull), x5_, 4);
    ST32((R(9)+0x14ull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(11));
    R(1) = (uint32_t)(LD8((R(2)+0x27ull)));
    ST32((R(9)+0x10ull), (uint64_t)(uint32_t)R(1));
    ST64((R(9)+0x18ull), R(7));
    R(0) = (R(1)+R(1)*4);
    R(6) = (R(0)*4);
    R(0) = (R(6)+R(7));
    ST64((R(9)+0x20ull), R(0));
    R(0) = (R(1)+R(1)*4);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(11), (int64_t)0xfull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(2) = (R(3)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(1)+R(2)*2);
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_1aade28; }
    goto L_1aade24;
L_1aade24:
    R(0) = (R(0)+R(3)*4);
    goto L_1aade28;
L_1aade28:
    x0_ = XLD((R(10)+0x38ull), 16);
    R(3) = LDS64((R(4)+0x40ull));
    R(2) = 0x1aab1f0ull;
    x6_ = XLDS((R(4)+0x20ull), 16);
    x7_ = XLDS((R(4)+0x10ull), 16);
    x8_ = XLDS((R(4)), 16);
    ST64((R(9)+0x28ull), R(0));
    R(0) = (R(11)+R(11)*2);
    R(1) = (R(6)+R(0)*4);
    R(0) = LD64((R(10)+0x30ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(9)+0x30ull), R(1));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = 0x1aaade0ull;
    ST64((R(9)+0x50ull), R(0));
    if (CC_E(&F)) {
    R(1) = R(2);
    }
    R(0) = 0x1aab7f0ull;
    ST64((R(9)+0x58ull), R(1));
    XST((R(9)+0x40ull), x0_, 16);
    ST64((R(9)+0x60ull), R(0));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1aade90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1aade90:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LDS8((R(4)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(10) = R(2);
    R(11) = R(1);
    if (CC_E(&F)) { goto L_1aadeb6; }
    goto L_1aadea1;
L_1aadea1:
    R(0) = LDS64((R(4)+0x68ull));
    ST64((R(1)), R(0));
    R(0) = LDS64((R(4)+0x70ull));
    ST64((R(2)), R(0));
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_1aadeb6:
    ST64((R(2)), R(9));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x40ull), R(3));
    R(3) = (uint32_t)(LDS32((R(4)+0x78ull)));
    ST64((R(1)), R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aadfd8; }
    goto L_1aadecf;
L_1aadecf:
    R(8) = LDS64((R(4)+0x80ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x48ull), R(5));
    R(5) = LDS64((R(4)+0x70ull));
    STS64((R(4)+0x50ull), R(6));
    R(6) = LDS64((R(4)+0x68ull));
    STS64((R(4)+0x30ull), R(7));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XSTS((R(4)+0x20ull), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    XSTS((R(4)), x8_, 16);
    goto L_1aadf10;
L_1aadf10:
    R(0) = LD64((R(10)));
    ST8((R(7)+R(0)), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(7)+R(5))));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(11)));
    x2_ = XLD((R(6)+R(1)*4+0x4ull), 4);
    x5_ = XLD((R(6)+R(1)*4), 4);
    x0_ = x2_;
    x8_ = XLD((R(6)+R(1)*4+0x8ull), 4);
    x4_ = x5_;
    x_MULSS(&x4_, XLD((R(8)), 4));
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(8)+0x4ull), 4));
    x1_ = x2_;
    x_MULSS(&x5_, XLD((R(8)+0x8ull), 4));
    x6_ = x8_;
    x_MULSS(&x0_, XLD((R(8)+0xcull), 4));
    x7_ = x8_;
    x_MULSS(&x1_, XLD((R(8)+0x10ull), 4));
    x_MULSS(&x2_, XLD((R(8)+0x14ull), 4));
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x6_, XLD((R(8)+0x18ull), 4));
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x7_, XLD((R(8)+0x1cull), 4));
    x_ADDSS(&x5_, x2_);
    x_MULSS(&x8_, XLD((R(8)+0x20ull), 4));
    x_ADDSS(&x4_, x6_);
    x_ADDSS(&x3_, x7_);
    x_ADDSS(&x5_, x8_);
    XST((R(9)+R(0)), x4_, 4);
    XST((R(9)+R(0)+0x4ull), x3_, 4);
    XST((R(9)+R(0)+0x8ull), x5_, 4);
    { uint64_t a_ = R(9), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1aadfb4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1aadf10; }
    goto L_1aadfba;
L_1aadfba:
    x8_ = XLDS((R(4)), 16);
    x7_ = XLDS((R(4)+0x10ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    R(7) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(5) = LDS64((R(4)+0x48ull));
    goto L_1aadfd8;
L_1aadfd8:
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1aadff0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_1aadff0:
    R(0) = (uint32_t)(LD8((R(1)+0x47ull)));
    R(2) = (R(0)+R(0)*4);
    R(0) = LD64((R(1)+0x48ull));
    R(0) = (R(0)+R(2)*4);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_1aae010(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_1aae010:
    { uint64_t a_ = LD8((R(1)+0x46ull)), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1aae02a; }
    goto L_1aae016;
L_1aae016:
    R(0) = LD64((R(1)+0x48ull));
    { uint64_t a_ = LD8((R(0)+0x12ull)), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1aae02a; }
    goto L_1aae020;
L_1aae020:
    { uint64_t a_ = LD16((R(1)+0x44ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1aae02a; }
    goto L_1aae027;
L_1aae027:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
L_1aae02a:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1aae030(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1aae030:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = 0x1d2b230ull;
    R(3) = R(2);
    R(4) -= 8; STS64(R(4), 0x1aae045ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1ce0270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aae065; }
    goto L_1aae049;
L_1aae049:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = 0x1d26c50ull;
    goto L_1aae052;
L_1aae052:
    R(1) = (uint32_t)(LD8((R(3)+R(0))));
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(2)+R(0)+0xffffffffffffffffull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aae06d; }
    goto L_1aae05f;
L_1aae05f:
    { uint64_t a_ = R(0), b_ = 0x7ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; rt_loop_tick(c, 0x1aae063ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4];  } goto L_1aae052; }
    goto L_1aae065;
L_1aae065:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
L_1aae06d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_1aae080(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_1aae080:
    R(11) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x30ull), R(2));
    R(0) = (R(11)+0x18ull);
    STS64((R(4)+0x28ull), R(0));
    R(7) = R(2);
    R(0) = (R(11)+0x20ull);
    R(3) = R(1);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x4dull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x58ull);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x56ull);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x43ull);
    R(4) -= 8; STS64(R(4), 0x1aae0b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1a6c960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aae0f1; }
    goto L_1aae0bc;
L_1aae0bc:
    { uint64_t a_ = LDS32((R(4)+0xd8ull)), b_ = 0xdull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1aae0fd; }
    goto L_1aae0c6;
L_1aae0c6:
    R(4) -= 8; STS64(R(4), 0x1aae0cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(8) = 0x1d3c070ull;
    R(0) = 0x1d3c0c0ull;
    R(9) = (uint32_t)(0x13eull);
    R(2) = (uint32_t)(0x20ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1aae0f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1aae0f1;
L_1aae0f1:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
L_1aae0fd:
    R(1) = (uint32_t)(LDS8((R(4)+0xd0ull)));
    R(2) = R(7);
    STS64((R(4)+0xa0ull), R(6));
    R(4) -= 8; STS64(R(4), 0x1aae115ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1a6c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(3)+0x68ull);
    R(2) = R(7);
    R(1) = (R(3)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1aae125ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1aad190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aae13b; }
    goto L_1aae129;
L_1aae129:
    R(6) = LDS64((R(4)+0xa0ull));
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
L_1aae13b:
    R(8) = (uint32_t)(LDS8((R(4)+0xd0ull)));
    R(1) = (R(4)+0x40ull);
    XSTS((R(4)+0x90ull), x6_, 16);
    R(9) = R(7);
    XSTS((R(4)+0x80ull), x7_, 16);
    R(2) = (uint32_t)(0x8ull);
    XSTS((R(4)+0x70ull), x8_, 16);
    XSTS((R(4)+0x60ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x1aae172ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1a6c8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS(0x1f6da9cull, 4);
    x7_ = XLDS((R(4)+0x54ull), 4);
    x0_ = XLDS((R(4)+0x4cull), 4);
    x9_ = XLDS((R(4)+0x50ull), 4);
    x4_ = x0_;
    x1_ = XLDS((R(4)+0x48ull), 4);
    x3_ = XLDS((R(4)+0x44ull), 4);
    x6_ = x1_;
    x5_ = XLDS((R(4)+0x58ull), 4);
    x_ADDSS(&x6_, x7_);
    x_ADDSS(&x4_, x5_);
    x8_ = x3_;
    x_ADDSS(&x8_, x9_);
    x_SUBSS(&x9_, x3_);
    x_SUBSS(&x7_, x1_);
    x_SUBSS(&x5_, x0_);
    x_MULSS(&x6_, x2_);
    x0_ = XLDS((R(4)+0x5cull), 4);
    x_MULSS(&x8_, x2_);
    XST((R(3)+0x24ull), x6_, 4);
    x6_ = XLDS(0x1f6e1d0ull, 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    XST((R(3)+0x20ull), x8_, 4);
    x8_ = XLDS((R(4)+0x70ull), 16);
    x_MULSS(&x9_, x2_);
    x_MULSS(&x7_, x2_);
    x_MULSS(&x4_, x2_);
    x_MULSS(&x5_, x2_);
    XST((R(3)+0x28ull), x4_, 4);
    XST((R(3)+0x2cull), x9_, 4);
    x9_ = XLDS((R(4)+0x60ull), 16);
    XST((R(3)+0x30ull), x7_, 4);
    x7_ = XLDS((R(4)+0x80ull), 16);
    XST((R(3)+0x34ull), x5_, 4);
    XST((R(3)+0x78ull), x0_, 4);
    if (CC_E(&F)) { goto L_1aae25d; }
    goto L_1aae229;
L_1aae229:
    R(8) = (uint32_t)(LDS8((R(4)+0xd0ull)));
    R(1) = (R(3)+0x7cull);
    R(9) = R(7);
    R(2) = (uint32_t)(0x9ull);
    R(4) -= 8; STS64(R(4), 0x1aae243ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1a6c8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(LDS8((R(4)+0xd0ull)));
    R(1) = (R(3)+0x38ull);
    R(9) = R(7);
    R(2) = (uint32_t)(0x3ull);
    R(4) -= 8; STS64(R(4), 0x1aae25dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1a6c8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1aae25d;
L_1aae25d:
    R(1) = (uint32_t)(LDS8((R(4)+0xd0ull)));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x1aae26dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1a6c880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    x6_ = XLDS((R(4)+0x90ull), 16);
    if (CC_E(&F)) { goto L_1aae34a; }
    goto L_1aae27e;
L_1aae27e:
    R(6) = LD64((R(3)+0x70ull));
    STS64((R(4)+0xc0ull), R(5));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aae2a9; }
    goto L_1aae28f;
L_1aae28f:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1aae297ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1aaa5a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(4) -= 8; STS64(R(4), 0x1aae29cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1aae2a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1aae2a9;
L_1aae2a9:
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)+0x70ull), R(5));
    R(4) -= 8; STS64(R(4), 0x1aae2b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = R(0);
    R(4) -= 8; STS64(R(4), 0x1aae2bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1aae2c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aae2d2; }
    goto L_1aae2c9;
L_1aae2c9:
    R(0) = 0x1d27440ull;
    goto L_1aae2e5;
L_1aae2d2:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f8cf0ull;
    R(4) -= 8; STS64(R(4), 0x1aae2e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1aae2e5;
L_1aae2e5:
    R(10) = LD64((R(6)));
    R(9) = 0x1d3c070ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x15full);
    R(2) = (uint32_t)(0x30ull);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1aae306ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aae323; }
    goto L_1aae30b;
L_1aae30b:
    ST64((R(0)+0x28ull), R(5));
    ST32((R(0)), (uint64_t)(uint32_t)R(5));
    ST64((R(0)+0x8ull), R(5));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(5));
    goto L_1aae326;
L_1aae323:
    R(0) = R(5);
    goto L_1aae326;
L_1aae326:
    R(5) = LDS64((R(4)+0xc0ull));
    ST64((R(3)+0x70ull), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aae34a; }
    goto L_1aae337;
L_1aae337:
    R(2) = R(7);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x1aae342ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1aab3d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(3)+0x70ull));
    ST64((R(3)+0x50ull), R(0));
    goto L_1aae34a;
L_1aae34a:
    R(8) = (uint32_t)(LDS8((R(4)+0xd0ull)));
    R(1) = (R(3)+0x58ull);
    R(9) = R(7);
    R(2) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x1aae364ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1a6c8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = LDS64((R(4)+0xa0ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_1aae380(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1aae380:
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
    R(11) = (uint32_t)(LD32((R(1))));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = LD64((R(9)+0x18ull));
    R(7) = R(8);
    R(12) = LD64((R(9)+0x20ull));
    R(6) = R(2);
    STS64((R(4)+0x18ull), R(0));
    R(15) = R(1);
    STS64((R(4)+0x10ull), R(0));
    R(13) = (uint32_t)(0xffffull);
    STS64((R(4)+0x8ull), R(0));
    STS64((R(4)), R(0));
    R(0) = (R(11)+R(11)*2);
    x3_ = XLD((R(8)+R(0)*4+0x4ull), 4);
    x_MULSS(&x3_, XLD((R(2)+0x4ull), 4));
    x0_ = XLD((R(8)+R(0)*4), 4);
    x_MULSS(&x0_, XLD((R(2)), 4));
    x1_ = XLD((R(8)+R(0)*4+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    goto L_1aae400;
L_1aae400:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(3) = (uint32_t)(LD16((R(14)+R(0)*4+0x2ull)));
    R(8) = (uint32_t)(LD16((R(14)+R(0)*4)));
    { uint64_t a_ = R(3), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    ST32((R(15)), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aae492; }
    goto L_1aae41d;
L_1aae41d:
    goto L_1aae420;
L_1aae420:
    R(2) = (uint32_t)(LD8((R(3))));
    R(3) = (R(3)+0x1ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(9) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(13), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    R(1) = (uint32_t)(LD32((R(4)+R(0)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aae483; }
    goto L_1aae447;
L_1aae447:
    x0_ = XLD((R(6)), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4), (uint64_t)(uint32_t)R(1));
    R(0) = (R(2)+R(2)*2);
    x2_ = XLD((R(7)+R(0)*4+0x4ull), 4);
    x_MULSS(&x2_, XLD((R(6)+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(7)+R(0)*4), 4));
    x1_ = XLD((R(7)+R(0)*4+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(6)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1aae483; }
    goto L_1aae47d;
L_1aae47d:
    x3_ = x2_;
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1aae483;
L_1aae483:
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1aae487ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1aae420; }
    goto L_1aae489;
L_1aae489:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1aae48cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1aae400; }
    goto L_1aae492;
L_1aae492:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1aae4b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1aae4b0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD8((R(1)+0x37ull)));
    R(3) = (R(1)+0xfffffffffffffff0ull);
    R(10) = (uint32_t)(LD16((R(3)+0x44ull)));
    R(7) = R(1);
    R(2) = (uint32_t)((R(0)+R(0)*4));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((R(0)+R(2)*2));
    R(0) = (uint32_t)(LD8((R(3)+0x46ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)0xfull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((R(2)+R(8)*2));
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_1aae4f7; }
    goto L_1aae4ea;
L_1aae4ea:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    goto L_1aae4fa;
L_1aae4f7:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1aae4fa;
L_1aae4fa:
    R(0) = (uint32_t)(LD32((R(3)+0x68ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1aae519; }
    goto L_1aae50f;
L_1aae50f:
    R(0) = (uint32_t)(0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1aae519;
L_1aae519:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aae567; }
    goto L_1aae51e;
L_1aae51e:
    R(1) = LD64((R(7)+0x90ull));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1aae52dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1aa5c40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aae567; }
    goto L_1aae531;
L_1aae531:
    R(4) -= 8; STS64(R(4), 0x1aae536ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(8) = 0x1d3c070ull;
    R(0) = 0x1d3c100ull;
    R(9) = (uint32_t)(0x18cull);
    R(2) = (uint32_t)(0x8ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1aae55cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_1aae567:
    { uint64_t a_ = LD8((R(3)+0xaull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(1) = R(3);
    R(7) = LD64((R(7)+0x90ull));
    R(0) = LD64((R(3)));
    if (CC_E(&F)) { goto L_1aae581; }
    goto L_1aae57a;
L_1aae57a:
    R(2) = (uint32_t)(0x1ull);
    goto L_1aae583;
L_1aae581:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1aae583;
L_1aae583:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1aae586ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(8) = (uint32_t)(0x2ull);
    R(2) = R(3);
    R(1) = R(7);
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; TAIL F_1aa5530(c); return;
}

void F_1aae5b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1aae5b0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x50ull), x6_, 16);
    R(3) = R(1);
    XSTS((R(4)+0x40ull), x7_, 16);
    x7_ = XLD((R(8)+0x30ull), 4);
    XSTS((R(4)+0x30ull), x8_, 16);
    x6_ = x7_;
    x_MULSS(&x6_, XLD((R(8)+0x4ull), 4));
    x8_ = x7_;
    x_MULSS(&x8_, XLD((R(8)), 4));
    x_MULSS(&x7_, XLD((R(8)+0x8ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x1_ = x6_;
    x_MULSS(&x6_, XLD((R(2)+0x14ull), 4));
    x3_ = x8_;
    x_MULSS(&x3_, XLD((R(2)), 4));
    x2_ = x8_;
    x_MULSS(&x8_, XLD((R(2)+0x8ull), 4));
    x4_ = x7_;
    x_MULSS(&x2_, XLD((R(2)+0x4ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x1_, XLD((R(2)+0x10ull), 4));
    x_ADDSS(&x8_, x6_);
    x_MULSS(&x4_, XLD((R(2)+0x18ull), 4));
    x5_ = x7_;
    x_MULSS(&x7_, XLD((R(2)+0x20ull), 4));
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x5_, XLD((R(2)+0x1cull), 4));
    x_ADDSS(&x3_, x4_);
    x_ADDSS(&x8_, x7_);
    x_ADDSS(&x2_, x5_);
    XST((R(1)), x3_, 4);
    XST((R(1)+0x8ull), x8_, 4);
    XST((R(1)+0x4ull), x2_, 4);
    x7_ = XLD((R(8)+0x34ull), 4);
    x8_ = x7_;
    x6_ = x7_;
    x_MULSS(&x8_, XLD((R(8)+0xcull), 4));
    x_MULSS(&x6_, XLD((R(8)+0x10ull), 4));
    x_MULSS(&x7_, XLD((R(8)+0x14ull), 4));
    x3_ = x8_;
    x_MULSS(&x3_, XLD((R(2)), 4));
    x2_ = x8_;
    x_MULSS(&x8_, XLD((R(2)+0x8ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x1_ = x6_;
    x_MULSS(&x6_, XLD((R(2)+0x14ull), 4));
    x4_ = x7_;
    x_MULSS(&x1_, XLD((R(2)+0x10ull), 4));
    x5_ = x7_;
    x_MULSS(&x7_, XLD((R(2)+0x20ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x4_, XLD((R(2)+0x18ull), 4));
    x_ADDSS(&x8_, x6_);
    x_MULSS(&x5_, XLD((R(2)+0x1cull), 4));
    x_MULSS(&x2_, XLD((R(2)+0x4ull), 4));
    x_ADDSS(&x3_, x4_);
    x_ADDSS(&x8_, x7_);
    x_ADDSS(&x2_, x1_);
    XST((R(1)+0xcull), x3_, 4);
    XST((R(1)+0x14ull), x8_, 4);
    x_ADDSS(&x2_, x5_);
    XST((R(1)+0x10ull), x2_, 4);
    x7_ = XLD((R(8)+0x38ull), 4);
    x6_ = x7_;
    x8_ = x7_;
    x_MULSS(&x6_, XLD((R(8)+0x1cull), 4));
    x_MULSS(&x7_, XLD((R(8)+0x20ull), 4));
    x_MULSS(&x8_, XLD((R(8)+0x18ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(2)+0x10ull), 4));
    x4_ = x7_;
    x_MULSS(&x4_, XLD((R(2)+0x18ull), 4));
    x5_ = x7_;
    x_MULSS(&x5_, XLD((R(2)+0x1cull), 4));
    x3_ = x8_;
    x_MULSS(&x7_, XLD((R(2)+0x20ull), 4));
    x_MULSS(&x6_, XLD((R(2)+0x14ull), 4));
    x_MULSS(&x3_, XLD((R(2)), 4));
    x2_ = x8_;
    x_MULSS(&x2_, XLD((R(2)+0x4ull), 4));
    x_MULSS(&x8_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x8_, x6_);
    x_ADDSS(&x3_, x4_);
    x_ADDSS(&x2_, x5_);
    x_ADDSS(&x8_, x7_);
    XST((R(1)+0x18ull), x3_, 4);
    XST((R(1)+0x1cull), x2_, 4);
    XST((R(1)+0x20ull), x8_, 4);
    x2_ = XLD((R(8)+0x28ull), 4);
    x7_ = XLD((R(8)+0x24ull), 4);
    x0_ = x2_;
    x8_ = XLD((R(8)+0x2cull), 4);
    x4_ = x7_;
    x_MULSS(&x4_, XLD((R(2)), 4));
    x3_ = x7_;
    x_MULSS(&x3_, XLD((R(2)+0x4ull), 4));
    x1_ = x2_;
    x_MULSS(&x7_, XLD((R(2)+0x8ull), 4));
    x5_ = x8_;
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x6_ = x8_;
    x_MULSS(&x1_, XLD((R(2)+0x10ull), 4));
    x_MULSS(&x2_, XLD((R(2)+0x14ull), 4));
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x5_, XLD((R(2)+0x18ull), 4));
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x6_, XLD((R(2)+0x1cull), 4));
    x_ADDSS(&x7_, x2_);
    x_MULSS(&x8_, XLD((R(2)+0x20ull), 4));
    x_ADDSS(&x4_, x5_);
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x7_, x8_);
    x_ADDSS(&x4_, XLD((R(2)+0x24ull), 4));
    x_ADDSS(&x3_, XLD((R(2)+0x28ull), 4));
    x_ADDSS(&x7_, XLD((R(2)+0x2cull), 4));
    XST((R(1)+0x24ull), x4_, 4);
    R(2) = R(1);
    XST((R(1)+0x28ull), x3_, 4);
    XST((R(1)+0x2cull), x7_, 4);
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1aae7fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_18fc640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x50ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x8_ = XLDS((R(4)+0x30ull), 16);
    R(1) = (uint32_t)(LD32((R(0))));
    ST32((R(3)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x4ull)));
    ST32((R(3)+0x34ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1aae830(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1aae830:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x50ull), x6_, 16);
    R(3) = R(8);
    XSTS((R(4)+0x40ull), x7_, 16);
    x7_ = XLD((R(8)), 4);
    XSTS((R(4)+0x30ull), x8_, 16);
    x6_ = x7_;
    x_MULSS(&x6_, XLD((R(9)+0x4ull), 4));
    x8_ = x7_;
    x_MULSS(&x8_, XLD((R(9)), 4));
    x_MULSS(&x7_, XLD((R(9)+0x8ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(1)+0x30ull), 4));
    x1_ = x6_;
    x_MULSS(&x6_, XLD((R(1)+0x38ull), 4));
    x3_ = x8_;
    x_MULSS(&x3_, XLD((R(1)+0x24ull), 4));
    x2_ = x8_;
    x_MULSS(&x8_, XLD((R(1)+0x2cull), 4));
    x4_ = x7_;
    x_MULSS(&x2_, XLD((R(1)+0x28ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x1_, XLD((R(1)+0x34ull), 4));
    x_ADDSS(&x8_, x6_);
    x_MULSS(&x4_, XLD((R(1)+0x3cull), 4));
    x5_ = x7_;
    x_MULSS(&x7_, XLD((R(1)+0x44ull), 4));
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x5_, XLD((R(1)+0x40ull), 4));
    x_ADDSS(&x3_, x4_);
    x_ADDSS(&x8_, x7_);
    x_ADDSS(&x2_, x5_);
    XST((R(9)), x3_, 4);
    XST((R(9)+0x8ull), x8_, 4);
    XST((R(9)+0x4ull), x2_, 4);
    x7_ = XLD((R(8)+0x4ull), 4);
    x8_ = x7_;
    x6_ = x7_;
    x_MULSS(&x8_, XLD((R(9)+0xcull), 4));
    x_MULSS(&x6_, XLD((R(9)+0x10ull), 4));
    x_MULSS(&x7_, XLD((R(9)+0x14ull), 4));
    x3_ = x8_;
    x_MULSS(&x3_, XLD((R(1)+0x24ull), 4));
    x2_ = x8_;
    x_MULSS(&x8_, XLD((R(1)+0x2cull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(1)+0x30ull), 4));
    x1_ = x6_;
    x_MULSS(&x6_, XLD((R(1)+0x38ull), 4));
    x4_ = x7_;
    x_MULSS(&x1_, XLD((R(1)+0x34ull), 4));
    x5_ = x7_;
    x_MULSS(&x7_, XLD((R(1)+0x44ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x4_, XLD((R(1)+0x3cull), 4));
    x_ADDSS(&x8_, x6_);
    x_MULSS(&x5_, XLD((R(1)+0x40ull), 4));
    x_MULSS(&x2_, XLD((R(1)+0x28ull), 4));
    x_ADDSS(&x3_, x4_);
    x_ADDSS(&x8_, x7_);
    x_ADDSS(&x2_, x1_);
    XST((R(9)+0xcull), x3_, 4);
    XST((R(9)+0x14ull), x8_, 4);
    x_ADDSS(&x2_, x5_);
    XST((R(9)+0x10ull), x2_, 4);
    x7_ = XLD((R(8)+0x8ull), 4);
    x6_ = x7_;
    x8_ = x7_;
    x_MULSS(&x6_, XLD((R(9)+0x1cull), 4));
    x_MULSS(&x7_, XLD((R(9)+0x20ull), 4));
    x_MULSS(&x8_, XLD((R(9)+0x18ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(1)+0x30ull), 4));
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(1)+0x34ull), 4));
    x4_ = x7_;
    x_MULSS(&x4_, XLD((R(1)+0x3cull), 4));
    x5_ = x7_;
    x_MULSS(&x5_, XLD((R(1)+0x40ull), 4));
    x3_ = x8_;
    x_MULSS(&x7_, XLD((R(1)+0x44ull), 4));
    x_MULSS(&x6_, XLD((R(1)+0x38ull), 4));
    x_MULSS(&x3_, XLD((R(1)+0x24ull), 4));
    x2_ = x8_;
    x_MULSS(&x2_, XLD((R(1)+0x28ull), 4));
    x_MULSS(&x8_, XLD((R(1)+0x2cull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x8_, x6_);
    x_ADDSS(&x3_, x4_);
    x_ADDSS(&x2_, x5_);
    x_ADDSS(&x8_, x7_);
    XST((R(9)+0x18ull), x3_, 4);
    XST((R(9)+0x1cull), x2_, 4);
    XST((R(9)+0x20ull), x8_, 4);
    x4_ = XLD((R(2)+0x4ull), 4);
    x5_ = XLD((R(2)), 4);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(1)+0x30ull), 4));
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(1)+0x24ull), 4));
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(1)+0x28ull), 4));
    x1_ = x4_;
    x_MULSS(&x5_, XLD((R(1)+0x2cull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x1_, XLD((R(1)+0x34ull), 4));
    x_MULSS(&x4_, XLD((R(1)+0x38ull), 4));
    x8_ = XLD((R(2)+0x8ull), 4);
    x_ADDSS(&x2_, x1_);
    x6_ = x8_;
    x7_ = x8_;
    x_MULSS(&x6_, XLD((R(1)+0x3cull), 4));
    x_ADDSS(&x5_, x4_);
    x_MULSS(&x7_, XLD((R(1)+0x40ull), 4));
    x_MULSS(&x8_, XLD((R(1)+0x44ull), 4));
    x_ADDSS(&x3_, x6_);
    R(1) = (R(4)+0x20ull);
    x_ADDSS(&x2_, x7_);
    x_ADDSS(&x5_, x8_);
    XST((R(2)), x3_, 4);
    XST((R(2)+0x4ull), x2_, 4);
    XST((R(2)+0x8ull), x5_, 4);
    R(2) = R(9);
    R(4) -= 8; STS64(R(4), 0x1aaea72ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_18fc640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x50ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x8_ = XLDS((R(4)+0x30ull), 16);
    R(1) = (uint32_t)(LD32((R(0))));
    ST32((R(3)), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x4ull)));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1aaeaa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1aaeaa0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffec8ull);
    { uint64_t a_ = R(4), b_ = 0x218ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    R(7) = (R(2)+0x4ull);
    x14_ = XLDS(0x1f6db88ull, 4);
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x14_.f[0], (XLD((R(7)), 4)).f[0]);
    ST64((R(0)+0x20ull), R(6));
    R(3) = R(8);
    ST64((R(0)+0xffffffffffffffd8ull), R(14));
    R(6) = R(2);
    R(14) = R(9);
    R(15) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    if (CC_NE(&F)) { goto L_1aaed49; }
    goto L_1aaeb1b;
L_1aaeb1b:
    rt_ucomi(&F, x14_.f[0], (XLD((R(7)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1aaed49; }
    goto L_1aaeb26;
L_1aaeb26:
    rt_ucomi(&F, x14_.f[0], (XLD((R(7)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1aaed49; }
    goto L_1aaeb31;
L_1aaeb31:
    x9_ = XLD((R(8)+0x4ull), 4);
    x10_ = XLD((R(8)), 4);
    x11_ = XLD((R(8)+0x8ull), 4);
    x5_ = x10_;
    x12_ = XLD((R(8)+0xcull), 4);
    x1_ = x11_;
    x0_ = XLDS(0x1f6dca8ull, 4);
    x13_ = x12_;
    x7_ = XLD((R(9)+0x4ull), 4);
    x_SUBSS(&x7_, XLD((R(8)+0x14ull), 4));
    x6_ = XLD((R(9)+0x8ull), 4);
    x_SUBSS(&x6_, XLD((R(8)+0x18ull), 4));
    x8_ = XLD((R(9)), 4);
    x_SUBSS(&x8_, XLD((R(8)+0x10ull), 4));
    R(10) = LD64((R(5)+0x160ull));
    x_MULSS(&x7_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x8_, x0_);
    x0_ = x9_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x13_, x12_);
    x_MULSS(&x5_, x8_);
    x_SUBSS(&x13_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x5_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x7_);
    x4_ = x13_;
    x3_ = x13_;
    x_MULSS(&x3_, x7_);
    x2_ = x13_;
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x4_, x8_);
    x1_ = x9_;
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x1_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x4_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x4_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x6_);
    x6_ = x10_;
    x_SUBSS(&x1_, x0_);
    XSTS((R(4)+0x50ull), x4_, 4);
    x0_ = x9_;
    x4_ = x13_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x3_, x1_);
    x1_ = x10_;
    x_MULSS(&x1_, x7_);
    x7_ = XLD((R(10)), 4);
    x_ADDSS(&x7_, x7_);
    x_ADDSS(&x3_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x6_, x7_);
    x_SUBSS(&x1_, x0_);
    XSTS((R(4)+0x54ull), x3_, 4);
    x3_ = XLD((R(10)+0x8ull), 4);
    x0_ = x11_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x3_, x3_);
    x5_ = XLD((R(10)+0x4ull), 4);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x5_, x5_);
    x_MULSS(&x4_, x7_);
    x_SUBSS(&x2_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x2_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x6_, x0_);
    XSTS((R(4)+0x58ull), x2_, 4);
    x_ADDSS(&x6_, x1_);
    x2_ = x13_;
    x1_ = x9_;
    x_MULSS(&x1_, x3_);
    x0_ = x11_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x2_, x5_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x13_, x3_);
    x0_ = x10_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x4_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x11_, x6_);
    x_ADDSS(&x4_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x10_, x5_);
    x_SUBSS(&x1_, x0_);
    XSTS((R(4)+0x40ull), x4_, 4);
    x0_ = x9_;
    x_MULSS(&x9_, x7_);
    x_MULSS(&x0_, x6_);
    x_SUBSS(&x10_, x9_);
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x2_, x1_);
    x_MULSS(&x10_, x12_);
    x_ADDSS(&x2_, x0_);
    x_SUBSS(&x13_, x10_);
    XSTS((R(4)+0x44ull), x2_, 4);
    x2_ = XLD((R(5)+0x168ull), 4);
    x_ADDSS(&x13_, x11_);
    XSTS((R(4)+0x48ull), x13_, 4);
    goto L_1aaf13d;
L_1aaed49:
    x0_ = XLDS(0x1f70010ull, 4);
    x11_ = XLD((R(8)+0xcull), 4);
    x13_ = XLD((R(8)), 4);
    x7_ = x11_;
    x9_ = XLD((R(8)+0x4ull), 4);
    x10_ = XLD((R(8)+0x8ull), 4);
    x14_ = x9_;
    x8_ = XLD((R(8)+0x10ull), 4);
    x_XORPS(&x14_, x0_);
    x6_ = XLD((R(8)+0x14ull), 4);
    x_XORPS(&x8_, x0_);
    x5_ = XLD((R(8)+0x18ull), 4);
    x_XORPS(&x6_, x0_);
    x_XORPS(&x5_, x0_);
    x_MULSS(&x7_, x11_);
    x1_ = x10_;
    XSTS((R(4)+0x170ull), x15_, 16);
    x15_ = x13_;
    XSTS((R(4)+0x70ull), x14_, 4);
    x_SUBSS(&x7_, XLDS(0x1f6da9cull, 4));
    x_XORPS(&x15_, x0_);
    XSTS((R(4)+0x78ull), x11_, 4);
    x12_ = x10_;
    XSTS((R(4)+0x6cull), x15_, 4);
    x_XORPS(&x12_, x0_);
    x4_ = x9_;
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x8_, x0_);
    x2_ = x7_;
    x_MULSS(&x6_, x0_);
    x3_ = x7_;
    x_MULSS(&x5_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x4_, x6_);
    x_MULSS(&x3_, x8_);
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x7_, x5_);
    x0_ = x10_;
    XSTS((R(4)+0x74ull), x12_, 4);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x4_, x1_);
    x1_ = x9_;
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x1_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x3_, x1_);
    x1_ = x10_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x10_, x4_);
    x_ADDSS(&x3_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x13_, x6_);
    x_SUBSS(&x1_, x0_);
    XSTS((R(4)+0x7cull), x3_, 4);
    x0_ = x9_;
    x_MULSS(&x9_, x8_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x13_, x9_);
    x_SUBSS(&x2_, x1_);
    x_MULSS(&x13_, x11_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS(0x1f6db88ull, 4);
    x1_ = x0_;
    x_SUBSS(&x7_, x13_);
    x_DIVSS(&x1_, XLD((R(7)+0x4ull), 4));
    XST((R(5)+0xffffffffffffff80ull), x2_, 4);
    x2_ = x0_;
    x_ADDSS(&x7_, x10_);
    XST((R(5)+0xffffffffffffff90ull), x1_, 4);
    x_DIVSS(&x2_, XLD((R(7)), 4));
    x_DIVSS(&x0_, XLD((R(7)+0x8ull), 4));
    XST((R(5)+0xffffffffffffff8cull), x2_, 4);
    XST((R(5)+0xffffffffffffff84ull), x7_, 4);
    XST((R(5)+0xffffffffffffff94ull), x0_, 4);
    x0_ = XLD((R(7)+0xcull), 16);
    R(8) = (R(4)+0x6cull);
    R(2) = (R(5)+0xffffffffffffff8cull);
    R(1) = (R(5)+0x40ull);
    XST((R(5)+0xffffffffffffff98ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1aaeee6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a67370(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(14)+0x4ull), 4);
    R(11) = (R(5)+0xffffffffffffffb0ull);
    R(10) = LD64((R(5)+0x160ull));
    x2_ = XLD((R(0)), 4);
    XST((R(5)+0xffffffffffffffb0ull), x2_, 4);
    x3_ = XLD((R(0)+0x4ull), 4);
    XST((R(5)+0xffffffffffffffb4ull), x3_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XST((R(5)+0xffffffffffffffb8ull), x0_, 4);
    x13_ = XLD((R(0)+0xcull), 4);
    XST((R(5)+0xffffffffffffffbcull), x13_, 4);
    x4_ = x13_;
    x14_ = XLD((R(0)+0x10ull), 4);
    XST((R(5)+0xffffffffffffffc0ull), x14_, 4);
    x5_ = x14_;
    x15_ = XLD((R(0)+0x14ull), 4);
    x_MULSS(&x5_, x1_);
    x6_ = x15_;
    x_MULSS(&x6_, x1_);
    XST((R(5)+0xffffffffffffffc4ull), x15_, 4);
    x10_ = XLD((R(0)+0x18ull), 4);
    XST((R(5)+0xffffffffffffffc8ull), x10_, 4);
    x8_ = XLD((R(0)+0x1cull), 4);
    XST((R(5)+0xffffffffffffffccull), x8_, 4);
    x7_ = XLD((R(0)+0x20ull), 4);
    x_MULSS(&x4_, x1_);
    x1_ = x2_;
    XST((R(5)+0xffffffffffffffd0ull), x7_, 4);
    x9_ = XLD((R(0)+0x24ull), 4);
    XST((R(5)+0x140ull), x0_, 4);
    x0_ = XLD((R(14)+0x8ull), 4);
    XSTS((R(4)+0x60ull), x7_, 4);
    x_MULSS(&x7_, x0_);
    XSTS((R(4)+0x64ull), x2_, 4);
    x2_ = x3_;
    XST((R(5)+0x148ull), x10_, 4);
    x_MULSS(&x10_, x0_);
    XST((R(5)+0x150ull), x8_, 4);
    x_MULSS(&x8_, x0_);
    x0_ = XLD((R(14)), 4);
    x_MULSS(&x1_, x0_);
    XSTS((R(4)+0x68ull), x3_, 4);
    x3_ = XLD((R(5)+0x140ull), 4);
    x_ADDSS(&x1_, x4_);
    x_MULSS(&x2_, x0_);
    x4_ = XLD((R(5)+0x148ull), 4);
    x_MULSS(&x3_, x0_);
    x0_ = XLD((R(10)+0x8ull), 4);
    x_ADDSS(&x2_, x5_);
    x5_ = XLD((R(5)+0x150ull), 4);
    x_ADDSS(&x10_, x1_);
    x1_ = XLD((R(10)+0x4ull), 4);
    x_ADDSS(&x3_, x6_);
    x6_ = XLDS((R(4)+0x60ull), 4);
    XST((R(5)+0xffffffffffffffd4ull), x9_, 4);
    x11_ = XLD((R(0)+0x28ull), 4);
    x_ADDSS(&x8_, x2_);
    XST((R(5)+0xffffffffffffffd8ull), x11_, 4);
    x_ADDSS(&x10_, x9_);
    x12_ = XLD((R(0)+0x2cull), 4);
    x_ADDSS(&x7_, x3_);
    x_MULSS(&x4_, x0_);
    x_ADDSS(&x8_, x11_);
    x_MULSS(&x5_, x0_);
    x_ADDSS(&x7_, x12_);
    x_MULSS(&x6_, x0_);
    x0_ = XLD((R(10)), 4);
    x_MULSS(&x13_, x1_);
    x_MULSS(&x14_, x1_);
    x_MULSS(&x15_, x1_);
    x1_ = XLDS((R(4)+0x64ull), 4);
    XSTS((R(4)+0x50ull), x10_, 4);
    XSTS((R(4)+0x54ull), x8_, 4);
    XSTS((R(4)+0x58ull), x7_, 4);
    XST((R(5)+0xffffffffffffffdcull), x12_, 4);
    x2_ = XLDS((R(4)+0x68ull), 4);
    x3_ = XLD((R(5)+0x140ull), 4);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x2_, x14_);
    x_MULSS(&x3_, x0_);
    x14_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x1_, x13_);
    x_ADDSS(&x3_, x15_);
    x15_ = XLDS((R(4)+0x170ull), 16);
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x6_, x3_);
    x_XORPS(&x3_, x3_);
    x2_ = x5_;
    XSTS((R(4)+0x44ull), x5_, 4);
    x_MULSS(&x2_, x5_);
    x0_ = x4_;
    XSTS((R(4)+0x40ull), x4_, 4);
    x_MULSS(&x0_, x4_);
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x48ull), x6_, 4);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1aaf125; }
    goto L_1aaf0ff;
L_1aaf0ff:
    x0_ = x14_;
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    XSTS((R(4)+0x40ull), x4_, 4);
    XSTS((R(4)+0x44ull), x5_, 4);
    XSTS((R(4)+0x48ull), x6_, 4);
    goto L_1aaf125;
L_1aaf125:
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(5)+0x168ull), 4));
    x_DIVSS(&x14_, x3_);
    x_ADDSS(&x2_, XLDS(0x1f6d91cull, 4));
    goto L_1aaf13d;
L_1aaf13d:
    R(1) = (uint32_t)(LD8((R(6)+0x20ull)));
    R(2) = LD64((R(5)+0x170ull));
    x13_ = XLDS((R(4)+0x190ull), 16);
    x12_ = XLDS((R(4)+0x1a0ull), 16);
    x11_ = XLDS((R(4)+0x1b0ull), 16);
    x10_ = XLDS((R(4)+0x1c0ull), 16);
    x9_ = XLDS((R(4)+0x1d0ull), 16);
    x8_ = XLDS((R(4)+0x1e0ull), 16);
    x7_ = XLDS((R(4)+0x1f0ull), 16);
    x6_ = XLDS((R(4)+0x200ull), 16);
    R(14) = LDS64((R(4)+0x210ull));
    R(6) = LDS64((R(4)+0x258ull));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1aaf1af; }
    goto L_1aaf1a5;
L_1aaf1a5:
    { uint64_t a_ = LD8((R(2))), b_ = 0x80ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aaf1af; }
    goto L_1aaf1aa;
L_1aaf1aa:
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1aaf1b2;
L_1aaf1af:
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1aaf1b2;
L_1aaf1b2:
    R(8) = (uint32_t)(LD32((R(5)+0x178ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1aaf1c6; }
    goto L_1aaf1bf;
L_1aaf1bf:
    R(0) = (uint32_t)(0x2ull);
    goto L_1aaf1d2;
L_1aaf1c6:
    R(0) = (uint32_t)(LD16((R(2))));
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)((~(uint64_t)(uint16_t)R(0)) & 0xFFFFull);
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1aaf1d2;
L_1aaf1d2:
    ST32((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = 0x1d3c1a0ull;
    ST64((R(5)+0xfffffffffffffff0ull), R(0));
    R(0) = LD64((R(5)+0x180ull));
    ST64((R(5)), R(0));
    R(0) = (uint32_t)(LD16((R(2))));
    R(2) = (R(4)+0x40ull);
    ST32((R(5)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    ST8((R(5)+0x38ull), (uint64_t)(uint8_t)R(1));
    R(1) = (R(4)+0x50ull);
    STS64((R(4)+0x30ull), 0x0ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(15));
    XST((R(5)+0x3cull), x14_, 4);
    ST32((R(5)+0x8ull), 0x0ull);
    ST32((R(5)+0xcull), (uint64_t)(uint32_t)R(8));
    ST64((R(5)+0x10ull), R(7));
    ST64((R(5)+0x18ull), R(3));
    ST64((R(5)+0x20ull), R(11));
    ST64((R(5)+0x30ull), R(10));
    R(4) -= 8; STS64(R(4), 0x1aaf23bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ab1620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(5)+0x8ull)));
    x14_ = XLDS((R(4)+0x180ull), 16);
    { uint64_t a_ = R(4), b_ = 0x218ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1aaf260(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_1aaf260:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6db88ull, 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(9)), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1aaf2a6; }
    goto L_1aaf272;
L_1aaf272:
    rt_ucomi(&F, x0_.f[0], (XLD((R(9)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1aaf2a6; }
    goto L_1aaf279;
L_1aaf279:
    rt_ucomi(&F, x0_.f[0], (XLD((R(9)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1aaf2a6; }
    goto L_1aaf280;
L_1aaf280:
    R(0) = LDS64((R(4)+0x70ull));
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(9));
    R(9) = R(2);
    STS64((R(4)+0x20ull), R(8));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x1aaf2a1ull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1ab3460(c); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
L_1aaf2a6:
    R(0) = LDS64((R(4)+0x70ull));
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(9));
    R(9) = R(2);
    STS64((R(4)+0x20ull), R(8));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x1aaf2c7ull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1ab36d0(c); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
}

void F_1aaf2d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_1aaf2d0:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6db88ull, 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(9)), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1aaf318; }
    goto L_1aaf2e2;
L_1aaf2e2:
    rt_ucomi(&F, x0_.f[0], (XLD((R(9)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1aaf318; }
    goto L_1aaf2e9;
L_1aaf2e9:
    rt_ucomi(&F, x0_.f[0], (XLD((R(9)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1aaf318; }
    goto L_1aaf2f0;
L_1aaf2f0:
    R(0) = LDS64((R(4)+0x70ull));
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(9));
    R(9) = R(2);
    STS64((R(4)+0x20ull), R(8));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(1);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x1aaf313ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1ab2510(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
L_1aaf318:
    R(0) = LDS64((R(4)+0x70ull));
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(9));
    R(9) = R(2);
    STS64((R(4)+0x20ull), R(8));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(1);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x1aaf33bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1ab2990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
}

void F_1aaf340(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_1aaf340:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6db88ull, 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(9)), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1aaf389; }
    goto L_1aaf352;
L_1aaf352:
    rt_ucomi(&F, x0_.f[0], (XLD((R(9)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1aaf389; }
    goto L_1aaf359;
L_1aaf359:
    rt_ucomi(&F, x0_.f[0], (XLD((R(9)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1aaf389; }
    goto L_1aaf360;
L_1aaf360:
    R(0) = LDS64((R(4)+0x70ull));
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(9));
    R(9) = R(2);
    R(2) = R(1);
    STS64((R(4)+0x20ull), R(8));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x1aaf384ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1ab1a30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
L_1aaf389:
    R(0) = LDS64((R(4)+0x70ull));
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(9));
    R(9) = R(2);
    R(2) = R(1);
    STS64((R(4)+0x20ull), R(8));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x1aaf3adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1ab1e40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
}

void F_1aaf3c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_1aaf3c0:
    R(0) = (uint32_t)(LDS8((R(4)+0x28ull)));
    R(11) = (uint32_t)((uint64_t)(uint8_t)R(9));
    R(10) = R(2);
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(0));
    R(9) = R(8);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(11));
    R(8) = R(1);
    R(1) = R(10);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; TAIL F_1ab42c0(c); return;
}

void F_1aaf3f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1aaf3f0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffeb8ull);
    { uint64_t a_ = R(4), b_ = 0x210ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(9)+0x14ull), 4);
    R(7) = R(8);
    x3_ = XLD((R(9)+0xcull), 4);
    R(6) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(15) = R(1);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    x8_ = XLD((R(9)), 4);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    x9_ = XLD((R(9)+0x4ull), 4);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    x10_ = XLD((R(9)+0x8ull), 4);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(5)+0xffffffffffffffccull), x0_, 4);
    x0_ = XLD((R(5)+0x190ull), 4);
    x_ADDSS(&x0_, XLD((R(9)+0x18ull), 4));
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(5)+0xffffffffffffffc4ull), x3_, 4);
    x3_ = XLD((R(9)+0x10ull), 4);
    XST((R(5)+0x190ull), x0_, 4);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 4);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    x0_ = XLDS(0x1f6db88ull, 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x4ull), 4)).f[0]);
    XST((R(5)+0xffffffffffffffb8ull), x8_, 4);
    XST((R(5)+0xffffffffffffffbcull), x9_, 4);
    XST((R(5)+0xffffffffffffffc0ull), x10_, 4);
    XST((R(5)+0xffffffffffffffc8ull), x3_, 4);
    if (CC_NE(&F)) { goto L_1aaf4d8; }
    goto L_1aaf4c8;
L_1aaf4c8:
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1aaf4d8; }
    goto L_1aaf4ce;
L_1aaf4ce:
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0xcull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1aaf4d8; }
    goto L_1aaf4d4;
L_1aaf4d4:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1aaf4da;
L_1aaf4d8:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1aaf4da;
L_1aaf4da:
    x3_ = XLDS(0x1f6dca8ull, 4);
    x5_ = XLD((R(8)+0x4ull), 4);
    x6_ = XLD((R(8)), 4);
    x0_ = x5_;
    x7_ = XLD((R(8)+0xcull), 4);
    x2_ = x6_;
    x_SUBSS(&x8_, XLD((R(8)+0x10ull), 4));
    x_SUBSS(&x9_, XLD((R(8)+0x14ull), 4));
    x_SUBSS(&x10_, XLD((R(8)+0x18ull), 4));
    x4_ = XLD((R(8)+0x8ull), 4);
    x13_ = x7_;
    x15_ = XLDS(0x1f6da9cull, 4);
    x1_ = x4_;
    R(1) = LD64((R(5)+0x188ull));
    R(14) = (uint32_t)(LD8((R(2)+0x20ull)));
    x_MULSS(&x8_, x3_);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(r_);
    } }
    R(13) = (uint32_t)(LD16((R(1))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(r_);
    }
    x_MULSS(&x9_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x80ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    x_MULSS(&x2_, x8_);
    x_MULSS(&x0_, x9_);
    x_MULSS(&x10_, x3_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x13_, x7_);
    x_MULSS(&x1_, x10_);
    x0_ = x4_;
    x_MULSS(&x0_, x9_);
    x_SUBSS(&x13_, x15_);
    x_ADDSS(&x2_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, x10_);
    x14_ = x13_;
    x12_ = x13_;
    x_MULSS(&x14_, x8_);
    x11_ = x13_;
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x12_, x9_);
    x_MULSS(&x11_, x10_);
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x14_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x14_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x10_);
    x10_ = XLD((R(9)+0x14ull), 4);
    x_SUBSS(&x10_, XLD((R(8)+0x18ull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x10_, x3_);
    x_MULSS(&x1_, x7_);
    XST((R(5)+0x150ull), x10_, 4);
    x_SUBSS(&x12_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, x9_);
    x9_ = XLD((R(9)+0x10ull), 4);
    x_SUBSS(&x9_, XLD((R(8)+0x14ull), 4));
    x_ADDSS(&x12_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x8_);
    x8_ = XLD((R(9)+0xcull), 4);
    x_SUBSS(&x8_, XLD((R(8)+0x10ull), 4));
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x9_, x3_);
    x0_ = x4_;
    x_MULSS(&x0_, x2_);
    x2_ = x6_;
    x_MULSS(&x8_, x3_);
    x_MULSS(&x1_, x7_);
    XST((R(5)+0x160ull), x8_, 4);
    XST((R(5)+0x158ull), x9_, 4);
    x_SUBSS(&x11_, x1_);
    x_MULSS(&x2_, x8_);
    x_ADDSS(&x11_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x9_);
    R(12) = LD64((R(5)+0x170ull));
    x_ADDSS(&x2_, x0_);
    x3_ = XLD((R(8)+0x4ull), 4);
    x1_ = x4_;
    x_MULSS(&x1_, x10_);
    x0_ = x4_;
    x_MULSS(&x0_, x9_);
    x10_ = x13_;
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x10_, x8_);
    x1_ = x5_;
    x9_ = x13_;
    x_MULSS(&x1_, XLD((R(5)+0x150ull), 4));
    x_MULSS(&x9_, XLD((R(5)+0x158ull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x10_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x8_);
    x8_ = x13_;
    x_MULSS(&x8_, XLD((R(5)+0x150ull), 4));
    x_ADDSS(&x10_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(5)+0x150ull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x9_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(5)+0x158ull), 4));
    x_ADDSS(&x9_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(5)+0x160ull), 4));
    x5_ = XLD((R(12)+0x4ull), 4);
    x_ADDSS(&x5_, x5_);
    x_SUBSS(&x1_, x0_);
    x0_ = x4_;
    x4_ = XLD((R(12)+0x8ull), 4);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x4_, x4_);
    x_MULSS(&x1_, x7_);
    x7_ = XLD((R(12)), 4);
    x_ADDSS(&x7_, x7_);
    x_SUBSS(&x8_, x1_);
    x1_ = x10_;
    x_ADDSS(&x1_, x14_);
    x_MULSS(&x6_, x7_);
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x1_, x15_);
    x0_ = x9_;
    x_ADDSS(&x0_, x12_);
    XST((R(5)+0xffffffffffffffa8ull), x1_, 4);
    x2_ = x8_;
    x_ADDSS(&x2_, x11_);
    x_MULSS(&x0_, x15_);
    x_MULSS(&x2_, x15_);
    XST((R(5)+0xffffffffffffffacull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x0_, x5_);
    XST((R(5)+0xffffffffffffffb0ull), x2_, 4);
    x2_ = x13_;
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x6_, x0_);
    x0_ = XLD((R(8)+0x8ull), 4);
    x1_ = x0_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x6_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, x4_);
    x3_ = x13_;
    x_SUBSS(&x1_, x0_);
    x0_ = XLD((R(8)), 4);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, XLD((R(8)+0xcull), 4));
    x_SUBSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    XST((R(5)+0xffffffffffffff98ull), x2_, 4);
    x2_ = XLD((R(8)), 4);
    x_SUBSS(&x14_, x10_);
    x1_ = XLD((R(8)+0x8ull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x12_, x9_);
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x11_, x8_);
    x_MULSS(&x3_, x5_);
    x_MULSS(&x13_, x4_);
    x_SUBSS(&x1_, x0_);
    x0_ = XLD((R(8)+0x4ull), 4);
    x4_ = XLD((R(8)+0x8ull), 4);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, XLD((R(8)+0xcull), 4));
    x_SUBSS(&x3_, x1_);
    x1_ = x2_;
    x2_ = XLD((R(8)+0x4ull), 4);
    x_MULSS(&x1_, x5_);
    x5_ = XLD((R(8)+0xcull), 4);
    x_ADDSS(&x3_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x7_);
    XST((R(5)+0xffffffffffffff9cull), x3_, 4);
    x_SUBSS(&x1_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x6_);
    x6_ = XLD((R(5)+0x178ull), 4);
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x13_, x1_);
    x_ADDSS(&x13_, x0_);
    x0_ = XLDS(0x1f6ffe0ull, 4);
    x_ANDPS(&x14_, x0_);
    x_ANDPS(&x12_, x0_);
    x_MULSS(&x14_, x15_);
    x_ANDPS(&x11_, x0_);
    x0_ = XLD((R(5)+0x190ull), 4);
    x_MULSS(&x12_, x15_);
    x_MULSS(&x11_, x15_);
    x_ADDSS(&x14_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x13_, 4);
    x_ADDSS(&x12_, x0_);
    XST((R(5)+0x190ull), x6_, 4);
    x_ADDSS(&x11_, x0_);
    XST((R(5)+0xffffffffffffff88ull), x14_, 4);
    XST((R(5)+0xffffffffffffff8cull), x12_, 4);
    XST((R(5)+0xffffffffffffff90ull), x11_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aaf98f; }
    goto L_1aaf8cc;
L_1aaf8cc:
    R(8) = (R(2)+0x4ull);
    R(2) = R(7);
    R(1) = (R(5)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1aaf8dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a7e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(5)+0xffffffffffffff98ull);
    XSTS((R(4)+0x20ull), x6_, 4);
    R(8) = (R(5)+0xffffffffffffff88ull);
    R(1) = R(6);
    R(2) = (R(5)+0xffffffffffffffa8ull);
    x0_ = XLD((R(0)), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(4)+0x54ull), x1_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(4)+0x58ull), x0_, 4);
    x1_ = XLD((R(0)+0xcull), 4);
    XSTS((R(4)+0x5cull), x1_, 4);
    x0_ = XLD((R(0)+0x10ull), 4);
    XSTS((R(4)+0x60ull), x0_, 4);
    x1_ = XLD((R(0)+0x14ull), 4);
    XSTS((R(4)+0x64ull), x1_, 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    x1_ = XLD((R(0)+0x1cull), 4);
    XSTS((R(4)+0x6cull), x1_, 4);
    x0_ = XLD((R(0)+0x20ull), 4);
    XSTS((R(4)+0x70ull), x0_, 4);
    x1_ = XLD((R(0)+0x24ull), 4);
    XSTS((R(4)+0x74ull), x1_, 4);
    x0_ = XLD((R(0)+0x28ull), 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    x1_ = XLD((R(0)+0x2cull), 4);
    XSTS((R(4)+0x7cull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1aaf979ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ab45a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = x0_;
    XST((R(5)+0x190ull), x0_, 4);
    x_DIVSS(&x14_, x6_);
    goto L_1aafaa7;
L_1aaf98f:
    x15_ = XLD((R(8)), 4);
    x13_ = x2_;
    x14_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x13_, x2_);
    x3_ = x15_;
    x0_ = x4_;
    x_ADDSS(&x3_, x15_);
    x8_ = x14_;
    x_ADDSS(&x0_, x4_);
    x10_ = x13_;
    x11_ = x13_;
    x_MULSS(&x11_, x2_);
    x_MULSS(&x13_, x5_);
    x12_ = x3_;
    x_MULSS(&x12_, x2_);
    x1_ = x0_;
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x8_, x11_);
    x2_ = x3_;
    x_MULSS(&x10_, x4_);
    x_MULSS(&x2_, x4_);
    x9_ = x3_;
    x_MULSS(&x9_, x5_);
    x7_ = x0_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x7_, x12_);
    x_MULSS(&x15_, x3_);
    x_SUBSS(&x12_, x0_);
    x0_ = XLD((R(8)+0x10ull), 4);
    x6_ = x2_;
    x_SUBSS(&x8_, x1_);
    XSTS((R(4)+0x54ull), x7_, 4);
    x_SUBSS(&x6_, x13_);
    XSTS((R(4)+0x74ull), x0_, 4);
    x5_ = x14_;
    XSTS((R(4)+0x5cull), x12_, 4);
    x_SUBSS(&x5_, x15_);
    x3_ = x10_;
    x_ADDSS(&x13_, x2_);
    x2_ = XLD((R(8)+0x18ull), 4);
    x_ADDSS(&x3_, x9_);
    XSTS((R(4)+0x50ull), x8_, 4);
    x_SUBSS(&x10_, x9_);
    XSTS((R(4)+0x58ull), x6_, 4);
    x6_ = XLD((R(5)+0x178ull), 4);
    x4_ = x5_;
    XSTS((R(4)+0x7cull), x2_, 4);
    x_SUBSS(&x4_, x1_);
    XSTS((R(4)+0x68ull), x13_, 4);
    x1_ = XLD((R(8)+0x14ull), 4);
    x_SUBSS(&x5_, x11_);
    XSTS((R(4)+0x64ull), x3_, 4);
    XSTS((R(4)+0x6cull), x10_, 4);
    XSTS((R(4)+0x78ull), x1_, 4);
    XSTS((R(4)+0x60ull), x4_, 4);
    XSTS((R(4)+0x70ull), x5_, 4);
    goto L_1aafaa7;
L_1aafaa7:
    x1_ = XLD((R(6)+0x8ull), 4);
    R(8) = (R(4)+0x50ull);
    x_MULSS(&x1_, XLD((R(6)+0x4ull), 4));
    R(1) = (R(5)+0xffffffffffffffe0ull);
    R(2) = LD64((R(5)+0x180ull));
    XSTS((R(4)+0x48ull), x14_, 4);
    x_XORPS(&x0_, x0_);
    x3_ = x6_;
    x_MULSS(&x1_, XLD((R(6)+0xcull), 4));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_B(&F));
    STS8((R(4)+0x40ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(5)+0x188ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffb8ull);
    STS64((R(4)+0x30ull), R(12));
    STS64((R(4)+0x28ull), R(0));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(14));
    R(4) -= 8; STS64(R(4), 0x1aafb01ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b3dbc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x190ull), 4);
    R(0) = (R(5)+0xffffffffffffff88ull);
    STS64((R(4)+0x30ull), R(0));
    R(2) = (R(5)+0xffffffffffffff98ull);
    R(0) = (R(5)+0xffffffffffffffe0ull);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x1ull);
    STS64((R(4)+0x28ull), R(0));
    R(1) = (R(5)+0xffffffffffffffa8ull);
    STS64((R(4)+0x20ull), R(15));
    R(4) -= 8; STS64(R(4), 0x1aafb30ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ab11a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x180ull));
    R(8) = (R(5)+0xffffffffffffffb8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(14));
    R(1) = (uint32_t)(0x1ull);
    R(9) = R(6);
    if (CC_E(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(1));
    R(1) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1aafb5full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b3eec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x210ull);
    R(3) = LD64((R(11)+0x58ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1aafbc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1aafbc0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffd28ull);
    { uint64_t a_ = R(4), b_ = 0x3a0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(3) = R(9);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(15) = R(8);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    R(13) = R(2);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    x13_ = XLDS(0x1f6db88ull, 4);
    rt_ucomi(&F, x13_.f[0], (XLD((R(2)+0x4ull), 4)).f[0]);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    if (CC_NE(&F)) { goto L_1aafc52; }
    goto L_1aafc3f;
L_1aafc3f:
    rt_ucomi(&F, x13_.f[0], (XLD((R(2)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1aafc52; }
    goto L_1aafc46;
L_1aafc46:
    rt_ucomi(&F, x13_.f[0], (XLD((R(2)+0xcull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1aafc52; }
    goto L_1aafc4d;
L_1aafc4d:
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1aafc55;
L_1aafc52:
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1aafc55;
L_1aafc55:
    R(0) = LD64((R(5)+0x318ull));
    R(6) = (uint32_t)(LD8((R(2)+0x20ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(r_);
    }
    R(7) = (uint32_t)(LD8((R(0))));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ab0220; }
    goto L_1aafc7b;
L_1aafc7b:
    x14_ = XLD((R(8)+0x8ull), 4);
    x9_ = x13_;
    x12_ = XLD((R(8)+0x4ull), 4);
    x0_ = x14_;
    x8_ = XLD((R(8)), 4);
    x_ADDSS(&x0_, x14_);
    x7_ = XLD((R(8)+0xcull), 4);
    x4_ = x8_;
    x_ADDSS(&x4_, x8_);
    x11_ = x12_;
    x_ADDSS(&x11_, x12_);
    x1_ = x0_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x14_);
    x2_ = x4_;
    x6_ = x4_;
    x_MULSS(&x2_, x14_);
    x15_ = x0_;
    x_MULSS(&x6_, x12_);
    x3_ = x4_;
    x5_ = x11_;
    x_MULSS(&x5_, x12_);
    x10_ = x11_;
    x_ADDSS(&x15_, x6_);
    x_MULSS(&x3_, x7_);
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x10_, x14_);
    x_SUBSS(&x9_, x5_);
    x_MULSS(&x11_, x7_);
    XST((R(5)+0xffffffffffffff8cull), x15_, 4);
    x0_ = x8_;
    x_MULSS(&x0_, x4_);
    x15_ = x2_;
    x_SUBSS(&x15_, x11_);
    XST((R(5)+0xffffffffffffffe8ull), x6_, 4);
    x_SUBSS(&x9_, x1_);
    XST((R(5)+0x2cull), x6_, 4);
    x_ADDSS(&x11_, x2_);
    x4_ = x13_;
    x2_ = XLD((R(8)+0x18ull), 4);
    x_SUBSS(&x4_, x0_);
    XST((R(5)+0x4cull), x2_, 4);
    XST((R(5)+0xffffffffffffff90ull), x15_, 4);
    x15_ = x10_;
    x_ADDSS(&x15_, x3_);
    XST((R(5)+0xffffffffffffffecull), x9_, 4);
    x_SUBSS(&x10_, x3_);
    XST((R(5)+0xffffffffffffffe0ull), x11_, 4);
    x3_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x0_ = x4_;
    x_SUBSS(&x0_, x1_);
    XST((R(5)+0x24ull), x3_, 4);
    x1_ = XLD((R(8)+0x14ull), 4);
    x_SUBSS(&x4_, x5_);
    x5_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    XST((R(5)+0x48ull), x1_, 4);
    x1_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x12_, x1_);
    XST((R(5)+0xffffffffffffffd8ull), x0_, 4);
    x0_ = XLD((R(8)+0x10ull), 4);
    x_XORPS(&x8_, x1_);
    x3_ = XLD((R(5)+0xffffffffffffffd8ull), 4);
    x_XORPS(&x14_, x1_);
    XST((R(5)+0x44ull), x0_, 4);
    x1_ = x14_;
    XST((R(5)+0x28ull), x5_, 4);
    x_ADDSS(&x1_, x14_);
    x0_ = x12_;
    XST((R(5)+0xffffffffffffffe4ull), x15_, 4);
    x5_ = x8_;
    XST((R(5)+0xffffffffffffffdcull), x10_, 4);
    x_ADDSS(&x0_, x12_);
    XST((R(5)+0xffffffffffffff98ull), x4_, 4);
    XST((R(5)+0x20ull), x9_, 4);
    x_ADDSS(&x5_, x8_);
    XST((R(5)+0x30ull), x3_, 4);
    x6_ = x12_;
    XST((R(5)+0x34ull), x15_, 4);
    XST((R(5)+0x38ull), x11_, 4);
    XST((R(5)+0x3cull), x10_, 4);
    XST((R(5)+0x40ull), x4_, 4);
    R(0) = LD64((R(5)+0x300ull));
    x4_ = x7_;
    x_MULSS(&x6_, x0_);
    x15_ = x7_;
    x_MULSS(&x7_, x1_);
    x3_ = x14_;
    x_MULSS(&x8_, x5_);
    x2_ = x14_;
    x_MULSS(&x2_, x1_);
    x11_ = x13_;
    x_MULSS(&x3_, x5_);
    x_SUBSS(&x11_, x6_);
    x_MULSS(&x12_, x5_);
    x9_ = x7_;
    x_MULSS(&x4_, x5_);
    x10_ = x3_;
    x_MULSS(&x14_, x0_);
    x_SUBSS(&x11_, x2_);
    x_MULSS(&x15_, x0_);
    x_ADDSS(&x9_, x12_);
    x_SUBSS(&x12_, x7_);
    x7_ = XLD((R(9)+0x2cull), 4);
    XSTS((R(4)+0x78ull), x14_, 4);
    x_ADDSS(&x14_, x4_);
    x_SUBSS(&x7_, XLD((R(8)+0x18ull), 4));
    x0_ = XLDS((R(4)+0x78ull), 4);
    x_SUBSS(&x10_, x15_);
    x_SUBSS(&x0_, x4_);
    XST((R(5)+0xffffffffffffff9cull), x11_, 4);
    x4_ = XLD((R(9)+0x28ull), 4);
    x_ADDSS(&x15_, x3_);
    x_SUBSS(&x4_, XLD((R(8)+0x14ull), 4));
    XSTS((R(4)+0x7cull), x12_, 4);
    x5_ = x7_;
    x12_ = x13_;
    XST((R(5)+0xffffffffffffff84ull), x9_, 4);
    x_SUBSS(&x12_, x8_);
    x_MULSS(&x5_, x0_);
    x8_ = XLD((R(9)+0x24ull), 4);
    x1_ = x4_;
    x_SUBSS(&x8_, XLD((R(8)+0x10ull), 4));
    XSTS((R(4)+0x78ull), x0_, 4);
    x0_ = x4_;
    x_MULSS(&x0_, XLDS((R(4)+0x7cull), 4));
    x13_ = x12_;
    x_SUBSS(&x13_, x2_);
    x_MULSS(&x4_, x14_);
    x2_ = x8_;
    XST((R(5)+0xffffffffffffff88ull), x10_, 4);
    x3_ = x8_;
    x_MULSS(&x2_, x11_);
    x_SUBSS(&x12_, x6_);
    x_MULSS(&x8_, x10_);
    x6_ = x7_;
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x3_, x9_);
    x_ADDSS(&x8_, x4_);
    x_MULSS(&x6_, x15_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x7_, x12_);
    x_ADDSS(&x6_, x2_);
    x_ADDSS(&x7_, x8_);
    x8_ = XLD((R(0)+0x8ull), 4);
    x_ADDSS(&x5_, x3_);
    x0_ = x8_;
    x1_ = x8_;
    x_MULSS(&x0_, x15_);
    XST((R(5)+0xfffffffffffffff0ull), x6_, 4);
    x6_ = XLDS((R(4)+0x78ull), 4);
    XST((R(5)+0xfffffffffffffff4ull), x5_, 4);
    x5_ = XLD((R(0)+0x4ull), 4);
    x_MULSS(&x1_, x6_);
    x2_ = x5_;
    XST((R(5)+0xfffffffffffffff8ull), x7_, 4);
    x3_ = x5_;
    x7_ = XLDS((R(4)+0x7cull), 4);
    XSTS((R(4)+0x74ull), x1_, 4);
    x_MULSS(&x2_, x7_);
    XSTS((R(4)+0x70ull), x0_, 4);
    x_MULSS(&x8_, x12_);
    x4_ = XLD((R(0)), 4);
    x0_ = x4_;
    x_MULSS(&x5_, x14_);
    x_MULSS(&x0_, x11_);
    x1_ = x4_;
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x0_, x2_);
    x_MULSS(&x4_, x10_);
    x2_ = XLDS((R(4)+0x70ull), 4);
    x_MULSS(&x3_, x13_);
    x_ADDSS(&x4_, x5_);
    x5_ = XLD((R(9)+0x1cull), 4);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x74ull), 4);
    x_ADDSS(&x1_, x3_);
    x3_ = x5_;
    x_MULSS(&x3_, x13_);
    x_ADDSS(&x8_, x4_);
    x4_ = XLD((R(9)+0x18ull), 4);
    x_ADDSS(&x0_, x1_);
    x1_ = XLD((R(5)+0x308ull), 4);
    x_MULSS(&x2_, x1_);
    x_MULSS(&x8_, x1_);
    x_MULSS(&x0_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x9_);
    XSTS((R(4)+0x70ull), x2_, 4);
    x2_ = x5_;
    XSTS((R(4)+0x74ull), x0_, 4);
    x_ADDSS(&x1_, x3_);
    x_MULSS(&x2_, x7_);
    XST((R(5)+0xffffffffffffff94ull), x8_, 4);
    x8_ = XLD((R(9)+0x20ull), 4);
    x0_ = x8_;
    x_MULSS(&x5_, x14_);
    x_MULSS(&x0_, x15_);
    XST((R(5)+0x2e8ull), x0_, 4);
    x0_ = x8_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x8_, x12_);
    XST((R(5)+0x2f8ull), x0_, 4);
    x0_ = x4_;
    x_MULSS(&x0_, x11_);
    x11_ = XLD((R(9)+0x14ull), 4);
    x_MULSS(&x4_, x10_);
    x9_ = x11_;
    x_ADDSS(&x0_, x2_);
    x_MULSS(&x9_, x15_);
    x2_ = XLD((R(5)+0x2e8ull), 4);
    x_ADDSS(&x4_, x5_);
    x5_ = XLD((R(9)+0x10ull), 4);
    x10_ = x11_;
    x_MULSS(&x10_, x6_);
    x3_ = x5_;
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x3_, x13_);
    x0_ = XLD((R(5)+0x2f8ull), 4);
    x_ADDSS(&x8_, x4_);
    x4_ = XLD((R(9)+0xcull), 4);
    x_ADDSS(&x0_, x1_);
    x1_ = x4_;
    x_MULSS(&x11_, x12_);
    x_MULSS(&x1_, XLD((R(5)+0xffffffffffffff84ull), 4));
    XST((R(5)+0x2e8ull), x2_, 4);
    x2_ = x5_;
    XST((R(5)+0x2f8ull), x0_, 4);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffff9cull), 4));
    x_ADDSS(&x1_, x3_);
    x_MULSS(&x4_, XLD((R(5)+0xffffffffffffff88ull), 4));
    x_MULSS(&x2_, x7_);
    x_MULSS(&x5_, x14_);
    x_ADDSS(&x10_, x1_);
    x_ADDSS(&x0_, x2_);
    XST((R(5)+0xffffffffffffff80ull), x8_, 4);
    x8_ = XLD((R(9)+0x8ull), 4);
    x_ADDSS(&x4_, x5_);
    x6_ = x8_;
    x_MULSS(&x6_, x15_);
    x_ADDSS(&x9_, x0_);
    x_ADDSS(&x11_, x4_);
    x4_ = XLD((R(9)), 4);
    x7_ = x8_;
    x_MULSS(&x7_, XLDS((R(4)+0x78ull), 4));
    x1_ = x4_;
    x5_ = XLD((R(9)+0x4ull), 4);
    x0_ = x4_;
    x_MULSS(&x4_, XLD((R(5)+0xffffffffffffff88ull), 4));
    x3_ = x5_;
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffff9cull), 4));
    x2_ = x5_;
    x_MULSS(&x2_, XLDS((R(4)+0x7cull), 4));
    x_MULSS(&x1_, XLD((R(5)+0xffffffffffffff84ull), 4));
    x_ADDSS(&x0_, x2_);
    x_MULSS(&x3_, x13_);
    x2_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x_MULSS(&x8_, x12_);
    x_ADDSS(&x1_, x3_);
    x_MULSS(&x5_, x14_);
    x3_ = XLD((R(5)+0x2e8ull), 4);
    x_ADDSS(&x6_, x0_);
    x0_ = XLD((R(9)+0x38ull), 4);
    x_ADDSS(&x4_, x5_);
    x_ADDSS(&x7_, x1_);
    x1_ = XLDS(0x1f6ffe0ull, 4);
    x_ANDPS(&x3_, x1_);
    x_ANDPS(&x2_, x1_);
    x_MULSS(&x3_, x0_);
    x_ANDPS(&x6_, x1_);
    x_ADDSS(&x8_, x4_);
    x_MULSS(&x2_, x0_);
    x4_ = XLD((R(5)+0x2f8ull), 4);
    x_ANDPS(&x9_, x1_);
    x_ANDPS(&x7_, x1_);
    x_ANDPS(&x4_, x1_);
    x_MULSS(&x4_, x0_);
    x_ANDPS(&x10_, x1_);
    x0_ = XLD((R(9)+0x34ull), 4);
    x_ANDPS(&x8_, x1_);
    x_MULSS(&x9_, x0_);
    x_ANDPS(&x11_, x1_);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x11_, x0_);
    x0_ = XLD((R(9)+0x30ull), 4);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x7_, x0_);
    x_ADDSS(&x6_, x9_);
    x_MULSS(&x8_, x0_);
    x9_ = XLD((R(5)+0x308ull), 4);
    x_ADDSS(&x7_, x10_);
    x_ADDSS(&x8_, x11_);
    x_ADDSS(&x3_, x6_);
    x6_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    x_ADDSS(&x4_, x7_);
    x7_ = XLDS((R(4)+0x74ull), 4);
    x_ADDSS(&x2_, x8_);
    x8_ = XLDS((R(4)+0x70ull), 4);
    goto L_1ab0ba3;
L_1ab0220:
    R(8) = (R(2)+0x4ull);
    R(2) = R(15);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    R(4) -= 8; STS64(R(4), 0x1ab0230ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a7e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLD((R(13)+0x10ull), 4);
    x12_ = x13_;
    x2_ = XLD((R(13)+0x1cull), 4);
    x0_ = XLD((R(0)+0x4ull), 4);
    x6_ = XLD((R(0)+0xcull), 4);
    x3_ = XLD((R(0)+0x10ull), 4);
    x5_ = XLD((R(0)+0x8ull), 4);
    x15_ = XLD((R(0)+0x14ull), 4);
    x9_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x28ull), 4);
    XST((R(5)+0xffffffffffffff8cull), x0_, 4);
    XST((R(5)+0x24ull), x0_, 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 4);
    XST((R(5)+0x38ull), x0_, 4);
    x0_ = XLD((R(0)+0x1cull), 4);
    XST((R(5)+0xffffffffffffffdcull), x0_, 4);
    XST((R(5)+0x3cull), x0_, 4);
    x0_ = XLD((R(0)+0x20ull), 4);
    XST((R(5)+0xffffffffffffff98ull), x0_, 4);
    XST((R(5)+0x40ull), x0_, 4);
    x0_ = XLD((R(0)+0x24ull), 4);
    XST((R(5)+0x44ull), x0_, 4);
    x0_ = XLD((R(0)+0x2cull), 4);
    XST((R(5)+0xffffffffffffffe8ull), x6_, 4);
    XST((R(5)+0x2cull), x6_, 4);
    x6_ = x7_;
    x_ADDSS(&x6_, x7_);
    XST((R(5)+0x4cull), x0_, 4);
    x0_ = XLD((R(13)+0x14ull), 4);
    x10_ = x0_;
    XST((R(5)+0x48ull), x1_, 4);
    x1_ = XLD((R(13)+0x18ull), 4);
    x_ADDSS(&x10_, x0_);
    XST((R(5)+0xffffffffffffffd8ull), x3_, 4);
    x_MULSS(&x7_, x6_);
    XST((R(5)+0x30ull), x3_, 4);
    x3_ = x1_;
    x_ADDSS(&x3_, x1_);
    XST((R(5)+0xffffffffffffffe4ull), x15_, 4);
    x8_ = x10_;
    XST((R(5)+0x34ull), x15_, 4);
    x_MULSS(&x8_, x0_);
    x15_ = x6_;
    x_MULSS(&x15_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x4_ = x3_;
    x_MULSS(&x3_, x2_);
    x_SUBSS(&x12_, x8_);
    x_MULSS(&x4_, x1_);
    XST((R(5)+0xffffffffffffffecull), x9_, 4);
    x11_ = x3_;
    XST((R(5)+0x20ull), x9_, 4);
    x_ADDSS(&x11_, x15_);
    x9_ = x10_;
    XST((R(5)+0xffffffffffffff90ull), x5_, 4);
    x_MULSS(&x9_, x1_);
    x_SUBSS(&x12_, x4_);
    x_MULSS(&x10_, x2_);
    x_SUBSS(&x15_, x3_);
    XST((R(5)+0x28ull), x5_, 4);
    x5_ = x6_;
    x_MULSS(&x5_, x1_);
    x6_ = x9_;
    x1_ = x13_;
    XST((R(5)+0xffffffffffffff94ull), x12_, 4);
    x_SUBSS(&x1_, x7_);
    XST((R(5)+0xffffffffffffff9cull), x11_, 4);
    x2_ = x5_;
    x_ADDSS(&x6_, x0_);
    x_SUBSS(&x2_, x10_);
    x_ADDSS(&x10_, x5_);
    x_SUBSS(&x9_, x0_);
    x7_ = x1_;
    x_SUBSS(&x7_, x4_);
    XST((R(5)+0xffffffffffffff84ull), x2_, 4);
    x0_ = XLD((R(13)+0xcull), 4);
    x_SUBSS(&x1_, x8_);
    x5_ = XLD((R(13)+0x4ull), 4);
    x4_ = x0_;
    x3_ = x0_;
    x_MULSS(&x4_, x2_);
    x_MULSS(&x3_, x6_);
    x13_ = x5_;
    x14_ = x5_;
    x_MULSS(&x13_, x12_);
    x12_ = XLD((R(13)+0x8ull), 4);
    x2_ = x1_;
    x_MULSS(&x2_, x0_);
    x8_ = x12_;
    XSTS((R(4)+0x74ull), x3_, 4);
    x0_ = x4_;
    x_MULSS(&x0_, x1_);
    XSTS((R(4)+0x70ull), x4_, 4);
    x_MULSS(&x5_, x10_);
    XST((R(5)+0x2e8ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x0_, x1_);
    x3_ = x13_;
    x_MULSS(&x3_, x10_);
    x_MULSS(&x8_, x11_);
    x11_ = x7_;
    XSTS((R(4)+0x7cull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x0_, x1_);
    XSTS((R(4)+0x78ull), x2_, 4);
    XST((R(5)+0xffffffffffffff88ull), x5_, 4);
    XST((R(5)+0x2f8ull), x0_, 4);
    x0_ = x8_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x5_, x10_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x11_, x12_);
    x0_ = XLD((R(5)+0x2e8ull), 4);
    x_MULSS(&x12_, x9_);
    x_ADDSS(&x0_, x3_);
    x_MULSS(&x14_, x15_);
    x3_ = XLDS((R(4)+0x70ull), 4);
    x1_ = x11_;
    x_MULSS(&x1_, x9_);
    x2_ = x12_;
    x_MULSS(&x2_, x9_);
    x4_ = x14_;
    x9_ = XLD((R(5)+0x2f8ull), 4);
    XST((R(5)+0x2e8ull), x0_, 4);
    x0_ = XLDS((R(4)+0x7cull), 4);
    x_ADDSS(&x5_, x2_);
    x_MULSS(&x4_, x10_);
    x2_ = x12_;
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x4_, x1_);
    x1_ = x11_;
    x_ADDSS(&x9_, x5_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x0_, x4_);
    x4_ = x14_;
    x_MULSS(&x4_, x15_);
    XSTS((R(4)+0x7cull), x0_, 4);
    x_ADDSS(&x4_, x1_);
    x0_ = x3_;
    x3_ = XLDS((R(4)+0x74ull), 4);
    x_MULSS(&x0_, x6_);
    XST((R(5)+0x2f8ull), x0_, 4);
    x0_ = x3_;
    x3_ = XLDS((R(4)+0x78ull), 4);
    x_MULSS(&x0_, x6_);
    x10_ = x3_;
    x3_ = x13_;
    x_MULSS(&x10_, x6_);
    x6_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    XST((R(5)+0xffffffffffffff80ull), x0_, 4);
    x5_ = x6_;
    x0_ = x8_;
    x_MULSS(&x3_, x15_);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x5_, x15_);
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(5)+0x2f8ull), 4);
    x_ADDSS(&x5_, x2_);
    x2_ = XLDS((R(4)+0x74ull), 4);
    x_ADDSS(&x0_, x3_);
    x3_ = XLDS((R(4)+0x70ull), 4);
    x1_ = XLDS((R(4)+0x78ull), 4);
    x_ADDSS(&x10_, x5_);
    x5_ = XLD((R(15)), 16);
    XST((R(5)+0x2f8ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x_ADDSS(&x0_, x4_);
    XST((R(5)+0xffffffffffffff88ull), x10_, 4);
    x4_ = x5_;
    x_SHUFPS(&x4_, x5_, 255);
    XST((R(5)+0xffffffffffffff80ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x2_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x12_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x14_, x0_);
    x_MULSS(&x13_, x0_);
    x_ADDSS(&x6_, x12_);
    x_ADDSS(&x14_, x11_);
    x_ADDSS(&x13_, x8_);
    x_ADDSS(&x1_, x6_);
    x6_ = x5_;
    x_ADDPS(&x6_, x5_);
    x_ANDPS(&x5_, XLDS(0x1d3c150ull, 16));
    x_ADDSS(&x2_, x14_);
    x_ADDSS(&x3_, x13_);
    XSTS((R(4)+0x78ull), x1_, 4);
    x_XORPS(&x1_, x1_);
    x_MULPS(&x4_, x6_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x4_, XLDS(0x1d3c140ull, 16));
    XSTS((R(4)+0x70ull), x3_, 4);
    XSTS((R(4)+0x74ull), x2_, 4);
    x_SUBPS(&x1_, x4_);
    x2_ = x4_;
    x3_ = x4_;
    x_ANDPS(&x1_, XLDS(0x1d3c150ull, 16));
    x_SHUFPS(&x3_, x1_, 199);
    x_SHUFPS(&x4_, x1_, 219);
    x_ADDPS(&x0_, x4_);
    x_SHUFPS(&x2_, x1_, 227);
    x1_ = x6_;
    x_SHUFPS(&x3_, x3_, 201);
    x_SHUFPS(&x1_, x6_, 85);
    x_SHUFPS(&x6_, x6_, 170);
    x_MULPS(&x6_, x5_);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x6_, x3_);
    x_SHUFPS(&x2_, x2_, 210);
    x_ADDPS(&x1_, x2_);
    x0_ = x6_;
    x5_ = x6_;
    x_SHUFPS(&x0_, x6_, 85);
    x8_ = x6_;
    x4_ = x0_;
    XST((R(5)+0x10ull), x0_, 16);
    x0_ = x6_;
    x_MULSS(&x5_, x9_);
    x_SHUFPS(&x0_, x6_, 170);
    XST((R(5)+0xffffffffffffffacull), x1_, 16);
    x14_ = XLD((R(5)+0xffffffffffffffacull), 4);
    x3_ = x0_;
    XST((R(5)+0x120ull), x6_, 16);
    x6_ = XLDS((R(4)+0x7cull), 4);
    x2_ = x14_;
    x_MULSS(&x3_, x9_);
    x_MULSS(&x4_, x9_);
    XST((R(5)+0x110ull), x0_, 16);
    x13_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    x12_ = XLD((R(5)+0xffffffffffffffb4ull), 4);
    x1_ = x13_;
    x11_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x0_ = x12_;
    x10_ = XLD((R(5)+0xffffffffffffffa4ull), 4);
    x7_ = x11_;
    x_MULSS(&x7_, XLD((R(5)+0x2e8ull), 4));
    x9_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    x_MULSS(&x0_, x6_);
    x15_ = x9_;
    x_MULSS(&x15_, XLD((R(5)+0x2e8ull), 4));
    x_MULSS(&x2_, x6_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x15_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x_ADDSS(&x7_, x2_);
    x_MULSS(&x8_, x0_);
    x6_ = x10_;
    x_MULSS(&x6_, XLD((R(5)+0x2e8ull), 4));
    x_ADDSS(&x15_, x3_);
    x_ADDSS(&x7_, x5_);
    x2_ = x9_;
    x_MULSS(&x2_, XLD((R(5)+0x2f8ull), 4));
    x3_ = x14_;
    x_ADDSS(&x6_, x1_);
    x5_ = x12_;
    x1_ = x10_;
    XST((R(5)+0xffffffffffffffc0ull), x15_, 4);
    x_MULSS(&x1_, XLD((R(5)+0x2f8ull), 4));
    XST((R(5)+0x2e8ull), x7_, 4);
    x7_ = XLD((R(5)+0x10ull), 4);
    x_ADDSS(&x6_, x4_);
    x_MULSS(&x7_, x0_);
    x4_ = x13_;
    XST((R(5)+0xffffffffffffff84ull), x6_, 4);
    x6_ = XLD((R(5)+0x110ull), 4);
    x_MULSS(&x6_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, XLD((R(5)+0x2f8ull), 4));
    x_ADDSS(&x1_, x4_);
    x_ADDSS(&x2_, x5_);
    x_ADDSS(&x0_, x3_);
    x3_ = XLDS((R(4)+0x78ull), 4);
    x_ADDSS(&x7_, x1_);
    x1_ = XLD((R(5)+0x10ull), 16);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x6_, x2_);
    x2_ = XLD((R(5)+0x120ull), 16);
    x_ADDSS(&x8_, x0_);
    XST((R(5)+0xffffffffffffffb0ull), x7_, 4);
    x0_ = XLD((R(5)+0x110ull), 16);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x2_, x3_);
    x3_ = XLDS((R(4)+0x74ull), 4);
    x_MULSS(&x14_, x3_);
    x_MULSS(&x13_, x3_);
    x_MULSS(&x12_, x3_);
    x3_ = XLDS((R(4)+0x70ull), 4);
    x_MULSS(&x9_, x3_);
    x_MULSS(&x11_, x3_);
    x_ADDSS(&x9_, x12_);
    x_MULSS(&x10_, x3_);
    x_ADDSS(&x11_, x14_);
    XST((R(5)+0xffffffffffffffacull), x8_, 4);
    XST((R(5)+0xffffffffffffffb4ull), x6_, 4);
    x_ADDSS(&x10_, x13_);
    x_ADDSS(&x0_, x9_);
    x_ADDSS(&x2_, x11_);
    x_ADDSS(&x1_, x10_);
    XST((R(5)+0xffffffffffffffa8ull), x0_, 4);
    x0_ = XLD((R(5)+0x2e8ull), 4);
    XST((R(5)+0xffffffffffffffb8ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    XST((R(5)+0xffffffffffffffbcull), x0_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x2_, 4);
    XST((R(5)+0xffffffffffffffa4ull), x1_, 4);
    R(2) = (R(5)+0xd0ull);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    R(4) -= 8; STS64(R(4), 0x1ab0837ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18db240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS(0x1f70010ull, 4);
    R(2) = (R(5)+0xffffffffffffffa0ull);
    x14_ = XLD((R(15)+0x10ull), 4);
    R(1) = (R(5)+0xd0ull);
    x10_ = XLD((R(15)+0x14ull), 4);
    x_XORPS(&x14_, x1_);
    x0_ = XLD((R(15)+0x18ull), 4);
    x_XORPS(&x10_, x1_);
    x13_ = XLD((R(5)+0xecull), 4);
    x_XORPS(&x0_, x1_);
    x1_ = XLD((R(5)+0xe8ull), 4);
    x2_ = x10_;
    x11_ = XLD((R(5)+0xf0ull), 4);
    x3_ = x10_;
    x9_ = XLD((R(5)+0xdcull), 4);
    x15_ = x13_;
    x8_ = XLD((R(5)+0xe0ull), 4);
    x12_ = x11_;
    x7_ = XLD((R(5)+0xe4ull), 4);
    R(8) = R(3);
    x6_ = XLD((R(5)+0xd0ull), 4);
    x5_ = XLD((R(5)+0xd4ull), 4);
    x4_ = XLD((R(5)+0xd8ull), 4);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x15_, x0_);
    x_MULSS(&x12_, x0_);
    x0_ = x14_;
    XST((R(5)+0x2e8ull), x1_, 4);
    x1_ = x14_;
    x_MULSS(&x2_, x8_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x0_, x2_);
    x_MULSS(&x3_, x9_);
    x2_ = XLD((R(5)+0x2e8ull), 4);
    x_MULSS(&x14_, x4_);
    x_ADDSS(&x1_, x3_);
    x_MULSS(&x10_, x7_);
    x_ADDSS(&x15_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x6_, 4);
    x0_ = XLD((R(5)+0xe8ull), 4);
    x_ADDSS(&x14_, x10_);
    XST((R(5)+0xffffffffffffffa4ull), x5_, 4);
    x_ADDSS(&x2_, x1_);
    XST((R(5)+0xffffffffffffffa8ull), x4_, 4);
    XST((R(5)+0xffffffffffffffacull), x9_, 4);
    XST((R(5)+0xffffffffffffffb0ull), x8_, 4);
    XST((R(5)+0xffffffffffffffb4ull), x7_, 4);
    x_ADDSS(&x12_, x14_);
    XST((R(5)+0xffffffffffffffb8ull), x0_, 4);
    XST((R(5)+0xffffffffffffffc4ull), x2_, 4);
    XST((R(5)+0xffffffffffffffbcull), x13_, 4);
    XST((R(5)+0xffffffffffffffc0ull), x11_, 4);
    XST((R(5)+0xffffffffffffffc8ull), x15_, 4);
    XST((R(5)+0xffffffffffffffccull), x12_, 4);
    R(4) -= 8; STS64(R(4), 0x1ab0972ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aae5b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS(0x1f6ffe0ull, 4);
    x1_ = XLD((R(0)), 4);
    x11_ = XLD((R(0)+0xcull), 4);
    x_ANDPS(&x1_, x6_);
    x5_ = XLD((R(0)+0x30ull), 4);
    x_ANDPS(&x11_, x6_);
    x3_ = XLD((R(0)+0x34ull), 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    x7_ = XLD((R(0)+0x38ull), 4);
    x_ANDPS(&x0_, x6_);
    x4_ = XLD((R(0)+0x4ull), 4);
    x9_ = XLD((R(0)+0x8ull), 4);
    x12_ = XLD((R(0)+0x10ull), 4);
    x10_ = XLD((R(0)+0x14ull), 4);
    x2_ = XLD((R(0)+0x1cull), 4);
    x8_ = XLD((R(0)+0x20ull), 4);
    x_MULSS(&x11_, x3_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x11_, x1_);
    x_ADDSS(&x11_, x0_);
    XST((R(5)+0x2e8ull), x11_, 4);
    x0_ = XLD((R(3)+0x2cull), 4);
    x_ANDPS(&x9_, x6_);
    x1_ = XLD((R(5)+0xffffffffffffffbcull), 4);
    x_ANDPS(&x8_, x6_);
    R(0) = LD64((R(5)+0x300ull));
    x_ANDPS(&x4_, x6_);
    x15_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    x_ANDPS(&x2_, x6_);
    x13_ = XLD((R(5)+0xffffffffffffffb4ull), 4);
    x_ANDPS(&x10_, x6_);
    x_MULSS(&x8_, x7_);
    x_ANDPS(&x12_, x6_);
    x_MULSS(&x2_, x7_);
    x_MULSS(&x9_, x5_);
    x_MULSS(&x4_, x5_);
    x5_ = x15_;
    x_MULSS(&x10_, x3_);
    x_MULSS(&x12_, x3_);
    x_ADDSS(&x10_, x9_);
    x9_ = x0_;
    x_MULSS(&x9_, XLD((R(5)+0xffffffffffffffb8ull), 4));
    x_ADDSS(&x12_, x4_);
    x4_ = x13_;
    x_ADDSS(&x10_, x8_);
    x8_ = x1_;
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    x7_ = x1_;
    x_MULSS(&x8_, x0_);
    x1_ = XLD((R(3)+0x28ull), 4);
    x_ADDSS(&x12_, x2_);
    x_MULSS(&x7_, x0_);
    x6_ = x1_;
    x0_ = XLD((R(3)+0x24ull), 4);
    x_MULSS(&x6_, XLD((R(5)+0xffffffffffffffacull), 4));
    x3_ = x0_;
    x_MULSS(&x3_, XLD((R(5)+0xffffffffffffffa0ull), 4));
    x_MULSS(&x5_, x1_);
    x_MULSS(&x4_, x1_);
    x_ADDSS(&x3_, x6_);
    x6_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    XST((R(5)+0xffffffffffffff80ull), x10_, 4);
    x10_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    x_ADDSS(&x9_, x3_);
    XST((R(5)+0x2f8ull), x12_, 4);
    x12_ = XLD((R(5)+0xffffffffffffffa4ull), 4);
    x1_ = x10_;
    x_MULSS(&x1_, x0_);
    x2_ = x12_;
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x9_, XLD((R(5)+0xffffffffffffffc4ull), 4));
    x0_ = XLD((R(5)+0xffffffffffffffccull), 4);
    x_ADDSS(&x1_, x4_);
    x_ADDSS(&x2_, x5_);
    XST((R(5)+0xfffffffffffffff0ull), x9_, 4);
    x9_ = XLD((R(5)+0x308ull), 4);
    x_ADDSS(&x7_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    x_ADDSS(&x8_, x2_);
    x5_ = x9_;
    x4_ = x9_;
    x_MULSS(&x4_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x5_, XLD((R(0)), 4));
    x_ADDSS(&x0_, x7_);
    x7_ = XLD((R(5)+0xffffffffffffffbcull), 4);
    x_ADDSS(&x1_, x8_);
    x2_ = x5_;
    x3_ = x5_;
    x_MULSS(&x2_, XLD((R(5)+0xffffffffffffffa0ull), 4));
    XST((R(5)+0xfffffffffffffff8ull), x0_, 4);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(0)+0x8ull), 4));
    XST((R(5)+0xfffffffffffffff4ull), x1_, 4);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(5)+0xffffffffffffffacull), 4));
    x8_ = x0_;
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, XLD((R(5)+0xffffffffffffffb8ull), 4));
    x_MULSS(&x6_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x15_);
    x_MULSS(&x4_, x13_);
    x_MULSS(&x3_, x12_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x5_, x10_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x8_, x2_);
    x2_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x_ADDSS(&x5_, x4_);
    x4_ = XLD((R(5)+0x2f8ull), 4);
    x_ADDSS(&x7_, x3_);
    x3_ = x11_;
    XSTS((R(4)+0x70ull), x8_, 4);
    x_ADDSS(&x6_, x5_);
    XSTS((R(4)+0x74ull), x7_, 4);
    XST((R(5)+0xffffffffffffff94ull), x6_, 4);
    goto L_1ab0ba3;
L_1ab0ba3:
    x0_ = XLD((R(5)+0x320ull), 4);
    x1_ = x6_;
    x11_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x3_, x0_);
    XST((R(5)+0x2e8ull), x11_, 4);
    x_ADDSS(&x4_, x0_);
    x0_ = XLDS(0x1f6db9cull, 4);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x0_ = x8_;
    XST((R(5)+0x70ull), x2_, 4);
    x2_ = x7_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x2_, x7_);
    XST((R(5)+0x68ull), x3_, 4);
    XST((R(5)+0x6cull), x4_, 4);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x0_, x2_);
    x_MAXSS(&x0_, XLDS(0x1f6d8c8ull, 4));
    XST((R(5)+0x2f8ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ab0c34; }
    goto L_1ab0c27;
L_1ab0c27:
    x_DIVSS(&x0_, x9_);
    XST((R(5)+0x2e8ull), x0_, 4);
    goto L_1ab0c34;
L_1ab0c34:
    x0_ = XLDS(0x1f70010ull, 4);
    x2_ = XLD((R(3)+0x24ull), 4);
    x10_ = XLD((R(3)+0x28ull), 4);
    x_XORPS(&x2_, x0_);
    x3_ = XLD((R(3)+0x2cull), 4);
    x_XORPS(&x10_, x0_);
    x15_ = XLD((R(3)), 4);
    x_XORPS(&x3_, x0_);
    x7_ = XLD((R(3)+0x4ull), 4);
    x12_ = x10_;
    x14_ = XLD((R(3)+0x8ull), 4);
    x13_ = x10_;
    x4_ = XLD((R(3)+0xcull), 4);
    x0_ = x2_;
    x6_ = XLD((R(3)+0x10ull), 4);
    x1_ = x3_;
    x8_ = XLD((R(3)+0x18ull), 4);
    x9_ = XLD((R(3)+0x1cull), 4);
    x5_ = XLD((R(3)+0x14ull), 4);
    x_MULSS(&x0_, x15_);
    x_MULSS(&x1_, x14_);
    x_MULSS(&x12_, x7_);
    x_MULSS(&x13_, x6_);
    x_MULSS(&x10_, x9_);
    x_ADDSS(&x12_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x15_, 4);
    x0_ = x2_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x2_, x8_);
    x_ADDSS(&x12_, x1_);
    XST((R(5)+0xffffffffffffffa4ull), x4_, 4);
    x_ADDSS(&x13_, x0_);
    x0_ = XLD((R(3)+0x20ull), 4);
    x1_ = x3_;
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x10_, x2_);
    x_MULSS(&x1_, x5_);
    XST((R(5)+0xffffffffffffffa8ull), x8_, 4);
    XST((R(5)+0xffffffffffffffacull), x7_, 4);
    x_ADDSS(&x10_, x3_);
    XST((R(5)+0xffffffffffffffb0ull), x6_, 4);
    x_ADDSS(&x13_, x1_);
    XST((R(5)+0xffffffffffffffb4ull), x9_, 4);
    XST((R(5)+0xffffffffffffffb8ull), x14_, 4);
    XST((R(5)+0xffffffffffffffbcull), x5_, 4);
    XST((R(5)+0xffffffffffffffccull), x10_, 4);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 4);
    XST((R(5)+0xffffffffffffffc4ull), x12_, 4);
    XST((R(5)+0xffffffffffffffc8ull), x13_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ab0d34; }
    goto L_1ab0d2a;
L_1ab0d2a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ab0d34; }
    goto L_1ab0d2f;
L_1ab0d2f:
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1ab0d37;
L_1ab0d34:
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ab0d37;
L_1ab0d37:
    R(8) = (R(5)+0x44ull);
    R(2) = (R(5)+0x10ull);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    R(4) -= 8; STS64(R(4), 0x1ab0d48ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18901a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    x5_ = XLD((R(5)+0xffffffffffffffdcull), 4);
    x9_ = x4_;
    x3_ = x5_;
    x_MULSS(&x9_, x14_);
    x_ADDSS(&x12_, XLD((R(0)), 4));
    x_ADDSS(&x13_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x10_, XLD((R(0)+0x8ull), 4));
    x_MULSS(&x3_, x6_);
    x2_ = x5_;
    x_MULSS(&x5_, XLD((R(3)+0x1cull), 4));
    x8_ = x4_;
    x_MULSS(&x4_, XLD((R(3)+0x20ull), 4));
    x6_ = XLD((R(5)+0xffffffffffffffe0ull), 4);
    x_MULSS(&x8_, XLD((R(3)+0x14ull), 4));
    x0_ = x6_;
    x_MULSS(&x2_, x7_);
    x1_ = x6_;
    x_MULSS(&x6_, XLD((R(3)+0x18ull), 4));
    x_MULSS(&x1_, XLD((R(3)+0xcull), 4));
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x5_, x6_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x4_, x5_);
    x5_ = XLD((R(5)+0xffffffffffffffd8ull), 4);
    x0_ = x5_;
    x1_ = x5_;
    x_MULSS(&x5_, XLD((R(3)+0x1cull), 4));
    x_ADDSS(&x8_, x3_);
    x_MULSS(&x1_, XLD((R(3)+0x10ull), 4));
    x_ADDSS(&x9_, x2_);
    x_MULSS(&x0_, x7_);
    XST((R(5)+0xffffffffffffff98ull), x4_, 4);
    x4_ = XLD((R(5)+0xffffffffffffffe4ull), 4);
    x2_ = x4_;
    x3_ = x4_;
    x_MULSS(&x3_, XLD((R(3)+0x14ull), 4));
    x_MULSS(&x4_, XLD((R(3)+0x20ull), 4));
    x_MULSS(&x2_, x14_);
    x14_ = XLD((R(5)+0xffffffffffffffe8ull), 4);
    x7_ = x14_;
    x6_ = x14_;
    x_MULSS(&x14_, XLD((R(3)+0x18ull), 4));
    x_MULSS(&x6_, XLD((R(3)+0xcull), 4));
    x_MULSS(&x7_, x15_);
    x_ADDSS(&x14_, x5_);
    x15_ = XLD((R(5)+0xffffffffffffffecull), 4);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x7_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x5_ = x0_;
    x_ADDSS(&x14_, x4_);
    x_MULSS(&x5_, XLD((R(3)+0x14ull), 4));
    x4_ = x0_;
    x_MULSS(&x0_, XLD((R(3)+0x20ull), 4));
    x_ADDSS(&x6_, x3_);
    x_MULSS(&x4_, XLD((R(3)+0x8ull), 4));
    x_ADDSS(&x7_, x2_);
    x2_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x3_ = x15_;
    x_MULSS(&x3_, XLD((R(3)), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(3)+0x10ull), 4));
    XST((R(5)+0xffffffffffffff90ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x2_, XLD((R(3)+0x1cull), 4));
    x_MULSS(&x0_, XLD((R(3)+0x4ull), 4));
    XST((R(5)+0xffffffffffffff8cull), x2_, 4);
    x2_ = x15_;
    x_MULSS(&x2_, XLD((R(3)+0xcull), 4));
    x_MULSS(&x15_, XLD((R(3)+0x18ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x15_, XLD((R(5)+0xffffffffffffff8cull), 4));
    x_ADDSS(&x3_, x4_);
    x_ADDSS(&x2_, x5_);
    x0_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    R(1) = (R(5)+0x120ull);
    x_ADDSS(&x15_, XLD((R(5)+0xffffffffffffff90ull), 4));
    R(2) = R(3);
    XST((R(5)+0x98ull), x3_, 4);
    XST((R(5)+0x9cull), x2_, 4);
    XST((R(5)+0xa4ull), x7_, 4);
    XST((R(5)+0xa8ull), x6_, 4);
    XST((R(5)+0xa0ull), x15_, 4);
    XST((R(5)+0xacull), x14_, 4);
    XST((R(5)+0xb0ull), x9_, 4);
    XST((R(5)+0xb4ull), x8_, 4);
    XST((R(5)+0xb8ull), x0_, 4);
    XST((R(5)+0xbcull), x12_, 4);
    XST((R(5)+0xc0ull), x13_, 4);
    XST((R(5)+0xc4ull), x10_, 4);
    R(4) -= 8; STS64(R(4), 0x1ab0f24ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b97710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(5)+0x300ull));
    R(2) = (R(5));
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(0)), 4);
    XST((R(5)+0x78ull), x0_, 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    XST((R(5)+0x7cull), x1_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XST((R(5)+0x80ull), x0_, 4);
    x1_ = XLD((R(0)+0xcull), 4);
    x0_ = XLD((R(3)+0x24ull), 4);
    XST((R(5)+0x84ull), x1_, 4);
    x1_ = XLD((R(3)+0x28ull), 4);
    XST((R(5)+0x88ull), x0_, 4);
    x0_ = XLD((R(3)+0x2cull), 4);
    XST((R(5)+0x8cull), x1_, 4);
    XST((R(5)+0x90ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1ab0f8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18901a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x308ull), 4);
    R(8) = (R(5)+0x98ull);
    x1_ = XLD((R(5)+0x4ull), 4);
    R(1) = (R(5)+0x130ull);
    x0_ = XLD((R(5)), 4);
    R(2) = (uint32_t)(0x2ull);
    x3_ = XLD((R(5)+0x2e8ull), 4);
    XSTS((R(4)+0x60ull), x3_, 4);
    x3_ = x2_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x2_);
    XST((R(5)+0x58ull), x0_, 4);
    x0_ = XLD((R(5)+0x8ull), 4);
    XST((R(5)+0x5cull), x1_, 4);
    x1_ = XLD((R(13)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(13)+0x4ull), 4));
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, XLD((R(13)+0xcull), 4));
    XST((R(5)+0x60ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x0_ = XLD((R(5)+0x320ull), 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_B(&F));
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(5)+0x318ull));
    XSTS((R(4)+0x50ull), x0_, 4);
    STS64((R(4)+0x48ull), R(0));
    R(0) = LD64((R(5)+0x300ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x58ull);
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(3));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(12));
    R(4) -= 8; STS64(R(4), 0x1ab1048ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b3daa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x2f8ull), 4);
    x1_ = XLDS((R(4)+0x74ull), 4);
    x2_ = XLDS((R(4)+0x70ull), 4);
    x_DIVSS(&x11_, x0_);
    x_MULSS(&x1_, x11_);
    x_MULSS(&x2_, x11_);
    XST((R(5)+0x14ull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    x_MULSS(&x1_, x11_);
    XST((R(5)+0x10ull), x2_, 4);
    R(0) = (R(5)+0x68ull);
    XST((R(5)+0x18ull), x1_, 4);
    STS64((R(4)+0x30ull), R(0));
    R(2) = (R(5)+0x10ull);
    R(0) = (R(5)+0x130ull);
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(12));
    STS64((R(4)+0x28ull), R(0));
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(0) = LD64((R(5)+0x2e0ull));
    x2_ = x0_;
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1ab10b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ab11a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x310ull));
    R(0) = (R(5));
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(6));
    R(1) = (R(5)+0x130ull);
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(7));
    R(9) = R(15);
    STS64((R(4)+0x28ull), R(0));
    R(8) = R(13);
    R(0) = (R(5)+0x78ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1ab10eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b3e770(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x3a0ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
