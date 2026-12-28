#define LIFTED 1
#include "rt.h"
void F_18b2fb0(CPU* __restrict);
void F_18b6480(CPU* __restrict);
void F_18c0bb0(CPU* __restrict);
void F_18df770(CPU* __restrict);
void F_18fc4d0(CPU* __restrict);
void F_1985190(CPU* __restrict);
void F_198f910(CPU* __restrict);
void F_1990780(CPU* __restrict);
void F_1990b20(CPU* __restrict);
void F_1991330(CPU* __restrict);
void F_1991400(CPU* __restrict);
void F_1991520(CPU* __restrict);
void F_1992520(CPU* __restrict);
void F_1992920(CPU* __restrict);
void F_1992f80(CPU* __restrict);
void F_19932f0(CPU* __restrict);
void F_19938d0(CPU* __restrict);
void F_1993c10(CPU* __restrict);
void F_1993cb0(CPU* __restrict);
void F_1993e40(CPU* __restrict);
void F_1993ff0(CPU* __restrict);
void F_1994130(CPU* __restrict);
void F_1994170(CPU* __restrict);
void F_19941b0(CPU* __restrict);
void F_1994230(CPU* __restrict);
void F_19942b0(CPU* __restrict);
void F_1994720(CPU* __restrict);
void F_1996990(CPU* __restrict);
void F_1997a00(CPU* __restrict);
void F_1997ac0(CPU* __restrict);
void F_199ef70(CPU* __restrict);
void F_19a13c0(CPU* __restrict);
void F_19a81b0(CPU* __restrict);
void F_19a95e0(CPU* __restrict);
void F_1a78ae0(CPU* __restrict);
void F_1a794d0(CPU* __restrict);
void F_1a795c0(CPU* __restrict);
void F_1a79630(CPU* __restrict);
void F_1a796c0(CPU* __restrict);
void F_1a80b40(CPU* __restrict);
void F_1a814d0(CPU* __restrict);
void F_1c97110(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);

void F_1990780(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1990780:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffb8ull);
    { uint64_t a_ = R(4), b_ = 0x148ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0xe0ull), x11_, 16);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x11_ = x0_;
    R(12) = R(8);
    x_XORPS(&x0_, x0_);
    R(15) = R(2);
    rt_ucomi(&F, x11_.f[0], (x0_).f[0]);
    if (CC_E(&F)) { goto L_1990b04; }
    goto L_19907b7;
L_19907b7:
    R(2) = LDS64((R(5)+0xb8ull));
    R(1) = R(15);
    STS64((R(4)+0x178ull), R(3));
    R(4) -= 8; STS64(R(4), 0x19907ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a795c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0x88880000ull);
    R(4) -= 8; STS64(R(4), 0x19907dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a796c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1990afc; }
    goto L_19907e6;
L_19907e6:
    STS64((R(4)+0x180ull), R(6));
    R(6) = LDS64((R(5)+0xa8ull));
    STS64((R(4)+0x188ull), R(7));
    R(7) = R(6);
    STS64((R(4)+0x140ull), R(13));
    R(13) = LDS64((R(5)+0xb0ull));
    XSTS((R(4)+0x130ull), x6_, 16);
    x6_ = XLDS(0x1f6da40ull, 4);
    XSTS((R(4)+0x120ull), x7_, 16);
    XSTS((R(4)+0x110ull), x8_, 16);
    XSTS((R(4)+0x100ull), x9_, 16);
    XSTS((R(4)+0xf0ull), x10_, 16);
    XSTS((R(4)+0xd0ull), x12_, 16);
    XSTS((R(4)+0xc0ull), x13_, 16);
    XSTS((R(4)+0xb0ull), x14_, 16);
    XSTS((R(4)+0xa0ull), x15_, 16);
    goto L_1990866;
L_1990866:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_199086f; }
    goto L_199086b;
L_199086b:
    R(2) = (uint32_t)(LD32((R(7))));
    goto L_1990871;
L_199086f:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1990871;
L_1990871:
    R(0) = (uint32_t)(LDS8((R(5)+0xa0ull)));
    R(8) = (R(4)+0x78ull);
    R(9) = LDS64((R(5)+0x90ull));
    R(1) = R(12);
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(0));
    R(0) = LDS64((R(5)+0x98ull));
    STS64((R(4)+0x28ull), R(13));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x19908a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1985190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x13_ = XLDS((R(4)+0x78ull), 4);
    x12_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x2_ = x13_;
    x_ADDSS(&x2_, XLDS((R(5)+0xffffffffffffff84ull), 4));
    x10_ = XLDS((R(4)+0x7cull), 4);
    x0_ = x12_;
    x_ADDSS(&x0_, XLDS((R(5)+0xffffffffffffff8cull), 4));
    x3_ = XLDS((R(5)+0xffffffffffffff94ull), 4);
    x1_ = x10_;
    x_ADDSS(&x1_, XLDS((R(5)+0xffffffffffffff88ull), 4));
    x4_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    x15_ = x3_;
    x5_ = x10_;
    x14_ = x4_;
    x_SUBSS(&x10_, XLDS((R(5)+0xffffffffffffff88ull), 4));
    x_ADDSS(&x14_, x2_);
    x2_ = XLDS((R(5)+0xffffffffffffff98ull), 4);
    x_ADDSS(&x15_, x1_);
    x1_ = x2_;
    x_ADDSS(&x1_, x0_);
    x_SUBSS(&x5_, x3_);
    x3_ = x10_;
    x_MULSS(&x14_, x6_);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x15_, x6_);
    x6_ = x13_;
    x_SUBSS(&x13_, XLDS((R(5)+0xffffffffffffff84ull), 4));
    XSTS((R(5)+0x70ull), x1_, 4);
    x_SUBSS(&x6_, x4_);
    x1_ = x12_;
    x_SUBSS(&x12_, XLDS((R(5)+0xffffffffffffff8cull), 4));
    x_SUBSS(&x1_, x2_);
    x_MULSS(&x10_, x6_);
    x0_ = x12_;
    x_MULSS(&x12_, x6_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x3_, x1_);
    x_SUBSS(&x3_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x1_);
    x_MULSS(&x13_, x5_);
    x_SUBSS(&x12_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x13_, x10_);
    x2_ = x12_;
    x_MULSS(&x2_, x12_);
    x1_ = x13_;
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_19909d3; }
    goto L_1990993;
L_1990993:
    x_XORPS(&x0_, x0_);
    R(0) = (R(4)+0x40ull);
    x_SQRTSS(&x0_, x2_);
    x2_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x12_);
    x_MULSS(&x2_, x13_);
    XSTS((R(4)+0x40ull), x1_, 4);
    XSTS((R(4)+0x44ull), x0_, 4);
    XSTS((R(4)+0x48ull), x2_, 4);
    goto L_19909e9;
L_19909d3:
    STS64((R(4)+0x4cull), 0x0ull);
    R(0) = (R(4)+0x4cull);
    STS32((R(4)+0x54ull), 0x0ull);
    goto L_19909e9;
L_19909e9:
    x2_ = XLD((R(0)), 4);
    R(2) = (R(4)+0x58ull);
    x4_ = XLD((R(0)+0x4ull), 4);
    R(1) = R(15);
    x3_ = XLD((R(0)+0x8ull), 4);
    x5_ = XLDS((R(5)+0x70ull), 4);
    x_MULSS(&x4_, x11_);
    x_MULSS(&x2_, x11_);
    x_MULSS(&x3_, x11_);
    x0_ = x2_;
    XSTS((R(4)+0x58ull), x14_, 4);
    x_ADDSS(&x0_, x14_);
    x_MULSS(&x2_, x2_);
    x1_ = x3_;
    XSTS((R(4)+0x5cull), x15_, 4);
    x_MULSS(&x3_, x3_);
    x_ADDSS(&x1_, x5_);
    XSTS((R(4)+0x64ull), x0_, 4);
    x0_ = x4_;
    x_ADDSS(&x0_, x15_);
    x_MULSS(&x4_, x4_);
    XSTS((R(4)+0x60ull), x5_, 4);
    XSTS((R(4)+0x6cull), x1_, 4);
    x_ADDSS(&x4_, x2_);
    XSTS((R(4)+0x68ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x4_, x3_);
    x_SQRTSS(&x0_, x4_);
    x_MULSS(&x0_, XLDS(0x1f6d9ecull, 4));
    XSTS((R(4)+0x70ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1990a7eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a78ae0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS(0x1f6da40ull, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1990a8full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1990866; }
    goto L_1990a95;
L_1990a95:
    x15_ = XLDS((R(4)+0xa0ull), 16);
    x14_ = XLDS((R(4)+0xb0ull), 16);
    x13_ = XLDS((R(4)+0xc0ull), 16);
    x12_ = XLDS((R(4)+0xd0ull), 16);
    x10_ = XLDS((R(4)+0xf0ull), 16);
    x9_ = XLDS((R(4)+0x100ull), 16);
    x8_ = XLDS((R(4)+0x110ull), 16);
    x7_ = XLDS((R(4)+0x120ull), 16);
    x6_ = XLDS((R(4)+0x130ull), 16);
    R(13) = LDS64((R(4)+0x140ull));
    R(7) = LDS64((R(4)+0x188ull));
    R(6) = LDS64((R(4)+0x180ull));
    goto L_1990afc;
L_1990afc:
    R(3) = LDS64((R(4)+0x178ull));
    goto L_1990b04;
L_1990b04:
    x11_ = XLDS((R(4)+0xe0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x148ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1990b20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_1990b20:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff38ull);
    { uint64_t a_ = R(4), b_ = 0x190ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(13) = LD64((R(1)+0x8ull));
    R(15) = R(1);
    x0_ = XLDS(0x1f6e410ull, 16);
    R(3) = R(9);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    R(12) = R(8);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x0_ = XLDS(0x1f6e800ull, 16);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    x1_ = XLDS(0x1f6f840ull, 16);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
    R(6) = (uint32_t)(LD32((R(13)+0x3cull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(6) * (int64_t)(int32_t)LD32((R(13)+0x38ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(6) = (uint32_t)(r_);
    }
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(0) = R(2);
    R(2) = (R(5)+0xffffffffffffffb0ull);
    R(1) = R(0);
    R(14) = (uint32_t)((R(6)+R(6)));
    ST32((R(5)+0xd0ull), (uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x1990ba8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1a795c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0xffff00ffull);
    R(4) -= 8; STS64(R(4), 0x1990bb5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1a796c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(5)+0xf0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1990e40; }
    goto L_1990bc2;
L_1990bc2:
    x7_ = XLDS(0x1f6da9cull, 4);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x5_ = XLD((R(3)+0x4ull), 4);
    x4_ = XLD((R(3)+0x8ull), 4);
    x2_ = x5_;
    x_ADDSS(&x2_, XLD((R(3)+0x10ull), 4));
    x6_ = XLD((R(3)), 4);
    x1_ = x4_;
    x_ADDSS(&x1_, XLD((R(3)+0x14ull), 4));
    x0_ = XLDS(0x1f6f840ull, 16);
    x3_ = x6_;
    x_ADDSS(&x3_, XLD((R(3)+0xcull), 4));
    x_MULSS(&x2_, x7_);
    STS32((R(4)+0x48ull), 0x3ull);
    x_MULSS(&x1_, x7_);
    XST((R(5)+0xffffffffffffff9cull), x2_, 4);
    x2_ = XLD((R(3)+0x14ull), 4);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 4);
    x_SUBSS(&x2_, x4_);
    x1_ = XLD((R(3)+0x10ull), 4);
    XST((R(5)+0xffffffffffffff88ull), x0_, 16);
    x0_ = XLD((R(3)+0xcull), 4);
    x_SUBSS(&x1_, x5_);
    x_SUBSS(&x0_, x6_);
    x_MULSS(&x2_, x7_);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x_MULSS(&x3_, x7_);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    x_MULSS(&x1_, x7_);
    x_MULSS(&x0_, x7_);
    XSTS((R(4)+0x54ull), x2_, 4);
    XSTS((R(4)+0x50ull), x1_, 4);
    XST((R(5)+0xffffffffffffff98ull), x3_, 4);
    XSTS((R(4)+0x4cull), x0_, 4);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1990c6a; }
    goto L_1990c65;
L_1990c65:
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_1990c95;
L_1990c6a:
    R(4) -= 8; STS64(R(4), 0x1990c6full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = 0x1d37770ull;
    STS32((R(4)+0x20ull), 0x2a8ull);
    R(8) = 0x1d26c78ull;
    R(2) = R(3);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1990c92ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(13) = R(0);
    goto L_1990c95;
L_1990c95:
    R(0) = (R(5)+0xf0ull);
    ST8((R(5)+0xf0ull), (uint64_t)(uint8_t)R(7));
    STS64((R(4)+0x38ull), R(0));
    R(2) = (R(5)+0xffffffffffffff88ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(7));
    R(1) = (R(4)+0x48ull);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(14));
    R(9) = R(12);
    R(8) = R(15);
    STS64((R(4)+0x20ull), R(13));
    R(4) -= 8; STS64(R(4), 0x1990ccaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1a80b40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LD64((R(5)+0xd8ull));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = LD64((R(3)+0x68ull));
    R(6) = (uint32_t)((R(14)+R(14)*2));
    R(1) = (uint32_t)(LD32((R(3)+0x24ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(3)+0x20ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1990d0b; }
    goto L_1990cea;
L_1990cea:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(1)+R(1)));
    R(2) = (uint32_t)(0x2ull);
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1990d0b; }
    goto L_1990d02;
L_1990d02:
    R(1) = (R(3)+0x18ull);
    R(4) -= 8; STS64(R(4), 0x1990d0bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_18b2fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1990d0b;
L_1990d0b:
    R(0) = (uint32_t)(LD32((R(3)+0x20ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(3)+0x20ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1990e2a; }
    goto L_1990d22;
L_1990d22:
    R(6) = R(13);
    R(3) = (R(0)+0x38ull);
    goto L_1990d30;
L_1990d30:
    R(8) = (uint32_t)(LD32((R(6))));
    R(9) = (R(4)+0x60ull);
    STS64((R(4)+0x28ull), R(7));
    R(2) = R(12);
    R(1) = R(15);
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1990d4dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1a814d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS((R(4)+0x6cull), 4);
    R(3) = (R(3)+0x60ull);
    x1_ = XLDS((R(4)+0x70ull), 4);
    R(6) = (R(6)+0x4ull);
    x0_ = XLDS((R(4)+0x74ull), 4);
    x5_ = XLDS((R(4)+0x60ull), 4);
    x4_ = XLDS((R(4)+0x64ull), 4);
    x3_ = XLDS((R(4)+0x68ull), 4);
    XST((R(3)+0xffffffffffffff68ull), x5_, 4);
    XST((R(3)+0xffffffffffffff6cull), x4_, 4);
    XST((R(3)+0xffffffffffffff70ull), x3_, 4);
    ST32((R(3)+0xffffffffffffff74ull), 0xffff00ffull);
    XST((R(3)+0xffffffffffffff78ull), x2_, 4);
    XST((R(3)+0xffffffffffffff7cull), x1_, 4);
    XST((R(3)+0xffffffffffffff80ull), x0_, 4);
    ST32((R(3)+0xffffffffffffff84ull), 0xffff00ffull);
    XST((R(3)+0xffffffffffffff88ull), x2_, 4);
    x2_ = XLDS((R(4)+0x78ull), 4);
    XST((R(3)+0xffffffffffffff8cull), x1_, 4);
    x1_ = XLDS((R(4)+0x7cull), 4);
    XST((R(3)+0xffffffffffffff90ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    ST32((R(3)+0xffffffffffffff94ull), 0xffff00ffull);
    XST((R(3)+0xffffffffffffff98ull), x2_, 4);
    XST((R(3)+0xffffffffffffff9cull), x1_, 4);
    XST((R(3)+0xffffffffffffffa0ull), x0_, 4);
    ST32((R(3)+0xffffffffffffffa4ull), 0xffff00ffull);
    XST((R(3)+0xffffffffffffffa8ull), x2_, 4);
    XST((R(3)+0xffffffffffffffacull), x1_, 4);
    XST((R(3)+0xffffffffffffffb0ull), x0_, 4);
    ST32((R(3)+0xffffffffffffffb4ull), 0xffff00ffull);
    XST((R(3)+0xffffffffffffffb8ull), x5_, 4);
    XST((R(3)+0xffffffffffffffbcull), x4_, 4);
    XST((R(3)+0xffffffffffffffc0ull), x3_, 4);
    ST32((R(3)+0xffffffffffffffc4ull), 0xffff00ffull);
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1990e24ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1990d30; }
    goto L_1990e2a;
L_1990e2a:
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19912fe; }
    goto L_1990e33;
L_1990e33:
    R(4) -= 8; STS64(R(4), 0x1990e38ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(13);
    goto L_19912f4;
L_1990e40:
    R(3) = (R(6)+R(6)*2);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1990e53; }
    goto L_1990e4f;
L_1990e4f:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_1990e7e;
L_1990e53:
    R(4) -= 8; STS64(R(4), 0x1990e58ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = 0x1d37770ull;
    STS32((R(4)+0x20ull), 0x2c1ull);
    R(8) = 0x1d26c78ull;
    R(2) = R(3);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1990e7bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(3) = R(0);
    goto L_1990e7e;
L_1990e7e:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1991080; }
    goto L_1990e89;
L_1990e89:
    XSTS((R(4)+0x160ull), x8_, 16);
    R(9) = (R(3)+0x8ull);
    XSTS((R(4)+0x150ull), x9_, 16);
    R(11) = R(7);
    XSTS((R(4)+0x140ull), x10_, 16);
    XSTS((R(4)+0x130ull), x11_, 16);
    XSTS((R(4)+0x120ull), x12_, 16);
    XSTS((R(4)+0x110ull), x13_, 16);
    x13_ = XLDS(0x1f6dca8ull, 4);
    XSTS((R(4)+0x100ull), x14_, 16);
    x14_ = XLDS(0x1f6da9cull, 4);
    goto L_1990ee1;
L_1990ee1:
    x6_ = XLD((R(12)+0xcull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x3_ = XLD((R(12)+0x4ull), 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x1990ef4ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_div32(c, LD32((R(13)+0x3cull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; 
    x9_ = XLD((R(12)), 4);
    x_XORPS(&x11_, x11_);
    x7_ = XLD((R(12)+0x8ull), 4);
    x4_ = x9_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_XORPS(&x12_, x12_);
    R(0) = LD64((R(13)+0x50ull));
    x0_ = x3_;
    x8_ = x6_;
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x_MULSS(&x8_, x6_);
    x1_ = x7_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    x11_.f[0] = (float)((int64_t)(int64_t)R(1));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(11)+R(0)))));
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    x_SUBSS(&x8_, x14_);
    x5_ = x3_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x10_ = t_; }
    x2_ = x7_;
    x_MULSS(&x11_, XLD((R(15)+0x14ull), 4));
    x_CVTDQ2PS(&x10_, x10_);
    x_MULSS(&x11_, x13_);
    x_MULSS(&x10_, XLD((R(15)+0x10ull), 4));
    x_MULSS(&x2_, x11_);
    x_MULSS(&x10_, x13_);
    x12_.f[0] = (float)((int64_t)(int64_t)R(8));
    x_MULSS(&x0_, x10_);
    x_MULSS(&x12_, XLD((R(15)+0x18ull), 4));
    x_MULSS(&x4_, x11_);
    x_MULSS(&x12_, x13_);
    x_ADDSS(&x4_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x5_, x12_);
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x5_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x4_, x1_);
    x1_ = x9_;
    x_MULSS(&x5_, x6_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x7_, x4_);
    x0_ = x9_;
    x_MULSS(&x9_, x10_);
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x5_, x1_);
    x1_ = x3_;
    x_MULSS(&x3_, x11_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x9_, x3_);
    x0_ = x8_;
    x_MULSS(&x8_, x12_);
    x_ADDSS(&x5_, XLD((R(12)+0x10ull), 4));
    x_MULSS(&x2_, x6_);
    x_MULSS(&x9_, x6_);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x9_, x8_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x9_, x7_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x9_, XLD((R(12)+0x18ull), 4));
    x_ADDSS(&x2_, XLD((R(12)+0x14ull), 4));
    XST((R(9)+0xfffffffffffffff8ull), x5_, 4);
    XST((R(9)), x9_, 4);
    XST((R(9)+0xfffffffffffffffcull), x2_, 4);
    { uint64_t a_ = R(9), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x199103bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1990ee1; }
    goto L_1991041;
L_1991041:
    x14_ = XLDS((R(4)+0x100ull), 16);
    x13_ = XLDS((R(4)+0x110ull), 16);
    x12_ = XLDS((R(4)+0x120ull), 16);
    x11_ = XLDS((R(4)+0x130ull), 16);
    x10_ = XLDS((R(4)+0x140ull), 16);
    x9_ = XLDS((R(4)+0x150ull), 16);
    x8_ = XLDS((R(4)+0x160ull), 16);
    goto L_1991080;
L_1991080:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19912e7; }
    goto L_1991089;
L_1991089:
    R(11) = R(7);
    STS64((R(4)+0x40ull), R(7));
    goto L_19910a0;
L_19910a0:
    R(9) = (uint32_t)(LD32((R(13)+0x3cull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(LD32((R(13)+0x38ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    rt_div_ip = 0x19910b5ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_div32(c, (uint64_t)(uint32_t)R(9)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19912d4; }
    goto L_19910c0;
L_19910c0:
    R(0) = (uint32_t)((R(9)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19912d4; }
    goto L_19910cc;
L_19910cc:
    R(10) = LD64((R(13)+0x50ull));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(7));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(1)) & 0xFFull);
    R(0) = R(11);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) { goto L_19910e9; }
    goto L_19910de;
L_19910de:
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = (uint32_t)(LD8((R(10)+R(0)*4+0x2ull)));
    goto L_19910f2;
L_19910e9:
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = (uint32_t)(LD8((R(10)+R(0)*4+0x3ull)));
    goto L_19910f2;
L_19910f2:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x7full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x7full, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19912d4; }
    goto L_19910fe;
L_19910fe:
    { uint64_t a_ = LD8((R(10)+R(8)*4+0x2ull)), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1991130; }
    goto L_1991106;
L_1991106:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_199111a; }
    goto L_199110a;
L_199110a:
    R(12) = (uint32_t)((R(9)+0x1ull));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(8)+R(9)));
    goto L_1991151;
L_199111a:
    R(15) = (uint32_t)((R(9)+0x1ull));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(9) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(8)+R(9)));
    goto L_1991151;
L_1991130:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1991145; }
    goto L_1991134;
L_1991134:
    ST32((R(5)+0xf0ull), (uint64_t)(uint32_t)R(8));
    R(15) = (uint32_t)((R(8)+0x1ull));
    R(12) = (uint32_t)((R(8)+R(9)));
    goto L_1991157;
L_1991145:
    R(15) = (uint32_t)((R(8)+R(9)));
    R(0) = (uint32_t)((R(15)+0x1ull));
    R(12) = (uint32_t)((R(8)+0x1ull));
    goto L_1991151;
L_1991151:
    ST32((R(5)+0xf0ull), (uint64_t)(uint32_t)R(0));
    goto L_1991157;
L_1991157:
    R(0) = LD64((R(5)+0xd8ull));
    R(6) = LD64((R(0)+0x68ull));
    R(1) = (uint32_t)(LD32((R(6)+0x24ull)));
    R(14) = (uint32_t)(LD32((R(6)+0x20ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_199119e; }
    goto L_1991176;
L_1991176:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(1)+R(1)));
    R(2) = (uint32_t)(0x2ull);
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_199119e; }
    goto L_1991190;
L_1991190:
    R(1) = (R(6)+0x18ull);
    R(4) -= 8; STS64(R(4), 0x1991199ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_18b2fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LDS64((R(4)+0x40ull));
    goto L_199119e;
L_199119e:
    R(9) = (uint32_t)(LD32((R(6)+0x20ull)));
    ST32((R(6)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(14) = (uint32_t)(LD32((R(5)+0xd0ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = LD64((R(6)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(8) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD32((R(5)+0xf0ull)));
    x5_ = XLD((R(3)+R(1)*4), 4);
    x3_ = XLD((R(3)+R(1)*4+0x4ull), 4);
    x1_ = XLD((R(3)+R(1)*4+0x8ull), 4);
    R(2) = (R(0)+R(0)*2);
    x4_ = XLD((R(3)+R(2)*4), 4);
    x2_ = XLD((R(3)+R(2)*4+0x4ull), 4);
    x0_ = XLD((R(3)+R(2)*4+0x8ull), 4);
    XST((R(9)), x4_, 4);
    XST((R(9)+0x4ull), x2_, 4);
    XST((R(9)+0x8ull), x0_, 4);
    ST32((R(9)+0xcull), 0xffff00ffull);
    XST((R(9)+0x10ull), x5_, 4);
    XST((R(9)+0x14ull), x3_, 4);
    XST((R(9)+0x18ull), x1_, 4);
    ST32((R(9)+0x1cull), 0xffff00ffull);
    x0_ = XLD((R(3)+R(1)*4), 4);
    x1_ = XLD((R(3)+R(1)*4+0x4ull), 4);
    x2_ = XLD((R(3)+R(1)*4+0x8ull), 4);
    x5_ = XLD((R(3)+R(8)*4), 4);
    x4_ = XLD((R(3)+R(8)*4+0x4ull), 4);
    x3_ = XLD((R(3)+R(8)*4+0x8ull), 4);
    XST((R(9)+0x20ull), x0_, 4);
    XST((R(9)+0x24ull), x1_, 4);
    XST((R(9)+0x28ull), x2_, 4);
    ST32((R(9)+0x2cull), 0xffff00ffull);
    XST((R(9)+0x30ull), x5_, 4);
    XST((R(9)+0x34ull), x4_, 4);
    XST((R(9)+0x38ull), x3_, 4);
    ST32((R(9)+0x3cull), 0xffff00ffull);
    x0_ = XLD((R(3)+R(8)*4), 4);
    x1_ = XLD((R(3)+R(8)*4+0x4ull), 4);
    x2_ = XLD((R(3)+R(8)*4+0x8ull), 4);
    x3_ = XLD((R(3)+R(2)*4), 4);
    x4_ = XLD((R(3)+R(2)*4+0x4ull), 4);
    x5_ = XLD((R(3)+R(2)*4+0x8ull), 4);
    XST((R(9)+0x40ull), x0_, 4);
    XST((R(9)+0x44ull), x1_, 4);
    XST((R(9)+0x48ull), x2_, 4);
    ST32((R(9)+0x4cull), 0xffff00ffull);
    XST((R(9)+0x50ull), x3_, 4);
    XST((R(9)+0x54ull), x4_, 4);
    XST((R(9)+0x58ull), x5_, 4);
    ST32((R(9)+0x5cull), 0xffff00ffull);
    goto L_19912d4;
L_19912d4:
    { uint64_t a_ = R(11), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(11) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    STS64((R(4)+0x40ull), R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x19912e1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_19910a0; }
    goto L_19912e7;
L_19912e7:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19912fe; }
    goto L_19912ec;
L_19912ec:
    R(4) -= 8; STS64(R(4), 0x19912f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(3);
    goto L_19912f4;
L_19912f4:
    R(8) = LD64((R(0)));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19912feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_19912fe;
L_19912fe:
    R(11) = (R(4)+0x190ull);
    R(3) = LD64((R(11)+0x50ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_1991330(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x3_ = c->x[3], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1991330:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa1ull);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(1) = (R(5)+0xffffffffffffffe7ull);
    R(3) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(2) = R(8);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x199135full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[11] = r11_; c->x[0] = x0_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_18b6480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x3_ = c->x[3]; x5_ = c->x[5]; 
    x5_ = XLD((R(5)+0xfffffffffffffff7ull), 16);
    R(2) = (R(5)+0xffffffffffffffe7ull);
    x3_ = XLD((R(5)+0x7ull), 16);
    R(1) = R(3);
    x0_ = XLD((R(5)+0xffffffffffffffe7ull), 16);
    x_XORPS(&x3_, XLDS(0x1f70010ull, 16));
    x_XORPS(&x5_, XLDS(0x1f70010ull, 16));
    XST((R(5)+0xfffffffffffffff7ull), x3_, 16);
    XST((R(5)+0xffffffffffffffe7ull), x5_, 16);
    XST((R(5)+0x7ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1991391ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[11] = r11_; c->x[0] = x0_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1a795c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x3_ = c->x[3]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0xffff00ffull);
    R(4) -= 8; STS64(R(4), 0x199139eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[11] = r11_; c->x[0] = x0_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1a796c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x3_ = c->x[3]; x5_ = c->x[5]; 
    x7_ = XLDS(0x1f6dca8ull, 4);
    x8_ = XLDS(0x1f6df0cull, 4);
    x6_ = x7_;
    goto L_19913b2;
L_19913b2:
    x0_ = x6_;
    ST32((R(5)+0x7full), 0x64ull);
    x_MULSS(&x0_, x6_);
    R(2) = (R(5)+0x7full);
    R(1) = R(3);
    XST((R(5)+0x83ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x19913d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[11] = r11_; c->x[0] = x0_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1a794d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x3_ = c->x[3]; x5_ = c->x[5]; 
    x_ADDSS(&x6_, x7_);
    rt_ucomi(&F, x6_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[11] = r11_; c->x[0] = x0_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x19913dcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x3_ = c->x[3]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_19913b2; }
    goto L_19913de;
L_19913de:
    x7_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x90ull);
    R(3) = LD64((R(11)+0x10ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[11] = r11_; c->x[0] = x0_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1991400(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1991400:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa1ull);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(2);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(1) = R(6);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(2) = (uint32_t)(0xffff00ffull);
    R(3) = R(8);
    R(4) -= 8; STS64(R(4), 0x199143eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1a796c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x4_ = c->x[4]; 
    x0_ = XLD((R(7)+0x4ull), 4);
    R(2) = R(3);
    R(1) = R(6);
    XST((R(5)+0x6bull), x0_, 4);
    ST32((R(5)+0x67ull), 0x64ull);
    R(4) -= 8; STS64(R(4), 0x199145aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1a79630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x4_ = c->x[4]; 
    R(1) = R(0);
    R(2) = (R(5)+0x67ull);
    R(4) -= 8; STS64(R(4), 0x1991466ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1a794d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x4_ = c->x[4]; 
    R(2) = R(3);
    R(1) = (R(5)+0xffffffffffffffe7ull);
    R(4) -= 8; STS64(R(4), 0x1991472ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_18b6480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x4_ = c->x[4]; 
    x0_ = XLD((R(5)+0xfffffffffffffff7ull), 16);
    R(2) = (R(5)+0xffffffffffffffe7ull);
    x4_ = XLD((R(5)+0x7ull), 16);
    R(1) = R(6);
    x_XORPS(&x4_, XLDS(0x1f70010ull, 16));
    XST((R(5)+0x7ull), x0_, 16);
    x0_ = XLD((R(7)+0x4ull), 4);
    XST((R(5)+0x6bull), x0_, 4);
    XST((R(5)+0xfffffffffffffff7ull), x4_, 16);
    ST32((R(5)+0x67ull), 0x64ull);
    R(4) -= 8; STS64(R(4), 0x19914a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1a795c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x4_ = c->x[4]; 
    R(1) = R(0);
    R(2) = (R(5)+0x67ull);
    R(4) -= 8; STS64(R(4), 0x19914b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1a794d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x4_ = c->x[4]; 
    x0_ = XLD((R(5)+0xffffffffffffffe7ull), 16);
    R(2) = (R(5)+0xffffffffffffffe7ull);
    x4_ = XLD((R(5)+0x7ull), 16);
    R(1) = R(6);
    x_XORPS(&x4_, XLDS(0x1f70010ull, 16));
    XST((R(5)+0x7ull), x0_, 16);
    x0_ = XLD((R(7)+0x4ull), 4);
    XST((R(5)+0x6bull), x0_, 4);
    XST((R(5)+0xffffffffffffffe7ull), x4_, 16);
    ST32((R(5)+0x67ull), 0x64ull);
    R(4) -= 8; STS64(R(4), 0x19914e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1a795c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x4_ = c->x[4]; 
    R(1) = R(0);
    R(2) = (R(5)+0x67ull);
    R(4) -= 8; STS64(R(4), 0x19914f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1a794d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x4_ = c->x[4]; 
    x7_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x90ull);
    R(3) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(7) = LD64((R(11)+0x28ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1991520(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1991520:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(3));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe88ull);
    { uint64_t a_ = R(4), b_ = 0x240ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(1)+0x1cull), 4);
    x0_ = XLDS(0x1f6e410ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    R(15) = LD64((R(1)+0x28ull));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    x7_ = XLD((R(1)+0xcull), 4);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    x6_ = x7_;
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    x_ADDSS(&x6_, x7_);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(5)+0x60ull), x1_, 16);
    x1_ = XLDS(0x1f6f840ull, 16);
    x5_ = x6_;
    x_MULSS(&x7_, x6_);
    ST64((R(5)+0xffffffffffffffc0ull), R(1));
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    x11_ = x6_;
    XST((R(5)+0x50ull), x0_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    R(0) = R(8);
    x0_ = XLDS(0x1f6e800ull, 16);
    R(8) = R(2);
    XST((R(5)+0x80ull), x1_, 16);
    x1_ = XLD((R(1)+0x14ull), 4);
    x_MULSS(&x5_, x1_);
    x3_ = x1_;
    x_ADDSS(&x3_, x1_);
    XST((R(5)+0x70ull), x0_, 16);
    x0_ = XLD((R(1)+0x10ull), 4);
    x_MULSS(&x11_, x0_);
    x10_ = x0_;
    x_ADDSS(&x10_, x0_);
    x15_ = x5_;
    x4_ = x3_;
    x_MULSS(&x3_, x2_);
    x_MULSS(&x4_, x1_);
    x8_ = x10_;
    x9_ = x10_;
    x_MULSS(&x8_, x0_);
    x0_ = x6_;
    x_MULSS(&x9_, x1_);
    x1_ = XLDS(0x1f6db88ull, 4);
    x12_ = x1_;
    x_MULSS(&x10_, x2_);
    x_SUBSS(&x12_, x8_);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x1_, x7_);
    x6_ = x9_;
    x2_ = x3_;
    x_SUBSS(&x15_, x10_);
    x_ADDSS(&x2_, x11_);
    x_SUBSS(&x12_, x4_);
    x_SUBSS(&x11_, x3_);
    x7_ = x1_;
    x_ADDSS(&x10_, x5_);
    x5_ = XLD((R(1)), 4);
    x_SUBSS(&x1_, x8_);
    x13_ = x5_;
    XSTS((R(4)+0x54ull), x2_, 4);
    x14_ = x5_;
    XSTS((R(4)+0x74ull), x12_, 4);
    x_MULSS(&x13_, x12_);
    x_SUBSS(&x7_, x4_);
    x12_ = XLD((R(1)+0x4ull), 4);
    x_SUBSS(&x9_, x0_);
    XSTS((R(4)+0x60ull), x11_, 4);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x14_, x11_);
    x8_ = x12_;
    x_MULSS(&x5_, x10_);
    x11_ = x7_;
    x_MULSS(&x11_, x12_);
    x_MULSS(&x8_, x2_);
    XSTS((R(4)+0x70ull), x5_, 4);
    x_MULSS(&x12_, x9_);
    x0_ = XLD((R(1)+0x8ull), 4);
    x2_ = x1_;
    x_MULSS(&x2_, x0_);
    x4_ = x0_;
    x3_ = x0_;
    x_MULSS(&x4_, x15_);
    x_MULSS(&x3_, x6_);
    x0_ = x4_;
    XSTS((R(4)+0x5cull), x4_, 4);
    x_MULSS(&x0_, x1_);
    x4_ = x14_;
    XSTS((R(4)+0x50ull), x3_, 4);
    x_MULSS(&x4_, x10_);
    XSTS((R(4)+0x68ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x0_, x1_);
    x3_ = x13_;
    x_MULSS(&x3_, x10_);
    XSTS((R(4)+0x64ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x0_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, x9_);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = x8_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x5_, x10_);
    x1_ = XLDS((R(4)+0x5cull), 4);
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x68ull), 4);
    x10_ = XLDS((R(4)+0x50ull), 4);
    XST((R(5)+0x180ull), x2_, 4);
    x2_ = x12_;
    x_MULSS(&x2_, x9_);
    x9_ = XLD((R(5)+0x180ull), 4);
    x_ADDSS(&x0_, x3_);
    x_MULSS(&x10_, x6_);
    x3_ = x13_;
    x_ADDSS(&x5_, x2_);
    x_MULSS(&x9_, x6_);
    XSTS((R(4)+0x68ull), x0_, 4);
    x2_ = x12_;
    x0_ = XLDS((R(4)+0x64ull), 4);
    x_ADDSS(&x0_, x4_);
    x_MULSS(&x2_, x7_);
    x4_ = x14_;
    XSTS((R(4)+0x64ull), x0_, 4);
    x0_ = XLDS((R(4)+0x58ull), 4);
    x_ADDSS(&x0_, x5_);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = x1_;
    x_MULSS(&x0_, x6_);
    x1_ = x11_;
    x6_ = XLDS((R(4)+0x60ull), 4);
    x_MULSS(&x1_, x7_);
    XSTS((R(4)+0x6cull), x0_, 4);
    x0_ = x8_;
    x_MULSS(&x0_, x7_);
    x7_ = XLDS((R(4)+0x70ull), 4);
    x_MULSS(&x3_, x6_);
    x5_ = x7_;
    x_MULSS(&x4_, x6_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x5_, x6_);
    x0_ = XLDS((R(4)+0x6cull), 4);
    x_ADDSS(&x4_, x1_);
    x1_ = XLDS((R(4)+0x5cull), 4);
    x_ADDSS(&x5_, x2_);
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x10_, x4_);
    x_ADDSS(&x9_, x5_);
    XSTS((R(4)+0x6cull), x0_, 4);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_MULSS(&x0_, x15_);
    XSTS((R(4)+0x78ull), x10_, 4);
    XST((R(5)+0xffffffffffffff80ull), x9_, 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(5)+0x180ull), 4);
    x_MULSS(&x0_, x15_);
    x2_ = XLD((R(0)+0x8ull), 4);
    x3_ = XLD((R(0)+0xcull), 4);
    x4_ = x2_;
    x9_ = XLD((R(0)), 4);
    x_ADDSS(&x4_, x2_);
    x15_ = XLDS((R(4)+0x50ull), 4);
    x6_ = x3_;
    XST((R(5)+0x180ull), x0_, 4);
    x10_ = x3_;
    x0_ = XLDS((R(4)+0x54ull), 4);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x11_, x0_);
    x5_ = x4_;
    x_MULSS(&x12_, x0_);
    x0_ = XLDS((R(4)+0x74ull), 4);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x14_, x0_);
    x_MULSS(&x13_, x0_);
    x_ADDSS(&x7_, x12_);
    x0_ = XLD((R(0)+0x4ull), 4);
    x_ADDSS(&x14_, x11_);
    x_MULSS(&x5_, x2_);
    x_ADDSS(&x13_, x8_);
    x_MULSS(&x4_, x3_);
    x_ADDSS(&x15_, x14_);
    x14_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x1_, x13_);
    x13_ = XLD((R(5)+0x180ull), 4);
    x_ADDSS(&x13_, x7_);
    x7_ = x9_;
    x_ADDSS(&x7_, x9_);
    XSTS((R(4)+0x50ull), x15_, 4);
    XSTS((R(4)+0x5cull), x1_, 4);
    x1_ = x0_;
    x_ADDSS(&x1_, x0_);
    x_MULSS(&x9_, x7_);
    x11_ = x7_;
    x_MULSS(&x11_, x0_);
    x12_ = x1_;
    x_MULSS(&x10_, x1_);
    x8_ = x1_;
    x_MULSS(&x12_, x2_);
    x_MULSS(&x8_, x0_);
    x1_ = x14_;
    x0_ = x7_;
    x_MULSS(&x6_, x7_);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x14_, x9_);
    x_SUBSS(&x1_, x8_);
    x9_ = x12_;
    x_SUBSS(&x12_, x6_);
    x_ADDSS(&x9_, x6_);
    x6_ = XLDS((R(4)+0x64ull), 4);
    x7_ = x14_;
    x_SUBSS(&x14_, x8_);
    x_SUBSS(&x7_, x5_);
    x_SUBSS(&x1_, x5_);
    x2_ = x9_;
    x5_ = x14_;
    x_MULSS(&x2_, x6_);
    XSTS((R(4)+0x70ull), x1_, 4);
    x1_ = x4_;
    x8_ = XLDS((R(4)+0x70ull), 4);
    x_ADDSS(&x1_, x11_);
    x_SUBSS(&x11_, x4_);
    x15_ = x8_;
    x4_ = x12_;
    XSTS((R(4)+0x60ull), x1_, 4);
    x1_ = x0_;
    x_SUBSS(&x1_, x10_);
    x_ADDSS(&x10_, x0_);
    x0_ = XLDS((R(4)+0x58ull), 4);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    XSTS((R(4)+0x54ull), x1_, 4);
    x3_ = x10_;
    x_MULSS(&x3_, x0_);
    x1_ = x7_;
    x0_ = x11_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x6_);
    x6_ = XLDS((R(4)+0x68ull), 4);
    x8_ = XLDS((R(4)+0x60ull), 4);
    x_MULSS(&x8_, x6_);
    x_MULSS(&x15_, x6_);
    XST((R(5)+0x180ull), x8_, 4);
    x8_ = XLDS((R(4)+0x54ull), 4);
    x_ADDSS(&x15_, x0_);
    x_MULSS(&x8_, x6_);
    x6_ = XLDS((R(4)+0x78ull), 4);
    x0_ = XLD((R(5)+0x180ull), 4);
    x_ADDSS(&x0_, x1_);
    x1_ = x7_;
    x_ADDSS(&x15_, x3_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x8_, x2_);
    x3_ = x10_;
    x_MULSS(&x10_, x13_);
    x2_ = x9_;
    x_ADDSS(&x0_, x4_);
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x8_, x5_);
    XSTS((R(4)+0x74ull), x15_, 4);
    x4_ = x12_;
    x5_ = x14_;
    x_MULSS(&x12_, x13_);
    XST((R(5)+0x180ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x5_, x0_);
    XSTS((R(4)+0x58ull), x8_, 4);
    x8_ = XLDS((R(4)+0x70ull), 4);
    x_MULSS(&x4_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x6_);
    x6_ = XLDS((R(4)+0x6cull), 4);
    x_MULSS(&x8_, x6_);
    x_MULSS(&x14_, x13_);
    x13_ = XLDS((R(4)+0x70ull), 4);
    XSTS((R(4)+0x6cull), x8_, 4);
    x8_ = XLDS((R(4)+0x60ull), 4);
    x_MULSS(&x8_, x6_);
    XSTS((R(4)+0x68ull), x8_, 4);
    x8_ = XLDS((R(4)+0x54ull), 4);
    x15_ = x8_;
    x_MULSS(&x15_, x6_);
    x6_ = XLDS((R(4)+0x6cull), 4);
    x_ADDSS(&x6_, x0_);
    x0_ = XLDS((R(4)+0x68ull), 4);
    x_ADDSS(&x0_, x1_);
    XSTS((R(4)+0x64ull), x15_, 4);
    x1_ = x15_;
    x15_ = XLDS((R(4)+0x50ull), 4);
    x_MULSS(&x11_, x15_);
    x_ADDSS(&x1_, x2_);
    x_MULSS(&x9_, x15_);
    x_ADDSS(&x6_, x3_);
    x_MULSS(&x7_, x15_);
    x_ADDSS(&x0_, x4_);
    x15_ = XLDS((R(4)+0x60ull), 4);
    x_ADDSS(&x1_, x5_);
    XSTS((R(4)+0x6cull), x6_, 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    XSTS((R(4)+0x64ull), x1_, 4);
    x1_ = XLDS((R(4)+0x5cull), 4);
    x_MULSS(&x13_, x1_);
    x_MULSS(&x8_, x1_);
    x_ADDSS(&x13_, x11_);
    x_MULSS(&x15_, x1_);
    x11_ = x8_;
    XSTS((R(4)+0x54ull), x8_, 4);
    x_ADDSS(&x11_, x9_);
    x9_ = x6_;
    x_ADDSS(&x15_, x7_);
    XST((R(5)+0xffffffffffffff94ull), x9_, 4);
    x_ADDSS(&x13_, x10_);
    x10_ = x0_;
    x_ADDSS(&x11_, x14_);
    x_ADDSS(&x15_, x12_);
    XST((R(5)+0xffffffffffffff88ull), x13_, 4);
    XST((R(5)+0xffffffffffffff90ull), x11_, 4);
    XST((R(5)+0xffffffffffffff8cull), x15_, 4);
    x0_ = XLDS((R(4)+0x58ull), 4);
    R(7) = LD64((R(15)+0x30ull));
    R(12) = (uint32_t)(LD8((R(15)+0x5cull)));
    x12_ = XLDS((R(4)+0x64ull), 4);
    x14_ = XLDS((R(4)+0x74ull), 4);
    x7_ = XLD((R(5)+0x180ull), 4);
    R(6) = (uint32_t)(LD32((R(15)+0x24ull)));
    R(13) = LD64((R(15)+0x28ull));
    XST((R(5)+0xffffffffffffffa8ull), x0_, 4);
    x0_ = XLD((R(0)+0x10ull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    XST((R(5)+0xffffffffffffffacull), x0_, 4);
    x0_ = XLD((R(0)+0x14ull), 4);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(12), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(r_);
    } }
    STS64((R(4)+0x78ull), R(7));
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(r_);
    }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x54ull), x0_, 4);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(7));
    XST((R(5)+0xffffffffffffffb0ull), x0_, 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    R(0) = (uint32_t)(LD32((R(15)+0x20ull)));
    XSTS((R(4)+0x5cull), x0_, 4);
    XST((R(5)+0xffffffffffffffb4ull), x0_, 4);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    XST((R(5)+0xffffffffffffff98ull), x10_, 4);
    XST((R(5)+0xffffffffffffff9cull), x12_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x14_, 4);
    XST((R(5)+0xffffffffffffffa4ull), x7_, 4);
    { uint64_t a_ = LD8((R(5)+0x1b8ull)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1991eeb; }
    goto L_1991c29;
L_1991c29:
    x0_ = XLDS(0x1f6da9cull, 4);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x6_ = XLD((R(9)), 4);
    x4_ = XLD((R(9)+0x4ull), 4);
    x2_ = XLD((R(9)+0x8ull), 4);
    x7_ = XLD((R(9)+0xcull), 4);
    x5_ = XLD((R(9)+0x10ull), 4);
    x_SUBSS(&x7_, x6_);
    x3_ = XLD((R(9)+0x14ull), 4);
    x_SUBSS(&x5_, x4_);
    x_ADDSS(&x6_, XLD((R(9)+0xcull), 4));
    x_ADDSS(&x4_, XLD((R(9)+0x10ull), 4));
    x_SUBSS(&x3_, x2_);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    x_MULSS(&x7_, x0_);
    ST32((R(5)+0x30ull), 0x3f800000ull);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x3_, x0_);
    XST((R(5)+0x34ull), x6_, 4);
    XST((R(5)+0x38ull), x4_, 4);
    XST((R(5)+0x40ull), x7_, 4);
    XST((R(5)+0x44ull), x5_, 4);
    XST((R(5)+0x48ull), x3_, 4);
    x_ADDSS(&x2_, XLD((R(9)+0x14ull), 4));
    x_MULSS(&x2_, x0_);
    x0_ = XLDS(0x1f6e410ull, 16);
    x1_ = x0_;
    XST((R(5)+0x3cull), x2_, 4);
    XST((R(5)+0x10ull), x0_, 16);
    XST((R(5)+0x20ull), x0_, 16);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1991cf7; }
    goto L_1991ccc;
L_1991ccc:
    R(4) -= 8; STS64(R(4), 0x1991cd1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = 0x1d37770ull;
    STS32((R(4)+0x20ull), 0x25aull);
    R(8) = 0x1d26c78ull;
    R(2) = R(3);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1991cf4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(14) = R(0);
    goto L_1991cf7;
L_1991cf7:
    R(10) = (uint32_t)(LD16((R(15)+0x8ull)));
    R(0) = (R(5)+0xffffffffffffffc8ull);
    R(9) = LD64((R(5)+0xffffffffffffffc0ull));
    R(11) = 0x1d34a50ull;
    R(8) = LD64((R(5)+0x190ull));
    R(1) = (R(5)+0x10ull);
    { uint64_t a_ = R(10), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    ST64((R(5)+0x180ull), R(14));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = R(15);
    ST64((R(5)+0xffffffffffffffc8ull), R(14));
    ST32((R(5)+0xffffffffffffffd4ull), (uint64_t)(uint32_t)R(6));
    ST64((R(5)+0xffffffffffffffd8ull), R(7));
    ST32((R(5)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(7));
    ST8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(7));
    STS64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(11)+R(10)*8)); R(4) -= 8; STS64(R(4), 0x1991d42ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(6) = (uint32_t)(LD32((R(5)+0xffffffffffffffd0ull)));
    ST32((R(5)+0x1b8ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = LD8((R(5)+0x1a8ull)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_199243d; }
    goto L_1991d58;
L_1991d58:
    R(7) = LD64((R(5)+0x188ull));
    R(2) = (R(5)+0x50ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1991d6bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a795c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0xffff00ffull);
    R(4) -= 8; STS64(R(4), 0x1991d78ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a796c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LD64((R(7)+0x68ull));
    R(7) = (uint32_t)((R(6)+R(6)*2));
    R(1) = (uint32_t)(LD32((R(3)+0x24ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+0x20ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1991dae; }
    goto L_1991d8d;
L_1991d8d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(1)+R(1)));
    R(2) = (uint32_t)(0x2ull);
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1991dae; }
    goto L_1991da5;
L_1991da5:
    R(1) = (R(3)+0x18ull);
    R(4) -= 8; STS64(R(4), 0x1991daeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18b2fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1991dae;
L_1991dae:
    R(0) = (uint32_t)(LD32((R(3)+0x20ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(3)+0x20ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_199243d; }
    goto L_1991dc4;
L_1991dc4:
    R(7) = R(14);
    R(3) = (R(0)+0x38ull);
    R(14) = R(6);
    R(6) = LDS64((R(4)+0x78ull));
    goto L_1991de0;
L_1991de0:
    R(2) = (uint32_t)(LD32((R(7))));
    R(0) = (R(5)+0xffffffffffffff88ull);
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(12));
    R(8) = (R(5)+0xffffffffffffffe8ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = R(13);
    R(1) = R(15);
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x1991e04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1985190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xfffffffffffffff4ull), 4);
    R(3) = (R(3)+0x60ull);
    x1_ = XLD((R(5)+0xfffffffffffffff8ull), 4);
    R(7) = (R(7)+0x4ull);
    x0_ = XLD((R(5)+0xfffffffffffffffcull), 4);
    x5_ = XLD((R(5)+0xffffffffffffffe8ull), 4);
    x4_ = XLD((R(5)+0xffffffffffffffecull), 4);
    x3_ = XLD((R(5)+0xfffffffffffffff0ull), 4);
    XST((R(3)+0xffffffffffffff68ull), x5_, 4);
    XST((R(3)+0xffffffffffffff6cull), x4_, 4);
    XST((R(3)+0xffffffffffffff70ull), x3_, 4);
    ST32((R(3)+0xffffffffffffff74ull), 0xffff00ffull);
    XST((R(3)+0xffffffffffffff78ull), x2_, 4);
    XST((R(3)+0xffffffffffffff7cull), x1_, 4);
    XST((R(3)+0xffffffffffffff80ull), x0_, 4);
    ST32((R(3)+0xffffffffffffff84ull), 0xffff00ffull);
    XST((R(3)+0xffffffffffffff88ull), x2_, 4);
    x2_ = XLD((R(5)), 4);
    XST((R(3)+0xffffffffffffff8cull), x1_, 4);
    x1_ = XLD((R(5)+0x4ull), 4);
    XST((R(3)+0xffffffffffffff90ull), x0_, 4);
    x0_ = XLD((R(5)+0x8ull), 4);
    ST32((R(3)+0xffffffffffffff94ull), 0xffff00ffull);
    XST((R(3)+0xffffffffffffff98ull), x2_, 4);
    XST((R(3)+0xffffffffffffff9cull), x1_, 4);
    XST((R(3)+0xffffffffffffffa0ull), x0_, 4);
    ST32((R(3)+0xffffffffffffffa4ull), 0xffff00ffull);
    XST((R(3)+0xffffffffffffffa8ull), x2_, 4);
    XST((R(3)+0xffffffffffffffacull), x1_, 4);
    XST((R(3)+0xffffffffffffffb0ull), x0_, 4);
    ST32((R(3)+0xffffffffffffffb4ull), 0xffff00ffull);
    XST((R(3)+0xffffffffffffffb8ull), x5_, 4);
    XST((R(3)+0xffffffffffffffbcull), x4_, 4);
    XST((R(3)+0xffffffffffffffc0ull), x3_, 4);
    ST32((R(3)+0xffffffffffffffc4ull), 0xffff00ffull);
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1991ed3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1991de0; }
    goto L_1991ed9;
L_1991ed9:
    R(6) = (uint32_t)(LD32((R(5)+0x1b8ull)));
    R(14) = LD64((R(5)+0x180ull));
    goto L_199243d;
L_1991eeb:
    { uint64_t a_ = LD8((R(5)+0x1a8ull)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_199243d; }
    goto L_1991ef8;
L_1991ef8:
    R(2) = (R(5)+0x50ull);
    R(1) = R(8);
    R(4) -= 8; STS64(R(4), 0x1991f04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a795c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0xffff00ffull);
    R(4) -= 8; STS64(R(4), 0x1991f11ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a796c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(LDS32((R(4)+0x60ull)));
    R(3) = (R(8)+R(8)*2);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1991f28; }
    goto L_1991f23;
L_1991f23:
    R(3) = R(7);
    goto L_1991f58;
L_1991f28:
    R(4) -= 8; STS64(R(4), 0x1991f2dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = 0x1d37770ull;
    STS32((R(4)+0x20ull), 0x278ull);
    R(8) = 0x1d26c78ull;
    R(2) = R(3);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1991f50ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(8) = (uint32_t)(LDS32((R(4)+0x60ull)));
    R(3) = R(0);
    goto L_1991f58;
L_1991f58:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19921dc; }
    goto L_1991f62;
L_1991f62:
    R(2) = R(3);
    R(0) = (uint32_t)((R(8)+0xfffffffffffffffcull));
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (R(13)+0x10ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(7) = (uint32_t)((R(0)*4));
    goto L_1991f80;
L_1991f80:
    x8_ = XLD((R(1)+0xfffffffffffffff8ull), 4);
    x2_ = XLD((R(1)+0xfffffffffffffff4ull), 4);
    x6_ = x8_;
    x_MULSS(&x6_, x7_);
    x0_ = x2_;
    x7_ = XLD((R(1)+0xfffffffffffffff0ull), 4);
    x1_ = x2_;
    x4_ = x7_;
    x_MULSS(&x0_, x9_);
    x3_ = x7_;
    x_MULSS(&x4_, x13_);
    x_MULSS(&x3_, x15_);
    x5_ = x8_;
    x_MULSS(&x8_, XLDS((R(4)+0x58ull), 4));
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x7_, x11_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x2_, x12_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x5_, x14_);
    x_ADDSS(&x7_, x2_);
    x_ADDSS(&x4_, x5_);
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x7_, x8_);
    x_ADDSS(&x4_, XLDS((R(4)+0x50ull), 4));
    x_ADDSS(&x3_, XLDS((R(4)+0x54ull), 4));
    x_ADDSS(&x7_, XLDS((R(4)+0x5cull), 4));
    XST((R(2)+R(1)+0xfffffffffffffff0ull), x4_, 4);
    XST((R(2)+R(1)+0xfffffffffffffff4ull), x3_, 4);
    XST((R(2)+R(1)+0xfffffffffffffff8ull), x7_, 4);
    x2_ = XLD((R(1)), 4);
    x7_ = XLD((R(1)+0xfffffffffffffffcull), 4);
    x0_ = x2_;
    x8_ = XLD((R(1)+0x4ull), 4);
    x4_ = x7_;
    x3_ = x7_;
    x_MULSS(&x4_, x13_);
    x_MULSS(&x3_, x15_);
    x1_ = x2_;
    x_MULSS(&x7_, x11_);
    x5_ = x8_;
    x6_ = x8_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x6_, XLD((R(5)+0x180ull), 4));
    x_MULSS(&x8_, XLDS((R(4)+0x58ull), 4));
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x2_, x12_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x5_, x14_);
    x_ADDSS(&x7_, x2_);
    x_ADDSS(&x4_, x5_);
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x7_, x8_);
    x_ADDSS(&x4_, XLDS((R(4)+0x50ull), 4));
    x_ADDSS(&x3_, XLDS((R(4)+0x54ull), 4));
    x_ADDSS(&x7_, XLDS((R(4)+0x5cull), 4));
    XST((R(2)+R(1)+0xfffffffffffffffcull), x4_, 4);
    XST((R(2)+R(1)), x3_, 4);
    XST((R(2)+R(1)+0x4ull), x7_, 4);
    x2_ = XLD((R(1)+0xcull), 4);
    x7_ = XLD((R(1)+0x8ull), 4);
    x0_ = x2_;
    x8_ = XLD((R(1)+0x10ull), 4);
    x4_ = x7_;
    x3_ = x7_;
    x_MULSS(&x0_, x9_);
    x1_ = x2_;
    x_MULSS(&x4_, x13_);
    x5_ = x8_;
    x_MULSS(&x1_, x10_);
    x6_ = x8_;
    x_MULSS(&x3_, x15_);
    x_MULSS(&x6_, XLD((R(5)+0x180ull), 4));
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x8_, XLDS((R(4)+0x58ull), 4));
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x2_, x12_);
    x_MULSS(&x7_, x11_);
    x_MULSS(&x5_, x14_);
    x_ADDSS(&x7_, x2_);
    x_ADDSS(&x7_, x8_);
    x_ADDSS(&x4_, x5_);
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x7_, XLDS((R(4)+0x5cull), 4));
    x_ADDSS(&x4_, XLDS((R(4)+0x50ull), 4));
    x_ADDSS(&x3_, XLDS((R(4)+0x54ull), 4));
    XST((R(2)+R(1)+0x8ull), x4_, 4);
    XST((R(2)+R(1)+0xcull), x3_, 4);
    XST((R(2)+R(1)+0x10ull), x7_, 4);
    x7_ = XLD((R(1)+0x14ull), 4);
    x2_ = XLD((R(1)+0x18ull), 4);
    x4_ = x7_;
    x8_ = XLD((R(1)+0x1cull), 4);
    x3_ = x7_;
    x_MULSS(&x7_, x11_);
    x0_ = x2_;
    x_MULSS(&x4_, x13_);
    x1_ = x2_;
    x_MULSS(&x3_, x15_);
    x5_ = x8_;
    x6_ = x8_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x6_, XLD((R(5)+0x180ull), 4));
    x_MULSS(&x8_, XLDS((R(4)+0x58ull), 4));
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x2_, x12_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x5_, x14_);
    x_ADDSS(&x7_, x2_);
    x_ADDSS(&x4_, x5_);
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x7_, x8_);
    x_ADDSS(&x4_, XLDS((R(4)+0x50ull), 4));
    x_ADDSS(&x3_, XLDS((R(4)+0x54ull), 4));
    x_ADDSS(&x7_, XLDS((R(4)+0x5cull), 4));
    XST((R(2)+R(1)+0x14ull), x4_, 4);
    XST((R(2)+R(1)+0x18ull), x3_, 4);
    XST((R(2)+R(1)+0x1cull), x7_, 4);
    { uint64_t a_ = R(1), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x7_ = XLD((R(5)+0x180ull), 4);
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19921d6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1991f80; }
    goto L_19921dc;
L_19921dc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19922ac; }
    goto L_19921e5;
L_19921e5:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(0)*2+0x1ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(1)*4);
    R(1) = R(3);
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_1992209;
L_1992209:
    x8_ = XLD((R(0)+0x4ull), 4);
    x2_ = XLD((R(0)), 4);
    x6_ = x8_;
    x_MULSS(&x6_, x7_);
    x0_ = x2_;
    x7_ = XLD((R(0)+0xfffffffffffffffcull), 4);
    x1_ = x2_;
    x4_ = x7_;
    x_MULSS(&x0_, x9_);
    x3_ = x7_;
    x_MULSS(&x4_, x13_);
    x_MULSS(&x7_, x11_);
    x5_ = x8_;
    x_MULSS(&x8_, XLDS((R(4)+0x58ull), 4));
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x3_, x15_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x2_, x12_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x5_, x14_);
    x_ADDSS(&x7_, x2_);
    x_ADDSS(&x4_, x5_);
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x7_, x8_);
    x_ADDSS(&x4_, XLDS((R(4)+0x50ull), 4));
    x_ADDSS(&x3_, XLDS((R(4)+0x54ull), 4));
    x_ADDSS(&x7_, XLDS((R(4)+0x5cull), 4));
    XST((R(0)+R(1)+0xfffffffffffffffcull), x4_, 4);
    XST((R(0)+R(1)), x3_, 4);
    XST((R(0)+R(1)+0x4ull), x7_, 4);
    { uint64_t a_ = R(0), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x7_ = XLD((R(5)+0x180ull), 4);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19922a6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1992209; }
    goto L_19922ac;
L_19922ac:
    R(7) = LD64((R(5)+0x188ull));
    R(1) = (uint32_t)((R(6)+R(6)*2));
    R(7) = LD64((R(7)+0x68ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(7)+0x20ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(LD32((R(7)+0x24ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(8); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(8) = (uint32_t)(v_ & ~(1ull << n_));
    }
    ST32((R(5)+0x1b8ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19922fb; }
    goto L_19922d1;
L_19922d1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(8)+R(8)));
    R(2) = (uint32_t)(0x2ull);
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19922fb; }
    goto L_19922ec;
L_19922ec:
    R(1) = (R(7)+0x18ull);
    R(4) -= 8; STS64(R(4), 0x19922f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18b2fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LD32((R(5)+0x1b8ull)));
    goto L_19922fb;
L_19922fb:
    R(2) = (uint32_t)(LD32((R(7)+0x20ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST32((R(7)+0x20ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1992426; }
    goto L_1992311;
L_1992311:
    R(0) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(2), b_ = LD64((R(7)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(7) = R(6);
    R(8) = (R(0)+0x4ull);
    R(9) = (R(0)+0x8ull);
    goto L_1992325;
L_1992325:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1992337; }
    goto L_199232a;
L_199232a:
    R(0) = (uint32_t)(LD32((R(9)+0xfffffffffffffff8ull)));
    R(10) = (uint32_t)(LD32((R(9)+0xfffffffffffffffcull)));
    R(11) = (uint32_t)(LD32((R(9))));
    goto L_1992345;
L_1992337:
    R(0) = (uint32_t)(LD16((R(8)+0xfffffffffffffffcull)));
    R(10) = (uint32_t)(LD16((R(8)+0xfffffffffffffffeull)));
    R(11) = (uint32_t)(LD16((R(8))));
    goto L_1992345;
L_1992345:
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(9), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x6_ = XLD((R(3)+R(1)*4), 4);
    { uint64_t a_ = R(8), b_ = 0x6ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x7_ = XLD((R(3)+R(1)*4+0x4ull), 4);
    x8_ = XLD((R(3)+R(1)*4+0x8ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x0_ = XLD((R(3)+R(1)*4), 4);
    x1_ = XLD((R(3)+R(1)*4+0x4ull), 4);
    x2_ = XLD((R(3)+R(1)*4+0x8ull), 4);
    R(1) = (R(0)+R(0)*2);
    x3_ = XLD((R(3)+R(1)*4), 4);
    x4_ = XLD((R(3)+R(1)*4+0x4ull), 4);
    x5_ = XLD((R(3)+R(1)*4+0x8ull), 4);
    XST((R(2)+0xffffffffffffffc8ull), x6_, 4);
    XST((R(2)+0xffffffffffffffccull), x7_, 4);
    XST((R(2)+0xffffffffffffffd0ull), x8_, 4);
    ST32((R(2)+0xffffffffffffffd4ull), 0xffff00ffull);
    XST((R(2)+0xffffffffffffffd8ull), x0_, 4);
    XST((R(2)+0xffffffffffffffdcull), x1_, 4);
    XST((R(2)+0xffffffffffffffe0ull), x2_, 4);
    ST32((R(2)+0xffffffffffffffe4ull), 0xffff00ffull);
    XST((R(2)+0xffffffffffffffe8ull), x0_, 4);
    XST((R(2)+0xffffffffffffffecull), x1_, 4);
    XST((R(2)+0xfffffffffffffff0ull), x2_, 4);
    ST32((R(2)+0xfffffffffffffff4ull), 0xffff00ffull);
    XST((R(2)+0xfffffffffffffff8ull), x3_, 4);
    XST((R(2)+0xfffffffffffffffcull), x4_, 4);
    XST((R(2)), x5_, 4);
    ST32((R(2)+0x4ull), 0xffff00ffull);
    XST((R(2)+0x8ull), x3_, 4);
    XST((R(2)+0xcull), x4_, 4);
    XST((R(2)+0x10ull), x5_, 4);
    ST32((R(2)+0x14ull), 0xffff00ffull);
    XST((R(2)+0x18ull), x6_, 4);
    XST((R(2)+0x1cull), x7_, 4);
    XST((R(2)+0x20ull), x8_, 4);
    ST32((R(2)+0x24ull), 0xffff00ffull);
    { uint64_t a_ = R(2), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1992420ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1992325; }
    goto L_1992426;
L_1992426:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_199243d; }
    goto L_199242b;
L_199242b:
    R(4) -= 8; STS64(R(4), 0x1992430ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x199243dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_199243d;
L_199243d:
    R(3) = LD64((R(5)+0x188ull));
    R(0) = (R(5)+0x50ull);
    x0_ = XLD((R(5)+0x1a0ull), 4);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x48ull), R(0));
    R(8) = R(15);
    R(0) = (R(5)+0xffffffffffffff88ull);
    R(2) = R(3);
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(4)+0x78ull));
    STS64((R(4)+0x38ull), R(14));
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(12));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(13));
    R(4) -= 8; STS64(R(4), 0x1992485ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1990780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(5)+0x1b0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19924af; }
    goto L_199248e;
L_199248e:
    { uint64_t a_ = LD64((R(15)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19924af; }
    goto L_1992495;
L_1992495:
    R(0) = (R(5)+0xffffffffffffff88ull);
    R(9) = R(14);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(15);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x19924afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_198f910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_19924af;
L_19924af:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19924c6; }
    goto L_19924b4;
L_19924b4:
    R(4) -= 8; STS64(R(4), 0x19924b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(14);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19924c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_19924c6;
L_19924c6:
    R(11) = (R(4)+0x240ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1992520(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1992520:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffe8ull);
    { uint64_t a_ = R(4), b_ = 0x108ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLDS(0x1f6db88ull, 4);
    R(9) = (R(8)+0x10ull);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    x5_ = x4_;
    ST64((R(0)+0x20ull), R(3));
    x8_ = x3_;
    ST64((R(0)+0xffffffffffffffe8ull), R(6));
    R(3) = R(2);
    ST64((R(0)+0xffffffffffffffe0ull), R(7));
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    x6_ = x4_;
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    ST32((R(9)+0x1000ull), (uint64_t)(uint32_t)R(12));
    x7_ = x4_;
    R(11) = LD64((R(2)));
    x_XORPS(&x3_, x3_);
    R(14) = (uint32_t)(LD8((R(2)+0x18ull)));
    ST64((R(0)+0xffffffffffffffc8ull), R(15));
    R(0) = LD64((R(1)+0x30ull));
    R(1) = LD64((R(1)+0x28ull));
    STS64((R(4)+0x60ull), R(12));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(12));
    x2_ = XLD((R(0)+0x4cull), 4);
    R(0) = (uint32_t)(LD8((R(2)+0x19ull)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(0));
    x_MINSS(&x2_, XLD((R(1)+0x4cull), 4));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1992632; }
    goto L_19925c1;
L_19925c1:
    R(8) = (uint32_t)(LD8((R(11)+0x2bull)));
    R(0) = LD64((R(3)+0x10ull));
    R(10) = (uint32_t)((uint64_t)(uint8_t)R(8));
    R(2) = LD64((R(2)+0x8ull));
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(r_);
    } }
    R(6) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(r_);
    }
    STS64((R(4)+0x70ull), R(11));
    STS64((R(4)+0x78ull), R(2));
    R(3) = (R(0)+R(14)*4);
    ST64((R(5)+0xffffffffffffff80ull), R(3));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1992608; }
    goto L_1992600;
L_1992600:
    R(12) = (uint32_t)(0x20ull);
    goto L_199261a;
L_1992608:
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x40ull);
    R(12) = (uint32_t)(0x10ull);
    if (CC_NE(&F)) {
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(12) = (uint32_t)R(12); }
    goto L_199261a;
L_199261a:
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    } }
    R(8) = (R(8) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(8)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1992640; }
    goto L_199262a;
L_199262a:
    R(15) = (uint32_t)(0x2ull);
    goto L_1992644;
L_1992632:
    R(3) = LD64((R(5)+0xffffffffffffff80ull));
    R(2) = LDS64((R(4)+0x78ull));
    R(11) = LDS64((R(4)+0x70ull));
    goto L_1992640;
L_1992640:
    R(15) = (uint32_t)((uint64_t)(uint8_t)R(10));
    goto L_1992644;
L_1992644:
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(6));
    ST32((R(5)+0xffffffffffffffacull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(8));
    R(8) = (uint32_t)(0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(15));
    ST32((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(0));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(8));
    ST32((R(5)+0xffffffffffffff98ull), 0x30ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    ST32((R(5)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(12));
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(8));
    ST32((R(5)+0xffffffffffffff8cull), (uint64_t)(uint32_t)R(14));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    ST32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(1));
    if (CC_NE(&F)) { goto L_1992815; }
    goto L_1992688;
L_1992688:
    R(0) = (uint32_t)(LD8((R(11)+0x2bull)));
    x4_ = XLD((R(11)), 4);
    R(14) = (uint32_t)((uint64_t)(uint8_t)R(0));
    x5_ = XLD((R(11)+0x8ull), 4);
    x6_ = XLD((R(11)+0x4ull), 4);
    x7_ = XLD((R(11)+0xcull), 4);
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(r_);
    } }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(5)+0x28ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_199281a; }
    goto L_19926c0;
L_19926c0:
    x1_ = XLDS(0x1f6e0e4ull, 4);
    goto L_19926c8;
L_19926c8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19926ef; }
    goto L_19926cd;
L_19926cd:
    R(0) = (uint32_t)(LD8((R(11)+0x29ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19926e6; }
    goto L_19926d7;
L_19926d7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(12); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x78ull), R(2));
    goto L_19926e6;
L_19926e6:
    { uint64_t a_ = R(11), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    STS64((R(4)+0x70ull), R(11));
    goto L_19926ef;
L_19926ef:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = LD8((R(11)+0x29ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    ST32((R(5)+0xffffffffffffff94ull), (uint64_t)(uint32_t)R(13));
    if (CC_BE(&F)) { goto L_1992806; }
    goto L_1992704;
L_1992704:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_199271c; }
    goto L_1992709;
L_1992709:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    STS64((R(4)+0x78ull), R(2));
    ST64((R(5)+0xffffffffffffff80ull), R(3));
    goto L_199271c;
L_199271c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0x1ull);
    ST32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(10));
    ST8((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint8_t)R(7));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1992756; }
    goto L_1992745;
L_1992745:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1992751; }
    goto L_199274a;
L_199274a:
    x0_ = XLD((R(2)+0x1cull), 4);
    goto L_1992759;
L_1992751:
    x0_ = x1_;
    goto L_1992762;
L_1992756:
    x0_ = x2_;
    goto L_1992759;
L_1992759:
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_E(&F)) { goto L_19927f1; }
    goto L_1992762;
L_1992762:
    R(0) = (uint32_t)(LD32((R(11)+0x10ull)));
    R(8) = (R(2)+0x10ull);
    ST32((R(1)+R(9)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(11)+0x14ull)));
    ST32((R(1)+R(9)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(11)+0x18ull)));
    ST32((R(1)+R(9)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)+R(9)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(1)+R(9)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(1)+R(9)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(1)+R(9)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(11)+0x2aull)));
    ST8((R(1)+R(9)+0x30ull), (uint64_t)(uint8_t)R(0));
    XST((R(1)+R(9)+0x1cull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(11)+0x24ull)));
    ST32((R(1)+R(9)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(11)+0x20ull)));
    ST32((R(1)+R(9)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(11)+0x1cull)));
    ST32((R(1)+R(9)+0x3cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19927d5; }
    goto L_19927d0;
L_19927d0:
    R(8) = (R(4)+0x60ull);
    goto L_19927d5;
L_19927d5:
    R(0) = (uint32_t)(LD32((R(8))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    ST32((R(1)+R(9)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(1)+R(9)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(1)+R(9)+0x28ull), (uint64_t)(uint32_t)R(0));
    goto L_19927f1;
L_19927f1:
    R(0) = (uint32_t)(LD8((R(11)+0x29ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x19927f9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1992704; }
    goto L_19927ff;
L_19927ff:
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1992806;
L_1992806:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1992809ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_19926c8; }
    goto L_199280f;
L_199280f:
    R(0) = (uint32_t)(LD8((R(5)+0x28ull)));
    goto L_199281a;
L_1992815:
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_199281a;
L_199281a:
    R(1) = LD64((R(5)+0x20ull));
    R(15) = LDS64((R(4)+0xe0ull));
    R(13) = LDS64((R(4)+0xe8ull));
    R(12) = LDS64((R(4)+0xf0ull));
    R(7) = LDS64((R(4)+0xf8ull));
    R(3) = LDS64((R(4)+0x138ull));
    ST32((R(9)+0x1000ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = LD8((R(1)+0x95ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    ST32((R(1)+0x90ull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x100ull));
    ST64((R(1)+0x88ull), R(9));
    if (CC_NE(&F)) { goto L_199286f; }
    goto L_199286b;
L_199286b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1992875; }
    goto L_199286f;
L_199286f:
    R(8) = (uint32_t)(0x1ull);
    goto L_1992875;
L_1992875:
    x0_ = XLD((R(5)+0x58ull), 4);
    x2_ = x8_;
    R(0) = LD64((R(5)+0x68ull));
    x_MULSS(&x4_, XLD((R(1)), 4));
    R(2) = LD64((R(5)+0x30ull));
    x_MULSS(&x5_, XLD((R(1)+0x8ull), 4));
    { uint64_t a_ = R(2), b_ = 0x1020ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x40ull), R(0));
    R(0) = LD64((R(5)+0x60ull));
    x_MULSS(&x6_, XLD((R(1)+0x4ull), 4));
    STS64((R(4)+0x38ull), R(0));
    x_MULSS(&x7_, XLD((R(1)+0xcull), 4));
    ST8((R(1)+0x95ull), (uint64_t)(uint8_t)R(8));
    x1_ = XLD((R(5)+0x50ull), 4);
    x3_ = XLD((R(5)+0x40ull), 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = XLD((R(5)+0x48ull), 4);
    XSTS((R(4)+0x28ull), x1_, 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    XST((R(1)), x4_, 4);
    XST((R(1)+0x8ull), x5_, 4);
    XST((R(1)+0x4ull), x6_, 4);
    XST((R(1)+0xcull), x7_, 4);
    ST8((R(1)+0x94ull), (uint64_t)(uint8_t)R(14));
    R(4) -= 8; STS64(R(4), 0x19928f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_19a13c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x108ull);
    x6_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1992920(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1992920:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x20ull), R(9));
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
    R(5) = (uint32_t)((R(2)+0xffffffffffffffffull));
    ST32((R(9)+0x8ull), 0x20ull);
    R(3) = R(8);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(5));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(6) = R(1);
    R(1) = LD64((R(9)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0x80ull);
    R(14) = R(9);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x199296aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = (uint32_t)(0xffffull);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1992c0d; }
    goto L_199297e;
L_199297e:
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_1992990;
L_1992990:
    R(0) = (uint32_t)(0x4ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(6)+R(1)*8+0x18ull));
    R(0) = LD64((R(6)+R(1)*8+0xfffffffffffffff8ull));
    R(0) = LD64((R(6)+R(1)*8));
    R(9) = (uint32_t)(LD16((R(6)+0x8ull)));
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(7) = LD64((R(6)+0xfffffffffffffff8ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1992a00; }
    goto L_19929d6;
L_19929d6:
    R(1) = (uint32_t)(LD32((R(3)+0x10ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = R(7);
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    rt_div_ip = 0x19929e1ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div64(c, R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(CC_B(&F));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1992a25; }
    goto L_19929fa;
L_19929fa:
    R(11) = (uint32_t)(LD32((R(7)+0x1cull)));
    goto L_1992a25;
L_1992a00:
    R(2) = (uint32_t)(LD32((R(3)+0x20ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1992a1e; }
    goto L_1992a0a;
L_1992a0a:
    R(8) = LD64((R(3)+0x18ull));
    goto L_1992a10;
L_1992a10:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD64((R(8)+R(0)*8)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1992a1e; }
    goto L_1992a18;
L_1992a18:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1992a1cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1992a10; }
    goto L_1992a1e;
L_1992a1e:
    R(11) = (uint32_t)(LD32((R(7)+0xcull)));
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1992a25;
L_1992a25:
    R(15) = (uint32_t)(LD16((R(6)+0xaull)));
    R(0) = (uint32_t)(0xffffull);
    R(8) = LD64((R(6)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1992a6c; }
    goto L_1992a38;
L_1992a38:
    R(1) = (uint32_t)(LD32((R(3)+0x10ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = R(8);
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    rt_div_ip = 0x1992a43ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div64(c, R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = (R(5) & ~0xFFull) | (uint8_t)(CC_B(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1992a5a; }
    goto L_1992a55;
L_1992a55:
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1992a5d; }
    goto L_1992a5a;
L_1992a5a:
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1992a5d;
L_1992a5d:
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1992a68; }
    goto L_1992a62;
L_1992a62:
    R(2) = (uint32_t)(LD32((R(8)+0x1cull)));
    goto L_1992a98;
L_1992a68:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1992a98;
L_1992a6c:
    R(2) = (uint32_t)(LD32((R(3)+0x20ull)));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1992a91; }
    goto L_1992a75;
L_1992a75:
    R(9) = LD64((R(3)+0x18ull));
    goto L_1992a80;
L_1992a80:
    { uint64_t a_ = LD64((R(9)+R(1)*8)), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1992a8c; }
    goto L_1992a86;
L_1992a86:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1992a8aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1992a80; }
    goto L_1992a8c;
L_1992a8c:
    R(9) = (uint32_t)(LD16((R(6)+0x8ull)));
    goto L_1992a91;
L_1992a91:
    R(2) = (uint32_t)(LD32((R(8)+0xcull)));
    R(5) = (R(5) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1992a98;
L_1992a98:
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1992b8c; }
    goto L_1992aa1;
L_1992aa1:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1992b5e; }
    goto L_1992ab0;
L_1992ab0:
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); rt_setzf(&F, v_ == 0); if (v_) {
    R(10) = (uint32_t)(CTZ64(v_));
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1992b5e; }
    goto L_1992abe;
L_1992abe:
    R(0) = LDS64((R(4)+0x78ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(9) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    R(1) = (uint32_t)((R(10)+0x1ull));
    R(0) = LD64((R(0)));
    { uint64_t a_ = LD32((R(0)+R(10)*4)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)+R(10)*4), r_);
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(10) = (uint32_t)R(10); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(2) = (uint32_t)(0xffffull);
    if (CC_E(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = LD16((R(6)+0x8ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1992b11; }
    goto L_1992afc;
L_1992afc:
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(LD16((R(7)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(1));
    }
    ST16((R(7)+0xcull), (uint64_t)(uint16_t)R(0));
    goto L_1992b24;
L_1992b11:
    R(0) = (uint32_t)(LD16((R(7)+0xaull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    ST32((R(7)+0xcull), (uint64_t)(uint32_t)R(9));
    if (CC_B(&F)) {
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(1));
    }
    ST16((R(7)+0xaull), (uint64_t)(uint16_t)R(0));
    goto L_1992b24;
L_1992b24:
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1992b44; }
    goto L_1992b2a;
L_1992b2a:
    ST32((R(8)+0x1cull), (uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)(LD16((R(8)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(1));
    }
    ST16((R(8)+0xcull), (uint64_t)(uint16_t)R(0));
    goto L_1992be6;
L_1992b44:
    R(0) = (uint32_t)(LD16((R(8)+0xaull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    ST32((R(8)+0xcull), (uint64_t)(uint32_t)R(10));
    if (CC_B(&F)) {
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(1));
    }
    ST16((R(8)+0xaull), (uint64_t)(uint16_t)R(0));
    goto L_1992be6;
L_1992b5e:
    R(0) = LDS64((R(4)+0x80ull));
    R(1) = (R(12)+R(12)*2);
    x0_ = XLD((R(6)+0xfffffffffffffff8ull), 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = XLD((R(6)+0x8ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    XST((R(0)+R(1)*8), x0_, 16);
    x0_ = XLD((R(6)+0x18ull), 16);
    XST((R(0)+R(1)*8+0x10ull), x1_, 16);
    XST((R(0)+R(1)*8+0x20ull), x0_, 16);
    goto L_1992be6;
L_1992b8c:
    R(0) = (uint32_t)(0xffffull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1992bbb; }
    goto L_1992b96;
L_1992b96:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1992ba2; }
    goto L_1992b9c;
L_1992b9c:
    { uint64_t a_ = LD16((R(7)+0xeull)), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    ST16((R(7)+0xeull), r_);
    }
    goto L_1992bbb;
L_1992ba2:
    R(0) = LD64((R(7)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x160ull)); R(4) -= 8; STS64(R(4), 0x1992baeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(0xffffull);
    if (CC_NE(&F)) { goto L_1992bbb; }
    goto L_1992bb7;
L_1992bb7:
    { uint64_t a_ = LD16((R(7)+0x8ull)), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    ST16((R(7)+0x8ull), r_);
    }
    goto L_1992bbb;
L_1992bbb:
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1992be6; }
    goto L_1992bc0;
L_1992bc0:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = LD16((R(6)+0xaull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1992bcf; }
    goto L_1992bc6;
L_1992bc6:
    R(0) = LD64((R(6)));
    { uint64_t a_ = LD16((R(0)+0xeull)), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    ST16((R(0)+0xeull), r_);
    }
    goto L_1992be6;
L_1992bcf:
    R(7) = LD64((R(6)));
    R(1) = R(7);
    R(0) = LD64((R(7)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x160ull)); R(4) -= 8; STS64(R(4), 0x1992bdeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1992be6; }
    goto L_1992be2;
L_1992be2:
    { uint64_t a_ = LD16((R(7)+0x8ull)), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    ST16((R(7)+0x8ull), r_);
    }
    goto L_1992be6;
L_1992be6:
    R(5) = (uint32_t)(LDS32((R(4)+0x60ull)));
    { uint64_t a_ = R(6), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)(0x0ull);
    R(15) = (uint32_t)(0xffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = LDS32((R(4)+0x68ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1992c02ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1992990; }
    goto L_1992c08;
L_1992c08:
    R(14) = LDS64((R(4)+0x78ull));
    goto L_1992c0d;
L_1992c0d:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1992e7c; }
    goto L_1992c19;
L_1992c19:
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(11));
    goto L_1992c20;
L_1992c20:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    if (CC_BE(&F)) { goto L_1992c42; }
    goto L_1992c29;
L_1992c29:
    goto L_1992c30;
L_1992c30:
    R(0) = LD64((R(3)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    ST32((R(1)+R(0)+0x1cull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(3)+0x10ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(3)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1992c40ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1992c30; }
    goto L_1992c42;
L_1992c42:
    { uint64_t a_ = LD32((R(3)+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    if (CC_BE(&F)) { goto L_1992c65; }
    goto L_1992c4b;
L_1992c4b:
    goto L_1992c50;
L_1992c50:
    R(0) = LD64((R(3)+0x18ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = LD64((R(0)+R(1)*8));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(3)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1992c63ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1992c50; }
    goto L_1992c65;
L_1992c65:
    R(2) = (uint32_t)(LD32((R(14)+0x8ull)));
    R(8) = (R(4)+0x60ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x20ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x20ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = R(14);
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x1992c80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_18df770(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64((R(14)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0x80ull);
    R(1) = (R(0)+R(7)*4);
    R(4) -= 8; STS64(R(4), 0x1992c94ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1992e70; }
    goto L_1992ca3;
L_1992ca3:
    R(7) = LDS64((R(4)+0x80ull));
    R(10) = (R(7)+0x8ull);
    goto L_1992cb0;
L_1992cb0:
    R(9) = LD64((R(10)+0xfffffffffffffff8ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), b_ = LD16((R(10)+0x8ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1992ce3; }
    goto L_1992cbb;
L_1992cbb:
    R(1) = (uint32_t)(LD32((R(3)+0x10ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = R(9);
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    rt_div_ip = 0x1992cc6ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div64(c, R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(CC_B(&F));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1992cde; }
    goto L_1992cd8;
L_1992cd8:
    R(6) = (uint32_t)(LD32((R(9)+0x1cull)));
    goto L_1992d06;
L_1992cde:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_1992d06;
L_1992ce3:
    R(2) = (uint32_t)(LD32((R(3)+0x20ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1992cff; }
    goto L_1992ced;
L_1992ced:
    R(8) = LD64((R(3)+0x18ull));
    goto L_1992cf1;
L_1992cf1:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(8)+R(1)*8)), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1992cff; }
    goto L_1992cf9;
L_1992cf9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1992cfdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1992cf1; }
    goto L_1992cff;
L_1992cff:
    R(6) = (uint32_t)(LD32((R(9)+0xcull)));
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1992d06;
L_1992d06:
    R(14) = (uint32_t)(LD16((R(10)+0xaull)));
    R(0) = (uint32_t)(0xffffull);
    R(8) = LD64((R(10)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(14), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1992d3c; }
    goto L_1992d19;
L_1992d19:
    R(1) = (uint32_t)(LD32((R(3)+0x10ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = R(8);
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    rt_div_ip = 0x1992d24ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div64(c, R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = (R(5) & ~0xFFull) | (uint8_t)(CC_B(&F));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1992d65; }
    goto L_1992d36;
L_1992d36:
    R(11) = (uint32_t)(LD32((R(8)+0x1cull)));
    goto L_1992d65;
L_1992d3c:
    R(2) = (uint32_t)(LD32((R(3)+0x20ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1992d5e; }
    goto L_1992d46;
L_1992d46:
    R(11) = LD64((R(3)+0x18ull));
    goto L_1992d50;
L_1992d50:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD64((R(11)+R(0)*8)), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1992d5e; }
    goto L_1992d58;
L_1992d58:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1992d5cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1992d50; }
    goto L_1992d5e;
L_1992d5e:
    R(11) = (uint32_t)(LD32((R(8)+0xcull)));
    R(5) = (R(5) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1992d65;
L_1992d65:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1992e23; }
    goto L_1992d74;
L_1992d74:
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); rt_setzf(&F, v_ == 0); if (v_) {
    R(1) = (uint32_t)(CTZ64(v_));
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1992e23; }
    goto L_1992d80;
L_1992d80:
    R(2) = (uint32_t)(LDS32((R(4)+0x68ull)));
    R(7) = (uint32_t)(0x1ull);
    R(0) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(0)));
    { uint64_t a_ = LD32((R(0)+R(2)*4)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)+R(2)*4), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(15) = (uint32_t)(0xffffull);
    if (CC_E(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    }
    else { R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), b_ = LD16((R(10)+0x8ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1992dd2; }
    goto L_1992dbb;
L_1992dbb:
    ST32((R(9)+0x1cull), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)(LD16((R(9)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(2));
    }
    ST16((R(9)+0xcull), (uint64_t)(uint16_t)R(0));
    goto L_1992de7;
L_1992dd2:
    R(0) = (uint32_t)(LD16((R(9)+0xaull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    ST32((R(9)+0xcull), (uint64_t)(uint32_t)R(7));
    if (CC_B(&F)) {
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(2));
    }
    ST16((R(9)+0xaull), (uint64_t)(uint16_t)R(0));
    goto L_1992de7;
L_1992de7:
    R(7) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), b_ = (uint64_t)(uint16_t)R(14), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1992e0c; }
    goto L_1992df5;
L_1992df5:
    ST32((R(8)+0x1cull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD16((R(8)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(2));
    }
    ST16((R(8)+0xcull), (uint64_t)(uint16_t)R(0));
    goto L_1992e53;
L_1992e0c:
    R(0) = (uint32_t)(LD16((R(8)+0xaull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    ST32((R(8)+0xcull), (uint64_t)(uint32_t)R(1));
    if (CC_B(&F)) {
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(2));
    }
    ST16((R(8)+0xaull), (uint64_t)(uint16_t)R(0));
    goto L_1992e53;
L_1992e23:
    x0_ = XLD((R(10)+0xfffffffffffffff8ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(15) = (uint32_t)(0xffffull);
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    XST((R(7)+R(1)*8), x0_, 16);
    x1_ = XLD((R(10)+0x8ull), 16);
    XST((R(7)+R(1)*8+0x10ull), x1_, 16);
    x0_ = XLD((R(10)+0x18ull), 16);
    XST((R(7)+R(1)*8+0x20ull), x0_, 16);
    goto L_1992e53;
L_1992e53:
    { uint64_t a_ = R(10), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(11) = (uint32_t)(0x0ull);
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1992e61ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1992cb0; }
    goto L_1992e67;
L_1992e67:
    R(14) = LDS64((R(4)+0x78ull));
    R(7) = (uint32_t)(LDS32((R(4)+0x68ull)));
    goto L_1992e70;
L_1992e70:
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1992e76ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1992c20; }
    goto L_1992e7c;
L_1992e7c:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(11));
    if (CC_BE(&F)) { goto L_1992eee; }
    goto L_1992e85;
L_1992e85:
    goto L_1992e90;
L_1992e90:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(7), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(2) = (uint32_t)(LD16((R(7)+0xeull)));
    R(0) = (uint32_t)(LD16((R(7)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(14)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1992ebe; }
    goto L_1992ea9;
L_1992ea9:
    R(8) = (R(4)+0x68ull);
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(11));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1992ebbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_18df770(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1992ebe;
L_1992ebe:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = LD16((R(7)+0xeull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1992ee6; }
    goto L_1992ec8;
L_1992ec8:
    goto L_1992ed0;
L_1992ed0:
    R(1) = (uint32_t)(LD16((R(7)+0xcull)));
    R(0) = LD64((R(14)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(0)+R(1)*4)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)+R(1)*4), r_);
    }
    R(0) = (uint32_t)(LD16((R(7)+0xeull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1992ee4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1992ed0; }
    goto L_1992ee6;
L_1992ee6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(3)+0x10ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(3)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1992eecull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1992e90; }
    goto L_1992eee;
L_1992eee:
    { uint64_t a_ = LD32((R(3)+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(11));
    if (CC_BE(&F)) { goto L_1992f5d; }
    goto L_1992ef7;
L_1992ef7:
    goto L_1992f00;
L_1992f00:
    R(0) = LD64((R(3)+0x18ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(7) = LD64((R(0)+R(1)*8));
    R(2) = (uint32_t)(LD16((R(7)+0xaull)));
    R(0) = (uint32_t)(LD16((R(7)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(7)+0xcull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(14)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1992f33; }
    goto L_1992f1e;
L_1992f1e:
    R(8) = (R(4)+0x68ull);
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(11));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1992f30ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_18df770(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1992f33;
L_1992f33:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = LD16((R(7)+0x8ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1992f56; }
    goto L_1992f3d;
L_1992f3d:
    goto L_1992f40;
L_1992f40:
    R(1) = (uint32_t)(LD16((R(7)+0xaull)));
    R(0) = LD64((R(14)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(0)+R(1)*4)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)+R(1)*4), r_);
    }
    R(0) = (uint32_t)(LD16((R(7)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1992f54ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1992f40; }
    goto L_1992f56;
L_1992f56:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(3)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1992f5bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1992f00; }
    goto L_1992f5d;
L_1992f5d:
    R(3) = LDS64((R(4)+0x70ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1992f80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1992f80:
    STS64((R(4)+0x18ull), R(3));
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
    R(15) = (uint32_t)((R(2)+0xffffffffffffffffull));
    ST32((R(9)+0x8ull), 0x20ull);
    R(3) = R(8);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(15));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(6) = R(1);
    R(1) = LD64((R(9)));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0x80ull);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(14) = R(9);
    R(4) -= 8; STS64(R(4), 0x1992fcaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1993104; }
    goto L_1992fd5;
L_1992fd5:
    goto L_1992fe0;
L_1992fe0:
    R(0) = (uint32_t)(0x4ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(6)+R(1)*8+0x20ull));
    R(0) = LD64((R(6)+R(1)*8));
    R(0) = LD64((R(6)+R(1)*8+0x8ull));
    R(9) = LD64((R(6)+0x8ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(LD32((R(3)+0xcull)));
    R(0) = R(9);
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(10) = LD64((R(6)));
    R(12) = (uint32_t)(LD32((R(3)+0x10ull)));
    R(15) = (uint32_t)(LD32((R(9)+0x1cull)));
    rt_div_ip = 0x1993030ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(5) = (uint32_t)(LD32((R(10)+0x1cull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = R(0);
    R(0) = R(10);
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    rt_div_ip = 0x1993042ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19930e0; }
    goto L_199304e;
L_199304e:
    { uint64_t a_ = R(13), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19930db; }
    goto L_1993057;
L_1993057:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19930ad; }
    goto L_1993062;
L_1993062:
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); rt_setzf(&F, v_ == 0); if (v_) {
    R(2) = (uint32_t)(CTZ64(v_));
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19930ad; }
    goto L_199306a;
L_199306a:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((R(2)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    R(0) = LD64((R(14)));
    { uint64_t a_ = LD32((R(0)+R(2)*4)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)+R(2)*4), r_);
    }
    ST32((R(10)+0x1cull), (uint64_t)(uint32_t)R(5));
    R(0) = (uint32_t)(LD16((R(10)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(1));
    }
    ST16((R(10)+0xcull), (uint64_t)(uint16_t)R(0));
    ST32((R(9)+0x1cull), (uint64_t)(uint32_t)R(15));
    R(0) = (uint32_t)(LD16((R(9)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(1));
    }
    ST16((R(9)+0xcull), (uint64_t)(uint16_t)R(0));
    goto L_19930ea;
L_19930ad:
    x0_ = XLD((R(6)), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x1_ = XLD((R(6)+0x10ull), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    XST((R(0)+R(1)*8), x0_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(0)+R(1)*8+0x10ull), x1_, 16);
    XST((R(0)+R(1)*8+0x20ull), x0_, 16);
    goto L_19930ea;
L_19930db:
    { uint64_t a_ = LD16((R(10)+0xeull)), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    ST16((R(10)+0xeull), r_);
    }
    goto L_19930e0;
L_19930e0:
    { uint64_t a_ = R(13), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19930ea; }
    goto L_19930e5;
L_19930e5:
    { uint64_t a_ = LD16((R(9)+0xeull)), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    ST16((R(9)+0xeull), r_);
    }
    goto L_19930ea;
L_19930ea:
    R(15) = (uint32_t)(LDS32((R(4)+0x60ull)));
    { uint64_t a_ = R(6), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LDS32((R(4)+0x68ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x19930fbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1992fe0; }
    goto L_1993101;
L_1993101:
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1993104;
L_1993104:
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_199325f; }
    goto L_199310f;
L_199310f:
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(12));
    goto L_1993114;
L_1993114:
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    if (CC_BE(&F)) { goto L_1993132; }
    goto L_199311d;
L_199311d:
    goto L_1993120;
L_1993120:
    R(0) = LD64((R(3)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    ST32((R(1)+R(0)+0x1cull), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(3)+0xcull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(3)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1993130ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1993120; }
    goto L_1993132;
L_1993132:
    R(2) = (uint32_t)(LD32((R(14)+0x8ull)));
    R(8) = (R(4)+0x68ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x20ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = R(14);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x20ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x199314aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_18df770(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64((R(14)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0x80ull);
    R(1) = (R(0)+R(13)*4);
    R(4) -= 8; STS64(R(4), 0x199315eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1993253; }
    goto L_1993169;
L_1993169:
    R(8) = LDS64((R(4)+0x80ull));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_1993180;
L_1993180:
    R(9) = (uint32_t)(LD32((R(3)+0xcull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = LD64((R(8)));
    R(6) = LD64((R(8)+0x8ull));
    R(0) = R(7);
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(5) = (uint32_t)(LD32((R(3)+0x10ull)));
    R(10) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    rt_div_ip = 0x199319dull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div64(c, R(9)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = R(0);
    R(0) = R(6);
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    rt_div_ip = 0x19931abull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div64(c, R(9)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = (uint32_t)(LD32((R(6)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((~(uint64_t)(uint32_t)R(1)) & 0xFFFFFFFFull);
    R(2) = R(0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1993211; }
    goto L_19931be;
L_19931be:
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); rt_setzf(&F, v_ == 0); if (v_) {
    R(1) = (uint32_t)(CTZ64(v_));
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1993211; }
    goto L_19931c6;
L_19931c6:
    R(0) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(12), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19931d5; }
    goto L_19931d2;
L_19931d2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_19931d5;
L_19931d5:
    { uint64_t a_ = R(2), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19931dd; }
    goto L_19931da;
L_19931da:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_19931dd;
L_19931dd:
    R(0) = LD64((R(14)));
    R(2) = (uint32_t)((R(1)+R(13)));
    { uint64_t a_ = LD32((R(0)+R(2)*4)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)+R(2)*4), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)(LD16((R(7)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(2));
    }
    ST16((R(7)+0xcull), (uint64_t)(uint16_t)R(0));
    ST32((R(6)+0x1cull), (uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(LD16((R(6)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(2));
    }
    ST16((R(6)+0xcull), (uint64_t)(uint16_t)R(0));
    goto L_1993242;
L_1993211:
    x0_ = XLD((R(8)), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(1) = (R(0)+R(0)*2);
    R(0) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    XST((R(0)+R(1)*8), x0_, 16);
    x1_ = XLD((R(8)+0x10ull), 16);
    XST((R(0)+R(1)*8+0x10ull), x1_, 16);
    x0_ = XLD((R(8)+0x20ull), 16);
    XST((R(0)+R(1)*8+0x20ull), x0_, 16);
    goto L_1993242;
L_1993242:
    { uint64_t a_ = R(8), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x199324aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1993180; }
    goto L_1993250;
L_1993250:
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1993253;
L_1993253:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1993259ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1993114; }
    goto L_199325f;
L_199325f:
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(12));
    if (CC_BE(&F)) { goto L_19932ce; }
    goto L_1993268;
L_1993268:
    goto L_1993270;
L_1993270:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(7), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(2) = (uint32_t)(LD16((R(7)+0xeull)));
    R(0) = (uint32_t)(LD16((R(7)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(14)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_199329b; }
    goto L_1993289;
L_1993289:
    R(8) = (R(4)+0x68ull);
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(12));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x199329bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_18df770(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_199329b;
L_199329b:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint16_t)R(12), b_ = LD16((R(7)+0xeull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19932c6; }
    goto L_19932a5;
L_19932a5:
    goto L_19932b0;
L_19932b0:
    R(1) = (uint32_t)(LD16((R(7)+0xcull)));
    R(0) = LD64((R(14)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(0)+R(1)*4)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)+R(1)*4), r_);
    }
    R(0) = (uint32_t)(LD16((R(7)+0xeull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x19932c4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_19932b0; }
    goto L_19932c6;
L_19932c6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(3)+0xcull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(3)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x19932ccull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1993270; }
    goto L_19932ce;
L_19932ce:
    R(3) = LDS64((R(4)+0x70ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_19932f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_19932f0:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x20ull), R(9));
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = R(1);
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(11));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(2)+0xffffffffffffffffull));
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(1));
    R(3) = R(8);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(10) = (uint32_t)(0xffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1993689; }
    goto L_199333d;
L_199333d:
    goto L_1993340;
L_1993340:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(14)+R(1)*8+0x20ull));
    R(0) = LD64((R(14)+R(1)*8));
    R(0) = LD64((R(14)+R(1)*8+0x8ull));
    R(13) = (uint32_t)(LD16((R(14)+0x10ull)));
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(6) = LD64((R(14)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = (uint64_t)(uint16_t)R(13), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19933ad; }
    goto L_1993383;
L_1993383:
    R(1) = (uint32_t)(LD32((R(3)+0x10ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = R(6);
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    rt_div_ip = 0x199338eull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div64(c, R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(CC_B(&F));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19933d5; }
    goto L_19933a7;
L_19933a7:
    R(11) = (uint32_t)(LD32((R(6)+0x1cull)));
    goto L_19933d5;
L_19933ad:
    R(2) = (uint32_t)(LD32((R(3)+0x20ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19933ce; }
    goto L_19933b7;
L_19933b7:
    R(8) = LD64((R(3)+0x18ull));
    goto L_19933c0;
L_19933c0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD64((R(8)+R(0)*8)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19933ce; }
    goto L_19933c8;
L_19933c8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x19933ccull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_19933c0; }
    goto L_19933ce;
L_19933ce:
    R(11) = (uint32_t)(LD32((R(6)+0xcull)));
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_19933d5;
L_19933d5:
    R(5) = (uint32_t)(LD16((R(14)+0x12ull)));
    R(7) = LD64((R(14)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = (uint64_t)(uint16_t)R(5), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1993417; }
    goto L_19933e4;
L_19933e4:
    R(1) = (uint32_t)(LD32((R(3)+0x10ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = R(7);
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    rt_div_ip = 0x19933efull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div64(c, R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(CC_B(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1993406; }
    goto L_1993401;
L_1993401:
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1993409; }
    goto L_1993406;
L_1993406:
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1993409;
L_1993409:
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1993413; }
    goto L_199340e;
L_199340e:
    R(2) = (uint32_t)(LD32((R(7)+0x1cull)));
    goto L_1993436;
L_1993413:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1993436;
L_1993417:
    R(2) = (uint32_t)(LD32((R(3)+0x20ull)));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1993430; }
    goto L_1993420;
L_1993420:
    R(8) = LD64((R(3)+0x18ull));
    goto L_1993424;
L_1993424:
    { uint64_t a_ = LD64((R(8)+R(1)*8)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1993430; }
    goto L_199342a;
L_199342a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x199342eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1993424; }
    goto L_1993430;
L_1993430:
    R(2) = (uint32_t)(LD32((R(7)+0xcull)));
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1993436;
L_1993436:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1993569; }
    goto L_199343f;
L_199343f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_199352e; }
    goto L_199344e;
L_199344e:
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); rt_setzf(&F, v_ == 0); if (v_) {
    R(9) = (uint32_t)(CTZ64(v_));
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_199352e; }
    goto L_199345c;
L_199345c:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((R(9)+0x1ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(10) = (uint32_t)(0xffffull);
    if (CC_E(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = (uint64_t)(uint16_t)R(13), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19934a1; }
    goto L_199348d;
L_199348d:
    ST32((R(6)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(6)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(1));
    }
    ST16((R(6)+0xcull), (uint64_t)(uint16_t)R(0));
    goto L_19934b3;
L_19934a1:
    ST32((R(6)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(6)+0xaull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(1));
    }
    ST16((R(6)+0xaull), (uint64_t)(uint16_t)R(0));
    goto L_19934b3;
L_19934b3:
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = (uint64_t)(uint16_t)R(5), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19934ce; }
    goto L_19934b9;
L_19934b9:
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(LD16((R(7)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(1));
    }
    ST16((R(7)+0xcull), (uint64_t)(uint16_t)R(0));
    goto L_19934e1;
L_19934ce:
    R(0) = (uint32_t)(LD16((R(7)+0xaull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    ST32((R(7)+0xcull), (uint64_t)(uint32_t)R(8));
    if (CC_B(&F)) {
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(1));
    }
    ST16((R(7)+0xaull), (uint64_t)(uint16_t)R(0));
    goto L_19934e1;
L_19934e1:
    R(8) = LDS64((R(4)+0x98ull));
    x0_ = XLD((R(14)), 16);
    R(0) = LDS64((R(4)+0x88ull));
    x1_ = XLD((R(14)+0x10ull), 16);
    R(0) = LD64((R(0)));
    R(2) = (R(0)+R(9)*4);
    R(0) = (uint32_t)(LD32((R(0)+R(9)*4)));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(8)+R(1)*8), x0_, 16);
    x0_ = XLD((R(14)+0x20ull), 16);
    XST((R(8)+R(1)*8+0x10ull), x1_, 16);
    XST((R(8)+R(1)*8+0x20ull), x0_, 16);
    { uint64_t a_ = LD32((R(2))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(2)), r_);
    }
    R(8) = (uint32_t)(LDS32((R(4)+0x70ull)));
    goto L_1993667;
L_199352e:
    x0_ = XLD((R(14)), 16);
    R(8) = (uint32_t)(LDS32((R(4)+0x70ull)));
    x1_ = XLD((R(14)+0x10ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = (R(0)+R(0)*2);
    R(0) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    XST((R(0)+R(1)*8), x0_, 16);
    x0_ = XLD((R(14)+0x20ull), 16);
    XST((R(0)+R(1)*8+0x10ull), x1_, 16);
    XST((R(0)+R(1)*8+0x20ull), x0_, 16);
    goto L_1993661;
L_1993569:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19935b7; }
    goto L_199356e;
L_199356e:
    R(10) = (uint32_t)(0xffffull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = (uint64_t)(uint16_t)R(13), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_199358d; }
    goto L_199357a;
L_199357a:
    R(0) = (uint32_t)(LD16((R(6)+0xeull)));
    R(1) = (uint32_t)(LD16((R(6)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(6)+0xeull), (uint64_t)(uint16_t)R(0));
    goto L_1993609;
L_199358d:
    R(0) = LD64((R(6)));
    R(2) = R(14);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x158ull)); R(4) -= 8; STS64(R(4), 0x199359cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1993654; }
    goto L_19935a4;
L_19935a4:
    R(0) = (uint32_t)(LD16((R(6)+0x8ull)));
    R(1) = (uint32_t)(LD16((R(6)+0xaull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(6)+0x8ull), (uint64_t)(uint16_t)R(0));
    goto L_1993603;
L_19935b7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1993654; }
    goto L_19935c0;
L_19935c0:
    R(10) = (uint32_t)(0xffffull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = (uint64_t)(uint16_t)R(5), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19935df; }
    goto L_19935cc;
L_19935cc:
    R(0) = (uint32_t)(LD16((R(7)+0xeull)));
    R(1) = (uint32_t)(LD16((R(7)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(7)+0xeull), (uint64_t)(uint16_t)R(0));
    goto L_1993609;
L_19935df:
    R(0) = LD64((R(7)));
    R(2) = R(14);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x158ull)); R(4) -= 8; STS64(R(4), 0x19935eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1993654; }
    goto L_19935f2;
L_19935f2:
    R(0) = (uint32_t)(LD16((R(7)+0x8ull)));
    R(1) = (uint32_t)(LD16((R(7)+0xaull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(7)+0x8ull), (uint64_t)(uint16_t)R(0));
    goto L_1993603;
L_1993603:
    R(10) = (uint32_t)(0xffffull);
    goto L_1993609;
L_1993609:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1993654; }
    goto L_199360e;
L_199360e:
    x0_ = XLD((R(14)), 16);
    R(0) = LDS64((R(4)+0x88ull));
    x1_ = XLD((R(14)+0x10ull), 16);
    R(8) = (uint32_t)(LDS32((R(4)+0x70ull)));
    R(0) = LD64((R(0)));
    R(2) = (R(0)+R(1)*4);
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4)));
    R(1) = (R(0)+R(0)*2);
    R(0) = LDS64((R(4)+0x98ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(0)+R(1)*8), x0_, 16);
    x0_ = XLD((R(14)+0x20ull), 16);
    XST((R(0)+R(1)*8+0x10ull), x1_, 16);
    XST((R(0)+R(1)*8+0x20ull), x0_, 16);
    { uint64_t a_ = LD32((R(2))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(2)), r_);
    }
    goto L_1993667;
L_1993654:
    R(8) = (uint32_t)(LDS32((R(4)+0x70ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(8));
    goto L_1993661;
L_1993661:
    R(10) = (uint32_t)(0xffffull);
    goto L_1993667;
L_1993667:
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    { uint64_t a_ = R(14), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(1) = (uint32_t)(LDS32((R(4)+0x24ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)(0x0ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0x78ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1993683ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1993340; }
    goto L_1993689;
L_1993689:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19938a6; }
    goto L_1993695;
L_1993695:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    if (CC_BE(&F)) { goto L_19936b2; }
    goto L_199369e;
L_199369e:
    goto L_19936a0;
L_19936a0:
    R(0) = LD64((R(3)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    ST32((R(1)+R(0)+0x1cull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(3)+0x10ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(3)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x19936b0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_19936a0; }
    goto L_19936b2;
L_19936b2:
    { uint64_t a_ = LD32((R(3)+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    if (CC_BE(&F)) { goto L_19936d5; }
    goto L_19936bb;
L_19936bb:
    goto L_19936c0;
L_19936c0:
    R(0) = LD64((R(3)+0x18ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = LD64((R(0)+R(1)*8));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(3)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x19936d3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_19936c0; }
    goto L_19936d5;
L_19936d5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x20ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1993895; }
    goto L_19936e5;
L_19936e5:
    R(13) = LDS64((R(4)+0x90ull));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(8) = R(13);
    R(12) = (uint32_t)(0xffffull);
    goto L_1993700;
L_1993700:
    R(9) = LD64((R(8)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(12), b_ = LD16((R(8)+0x10ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1993735; }
    goto L_199370a;
L_199370a:
    R(1) = (uint32_t)(LD32((R(3)+0x10ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = R(9);
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    rt_div_ip = 0x1993715ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div64(c, R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = R(0);
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(CC_B(&F));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1993730; }
    goto L_199372a;
L_199372a:
    R(7) = (uint32_t)(LD32((R(9)+0x1cull)));
    goto L_1993758;
L_1993730:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_1993758;
L_1993735:
    R(2) = (uint32_t)(LD32((R(3)+0x20ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1993751; }
    goto L_199373f;
L_199373f:
    R(10) = LD64((R(3)+0x18ull));
    goto L_1993743;
L_1993743:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(10)+R(1)*8)), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1993751; }
    goto L_199374b;
L_199374b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x199374full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1993743; }
    goto L_1993751;
L_1993751:
    R(7) = (uint32_t)(LD32((R(9)+0xcull)));
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1993758;
L_1993758:
    R(10) = LD64((R(8)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(12), b_ = LD16((R(8)+0x12ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_199378d; }
    goto L_1993763;
L_1993763:
    R(1) = (uint32_t)(LD32((R(3)+0x10ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = R(10);
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    rt_div_ip = 0x199376eull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div64(c, R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = R(0);
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(CC_B(&F));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1993789; }
    goto L_1993783;
L_1993783:
    R(2) = (uint32_t)(LD32((R(10)+0x1cull)));
    goto L_19937b5;
L_1993789:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19937b5;
L_199378d:
    R(2) = (uint32_t)(LD32((R(3)+0x20ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19937ae; }
    goto L_1993797;
L_1993797:
    R(11) = LD64((R(3)+0x18ull));
    goto L_19937a0;
L_19937a0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD64((R(11)+R(0)*8)), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19937ae; }
    goto L_19937a8;
L_19937a8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x19937acull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_19937a0; }
    goto L_19937ae;
L_19937ae:
    R(2) = (uint32_t)(LD32((R(10)+0xcull)));
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_19937b5;
L_19937b5:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1993856; }
    goto L_19937c3;
L_19937c3:
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); rt_setzf(&F, v_ == 0); if (v_) {
    R(10) = (uint32_t)(CTZ64(v_));
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1993856; }
    goto L_19937d1;
L_19937d1:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(12), b_ = LD16((R(8)+0x10ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19937fa; }
    goto L_19937f4;
L_19937f4:
    ST32((R(9)+0x1cull), (uint64_t)(uint32_t)R(0));
    goto L_19937fe;
L_19937fa:
    ST32((R(9)+0xcull), (uint64_t)(uint32_t)R(0));
    goto L_19937fe;
L_19937fe:
    R(0) = LD64((R(8)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(12), b_ = LD16((R(8)+0x12ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_199380e; }
    goto L_1993809;
L_1993809:
    ST32((R(0)+0x1cull), (uint64_t)(uint32_t)R(1));
    goto L_1993811;
L_199380e:
    ST32((R(0)+0xcull), (uint64_t)(uint32_t)R(1));
    goto L_1993811;
L_1993811:
    x0_ = XLD((R(8)), 16);
    R(0) = LDS64((R(4)+0x88ull));
    R(1) = (uint32_t)((R(10)+R(15)));
    R(0) = LD64((R(0)));
    R(2) = (R(0)+R(1)*4);
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4)));
    R(1) = (R(0)+R(0)*2);
    R(0) = LDS64((R(4)+0x98ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(0)+R(1)*8), x0_, 16);
    x1_ = XLD((R(8)+0x10ull), 16);
    XST((R(0)+R(1)*8+0x10ull), x1_, 16);
    x0_ = XLD((R(8)+0x20ull), 16);
    XST((R(0)+R(1)*8+0x20ull), x0_, 16);
    { uint64_t a_ = LD32((R(2))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(2)), r_);
    }
    goto L_1993881;
L_1993856:
    x0_ = XLD((R(8)), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    XST((R(13)+R(1)*8), x0_, 16);
    x1_ = XLD((R(8)+0x10ull), 16);
    XST((R(13)+R(1)*8+0x10ull), x1_, 16);
    x0_ = XLD((R(8)+0x20ull), 16);
    XST((R(13)+R(1)*8+0x20ull), x0_, 16);
    goto L_1993881;
L_1993881:
    { uint64_t a_ = R(8), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(11) = (uint32_t)(0x0ull);
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x199388full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1993700; }
    goto L_1993895;
L_1993895:
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x199389aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1993695; }
    goto L_19938a0;
L_19938a0:
    R(0) = (uint32_t)(LDS32((R(4)+0x70ull)));
    goto L_19938a9;
L_19938a6:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_19938a9;
L_19938a9:
    R(3) = LDS64((R(4)+0x80ull));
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_19938d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_19938d0:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x20ull), R(9));
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(13) = LDS64((R(4)+0x70ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(11) = R(8);
    R(10) = R(1);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((R(2)+0xffffffffffffffffull));
    STS32((R(4)), (uint64_t)(uint32_t)R(1));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(2));
    R(12) = R(9);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1993ab7; }
    goto L_199391b;
L_199391b:
    goto L_1993920;
L_1993920:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(10)+R(1)*8+0x20ull));
    R(0) = LD64((R(10)+R(1)*8));
    R(0) = LD64((R(10)+R(1)*8+0x8ull));
    R(3) = LD64((R(10)+0x8ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(LD32((R(11)+0xcull)));
    R(0) = R(3);
    { uint64_t a_ = R(0), b_ = LD64((R(11))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(9) = LD64((R(10)));
    R(5) = (uint32_t)(LD32((R(11)+0x10ull)));
    R(12) = (uint32_t)(LD32((R(3)+0x1cull)));
    rt_div_ip = 0x199396dull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(15) = (uint32_t)(LD32((R(9)+0x1cull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = R(0);
    R(0) = R(9);
    { uint64_t a_ = R(0), b_ = LD64((R(11))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    rt_div_ip = 0x199397full; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div64(c, R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1993a38; }
    goto L_199398b;
L_199398b:
    { uint64_t a_ = R(14), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1993a22; }
    goto L_1993994;
L_1993994:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19939f1; }
    goto L_19939a0;
L_19939a0:
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); rt_setzf(&F, v_ == 0); if (v_) {
    R(2) = (uint32_t)(CTZ64(v_));
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19939f1; }
    goto L_19939a8;
L_19939a8:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((R(2)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    ST32((R(9)+0x1cull), (uint64_t)(uint32_t)R(15));
    R(0) = (uint32_t)(LD16((R(9)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(1));
    }
    ST16((R(9)+0xcull), (uint64_t)(uint16_t)R(0));
    ST32((R(3)+0x1cull), (uint64_t)(uint32_t)R(12));
    R(0) = (uint32_t)(LD16((R(3)+0xcull)));
    R(12) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(1));
    }
    ST16((R(3)+0xcull), (uint64_t)(uint16_t)R(0));
    R(0) = LD64((R(12)));
    R(2) = (R(0)+R(2)*4);
    goto L_1993a60;
L_19939f1:
    x0_ = XLD((R(10)), 16);
    R(2) = (uint32_t)(LDS32((R(4)+0x50ull)));
    x1_ = XLD((R(10)+0x10ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    XST((R(13)+R(1)*8), x0_, 16);
    x0_ = XLD((R(10)+0x20ull), 16);
    XST((R(13)+R(1)*8+0x10ull), x1_, 16);
    XST((R(13)+R(1)*8+0x20ull), x0_, 16);
    goto L_1993a9c;
L_1993a22:
    R(0) = (uint32_t)(LD16((R(9)+0xeull)));
    R(1) = (uint32_t)(LD16((R(9)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(9)+0xeull), (uint64_t)(uint16_t)R(0));
    goto L_1993a4e;
L_1993a38:
    { uint64_t a_ = R(14), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1993a92; }
    goto L_1993a3d;
L_1993a3d:
    R(0) = (uint32_t)(LD16((R(3)+0xeull)));
    R(1) = (uint32_t)(LD16((R(3)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(3)+0xeull), (uint64_t)(uint16_t)R(0));
    goto L_1993a4e;
L_1993a4e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1993a92; }
    goto L_1993a53;
L_1993a53:
    R(12) = LDS64((R(4)+0x68ull));
    R(0) = LD64((R(12)));
    R(2) = (R(0)+R(1)*4);
    goto L_1993a60;
L_1993a60:
    R(0) = (uint32_t)(LD32((R(2))));
    x0_ = XLD((R(10)), 16);
    x1_ = XLD((R(10)+0x10ull), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(0)+R(1)*8), x0_, 16);
    x0_ = XLD((R(10)+0x20ull), 16);
    XST((R(0)+R(1)*8+0x10ull), x1_, 16);
    XST((R(0)+R(1)*8+0x20ull), x0_, 16);
    { uint64_t a_ = LD32((R(2))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(2)), r_);
    }
    R(2) = (uint32_t)(LDS32((R(4)+0x50ull)));
    goto L_1993aa1;
L_1993a92:
    R(2) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(2));
    goto L_1993a9c;
L_1993a9c:
    R(12) = LDS64((R(4)+0x68ull));
    goto L_1993aa1;
L_1993aa1:
    R(1) = (uint32_t)(LDS32((R(4))));
    { uint64_t a_ = R(10), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LDS32((R(4)+0x58ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1993aaeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1993920; }
    goto L_1993ab4;
L_1993ab4:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1993ab7;
L_1993ab7:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1993bec; }
    goto L_1993ac2;
L_1993ac2:
    { uint64_t a_ = LD32((R(11)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    if (CC_BE(&F)) { goto L_1993ae4; }
    goto L_1993acc;
L_1993acc:
    goto L_1993ad0;
L_1993ad0:
    R(0) = LD64((R(11)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    ST32((R(1)+R(0)+0x1cull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(11)+0xcull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(11)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1993ae2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1993ad0; }
    goto L_1993ae4;
L_1993ae4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x20ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1993bdc; }
    goto L_1993af3;
L_1993af3:
    R(8) = R(13);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_1993b00;
L_1993b00:
    R(10) = (uint32_t)(LD32((R(11)+0xcull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = LD64((R(8)));
    R(1) = LD64((R(8)+0x8ull));
    R(0) = R(5);
    { uint64_t a_ = R(0), b_ = LD64((R(11))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(7) = (uint32_t)(LD32((R(11)+0x10ull)));
    R(9) = (uint32_t)(LD32((R(5)+0x1cull)));
    rt_div_ip = 0x1993b1bull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div64(c, R(10)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = R(0);
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = LD64((R(11))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    rt_div_ip = 0x1993b29ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div64(c, R(10)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (uint32_t)(LD32((R(1)+0x1cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(10) = R(0);
    R(1) = (uint32_t)((~(uint64_t)(uint32_t)R(1)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1993ba0; }
    goto L_1993b3d;
L_1993b3d:
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); rt_setzf(&F, v_ == 0); if (v_) {
    R(1) = (uint32_t)(CTZ64(v_));
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1993ba0; }
    goto L_1993b45;
L_1993b45:
    R(0) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(14), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1993b54; }
    goto L_1993b51;
L_1993b51:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1993b54;
L_1993b54:
    { uint64_t a_ = R(10), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1993b5b; }
    goto L_1993b59;
L_1993b59:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_1993b5b;
L_1993b5b:
    ST32((R(5)+0x1cull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(8)+0x8ull));
    ST32((R(0)+0x1cull), (uint64_t)(uint32_t)R(2));
    R(0) = LD64((R(12)));
    x0_ = XLD((R(8)), 16);
    R(2) = (R(0)+R(1)*4);
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4)));
    R(1) = (R(0)+R(0)*2);
    R(0) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(0)+R(1)*8), x0_, 16);
    x1_ = XLD((R(8)+0x10ull), 16);
    XST((R(0)+R(1)*8+0x10ull), x1_, 16);
    x0_ = XLD((R(8)+0x20ull), 16);
    XST((R(0)+R(1)*8+0x20ull), x0_, 16);
    { uint64_t a_ = LD32((R(2))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(2)), r_);
    }
    goto L_1993bcb;
L_1993ba0:
    x0_ = XLD((R(8)), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    XST((R(13)+R(1)*8), x0_, 16);
    x1_ = XLD((R(8)+0x10ull), 16);
    XST((R(13)+R(1)*8+0x10ull), x1_, 16);
    x0_ = XLD((R(8)+0x20ull), 16);
    XST((R(13)+R(1)*8+0x20ull), x0_, 16);
    goto L_1993bcb;
L_1993bcb:
    { uint64_t a_ = R(8), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1993bd3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1993b00; }
    goto L_1993bd9;
L_1993bd9:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1993bdc;
L_1993bdc:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1993be0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1993ac2; }
    goto L_1993be6;
L_1993be6:
    R(0) = (uint32_t)(LDS32((R(4)+0x50ull)));
    goto L_1993bee;
L_1993bec:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1993bee;
L_1993bee:
    R(3) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(4), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1993c10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_1993c10:
    ST64((R(1)+0x18ull), R(2));
    R(0) = 0x1d37a10ull;
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)+0x28ull), 0x1ull);
    ST64((R(1)+0x20ull), R(2));
    ST64((R(1)+0x98ull), R(2));
    ST64((R(1)+0xa0ull), R(2));
    ST64((R(1)), R(0));
    R(0) = R(1);
    ST16((R(1)+0xa8ull), 0x1ull);
    ST32((R(1)+0xacull), (uint64_t)(uint32_t)R(2));
    ST64((R(1)+0xb0ull), R(2));
    ST64((R(1)+0xb8ull), R(2));
    ST64((R(1)+0xc0ull), R(2));
    ST64((R(1)+0xc8ull), R(2));
    ST64((R(1)+0xd0ull), R(2));
    ST64((R(1)+0xd8ull), R(2));
    ST64((R(1)+0xe0ull), R(2));
    ST64((R(1)+0xe8ull), R(2));
    ST64((R(1)+0xf0ull), R(2));
    ST64((R(1)+0xf8ull), R(2));
    ST64((R(1)+0x100ull), R(2));
    ST64((R(1)+0x108ull), R(2));
    ST64((R(1)+0x110ull), R(2));
    ST64((R(1)+0x118ull), R(2));
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_1993cb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_1993cb0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(1);
    ST64((R(1)), R(0));
    ST64((R(1)+0x2e38ull), R(0));
    ST32((R(1)+0x2e40ull), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0x2e30ull), R(2));
    ST64((R(1)+0x2e48ull), R(0));
    ST64((R(1)+0x2e50ull), R(0));
    ST64((R(1)+0x2e58ull), R(2));
    ST64((R(1)+0x2e68ull), R(0));
    ST32((R(1)+0x2e70ull), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0x2e60ull), R(2));
    ST32((R(1)+0x2e78ull), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0x2e80ull), R(0));
    ST64((R(1)+0x2e90ull), R(0));
    ST64((R(1)+0x2e98ull), R(0));
    ST64((R(1)+0x2ea0ull), R(0));
    ST64((R(1)+0x2ea8ull), R(0));
    { uint64_t a_ = R(1), b_ = 0x2eb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(1)), R(0));
    ST64((R(1)+0x8ull), R(0));
    ST64((R(3)+0x2f20ull), R(0));
    ST64((R(3)+0x2f28ull), R(0));
    ST64((R(3)+0x2f30ull), R(0));
    ST64((R(3)+0x2f38ull), R(0));
    ST64((R(3)+0x2f40ull), R(0));
    ST64((R(3)+0x2f48ull), R(0));
    ST64((R(3)+0x2f50ull), R(0));
    ST64((R(3)+0x2f58ull), R(0));
    ST64((R(3)+0x2f60ull), R(0));
    ST64((R(3)+0x2f68ull), R(0));
    ST64((R(3)+0x2f70ull), R(0));
    ST64((R(3)+0x2f78ull), R(0));
    ST64((R(3)+0x2f80ull), R(0));
    ST64((R(3)+0x2f88ull), R(0));
    ST64((R(3)+0x2f90ull), R(0));
    ST64((R(3)+0x2f98ull), R(0));
    ST64((R(3)+0x2fb0ull), R(0));
    ST64((R(3)+0x2fb8ull), R(0));
    ST32((R(3)+0x2fc8ull), (uint64_t)(uint32_t)R(0));
    ST64((R(3)+0x2fd0ull), R(0));
    ST32((R(3)+0x2fd8ull), (uint64_t)(uint32_t)R(0));
    ST64((R(3)+0x2fe8ull), R(0));
    ST64((R(3)+0x2ff8ull), R(0));
    ST64((R(3)+0x3000ull), R(0));
    ST64((R(3)+0x3008ull), R(0));
    ST64((R(3)+0x3010ull), R(0));
    ST64((R(3)+0x3018ull), R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1993e09; }
    goto L_1993dff;
L_1993dff:
    R(2) = (uint32_t)(0x200ull);
    R(4) -= 8; STS64(R(4), 0x1993e09ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_18c0bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1993e09;
L_1993e09:
    R(0) = (uint32_t)(LD32((R(3)+0x2e9cull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1993e2b; }
    goto L_1993e1a;
L_1993e1a:
    R(2) = (uint32_t)(0x80ull);
    R(1) = (R(3)+0x2e90ull);
    R(4) -= 8; STS64(R(4), 0x1993e2bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_18c0bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1993e2b;
L_1993e2b:
    R(0) = R(3);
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

void F_1993e40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_1993e40:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1d37a10ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x11cull)));
    R(7) = LD64((R(1)+0x110ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1993e86; }
    goto L_1993e6b;
L_1993e6b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1993e86; }
    goto L_1993e6f;
L_1993e6f:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1993e86; }
    goto L_1993e74;
L_1993e74:
    R(4) -= 8; STS64(R(4), 0x1993e79ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1993e86ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1993e86;
L_1993e86:
    R(0) = (uint32_t)(LD32((R(3)+0x10cull)));
    R(7) = LD64((R(3)+0x100ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1993eb5; }
    goto L_1993e9a;
L_1993e9a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1993eb5; }
    goto L_1993e9e;
L_1993e9e:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1993eb5; }
    goto L_1993ea3;
L_1993ea3:
    R(4) -= 8; STS64(R(4), 0x1993ea8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1993eb5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1993eb5;
L_1993eb5:
    R(0) = (uint32_t)(LD32((R(3)+0xfcull)));
    R(7) = LD64((R(3)+0xf0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1993ee4; }
    goto L_1993ec9;
L_1993ec9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1993ee4; }
    goto L_1993ecd;
L_1993ecd:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1993ee4; }
    goto L_1993ed2;
L_1993ed2:
    R(4) -= 8; STS64(R(4), 0x1993ed7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1993ee4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1993ee4;
L_1993ee4:
    R(0) = (uint32_t)(LD32((R(3)+0xecull)));
    R(7) = LD64((R(3)+0xe0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1993f13; }
    goto L_1993ef8;
L_1993ef8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1993f13; }
    goto L_1993efc;
L_1993efc:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1993f13; }
    goto L_1993f01;
L_1993f01:
    R(4) -= 8; STS64(R(4), 0x1993f06ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1993f13ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1993f13;
L_1993f13:
    R(0) = (uint32_t)(LD32((R(3)+0xdcull)));
    R(7) = LD64((R(3)+0xd0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1993f42; }
    goto L_1993f27;
L_1993f27:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1993f42; }
    goto L_1993f2b;
L_1993f2b:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1993f42; }
    goto L_1993f30;
L_1993f30:
    R(4) -= 8; STS64(R(4), 0x1993f35ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1993f42ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1993f42;
L_1993f42:
    R(0) = (uint32_t)(LD32((R(3)+0xccull)));
    R(7) = LD64((R(3)+0xc0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1993f71; }
    goto L_1993f56;
L_1993f56:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1993f71; }
    goto L_1993f5a;
L_1993f5a:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1993f71; }
    goto L_1993f5f;
L_1993f5f:
    R(4) -= 8; STS64(R(4), 0x1993f64ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1993f71ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1993f71;
L_1993f71:
    R(0) = (uint32_t)(LD32((R(3)+0xbcull)));
    R(7) = LD64((R(3)+0xb0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1993fa0; }
    goto L_1993f85;
L_1993f85:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1993fa0; }
    goto L_1993f89;
L_1993f89:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1993fa0; }
    goto L_1993f8e;
L_1993f8e:
    R(4) -= 8; STS64(R(4), 0x1993f93ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1993fa0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1993fa0;
L_1993fa0:
    R(0) = 0x1d37890ull;
    ST64((R(3)), R(0));
    R(0) = (uint32_t)(LD32((R(3)+0xa4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1993fd9; }
    goto L_1993fb7;
L_1993fb7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1993fd9; }
    goto L_1993fbb;
L_1993fbb:
    R(3) = LD64((R(3)+0x98ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1993fd9; }
    goto L_1993fc7;
L_1993fc7:
    R(4) -= 8; STS64(R(4), 0x1993fccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1993fd9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1993fd9;
L_1993fd9:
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

void F_1993ff0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_1993ff0:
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
    R(0) = 0x1d37e08ull;
    R(15) = R(1);
    R(14) = (R(1)+0x80ull);
    ST64((R(1)), R(0));
    R(7) = (R(14)+0x1cull);
    R(5) = (uint32_t)(0x2ull);
    R(13) = 0x1d37df8ull;
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1994040;
L_1994040:
    { uint64_t a_ = R(5), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(5) = r_;
    }
    ST64((R(14)+0xffffffffffffffd8ull), R(13));
    R(7) = (R(7)+0xffffffffffffffd8ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(14) = (R(14)+0xffffffffffffffd8ull);
    { uint64_t a_ = LD32((R(7)+0xfffffffffffffffcull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1994088; }
    goto L_1994057;
L_1994057:
    goto L_1994060;
L_1994060:
    R(0) = LD64((R(7)+0xfffffffffffffff4ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(6) = LD64((R(0)+R(1)*8));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1994081; }
    goto L_199406f;
L_199406f:
    R(4) -= 8; STS64(R(4), 0x1994074ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1994081ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1994081;
L_1994081:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(7)+0xfffffffffffffffcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1994086ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1994060; }
    goto L_1994088;
L_1994088:
    ST32((R(7)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(12));
    ST64((R(7)+0xffffffffffffffecull), R(12));
    ST32((R(7)+0x4ull), (uint64_t)(uint32_t)R(12));
    R(0) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19940bc; }
    goto L_199409d;
L_199409d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_19940bc; }
    goto L_19940a1;
L_19940a1:
    R(3) = LD64((R(7)+0xfffffffffffffff4ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19940bc; }
    goto L_19940aa;
L_19940aa:
    R(4) -= 8; STS64(R(4), 0x19940afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19940bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_19940bc;
L_19940bc:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x19940bfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1994040; }
    goto L_19940c5;
L_19940c5:
    R(1) = (R(15)+0x8ull);
    ST64((R(15)+0x8ull), R(13));
    R(4) -= 8; STS64(R(4), 0x19940d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_19a95e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(15)+0x24ull)));
    R(7) = LD64((R(15)+0x18ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19940fc; }
    goto L_19940e1;
L_19940e1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_19940fc; }
    goto L_19940e5;
L_19940e5:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19940fc; }
    goto L_19940ea;
L_19940ea:
    R(4) -= 8; STS64(R(4), 0x19940efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19940fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_19940fc;
L_19940fc:
    R(3) = LDS64((R(4)+0x50ull));
    R(0) = 0x1d2cda0ull;
    R(5) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x60ull));
    ST64((R(15)), R(0));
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
}

void F_1994130(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_1994130:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    R(4) -= 8; STS64(R(4), 0x1994144ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1993e40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1994156; }
    goto L_1994149;
L_1994149:
    R(2) = (uint32_t)(0x200ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1994156ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1994156;
L_1994156:
    R(0) = R(7);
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

void F_1994170(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_1994170:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    R(4) -= 8; STS64(R(4), 0x1994184ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1993ff0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1994196; }
    goto L_1994189;
L_1994189:
    R(2) = (uint32_t)(0x88ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1994196ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1994196;
L_1994196:
    R(0) = R(7);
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

void F_19941b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_19941b0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1d37890ull;
    STS64((R(4)+0x30ull), R(6));
    ST64((R(1)), R(0));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(LD32((R(1)+0xa4ull)));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1994203; }
    goto L_19941d7;
L_19941d7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1994203; }
    goto L_19941db;
L_19941db:
    STS64((R(4)+0x38ull), R(7));
    R(7) = LD64((R(1)+0x98ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19941fe; }
    goto L_19941ec;
L_19941ec:
    R(4) -= 8; STS64(R(4), 0x19941f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19941feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_19941fe;
L_19941fe:
    R(7) = LDS64((R(4)+0x38ull));
    goto L_1994203;
L_1994203:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(6) = LDS64((R(4)+0x30ull));
    if (CC_E(&F)) { goto L_199421b; }
    goto L_199420e;
L_199420e:
    R(2) = (uint32_t)(0x100ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x199421bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_199421b;
L_199421b:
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

void F_1994230(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_1994230:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1d37df8ull;
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    ST64((R(1)), R(0));
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x1994253ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_19a95e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(3)+0x1cull)));
    R(7) = LD64((R(3)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_199427c; }
    goto L_1994261;
L_1994261:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_199427c; }
    goto L_1994265;
L_1994265:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_199427c; }
    goto L_199426a;
L_199426a:
    R(4) -= 8; STS64(R(4), 0x199426full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x199427cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_199427c;
L_199427c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_199428f; }
    goto L_1994282;
L_1994282:
    R(2) = (uint32_t)(0x28ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x199428full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_199428f;
L_199428f:
    R(6) = LDS64((R(4)+0x38ull));
    R(0) = R(3);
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

void F_19942b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_19942b0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint32_t)(0x30f0ull);
    R(4) -= 8; STS64(R(4), 0x19942bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD16((R(1)+0x28ull)));
    R(3) = R(1);
    STS64((R(4)+0x3100ull), R(5));
    R(5) = (uint32_t)(LD16((R(1)+0x2aull)));
    STS64((R(4)+0x3110ull), R(7));
    { uint64_t a_ = R(5), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    STS64((R(4)+0x30e8ull), R(12));
    R(7) = R(2);
    STS64((R(4)+0x30e0ull), R(13));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = (uint32_t)(LD16((R(1))));
    STS64((R(4)+0x30d8ull), R(14));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(14) = (uint32_t)(LD16((R(1)+0x2ull)));
    XSTS((R(4)+0x30c0ull), x6_, 16);
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    XSTS((R(4)+0x30b0ull), x7_, 16);
    R(1) = (R(4)+0x50ull);
    XSTS((R(4)+0x30a0ull), x8_, 16);
    XSTS((R(4)+0x3090ull), x9_, 16);
    XSTS((R(4)+0x3080ull), x10_, 16);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    XSTS((R(4)+0x3070ull), x11_, 16);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(13), (int64_t)0x190ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(12) = r_;
    }
    XSTS((R(4)+0x3060ull), x12_, 16);
    XSTS((R(4)+0x3050ull), x13_, 16);
    { uint64_t a_ = R(12), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(12), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x199436eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19944c1; }
    goto L_1994378;
L_1994378:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(13), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(9) = (R(4)+0x2050ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(8) = (R(4)+0x60ull);
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(10) = (R(3)+0x50ull);
    { uint64_t a_ = R(2), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(11) = (uint32_t)((R(13)+0xffffffffffffffffull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(1) = R(14);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = (R(4)+0x60ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(4)+0x2050ull);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_19943d0;
L_19943d0:
    x7_ = XLD((R(8)+0xffffffffffffffd0ull), 16);
    { uint64_t a_ = R(2), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    x6_ = XLD((R(8)+0xffffffffffffffe0ull), 16);
    { uint64_t a_ = R(8), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(LD8((R(10)+0xffffffffffffffffull)));
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    x0_ = x7_;
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x2_ = XLD((R(2)+0x20ull), 16);
    { uint64_t a_ = R(10), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(10) = r_;
    }
    x5_ = XLD((R(1)+R(8)+0x10ull), 16);
    x_SHUFPS(&x0_, x7_, 210);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 201);
    x_SHUFPS(&x5_, x5_, 210);
    x_MULPS(&x5_, x0_);
    x0_ = XLD((R(2)), 16);
    x_SUBPS(&x5_, x1_);
    x1_ = XLD((R(2)+0xffffffffffffffe0ull), 16);
    x_ADDPS(&x5_, x6_);
    x_SUBPS(&x5_, XLD((R(9)+R(7)), 16));
    XST((R(9)), x5_, 16);
    x4_ = x5_;
    x_SHUFPS(&x4_, x5_, 170);
    x3_ = x5_;
    x_MULPS(&x2_, x4_);
    x_SHUFPS(&x3_, x5_, 85);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x5_, x5_, 0);
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(2)+0x30ull), 16);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x2_, x1_);
    x1_ = XLD((R(2)+0xfffffffffffffff0ull), 16);
    x_MULPS(&x1_, x5_);
    x_SUBPS(&x7_, x2_);
    x2_ = XLD((R(2)+0x10ull), 16);
    x_MULPS(&x2_, x3_);
    x_ADDPS(&x2_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 210);
    x_ADDPS(&x2_, x1_);
    x1_ = XLD((R(1)+R(8)), 16);
    x_SUBPS(&x6_, x2_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 201);
    x_MULPS(&x2_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 201);
    x_SHUFPS(&x1_, x1_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(4)+R(0)+0x50ull), 16);
    x_ADDPS(&x0_, x7_);
    x_SUBPS(&x2_, x1_);
    XST((R(4)+R(0)+0x50ull), x0_, 16);
    x_ADDPS(&x2_, x6_);
    x_ADDPS(&x2_, XLD((R(4)+R(0)+0x60ull), 16));
    XST((R(4)+R(0)+0x60ull), x2_, 16);
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x19944bbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_19943d0; }
    goto L_19944c1;
L_19944c1:
    x8_ = XLD((R(5)+0x40ull), 16);
    x_XORPS(&x12_, x12_);
    x10_ = XLD((R(5)+0x50ull), 16);
    x1_ = x12_;
    x2_ = XLD((R(5)+0x40ull), 16);
    x13_ = x12_;
    x_SUBPS(&x1_, XLDS((R(4)+0x50ull), 16));
    x_SUBPS(&x13_, XLDS((R(4)+0x60ull), 16));
    x_MULPS(&x8_, x1_);
    x9_ = x1_;
    x_SHUFPS(&x9_, x1_, 85);
    x0_ = x1_;
    x_MULPS(&x9_, XLD((R(5)+0x10ull), 16));
    x11_ = x1_;
    x_MULPS(&x11_, XLD((R(5)+0x30ull), 16));
    x6_ = x13_;
    x_SHUFPS(&x0_, x1_, 0);
    x7_ = x13_;
    x_MULPS(&x0_, XLD((R(5)), 16));
    x_MULPS(&x10_, x1_);
    x5_ = x11_;
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(5)+0x20ull), 16));
    x_ADDPS(&x9_, x0_);
    x0_ = XLD((R(5)+0x30ull), 16);
    x4_ = x10_;
    x_SHUFPS(&x6_, x13_, 85);
    x_MULPS(&x2_, x6_);
    x_SHUFPS(&x7_, x13_, 0);
    x_ADDPS(&x9_, x1_);
    x1_ = XLD((R(5)+0x50ull), 16);
    x_MULPS(&x0_, x7_);
    x_UNPCKLPS(&x4_, x12_);
    x_UNPCKHPS(&x11_, x8_);
    x_SHUFPS(&x13_, x13_, 170);
    x_MULPS(&x1_, x13_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x60ull), 16);
    x_UNPCKLPS(&x5_, x8_);
    x8_ = XLDS((R(4)+0x30a0ull), 16);
    x3_ = x5_;
    x_UNPCKHPS(&x10_, x12_);
    x_ADDPS(&x2_, x1_);
    x1_ = XLD((R(5)+0x80ull), 16);
    x12_ = XLDS((R(4)+0x3060ull), 16);
    x11_.q[1] = x10_.q[0];
    x10_ = XLDS((R(4)+0x3080ull), 16);
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x9_, x2_);
    x2_ = XLD((R(5)+0x70ull), 16);
    x7_ = XLDS((R(4)+0x30b0ull), 16);
    x_MULPS(&x2_, x6_);
    x6_ = XLDS((R(4)+0x30c0ull), 16);
    x3_.q[1] = x4_.q[0];
    x_MULPS(&x1_, x13_);
    x13_ = XLDS((R(4)+0x3050ull), 16);
    x_ADDPS(&x2_, x0_);
    x4_.q[0] = x5_.q[1];
    XSTS((R(4)+0x50ull), x9_, 16);
    x_ADDPS(&x3_, x4_);
    x9_ = XLDS((R(4)+0x3090ull), 16);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x3_, x11_);
    x11_ = XLDS((R(4)+0x3070ull), 16);
    x_ADDPS(&x3_, x2_);
    XSTS((R(4)+0x60ull), x3_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19946a0; }
    goto L_19945fc;
L_19945fc:
    STS64((R(4)+0x3108ull), R(6));
    R(7) = (R(4)+0x70ull);
    { uint64_t a_ = R(5), b_ = 0x160ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    STS64((R(4)+0x30d0ull), R(15));
    { uint64_t a_ = R(14), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(15) = (R(4)+0x2060ull);
    { uint64_t a_ = R(12), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(6) = (R(3)+0x51ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    goto L_1994630;
L_1994630:
    R(0) = (uint32_t)(LD8((R(6))));
    R(1) = (R(4)+0x50ull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(9) = R(15);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x28ull), R(12));
    STS64((R(4)+0x20ull), R(1));
    R(8) = R(14);
    R(1) = (R(4)+0x30ull);
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x199465cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_19a81b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(12), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(7) = (R(7)+0x20ull);
    { uint64_t a_ = R(15), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(6) = (R(6)+0x1ull);
    { uint64_t a_ = R(14), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    x0_ = XLD((R(0)), 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(7)+0xffffffffffffffe0ull), x0_, 16);
    XST((R(7)+0xfffffffffffffff0ull), x1_, 16);
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x199468aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1994630; }
    goto L_199468c;
L_199468c:
    R(13) = (uint32_t)(LD16((R(3))));
    R(15) = LDS64((R(4)+0x30d0ull));
    R(6) = LDS64((R(4)+0x3108ull));
    goto L_19946a0;
L_19946a0:
    R(14) = LDS64((R(4)+0x30d8ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = LDS64((R(4)+0x30e8ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(13), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(13) = LDS64((R(4)+0x30e0ull));
    R(7) = LDS64((R(4)+0x3110ull));
    R(5) = LDS64((R(4)+0x3100ull));
    if (CC_AE(&F)) { goto L_1994709; }
    goto L_19946d0;
L_19946d0:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(4)+R(1)+0x50ull), 16);
    x1_ = XLD((R(4)+R(1)+0x60ull), 16);
    x_ADDPS(&x0_, XLD((R(1)+R(3)+0x150ull), 16));
    x_ADDPS(&x1_, XLD((R(1)+R(3)+0x160ull), 16));
    XST((R(1)+R(3)+0x150ull), x0_, 16);
    XST((R(1)+R(3)+0x160ull), x1_, 16);
    R(1) = (uint32_t)(LD16((R(3))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1994707ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_19946d0; }
    goto L_1994709;
L_1994709:
    { uint64_t a_ = R(4), b_ = 0x30f0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_1994720(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1994720:
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffdd08ull);
    R(0) = (uint32_t)(0x23f8ull);
    R(4) -= 8; STS64(R(4), 0x199473full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = R(8);
    R(11) = R(2);
    R(8) = (uint32_t)(LDS32((R(5)+0x2338ull)));
    R(10) = R(1);
    STS32((R(5)+0x2338ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_199697e; }
    goto L_1994762;
L_1994762:
    STS64((R(4)+0x2410ull), R(3));
    STS64((R(4)+0x23f0ull), R(6));
    R(6) = (uint32_t)(LDS32((R(5)+0x2330ull)));
    STS64((R(4)+0x23e8ull), R(7));
    STS64((R(4)+0x23e0ull), R(12));
    STS64((R(4)+0x23d8ull), R(13));
    STS64((R(4)+0x23d0ull), R(14));
    XSTS((R(4)+0x23c0ull), x6_, 16);
    XSTS((R(4)+0x23b0ull), x7_, 16);
    XSTS((R(4)+0x23a0ull), x8_, 16);
    XSTS((R(4)+0x2390ull), x9_, 16);
    XSTS((R(4)+0x2380ull), x10_, 16);
    XSTS((R(4)+0x2370ull), x11_, 16);
    XSTS((R(4)+0x2360ull), x12_, 16);
    XSTS((R(4)+0x2350ull), x13_, 16);
    XSTS((R(4)+0x2340ull), x14_, 16);
    XSTS((R(4)+0x2330ull), x15_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_199483d; }
    goto L_19947f5;
L_19947f5:
    R(8) = (R(5)+0x1240ull);
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(2) = (uint32_t)((R(6)+0xffffffffffffffffull));
    goto L_1994810;
L_1994810:
    x0_ = XLD((R(9)), 4);
    R(8) = (R(8)+0x10ull);
    XSTS((R(5)), x0_, 4);
    R(9) = (R(9)+0x4ull);
    x1_ = XLDS((R(5)), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(8)+0xfffffffffffffff0ull), x1_, 16);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1994834ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1994810; }
    goto L_1994836;
L_1994836:
    R(8) = (uint32_t)(LDS32((R(5)+0x2338ull)));
    goto L_199483d;
L_199483d:
    R(2) = LDS64((R(5)+0x2340ull));
    R(9) = (R(6)+R(6)*8);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(3) = R(6);
    STS64((R(5)+0xc8ull), R(3));
    STS64((R(5)+0xc0ull), R(9));
    R(1) = LD64((R(2)+0x10ull));
    R(7) = LD64((R(2)));
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(2)+0x10ull), R(1));
    R(0) = LD64((R(2)));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0x10ull), R(7));
    STS64((R(5)+0xa8ull), R(0));
    R(0) = (R(1)+R(9));
    ST64((R(2)+0x10ull), R(0));
    R(0) = (uint32_t)(LD16((R(10))));
    R(12) = (uint32_t)(LD16((R(10)+0x28ull)));
    R(14) = (uint32_t)(LD16((R(10)+0x2ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1b0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(12), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    STS64((R(5)+0xffffffffffffffb0ull), R(14));
    { uint64_t a_ = R(12), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    STS64((R(5)+0x18ull), R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19948d4; }
    goto L_19948b1;
L_19948b1:
    R(1) = (R(10)+0x50ull);
    R(9) = R(3);
    R(2) = (R(5)+0xa30ull);
    goto L_19948c0;
L_19948c0:
    R(0) = (uint32_t)(LD8((R(1))));
    R(1) = (R(1)+0x1ull);
    ST64((R(2)), R(0));
    R(2) = (R(2)+0x8ull);
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19948d2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19948c0; }
    goto L_19948d4;
L_19948d4:
    R(0) = (uint32_t)((R(6)+R(6)*8));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS64((R(5)+0xd0ull), R(0));
    goto L_19948f0;
L_19948f0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = R(11);
    STS32((R(5)+0x2338ull), (uint64_t)(uint32_t)R(8));
    R(1) = R(7);
    R(8) = R(0);
    R(4) -= 8; STS64(R(4), 0x1994908ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19968cd; }
    goto L_1994914;
L_1994914:
    R(9) = LDS64((R(5)+0x2320ull));
    R(2) = (R(5)+0x1230ull);
    R(8) = LDS64((R(5)+0xffffffffffffffb0ull));
    R(12) = (R(3)+R(3)*2);
    R(6) = LDS64((R(5)+0xa8ull));
    R(1) = (R(5)+0xa30ull);
    x_XORPS(&x13_, x13_);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(12), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(12) = r_;
    } }
    { uint64_t a_ = R(12), b_ = LDS64((R(5)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(14) = (R(9)+0x20ull);
    R(0) = R(3);
    XSTS((R(5)+0xffffffffffffffa0ull), x13_, 16);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (R(1)+R(3)*8);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XSTS((R(5)+0xffffffffffffffc0ull), x13_, 16);
    R(0) = LDS64((R(5)+0xc0ull));
    R(15) = R(3);
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(15), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(15) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(0) = (R(3)+R(3)*2);
    x10_ = x13_;
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(6), b_ = LDS64((R(5)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_1994990;
L_1994990:
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x50ull), R(1));
    { uint64_t a_ = R(12), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    STS64((R(5)+0xffffffffffffffb8ull), R(2));
    { uint64_t a_ = R(14), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(0) = (uint32_t)((R(13)+0xffffffffffffffffull));
    { uint64_t a_ = R(7), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(0)+R(0)*2);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x6_ = XLD((R(2)), 16);
    R(9) = (R(5)+0x4c0ull);
    R(2) = (R(7)+0xffffffffffffffe0ull);
    R(8) = R(12);
    R(1) = (R(5)+0x180ull);
    R(4) -= 8; STS64(R(4), 0x19949efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_199ef70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(14)+0xffffffffffffffe0ull), 16);
    x5_ = x13_;
    x2_ = XLDS((R(5)+0x180ull), 16);
    x8_ = XLDS((R(5)+0x190ull), 16);
    x3_ = XLDS((R(5)+0x1a0ull), 16);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0x180ull), x2_, 16);
    x0_ = XLD((R(14)+0xfffffffffffffff0ull), 16);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x8_, x0_);
    XSTS((R(5)+0x190ull), x8_, 16);
    x0_ = XLD((R(14)), 16);
    x_MULPS(&x0_, x6_);
    STS32((R(5)+0x8ull), 0x3f800000ull);
    x1_ = XLDS((R(5)+0x8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    STS32((R(5)+0x20ull), 0x3f800000ull);
    x_ADDPS(&x3_, x0_);
    STS32((R(5)+0x40ull), 0x3f800000ull);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_DIVPS(&x1_, x0_);
    x0_ = x13_;
    XSTS((R(5)+0x1a0ull), x3_, 16);
    x_MAXPS(&x0_, x1_);
    x1_ = XLDS((R(5)+0x20ull), 4);
    x_SQRTPS(&x6_, x0_);
    x_SHUFPS(&x1_, x1_, 0);
    x7_ = x6_;
    x_SHUFPS(&x3_, x3_, 170);
    x_MULPS(&x7_, x2_);
    x2_ = x8_;
    x_SHUFPS(&x2_, x8_, 85);
    x_SHUFPS(&x8_, x8_, 170);
    x9_ = x7_;
    x_SHUFPS(&x9_, x7_, 85);
    x0_ = x9_;
    x_SHUFPS(&x7_, x7_, 170);
    x_MULPS(&x0_, x9_);
    x_SUBPS(&x2_, x0_);
    x0_ = x13_;
    x_DIVPS(&x1_, x2_);
    x2_ = XLDS((R(5)+0x40ull), 4);
    x_MAXPS(&x0_, x1_);
    x_SHUFPS(&x2_, x2_, 0);
    x1_ = x7_;
    x_SQRTPS(&x4_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x9_);
    x_MULPS(&x1_, x7_);
    x_MULPS(&x9_, x6_);
    x_SUBPS(&x8_, x0_);
    x_MULPS(&x7_, x6_);
    x_MULPS(&x9_, x4_);
    x_MULPS(&x8_, x4_);
    x_SUBPS(&x5_, x9_);
    x0_ = x8_;
    x_MULPS(&x9_, x8_);
    x_MULPS(&x0_, x8_);
    memcpy(&x5_, &x4_, 4);
    x_SUBPS(&x9_, x7_);
    x_SHUFPS(&x5_, x10_, 65);
    x_SUBPS(&x3_, x0_);
    x0_ = x13_;
    x_SUBPS(&x3_, x1_);
    x_DIVPS(&x2_, x3_);
    x_MAXPS(&x0_, x2_);
    x2_ = x6_;
    x_SQRTPS(&x3_, x0_);
    memcpy(&x2_, &x13_, 4);
    x_SHUFPS(&x2_, x10_, 65);
    x1_ = x3_;
    x_MULPS(&x9_, x3_);
    x_MULPS(&x1_, x4_);
    x4_ = XLDS((R(5)+0x4c0ull), 16);
    x0_ = x13_;
    x6_ = XLDS((R(5)+0x4d0ull), 16);
    x15_ = x4_;
    x14_ = XLDS((R(5)+0x500ull), 16);
    x12_ = x6_;
    x11_ = XLDS((R(5)+0x510ull), 16);
    x_MULPS(&x1_, x8_);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x0_, x1_);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 85);
    x_SHUFPS(&x5_, x5_, 0);
    x_MULPS(&x15_, x5_);
    memcpy(&x9_, &x0_, 4);
    x_MULPS(&x12_, x5_);
    x0_ = x13_;
    x13_ = x6_;
    memcpy(&x0_, &x3_, 4);
    x_MULPS(&x13_, x2_);
    x3_ = XLDS((R(5)+0x4f0ull), 16);
    x_SHUFPS(&x9_, x0_, 65);
    x0_ = x4_;
    x_MULPS(&x0_, x2_);
    x2_ = XLDS((R(5)+0x4e0ull), 16);
    XSTS((R(5)+0x6e0ull), x13_, 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    XSTS((R(5)+0x6d0ull), x0_, 16);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x15_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x1_);
    x1_ = x9_;
    x_SHUFPS(&x1_, x9_, 85);
    x_MULPS(&x2_, x1_);
    x_ADDPS(&x12_, x0_);
    XSTS((R(5)+0x6f0ull), x15_, 16);
    x0_ = x9_;
    x_MULPS(&x3_, x1_);
    x_SHUFPS(&x0_, x9_, 170);
    x_MULPS(&x14_, x0_);
    XSTS((R(5)+0x700ull), x12_, 16);
    x_MULPS(&x11_, x0_);
    x_SHUFPS(&x9_, x9_, 0);
    x_ADDPS(&x14_, x2_);
    x_MULPS(&x4_, x9_);
    x_MULPS(&x6_, x9_);
    x_ADDPS(&x11_, x3_);
    x_ADDPS(&x14_, x4_);
    x_ADDPS(&x11_, x6_);
    XSTS((R(5)+0x710ull), x14_, 16);
    XSTS((R(5)+0x720ull), x11_, 16);
    x10_ = x11_;
    x1_ = XLD((R(7)+0xffffffffffffffe0ull), 16);
    XSTS((R(5)+0x30ull), x1_, 16);
    x0_ = XLD((R(7)+0xfffffffffffffff0ull), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    x9_ = XLD((R(7)), 16);
    x8_ = XLD((R(7)+0x10ull), 16);
    XSTS((R(4)+0x30ull), x8_, 16);
    x8_ = x13_;
    x0_ = XLD((R(7)+0x20ull), 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = XLD((R(7)+0x30ull), 16);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 16);
    x0_ = XLD((R(7)+0x60ull), 16);
    x2_ = XLD((R(7)+0x40ull), 16);
    x3_ = XLD((R(7)+0x50ull), 16);
    XSTS((R(5)+0x70ull), x0_, 16);
    XSTS((R(4)+0x60ull), x9_, 16);
    x9_ = x12_;
    x_SHUFPS(&x8_, x13_, 0);
    x0_ = x8_;
    x_SHUFPS(&x9_, x12_, 0);
    x_MULPS(&x0_, x13_);
    x1_ = x9_;
    x_MULPS(&x1_, x12_);
    x_SHUFPS(&x10_, x11_, 0);
    x_SUBPS(&x2_, x0_);
    x_SUBPS(&x2_, x1_);
    x5_ = x13_;
    x_MULPS(&x9_, x15_);
    x_SHUFPS(&x5_, x13_, 85);
    x6_ = x12_;
    x_SHUFPS(&x6_, x12_, 85);
    x0_ = x10_;
    x_MULPS(&x0_, x11_);
    x1_ = x6_;
    x_MULPS(&x1_, x12_);
    x7_ = x11_;
    x_SHUFPS(&x7_, x11_, 85);
    x4_ = x11_;
    x_SUBPS(&x2_, x0_);
    x_SHUFPS(&x4_, x11_, 170);
    x0_ = x5_;
    x_MULPS(&x6_, x15_);
    x_MULPS(&x0_, x13_);
    XSTS((R(5)+0xffffffffffffff90ull), x2_, 16);
    x2_ = x13_;
    x_SHUFPS(&x2_, x13_, 170);
    x_MULPS(&x10_, x14_);
    x_SUBPS(&x3_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x11_);
    x_MULPS(&x7_, x14_);
    x_SUBPS(&x3_, x1_);
    x_SUBPS(&x3_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x13_);
    x13_ = XLDS((R(5)+0x70ull), 16);
    XSTS((R(5)+0xb0ull), x3_, 16);
    x3_ = x12_;
    x_SUBPS(&x13_, x0_);
    x_SHUFPS(&x3_, x12_, 170);
    x1_ = x3_;
    x0_ = x4_;
    x_MULPS(&x0_, x11_);
    x11_ = XLDS((R(4)+0x70ull), 16);
    x_MULPS(&x1_, x12_);
    x12_ = XLDS((R(4)+0x30ull), 16);
    x_MULPS(&x8_, x11_);
    x_MULPS(&x5_, x11_);
    x_SUBPS(&x13_, x1_);
    x_MULPS(&x3_, x15_);
    x1_ = x15_;
    x_SUBPS(&x12_, x8_);
    x_MULPS(&x2_, x11_);
    x8_ = XLDS((R(4)+0x20ull), 16);
    x_SUBPS(&x13_, x0_);
    x_SUBPS(&x8_, x5_);
    x_SHUFPS(&x1_, x15_, 0);
    x5_ = XLDS((R(5)+0xffffffffffffff80ull), 16);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 0);
    x_SUBPS(&x5_, x2_);
    x2_ = XLDS((R(4)+0x40ull), 16);
    x_SUBPS(&x12_, x9_);
    x_MULPS(&x0_, x11_);
    x_MULPS(&x1_, x15_);
    x_SUBPS(&x8_, x6_);
    x_SUBPS(&x5_, x3_);
    x_MULPS(&x4_, x14_);
    x3_ = XLDS((R(5)+0x30ull), 16);
    x_SUBPS(&x12_, x10_);
    x_SUBPS(&x3_, x0_);
    XSTS((R(5)+0x70ull), x13_, 16);
    x0_ = x14_;
    x_SUBPS(&x8_, x7_);
    x_SHUFPS(&x0_, x14_, 0);
    x_SUBPS(&x5_, x4_);
    x_MULPS(&x0_, x14_);
    x_SUBPS(&x3_, x1_);
    XSTS((R(4)+0x30ull), x12_, 16);
    XSTS((R(4)+0x20ull), x8_, 16);
    XSTS((R(5)+0xffffffffffffff80ull), x5_, 16);
    x_SUBPS(&x3_, x0_);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 85);
    x_MULPS(&x0_, x11_);
    XSTS((R(5)+0x30ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x10_ = XLDS((R(4)+0x60ull), 16);
    x_XORPS(&x7_, x7_);
    x13_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    x4_ = x7_;
    XSTS((R(5)+0x270ull), x5_, 16);
    x9_ = x7_;
    XSTS((R(5)+0x250ull), x12_, 16);
    x1_ = x15_;
    x_SHUFPS(&x1_, x15_, 85);
    x0_ = x14_;
    x_SHUFPS(&x0_, x14_, 85);
    x_MULPS(&x0_, x14_);
    x_MULPS(&x1_, x15_);
    XSTS((R(5)+0x260ull), x8_, 16);
    XSTS((R(5)+0x220ull), x3_, 16);
    XSTS((R(5)+0x280ull), x13_, 16);
    x_SUBPS(&x2_, x1_);
    x1_ = x15_;
    x_SHUFPS(&x1_, x15_, 170);
    x_MULPS(&x1_, x15_);
    x15_ = XLDS((R(5)+0x70ull), 16);
    x_SUBPS(&x2_, x0_);
    XSTS((R(5)+0x2a0ull), x15_, 16);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 170);
    x_MULPS(&x0_, x11_);
    XSTS((R(4)+0x40ull), x2_, 16);
    x11_ = XLDS((R(4)+0x40ull), 16);
    XSTS((R(5)+0x230ull), x2_, 16);
    x_SUBPS(&x10_, x0_);
    x0_ = x14_;
    x_SHUFPS(&x0_, x14_, 170);
    x_MULPS(&x0_, x14_);
    x14_ = XLDS((R(5)+0xb0ull), 16);
    x_SUBPS(&x10_, x1_);
    XSTS((R(5)+0x290ull), x14_, 16);
    x_SUBPS(&x10_, x0_);
    x0_ = x7_;
    XSTS((R(5)+0x240ull), x10_, 16);
    x5_ = XLD((R(15)), 16);
    x_SUBPS(&x4_, x5_);
    XSTS((R(4)+0x60ull), x10_, 16);
    x6_ = x5_;
    STS32((R(5)+0x48ull), 0x3f000000ull);
    x_SHUFPS(&x6_, x5_, 0);
    x2_ = x5_;
    x_SHUFPS(&x2_, x5_, 85);
    x_SHUFPS(&x5_, x5_, 170);
    memcpy(&x9_, &x5_, 4);
    x3_ = x4_;
    x_SHUFPS(&x3_, x4_, 85);
    x1_ = x4_;
    memcpy(&x0_, &x3_, 4);
    x_SHUFPS(&x1_, x4_, 0);
    x_SHUFPS(&x9_, x0_, 65);
    x0_ = x7_;
    memcpy(&x0_, &x6_, 4);
    x_SHUFPS(&x4_, x4_, 170);
    x8_ = x4_;
    x_MULPS(&x11_, x4_);
    memcpy(&x8_, &x7_, 4);
    x7_ = x2_;
    x_SHUFPS(&x8_, x0_, 65);
    memcpy(&x7_, &x1_, 4);
    x_SHUFPS(&x7_, XLDS((R(5)+0xffffffffffffffc0ull), 16), 65);
    x0_ = x10_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x10_, x1_);
    x_ADDPS(&x11_, x0_);
    x0_ = XLDS((R(5)+0x30ull), 16);
    x_MULPS(&x0_, x5_);
    x5_ = XLDS((R(5)+0x30ull), 16);
    x_MULPS(&x5_, x3_);
    x_ADDPS(&x10_, x0_);
    x12_ = x11_;
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_MULPS(&x0_, x6_);
    x_SHUFPS(&x12_, x11_, 85);
    x_MULPS(&x12_, x8_);
    x_ADDPS(&x5_, x0_);
    x0_ = x11_;
    x3_ = XLDS((R(4)+0x30ull), 16);
    x1_ = x11_;
    x_SHUFPS(&x0_, x11_, 0);
    x2_ = x3_;
    x_MULPS(&x0_, x9_);
    x4_ = x10_;
    STS32((R(5)+0x50ull), 0x3f000000ull);
    x_SHUFPS(&x2_, x3_, 170);
    x_SHUFPS(&x1_, x11_, 170);
    x_MULPS(&x1_, x7_);
    STS32((R(5)+0x58ull), 0x3f000000ull);
    x_ADDPS(&x12_, x0_);
    x_MULPS(&x2_, x7_);
    x0_ = XLDS((R(5)+0x48ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x4_, x10_, 85);
    x_ADDPS(&x12_, x1_);
    x_MULPS(&x4_, x8_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    x_MULPS(&x1_, x9_);
    x_MULPS(&x12_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x3_ = XLDS((R(4)+0x20ull), 16);
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x2_, x0_);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 0);
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x2_, x1_);
    x1_ = x10_;
    x_SHUFPS(&x1_, x10_, 170);
    x_ADDPS(&x4_, x0_);
    x_MULPS(&x1_, x7_);
    x0_ = XLDS((R(5)+0x50ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x12_, x2_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 170);
    x_ADDPS(&x4_, x1_);
    x_MULPS(&x2_, x7_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    x6_ = x12_;
    x_MULPS(&x1_, x9_);
    x_MULPS(&x4_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x3_ = x5_;
    x_MULPS(&x0_, x8_);
    x_SHUFPS(&x3_, x5_, 85);
    x_MULPS(&x3_, x8_);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x6_, x12_, 0);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 0);
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x2_, x1_);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 170);
    x_MULPS(&x1_, x7_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLDS((R(5)+0x58ull), 4);
    x_ADDPS(&x4_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x2_ = XLDS((R(5)+0xffffffffffffff80ull), 16);
    x_SHUFPS(&x2_, x2_, 170);
    x_MULPS(&x2_, x7_);
    x7_ = XLDS((R(5)+0xffffffffffffff80ull), 16);
    x_ADDPS(&x3_, x1_);
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 0);
    x_MULPS(&x1_, x9_);
    x_MULPS(&x3_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 85);
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x3_, x2_);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x_ADDPS(&x7_, x5_);
    x9_ = XLDS((R(4)+0x60ull), 16);
    x_ADDPS(&x8_, x11_);
    x11_ = XLDS((R(5)+0x30ull), 16);
    x2_ = x12_;
    R(0) = LDS64((R(4)+0x50ull));
    x0_ = x4_;
    memcpy(&x6_, &x0_, 4);
    XSTS((R(5)+0x790ull), x11_, 16);
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0x7b0ull), x9_, 16);
    XSTS((R(5)+0x7c0ull), x8_, 16);
    x1_ = x3_;
    R(0) = LD64((R(0)));
    memcpy(&x0_, &x1_, 4);
    x_SHUFPS(&x6_, x0_, 65);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 85);
    x_ADDPS(&x6_, x12_);
    XSTS((R(5)+0x7e0ull), x7_, 16);
    x_SHUFPS(&x2_, x12_, 85);
    R(1) = (R(0)+R(0)*8);
    memcpy(&x2_, &x0_, 4);
    x_SHUFPS(&x1_, x3_, 85);
    x_SHUFPS(&x12_, x12_, 170);
    x_ADDPS(&x6_, x13_);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LDS64((R(5)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_XORPS(&x13_, x13_);
    x0_ = x13_;
    memcpy(&x0_, &x1_, 4);
    x1_ = x3_;
    x_SHUFPS(&x2_, x0_, 65);
    x0_ = x13_;
    XSTS((R(5)+0x7f0ull), x6_, 16);
    x_ADDPS(&x2_, x4_);
    x_SHUFPS(&x1_, x3_, 170);
    memcpy(&x0_, &x1_, 4);
    x_SHUFPS(&x4_, x4_, 170);
    memcpy(&x12_, &x4_, 4);
    x_SHUFPS(&x12_, x0_, 65);
    x0_ = XLDS((R(4)+0x20ull), 16);
    x_ADDPS(&x2_, x14_);
    x_ADDPS(&x0_, x10_);
    x10_ = XLDS((R(4)+0x40ull), 16);
    XSTS((R(5)+0x7a0ull), x10_, 16);
    x_ADDPS(&x12_, x3_);
    XSTS((R(5)+0x800ull), x2_, 16);
    XSTS((R(5)+0x7d0ull), x0_, 16);
    x_ADDPS(&x12_, x15_);
    XSTS((R(5)+0x810ull), x12_, 16);
    x4_ = XLD((R(1)+0x70ull), 16);
    x1_ = XLD((R(1)+0x40ull), 16);
    x_ADDPS(&x4_, x2_);
    x2_ = XLD((R(1)+0x50ull), 16);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(1)+0x30ull), 16);
    x_ADDPS(&x2_, x7_);
    x5_ = XLD((R(1)+0x80ull), 16);
    x_ADDPS(&x0_, x8_);
    x3_ = XLD((R(1)+0x60ull), 16);
    x_ADDPS(&x5_, x12_);
    x_ADDPS(&x9_, XLD((R(1)+0x20ull), 16));
    x_ADDPS(&x10_, XLD((R(1)+0x10ull), 16));
    x_ADDPS(&x11_, XLD((R(1)), 16));
    XSTS((R(5)+0x370ull), x0_, 16);
    x_ADDPS(&x3_, x6_);
    XSTS((R(5)+0x380ull), x1_, 16);
    XSTS((R(5)+0x360ull), x9_, 16);
    XSTS((R(5)+0x350ull), x10_, 16);
    XSTS((R(5)+0x390ull), x2_, 16);
    XSTS((R(5)+0x340ull), x11_, 16);
    XSTS((R(5)+0x3a0ull), x3_, 16);
    XSTS((R(5)+0x3b0ull), x4_, 16);
    XSTS((R(5)+0x3c0ull), x5_, 16);
    XST((R(1)), x11_, 16);
    x0_ = XLDS((R(5)+0x350ull), 16);
    XST((R(1)+0x10ull), x0_, 16);
    x1_ = XLDS((R(5)+0x360ull), 16);
    XST((R(1)+0x20ull), x1_, 16);
    x0_ = XLDS((R(5)+0x370ull), 16);
    x10_ = XLDS((R(5)+0xffffffffffffffa0ull), 16);
    R(2) = LDS64((R(5)+0xffffffffffffffb8ull));
    R(8) = LDS64((R(5)+0xffffffffffffffb0ull));
    XST((R(1)+0x30ull), x0_, 16);
    x1_ = XLDS((R(5)+0x380ull), 16);
    XST((R(1)+0x40ull), x1_, 16);
    x0_ = XLDS((R(5)+0x390ull), 16);
    XST((R(1)+0x50ull), x0_, 16);
    x1_ = XLDS((R(5)+0x3a0ull), 16);
    XST((R(1)+0x60ull), x1_, 16);
    x0_ = XLDS((R(5)+0x3b0ull), 16);
    XST((R(1)+0x70ull), x0_, 16);
    x1_ = XLDS((R(5)+0x3c0ull), 16);
    XST((R(1)+0x80ull), x1_, 16);
    x0_ = XLDS((R(5)+0x220ull), 16);
    R(1) = LDS64((R(4)+0x50ull));
    XST((R(6)+R(7)+0xffffffffffffffe0ull), x0_, 16);
    x1_ = XLDS((R(5)+0x230ull), 16);
    XST((R(6)+R(7)+0xfffffffffffffff0ull), x1_, 16);
    x0_ = XLDS((R(5)+0x240ull), 16);
    XST((R(6)+R(7)), x0_, 16);
    x1_ = XLDS((R(5)+0x250ull), 16);
    XST((R(6)+R(7)+0x10ull), x1_, 16);
    x0_ = XLDS((R(5)+0x260ull), 16);
    XST((R(6)+R(7)+0x20ull), x0_, 16);
    x1_ = XLDS((R(5)+0x270ull), 16);
    XST((R(6)+R(7)+0x30ull), x1_, 16);
    x0_ = XLDS((R(5)+0x280ull), 16);
    XST((R(6)+R(7)+0x40ull), x0_, 16);
    x1_ = XLDS((R(5)+0x290ull), 16);
    XST((R(6)+R(7)+0x50ull), x1_, 16);
    x0_ = XLDS((R(5)+0x2a0ull), 16);
    XST((R(6)+R(7)+0x60ull), x0_, 16);
    R(9) = LDS64((R(5)+0x2320ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19952e9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1994990; }
    goto L_19952ef;
L_19952ef:
    R(6) = (uint32_t)(LDS32((R(5)+0x2330ull)));
    R(14) = R(8);
    R(7) = LDS64((R(5)+0x10ull));
    R(15) = R(9);
    R(12) = LDS64((R(5)+0x18ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19968cd; }
    goto L_199530c;
L_199530c:
    R(0) = (R(9)+0x30ull);
    x_XORPS(&x14_, x14_);
    STS64((R(4)+0x20ull), R(0));
    R(1) = (R(5)+0x1240ull);
    R(0) = LDS64((R(5)+0xa8ull));
    R(2) = (R(8)+0x20ull);
    R(15) = LDS64((R(4)+0x20ull));
    R(14) = (R(12)+0x60ull);
    STS64((R(4)+0x30ull), R(1));
    R(8) = (uint32_t)((R(6)+0xffffffffffffffffull));
    R(6) = LDS64((R(4)+0x30ull));
    R(1) = (R(5)+0xa38ull);
    R(12) = R(7);
    XSTS((R(5)+0x1e0ull), x14_, 16);
    R(13) = (R(0)+0x100ull);
    STS64((R(5)+0x30ull), R(1));
    STS64((R(4)+0x50ull), R(2));
    { uint64_t a_ = R(12), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    STS64((R(5)+0xffffffffffffffb8ull), R(8));
    goto L_1995370;
L_1995370:
    R(0) = LD64((R(1)));
    x3_ = x14_;
    x_SUBPS(&x3_, XLD((R(2)), 16));
    x4_ = x14_;
    R(1) = (R(0)+R(0)*8);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x_SUBPS(&x4_, x3_);
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x2_ = x3_;
    x1_ = x3_;
    x_SHUFPS(&x2_, x3_, 0);
    x_SHUFPS(&x1_, x3_, 85);
    x12_ = XLD((R(1)+0x30ull), 16);
    x11_ = XLD((R(1)), 16);
    x5_ = x4_;
    x13_ = XLD((R(1)+0x40ull), 16);
    x15_ = x4_;
    x14_ = XLD((R(1)+0x50ull), 16);
    XSTS((R(5)+0xffffffffffffffc0ull), x11_, 16);
    x0_ = XLD((R(1)+0x10ull), 16);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 16);
    x10_ = XLD((R(1)+0x80ull), 16);
    x0_ = XLD((R(1)+0x20ull), 16);
    x8_ = XLD((R(1)+0x60ull), 16);
    x9_ = XLD((R(1)+0x70ull), 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    x_SHUFPS(&x15_, x4_, 85);
    x_SHUFPS(&x5_, x4_, 0);
    x_SHUFPS(&x4_, x4_, 170);
    XSTS((R(4)+0x40ull), x4_, 16);
    x6_ = x4_;
    x4_ = x1_;
    XSTS((R(5)+0xffffffffffffffa0ull), x10_, 16);
    x_MULPS(&x1_, XLDS((R(4)+0x60ull), 16));
    x_XORPS(&x10_, x10_);
    STS32((R(5)+0x60ull), 0x3f000000ull);
    x7_ = x10_;
    x_SHUFPS(&x3_, x3_, 170);
    x0_ = x10_;
    memcpy(&x6_, &x10_, 4);
    memcpy(&x0_, &x15_, 4);
    memcpy(&x4_, &x5_, 4);
    x_MULPS(&x5_, XLDS((R(4)+0x60ull), 16));
    memcpy(&x7_, &x3_, 4);
    x_SHUFPS(&x7_, x0_, 65);
    x0_ = x10_;
    memcpy(&x0_, &x2_, 4);
    x_MULPS(&x15_, x11_);
    x_MULPS(&x2_, XLDS((R(5)+0xffffffffffffff90ull), 16));
    x_SHUFPS(&x6_, x0_, 65);
    x_MULPS(&x3_, x11_);
    x_SHUFPS(&x4_, x10_, 65);
    x_ADDPS(&x15_, x2_);
    x10_ = XLDS((R(4)+0x40ull), 16);
    x_MULPS(&x10_, XLDS((R(5)+0xffffffffffffff90ull), 16));
    x_ADDPS(&x5_, x3_);
    x_ADDPS(&x10_, x1_);
    XSTS((R(4)+0x70ull), x5_, 16);
    x2_ = x10_;
    XSTS((R(4)+0x40ull), x10_, 16);
    x11_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x1_ = x2_;
    x_SHUFPS(&x11_, x2_, 85);
    x_MULPS(&x0_, x7_);
    x_SHUFPS(&x1_, x2_, 170);
    x2_ = x12_;
    x_MULPS(&x11_, x6_);
    x_SHUFPS(&x2_, x12_, 170);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x11_, x0_);
    x_MULPS(&x2_, x4_);
    x0_ = XLDS((R(5)+0x60ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x11_, x1_);
    x_MULPS(&x11_, x0_);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 85);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x2_, x0_);
    x1_ = x12_;
    STS32((R(5)+0x80ull), 0x3f000000ull);
    x_SHUFPS(&x1_, x12_, 0);
    x3_ = x15_;
    x_MULPS(&x1_, x7_);
    STS32((R(5)+0x88ull), 0x3f000000ull);
    x_SHUFPS(&x3_, x15_, 85);
    x_MULPS(&x3_, x6_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x11_, x2_);
    x2_ = x5_;
    x0_ = x2_;
    x_SHUFPS(&x5_, x5_, 85);
    x_SHUFPS(&x0_, x2_, 0);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 170);
    x2_ = x13_;
    x_MULPS(&x0_, x7_);
    x_MULPS(&x1_, x4_);
    x_SHUFPS(&x2_, x13_, 170);
    x_MULPS(&x2_, x4_);
    x_MULPS(&x5_, x6_);
    x_ADDPS(&x5_, x0_);
    x0_ = XLDS((R(5)+0x80ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x5_, x1_);
    x1_ = x13_;
    x_SHUFPS(&x1_, x13_, 0);
    x_MULPS(&x1_, x7_);
    x_MULPS(&x5_, x0_);
    x0_ = x13_;
    x_SHUFPS(&x0_, x13_, 85);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x2_, x0_);
    x0_ = x15_;
    x_SHUFPS(&x0_, x15_, 0);
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x2_, x1_);
    x1_ = x15_;
    x_SHUFPS(&x1_, x15_, 170);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x1_, x4_);
    x0_ = XLDS((R(5)+0x88ull), 4);
    x_ADDPS(&x5_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x2_ = x14_;
    x_SHUFPS(&x2_, x14_, 170);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x2_, x4_);
    x1_ = x14_;
    x_SHUFPS(&x1_, x14_, 0);
    x4_ = x11_;
    x_SHUFPS(&x4_, x11_, 0);
    x_MULPS(&x3_, x0_);
    x0_ = x14_;
    x_SHUFPS(&x0_, x14_, 85);
    x_MULPS(&x0_, x6_);
    x_XORPS(&x6_, x6_);
    x_MULPS(&x1_, x7_);
    x_ADDPS(&x2_, x0_);
    x0_ = x5_;
    memcpy(&x4_, &x0_, 4);
    x0_ = x6_;
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x3_, x2_);
    x2_ = x11_;
    x_SHUFPS(&x2_, x11_, 85);
    x1_ = x3_;
    memcpy(&x0_, &x1_, 4);
    x_SHUFPS(&x1_, x3_, 85);
    x_SHUFPS(&x4_, x0_, 65);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 85);
    x_ADDPS(&x4_, x11_);
    memcpy(&x2_, &x0_, 4);
    x0_ = x6_;
    memcpy(&x0_, &x1_, 4);
    x_SHUFPS(&x2_, x0_, 65);
    x_ADDPS(&x2_, x5_);
    x_ADDPS(&x4_, x8_);
    x_ADDPS(&x2_, x9_);
    XSTS((R(5)+0x880ull), x4_, 16);
    x_ADDPS(&x15_, x14_);
    XSTS((R(5)+0x890ull), x2_, 16);
    R(9) = (R(5)+0x520ull);
    x_SHUFPS(&x11_, x11_, 170);
    R(2) = (R(5)+0xf0ull);
    x0_ = x6_;
    x_SHUFPS(&x5_, x5_, 170);
    x6_ = XLDS((R(4)+0x60ull), 16);
    R(1) = (R(5)+0x1b0ull);
    XSTS((R(5)+0x840ull), x6_, 16);
    memcpy(&x11_, &x5_, 4);
    x5_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    x1_ = x3_;
    XSTS((R(5)+0x830ull), x5_, 16);
    x7_ = x10_;
    XSTS((R(5)+0x870ull), x15_, 16);
    x_ADDPS(&x7_, x12_);
    x_SHUFPS(&x1_, x3_, 170);
    R(8) = R(14);
    memcpy(&x0_, &x1_, 4);
    x1_ = XLDS((R(4)+0x70ull), 16);
    x_SHUFPS(&x11_, x0_, 65);
    x_ADDPS(&x1_, x13_);
    x_ADDPS(&x11_, x3_);
    x3_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    XSTS((R(5)+0x820ull), x3_, 16);
    XSTS((R(5)+0x850ull), x7_, 16);
    XSTS((R(5)+0x860ull), x1_, 16);
    x_ADDPS(&x11_, XLDS((R(5)+0xffffffffffffffa0ull), 16));
    XSTS((R(5)+0x8a0ull), x11_, 16);
    x_SUBPS(&x6_, XLD((R(13)+0xffffffffffffffb0ull), 16));
    x_SUBPS(&x11_, XLD((R(13)+0x10ull), 16));
    x_SUBPS(&x2_, XLD((R(13)), 16));
    x_SUBPS(&x4_, XLD((R(13)+0xfffffffffffffff0ull), 16));
    x_SUBPS(&x15_, XLD((R(13)+0xffffffffffffffe0ull), 16));
    x_SUBPS(&x1_, XLD((R(13)+0xffffffffffffffd0ull), 16));
    x_SUBPS(&x7_, XLD((R(13)+0xffffffffffffffc0ull), 16));
    x_SUBPS(&x5_, XLD((R(13)+0xffffffffffffffa0ull), 16));
    x_SUBPS(&x3_, XLD((R(13)+0xffffffffffffff90ull), 16));
    XSTS((R(5)+0x110ull), x6_, 16);
    x6_ = XLD((R(6)), 16);
    XSTS((R(5)+0x120ull), x7_, 16);
    XSTS((R(5)+0x100ull), x5_, 16);
    XSTS((R(5)+0xf0ull), x3_, 16);
    XSTS((R(5)+0x130ull), x1_, 16);
    XSTS((R(5)+0x140ull), x15_, 16);
    XSTS((R(5)+0x150ull), x4_, 16);
    XSTS((R(5)+0x160ull), x2_, 16);
    XSTS((R(5)+0x170ull), x11_, 16);
    R(4) -= 8; STS64(R(4), 0x199571eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_199ef70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(15)), 16);
    x_XORPS(&x10_, x10_);
    x2_ = XLDS((R(5)+0x1b0ull), 16);
    x8_ = XLDS((R(5)+0x1c0ull), 16);
    x3_ = XLDS((R(5)+0x1d0ull), 16);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0x1b0ull), x2_, 16);
    x0_ = XLD((R(15)+0x10ull), 16);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x8_, x0_);
    XSTS((R(5)+0x1c0ull), x8_, 16);
    x0_ = XLD((R(15)+0x20ull), 16);
    x_MULPS(&x0_, x6_);
    STS32((R(5)+0x90ull), 0x3f800000ull);
    x1_ = XLDS((R(5)+0x90ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    STS32((R(5)+0x98ull), 0x3f800000ull);
    x_ADDPS(&x3_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_DIVPS(&x1_, x0_);
    x0_ = x10_;
    XSTS((R(5)+0x1d0ull), x3_, 16);
    x_MAXPS(&x0_, x1_);
    x_SQRTPS(&x6_, x0_);
    x7_ = x6_;
    x_MULPS(&x7_, x2_);
    x9_ = x7_;
    x_SHUFPS(&x9_, x7_, 85);
    x1_ = XLDS((R(5)+0x98ull), 4);
    x0_ = x9_;
    x_MULPS(&x0_, x9_);
    x2_ = x8_;
    STS32((R(5)+0xffffffffffffffd0ull), 0x3f800000ull);
    x_SHUFPS(&x2_, x8_, 85);
    x5_ = x10_;
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x7_, x7_, 170);
    x_SUBPS(&x2_, x0_);
    x_SHUFPS(&x3_, x3_, 170);
    x0_ = x10_;
    x_SHUFPS(&x8_, x8_, 170);
    x_DIVPS(&x1_, x2_);
    x2_ = XLDS((R(5)+0xffffffffffffffd0ull), 4);
    x_MAXPS(&x0_, x1_);
    x_SHUFPS(&x2_, x2_, 0);
    x1_ = x7_;
    x_SQRTPS(&x4_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x9_);
    x_MULPS(&x1_, x7_);
    x_MULPS(&x9_, x6_);
    x_SUBPS(&x8_, x0_);
    x_MULPS(&x7_, x6_);
    x_MULPS(&x9_, x4_);
    x_MULPS(&x8_, x4_);
    x_SUBPS(&x5_, x9_);
    x0_ = x8_;
    x_MULPS(&x9_, x8_);
    x_MULPS(&x0_, x8_);
    memcpy(&x5_, &x4_, 4);
    x_SHUFPS(&x5_, XLDS((R(5)+0x1e0ull), 16), 65);
    x_SUBPS(&x9_, x7_);
    x_SUBPS(&x3_, x0_);
    x0_ = x10_;
    x_SUBPS(&x3_, x1_);
    x_DIVPS(&x2_, x3_);
    x_MAXPS(&x0_, x2_);
    x2_ = x6_;
    x6_ = XLDS((R(5)+0x530ull), 16);
    x_SQRTPS(&x3_, x0_);
    memcpy(&x2_, &x10_, 4);
    x_SHUFPS(&x2_, XLDS((R(5)+0x1e0ull), 16), 65);
    x0_ = x10_;
    x_MULPS(&x9_, x3_);
    x1_ = x3_;
    x_MULPS(&x1_, x4_);
    x13_ = x6_;
    x4_ = XLDS((R(5)+0x520ull), 16);
    x12_ = x6_;
    x_SHUFPS(&x2_, x2_, 0);
    x7_ = x4_;
    x_MULPS(&x13_, x2_);
    x_MULPS(&x1_, x8_);
    XSTS((R(5)+0x740ull), x13_, 16);
    x_SUBPS(&x0_, x1_);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 85);
    x_SHUFPS(&x5_, x5_, 0);
    x_MULPS(&x7_, x5_);
    memcpy(&x9_, &x0_, 4);
    x_MULPS(&x12_, x5_);
    x0_ = x10_;
    memcpy(&x0_, &x3_, 4);
    x3_ = XLDS((R(5)+0x550ull), 16);
    x_SHUFPS(&x9_, x0_, 65);
    x0_ = x4_;
    x_MULPS(&x0_, x2_);
    x2_ = XLDS((R(5)+0x540ull), 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    XSTS((R(5)+0x730ull), x0_, 16);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x7_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x1_);
    XSTS((R(5)+0xffffffffffffffa0ull), x7_, 16);
    x_ADDPS(&x12_, x0_);
    XSTS((R(5)+0x750ull), x7_, 16);
    XSTS((R(5)+0x760ull), x12_, 16);
    x11_ = XLDS((R(5)+0x570ull), 16);
    x1_ = x9_;
    x5_ = XLDS((R(5)+0x560ull), 16);
    x0_ = x9_;
    x15_ = XLDS((R(5)+0x150ull), 16);
    x8_ = x13_;
    x14_ = XLDS((R(5)+0x160ull), 16);
    x_SHUFPS(&x0_, x9_, 170);
    x_MULPS(&x11_, x0_);
    x_MULPS(&x5_, x0_);
    x_SHUFPS(&x1_, x9_, 85);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x2_, x1_);
    x_SHUFPS(&x8_, x13_, 0);
    x_ADDPS(&x11_, x3_);
    x_SHUFPS(&x9_, x9_, 0);
    x_MULPS(&x6_, x9_);
    x0_ = x8_;
    x_MULPS(&x8_, XLDS((R(4)+0x70ull), 16));
    x_ADDPS(&x5_, x2_);
    x_MULPS(&x0_, x13_);
    x2_ = x13_;
    x_ADDPS(&x11_, x6_);
    x_MULPS(&x4_, x9_);
    x_SHUFPS(&x2_, x13_, 170);
    x9_ = x12_;
    x_SUBPS(&x15_, x0_);
    x_SHUFPS(&x9_, x12_, 0);
    x1_ = x9_;
    x6_ = x12_;
    x_ADDPS(&x5_, x4_);
    x_MULPS(&x1_, x12_);
    x10_ = x11_;
    XSTS((R(5)+0x780ull), x11_, 16);
    x_SHUFPS(&x10_, x11_, 0);
    x7_ = x11_;
    x_SHUFPS(&x7_, x11_, 85);
    x4_ = x11_;
    x_SUBPS(&x15_, x1_);
    XSTS((R(5)+0xffffffffffffffc0ull), x5_, 16);
    x_SHUFPS(&x4_, x11_, 170);
    x0_ = x10_;
    x_MULPS(&x0_, x11_);
    x3_ = x12_;
    XSTS((R(5)+0x770ull), x5_, 16);
    x5_ = x13_;
    x_SHUFPS(&x5_, x13_, 85);
    x_SHUFPS(&x6_, x12_, 85);
    x_SUBPS(&x15_, x0_);
    x_SHUFPS(&x3_, x12_, 170);
    x0_ = x5_;
    x1_ = x6_;
    x_MULPS(&x0_, x13_);
    x_MULPS(&x1_, x12_);
    x_SUBPS(&x14_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x11_);
    x_SUBPS(&x14_, x1_);
    x1_ = x3_;
    x_MULPS(&x1_, x12_);
    x12_ = XLDS((R(5)+0xffffffffffffffa0ull), 16);
    x_MULPS(&x9_, x12_);
    x_SUBPS(&x14_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x13_);
    x13_ = XLDS((R(5)+0x170ull), 16);
    x_SUBPS(&x13_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x11_);
    x11_ = XLDS((R(5)+0x120ull), 16);
    x_SUBPS(&x11_, x8_);
    x8_ = XLDS((R(5)+0x130ull), 16);
    x_SUBPS(&x13_, x1_);
    x_SUBPS(&x11_, x9_);
    x9_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    x_MULPS(&x10_, x9_);
    x_SUBPS(&x13_, x0_);
    x_SUBPS(&x11_, x10_);
    x10_ = XLDS((R(4)+0x70ull), 16);
    x_MULPS(&x5_, x10_);
    x_SUBPS(&x8_, x5_);
    x5_ = XLDS((R(5)+0x140ull), 16);
    R(3) = (R(12)+R(13));
    x_MULPS(&x2_, x10_);
    R(9) = (R(5)+0x5e0ull);
    R(2) = (R(3)+0xffffffffffffff90ull);
    R(8) = R(14);
    x_MULPS(&x3_, x12_);
    R(1) = (R(5)+0x460ull);
    x_MULPS(&x4_, x9_);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 0);
    x_SUBPS(&x5_, x2_);
    x2_ = XLDS((R(5)+0x110ull), 16);
    x1_ = x12_;
    x_MULPS(&x0_, x10_);
    x_SHUFPS(&x1_, x12_, 0);
    x_MULPS(&x1_, x12_);
    x_SUBPS(&x5_, x3_);
    x3_ = XLDS((R(5)+0x100ull), 16);
    x_MULPS(&x6_, x12_);
    x_SUBPS(&x5_, x4_);
    x_MULPS(&x7_, x9_);
    x4_ = XLDS((R(5)+0xf0ull), 16);
    x_SUBPS(&x4_, x0_);
    XSTS((R(5)+0x2e0ull), x11_, 16);
    x0_ = x9_;
    XSTS((R(5)+0x310ull), x15_, 16);
    x_SHUFPS(&x0_, x9_, 0);
    x_SUBPS(&x8_, x6_);
    x_MULPS(&x0_, x9_);
    x_SUBPS(&x4_, x1_);
    XSTS((R(5)+0x300ull), x5_, 16);
    x1_ = x12_;
    XSTS((R(5)+0x320ull), x14_, 16);
    x_SHUFPS(&x1_, x12_, 85);
    x_SUBPS(&x8_, x7_);
    x_MULPS(&x1_, x12_);
    x_SUBPS(&x4_, x0_);
    XSTS((R(5)+0x330ull), x13_, 16);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 85);
    x_MULPS(&x0_, x10_);
    XSTS((R(5)+0x2b0ull), x4_, 16);
    XSTS((R(5)+0x2f0ull), x8_, 16);
    x_SUBPS(&x3_, x0_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 85);
    x_MULPS(&x0_, x9_);
    x_SUBPS(&x3_, x1_);
    x1_ = x12_;
    x_SHUFPS(&x1_, x12_, 170);
    x_MULPS(&x1_, x12_);
    x_SUBPS(&x3_, x0_);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 170);
    x_MULPS(&x0_, x10_);
    XSTS((R(5)+0x2c0ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 170);
    x_MULPS(&x0_, x9_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x2_, x0_);
    XSTS((R(5)+0x2d0ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1995babull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_199ef70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS((R(5)+0x470ull), 16);
    x2_ = XLDS((R(5)+0x480ull), 16);
    x8_ = x7_;
    x3_ = XLDS((R(5)+0x460ull), 16);
    x5_ = x2_;
    x_SHUFPS(&x8_, x7_, 210);
    x_SHUFPS(&x5_, x2_, 201);
    x0_ = x8_;
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x7_, x7_, 201);
    x13_ = x7_;
    x_SHUFPS(&x2_, x2_, 210);
    x_MULPS(&x13_, x2_);
    x_SUBPS(&x13_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x13_);
    x12_ = XLDS((R(5)+0x620ull), 16);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x4_ = x3_;
    x_ADDPS(&x1_, x0_);
    STS32((R(5)+0xffffffffffffffd8ull), 0x3f800000ull);
    x6_ = XLDS((R(5)+0xffffffffffffffd8ull), 4);
    x_SHUFPS(&x4_, x3_, 201);
    x_SHUFPS(&x6_, x6_, 0);
    x_SHUFPS(&x3_, x3_, 210);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = XLDS(0x1f704f0ull, 16);
    x_DIVPS(&x6_, x0_);
    x0_ = x4_;
    x_MULPS(&x4_, x8_);
    x_MULPS(&x0_, x2_);
    x2_ = x3_;
    x_MULPS(&x2_, x5_);
    x_MULPS(&x3_, x7_);
    x_SUBPS(&x2_, x0_);
    x0_ = x13_;
    x_SHUFPS(&x0_, x13_, 85);
    x_SUBPS(&x4_, x3_);
    x3_ = x6_;
    x_ANDPS(&x2_, x1_);
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x2_, x1_);
    x1_ = x6_;
    x_MULPS(&x1_, x13_);
    x_MULPS(&x3_, x2_);
    x_SHUFPS(&x2_, x2_, 170);
    x_SHUFPS(&x13_, x13_, 170);
    x10_ = x1_;
    memcpy(&x13_, &x2_, 4);
    x_SHUFPS(&x4_, x4_, 170);
    x_XORPS(&x2_, x2_);
    x_SHUFPS(&x10_, x1_, 85);
    x0_ = x2_;
    XSTS((R(5)+0x1f0ull), x1_, 16);
    x2_ = XLDS((R(5)+0x150ull), 16);
    memcpy(&x0_, &x4_, 4);
    x_ADDPS(&x2_, XLD((R(12)+R(13)+0xfffffffffffffff0ull), 16));
    x_SHUFPS(&x13_, x0_, 65);
    x7_ = x1_;
    x0_ = XLDS((R(5)+0x170ull), 16);
    x_ADDPS(&x0_, XLD((R(12)+R(13)+0x10ull), 16));
    x_MULPS(&x13_, x6_);
    x_SHUFPS(&x7_, x1_, 170);
    XSTS((R(5)+0x200ull), x3_, 16);
    XSTS((R(5)+0xe0ull), x0_, 16);
    x0_ = XLDS((R(5)+0x160ull), 16);
    x_ADDPS(&x0_, XLD((R(12)+R(13)), 16));
    XSTS((R(5)+0xb0ull), x2_, 16);
    x2_ = x10_;
    x9_ = XLD((R(12)+R(13)+0xffffffffffffffe0ull), 16);
    x_ADDPS(&x9_, XLDS((R(5)+0x140ull), 16));
    XSTS((R(5)+0x210ull), x13_, 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = XLDS((R(5)+0x130ull), 16);
    XSTS((R(4)+0x70ull), x9_, 16);
    x_ADDPS(&x0_, XLD((R(12)+R(13)+0xffffffffffffffd0ull), 16));
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLDS((R(5)+0x120ull), 16);
    x_ADDPS(&x0_, XLD((R(12)+R(13)+0xffffffffffffffc0ull), 16));
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = x7_;
    x11_ = XLD((R(12)+R(13)+0xffffffffffffffb0ull), 16);
    x_ADDPS(&x11_, XLDS((R(5)+0x110ull), 16));
    XSTS((R(5)+0xffffffffffffff90ull), x11_, 16);
    x6_ = XLD((R(12)+R(13)+0xffffffffffffffa0ull), 16);
    x_ADDPS(&x6_, XLDS((R(5)+0x100ull), 16));
    x11_ = XLDS((R(5)+0x600ull), 16);
    x_MULPS(&x2_, x11_);
    XSTS((R(4)+0x40ull), x6_, 16);
    x6_ = x1_;
    x5_ = XLD((R(3)+0xffffffffffffff90ull), 16);
    x_ADDPS(&x5_, XLDS((R(5)+0xf0ull), 16));
    x_SHUFPS(&x6_, x1_, 0);
    XSTS((R(5)+0x70ull), x5_, 16);
    x9_ = XLDS((R(5)+0x5e0ull), 16);
    x1_ = x6_;
    x8_ = XLDS((R(5)+0x610ull), 16);
    x5_ = x3_;
    x_MULPS(&x0_, x12_);
    x15_ = x3_;
    x_MULPS(&x1_, x9_);
    x4_ = x3_;
    x_SHUFPS(&x15_, x3_, 85);
    x14_ = x13_;
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x4_, x3_, 0);
    x_SHUFPS(&x5_, x3_, 170);
    x3_ = x13_;
    x_SHUFPS(&x3_, x13_, 85);
    x0_ = x5_;
    x_MULPS(&x0_, x12_);
    x_ADDPS(&x2_, x1_);
    x_SHUFPS(&x14_, x13_, 170);
    XSTS((R(5)+0xffffffffffffffa0ull), x15_, 16);
    x1_ = x4_;
    x_MULPS(&x1_, x9_);
    x_MULPS(&x15_, x11_);
    XSTS((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x2_ = x13_;
    x_SHUFPS(&x2_, x13_, 0);
    x13_ = x14_;
    x_MULPS(&x10_, x8_);
    x_ADDPS(&x15_, x0_);
    x_MULPS(&x13_, x12_);
    x0_ = x3_;
    x_MULPS(&x3_, x8_);
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x15_, x1_);
    XSTS((R(5)+0xffffffffffffff80ull), x10_, 16);
    x10_ = XLDS((R(5)+0x630ull), 16);
    x1_ = x2_;
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x13_, x0_);
    x_MULPS(&x7_, x10_);
    x0_ = XLDS((R(5)+0xffffffffffffff80ull), 16);
    x_MULPS(&x5_, x10_);
    x_ADDPS(&x0_, x7_);
    x_MULPS(&x14_, x10_);
    x7_ = XLDS((R(5)+0x5f0ull), 16);
    x_ADDPS(&x13_, x1_);
    x_MULPS(&x2_, x7_);
    x1_ = x11_;
    x_MULPS(&x6_, x7_);
    x_ADDPS(&x14_, x3_);
    x_MULPS(&x4_, x7_);
    x3_ = x8_;
    x_SHUFPS(&x1_, x11_, 0);
    x_ADDPS(&x0_, x6_);
    x_MULPS(&x1_, x15_);
    x6_ = XLDS((R(5)+0xffffffffffffffa0ull), 16);
    x_ADDPS(&x14_, x2_);
    x2_ = XLDS((R(5)+0x70ull), 16);
    x_MULPS(&x6_, x8_);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 16);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 0);
    x_SHUFPS(&x3_, x8_, 0);
    x_ADDPS(&x6_, x5_);
    x5_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x6_, x4_);
    x4_ = x10_;
    x_SUBPS(&x2_, x0_);
    x_SHUFPS(&x4_, x10_, 0);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 0);
    x_MULPS(&x0_, x13_);
    x_SUBPS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x20ull), 16);
    x_SUBPS(&x2_, x0_);
    XSTS((R(5)+0x70ull), x2_, 16);
    x2_ = x7_;
    x_SHUFPS(&x2_, x7_, 0);
    x0_ = x2_;
    x_MULPS(&x0_, x5_);
    x_MULPS(&x2_, XLDS((R(5)+0xffffffffffffff80ull), 16));
    x_SUBPS(&x1_, x0_);
    XSTS((R(4)+0x20ull), x1_, 16);
    x1_ = x3_;
    x0_ = XLDS((R(4)+0x20ull), 16);
    x_MULPS(&x1_, x15_);
    x_MULPS(&x3_, x6_);
    x_SUBPS(&x0_, x1_);
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = x4_;
    x1_ = XLDS((R(4)+0x20ull), 16);
    x_MULPS(&x0_, x13_);
    x_MULPS(&x4_, x14_);
    x_SUBPS(&x1_, x0_);
    x0_ = XLDS((R(5)+0xb0ull), 16);
    x_SUBPS(&x0_, x2_);
    x2_ = XLDS((R(4)+0x40ull), 16);
    XSTS((R(4)+0x20ull), x1_, 16);
    x1_ = x11_;
    x_SUBPS(&x0_, x3_);
    x_SHUFPS(&x1_, x11_, 85);
    x_MULPS(&x1_, x15_);
    x3_ = x8_;
    x_SHUFPS(&x3_, x8_, 85);
    x_SHUFPS(&x11_, x11_, 170);
    x_SUBPS(&x0_, x4_);
    x_MULPS(&x11_, x15_);
    x4_ = x10_;
    x_SHUFPS(&x8_, x8_, 170);
    x_SHUFPS(&x4_, x10_, 85);
    x_SHUFPS(&x10_, x10_, 170);
    XSTS((R(5)+0xb0ull), x0_, 16);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 85);
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x9_, x9_, 170);
    x_MULPS(&x9_, x5_);
    x_SUBPS(&x2_, x0_);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 85);
    x_MULPS(&x0_, x13_);
    x_SHUFPS(&x12_, x12_, 170);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x12_, x13_);
    x1_ = XLDS((R(4)+0x30ull), 16);
    x_SUBPS(&x2_, x0_);
    XSTS((R(4)+0x40ull), x2_, 16);
    x2_ = x7_;
    x_SHUFPS(&x2_, x7_, 85);
    x0_ = x2_;
    x_SHUFPS(&x7_, x7_, 170);
    x_MULPS(&x2_, XLDS((R(5)+0xffffffffffffff80ull), 16));
    x_MULPS(&x0_, x5_);
    x_SUBPS(&x1_, x0_);
    XSTS((R(4)+0x30ull), x1_, 16);
    x1_ = x3_;
    x0_ = XLDS((R(4)+0x30ull), 16);
    x_MULPS(&x1_, x15_);
    x_MULPS(&x3_, x6_);
    x_SUBPS(&x0_, x1_);
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = x4_;
    x1_ = XLDS((R(4)+0x30ull), 16);
    x_MULPS(&x0_, x13_);
    x_MULPS(&x4_, x14_);
    x_SUBPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x60ull), 16);
    x_SUBPS(&x0_, x2_);
    x2_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    x_SUBPS(&x2_, x9_);
    x9_ = XLDS((R(4)+0x70ull), 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    x_SUBPS(&x0_, x3_);
    x_SUBPS(&x2_, x11_);
    x3_ = x0_;
    XSTS((R(4)+0x60ull), x0_, 16);
    x_SUBPS(&x2_, x12_);
    x0_ = x7_;
    x_SUBPS(&x3_, x4_);
    x_MULPS(&x0_, x5_);
    XSTS((R(5)+0xffffffffffffff90ull), x2_, 16);
    x11_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    x_SUBPS(&x9_, x0_);
    x4_ = XLDS((R(5)+0xe0ull), 16);
    x1_ = x8_;
    x_MULPS(&x8_, x6_);
    x0_ = x10_;
    STS32((R(5)+0xffffffffffffffe0ull), 0x3f000000ull);
    x_MULPS(&x0_, x13_);
    STS32((R(5)+0xffffffffffffffe8ull), 0x3f000000ull);
    x_MULPS(&x1_, x15_);
    x_MULPS(&x10_, x14_);
    XSTS((R(5)+0x8d0ull), x2_, 16);
    x2_ = XLDS((R(5)+0xb0ull), 16);
    x_SUBPS(&x9_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XSTS((R(5)+0x920ull), x3_, 16);
    XSTS((R(5)+0x9b0ull), x3_, 16);
    x_SUBPS(&x9_, x0_);
    XSTS((R(5)+0x910ull), x2_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffff80ull), 16);
    x_MULPS(&x7_, x0_);
    XSTS((R(5)+0x590ull), x0_, 16);
    x0_ = XLDS((R(4)+0x30ull), 16);
    XSTS((R(5)+0x8f0ull), x0_, 16);
    x_SUBPS(&x4_, x7_);
    XSTS((R(5)+0x980ull), x0_, 16);
    XSTS((R(4)+0x70ull), x9_, 16);
    x0_ = x2_;
    x_UNPCKLPS(&x0_, x3_);
    x7_ = x2_;
    x_UNPCKHPS(&x7_, x3_);
    XSTS((R(5)+0x900ull), x9_, 16);
    x_SUBPS(&x4_, x8_);
    XSTS((R(5)+0x990ull), x9_, 16);
    x9_ = x0_;
    XSTS((R(5)+0x9a0ull), x2_, 16);
    XSTS((R(5)+0x5d0ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    XSTS((R(5)+0x580ull), x5_, 16);
    x5_ = XLDS((R(5)+0x70ull), 16);
    x_SUBPS(&x4_, x10_);
    XSTS((R(5)+0x5b0ull), x6_, 16);
    x6_ = XLDS((R(4)+0x40ull), 16);
    x10_ = XLDS((R(5)+0xffffffffffffffe8ull), 4);
    XSTS((R(5)+0x5c0ull), x13_, 16);
    x13_ = XLDS((R(4)+0x20ull), 16);
    x8_ = x4_;
    XSTS((R(5)+0x5a0ull), x15_, 16);
    x_UNPCKLPS(&x8_, x14_);
    x9_.q[1] = x8_.q[0];
    x8_.q[0] = x0_.q[1];
    x_ADDPS(&x9_, x2_);
    x_ADDPS(&x8_, x3_);
    XSTS((R(5)+0x8b0ull), x5_, 16);
    x0_ = x4_;
    XSTS((R(5)+0x8c0ull), x6_, 16);
    x_UNPCKHPS(&x0_, x14_);
    x3_ = x11_;
    x7_.q[1] = x0_.q[0];
    x0_ = x5_;
    x_UNPCKLPS(&x0_, x6_);
    x_ADDPS(&x7_, x4_);
    x_UNPCKLPS(&x3_, x14_);
    x2_ = x0_;
    x_MULPS(&x9_, x1_);
    x_MULPS(&x8_, x1_);
    x_MULPS(&x7_, x1_);
    x1_ = x5_;
    x2_.q[1] = x3_.q[0];
    x3_.q[0] = x0_.q[1];
    x0_ = x11_;
    x_UNPCKHPS(&x1_, x6_);
    XSTS((R(5)+0x8e0ull), x13_, 16);
    XSTS((R(5)+0x930ull), x4_, 16);
    XSTS((R(5)+0x940ull), x5_, 16);
    XSTS((R(5)+0x950ull), x6_, 16);
    XSTS((R(5)+0x960ull), x11_, 16);
    XSTS((R(5)+0x970ull), x13_, 16);
    XSTS((R(5)+0x9c0ull), x4_, 16);
    x_SHUFPS(&x10_, x10_, 0);
    x_UNPCKHPS(&x0_, x14_);
    x_ADDPS(&x2_, x5_);
    x1_.q[1] = x0_.q[0];
    x_ADDPS(&x3_, x6_);
    x_ADDPS(&x1_, x11_);
    STS32((R(5)+0xfffffffffffffff0ull), 0x3f800000ull);
    x5_ = XLDS((R(5)+0xfffffffffffffff0ull), 4);
    x6_ = x8_;
    x_SHUFPS(&x6_, x8_, 210);
    x11_ = x10_;
    x_SHUFPS(&x8_, x8_, 201);
    x0_ = x6_;
    x_MULPS(&x11_, x3_);
    x12_ = x8_;
    x3_ = x7_;
    x_SHUFPS(&x5_, x5_, 0);
    x_SHUFPS(&x3_, x7_, 201);
    x15_ = x10_;
    x_MULPS(&x0_, x3_);
    x4_ = x9_;
    x_SHUFPS(&x4_, x9_, 201);
    x_SHUFPS(&x7_, x7_, 210);
    x_MULPS(&x12_, x7_);
    x_MULPS(&x10_, x1_);
    x_MULPS(&x15_, x2_);
    x_SUBPS(&x12_, x0_);
    x0_ = x9_;
    x_SHUFPS(&x9_, x9_, 210);
    x2_ = x9_;
    x_MULPS(&x9_, x8_);
    x_MULPS(&x2_, x3_);
    x3_ = x14_;
    x_MULPS(&x0_, x12_);
    x_SUBPS(&x3_, x13_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = XLDS(0x1f704f0ull, 16);
    x_DIVPS(&x5_, x0_);
    x0_ = x4_;
    x_MULPS(&x4_, x6_);
    x_MULPS(&x0_, x7_);
    x6_ = x5_;
    x_MULPS(&x6_, x12_);
    x8_ = x5_;
    x_SUBPS(&x4_, x9_);
    x9_ = XLDS((R(4)+0x70ull), 16);
    x_SUBPS(&x2_, x0_);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 85);
    x_SHUFPS(&x12_, x12_, 170);
    x7_ = x6_;
    x_SHUFPS(&x7_, x6_, 85);
    x_SHUFPS(&x4_, x4_, 170);
    x_ANDPS(&x2_, x1_);
    XSTS((R(5)+0xffffffffffffffa0ull), x6_, 16);
    x_ANDNPS(&x1_, x0_);
    x0_ = x14_;
    memcpy(&x0_, &x4_, 4);
    x_ORPS(&x2_, x1_);
    x_MULPS(&x8_, x2_);
    x4_ = x14_;
    x_SHUFPS(&x2_, x2_, 170);
    x_SUBPS(&x4_, x9_);
    memcpy(&x12_, &x2_, 4);
    x1_ = x6_;
    x_SHUFPS(&x12_, x0_, 65);
    x2_ = x14_;
    x_MULPS(&x12_, x5_);
    x0_ = x6_;
    x5_ = XLDS((R(4)+0x30ull), 16);
    x_SUBPS(&x2_, x5_);
    x_SHUFPS(&x0_, x6_, 0);
    x_MULPS(&x0_, x3_);
    XSTS((R(5)+0xffffffffffffffc0ull), x8_, 16);
    XSTS((R(5)+0xffffffffffffff90ull), x12_, 16);
    x_MULPS(&x7_, x2_);
    x_ADDPS(&x7_, x0_);
    x_SHUFPS(&x1_, x6_, 170);
    x13_ = x12_;
    x_MULPS(&x1_, x4_);
    x14_ = x8_;
    x_SHUFPS(&x13_, x12_, 85);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 0);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x7_, x1_);
    x_MULPS(&x13_, x2_);
    x_SHUFPS(&x14_, x8_, 85);
    x1_ = x8_;
    x_MULPS(&x14_, x2_);
    x_SHUFPS(&x1_, x8_, 170);
    x_XORPS(&x8_, x8_);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x14_, x0_);
    XSTS((R(5)+0xe0ull), x7_, 16);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 0);
    x_MULPS(&x0_, x3_);
    x3_ = x9_;
    x_ADDPS(&x14_, x1_);
    x_UNPCKLPS(&x3_, x8_);
    x1_ = x12_;
    x_UNPCKHPS(&x9_, x8_);
    x_SHUFPS(&x1_, x12_, 170);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x13_, x0_);
    x4_ = XLDS((R(4)+0x20ull), 16);
    x0_ = x4_;
    x_UNPCKHPS(&x4_, x5_);
    x_UNPCKLPS(&x0_, x5_);
    x_ADDPS(&x13_, x1_);
    x4_.q[1] = x9_.q[0];
    x1_ = x0_;
    x1_.q[1] = x3_.q[0];
    x3_.q[0] = x0_.q[1];
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x2_, x14_);
    x_MULPS(&x0_, x7_);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x13_);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x2_, x1_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_SHUFPS(&x3_, x3_, 170);
    x_MULPS(&x3_, x13_);
    x_ADDPS(&x15_, x2_);
    x_MULPS(&x1_, x14_);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 85);
    x_MULPS(&x2_, x14_);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 0);
    x_MULPS(&x0_, x7_);
    x_SHUFPS(&x4_, x4_, 170);
    x_ADDPS(&x1_, x3_);
    x_MULPS(&x4_, x13_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x11_, x1_);
    x_ADDPS(&x2_, x4_);
    x6_ = x11_;
    x_SHUFPS(&x6_, x11_, 210);
    x_ADDPS(&x2_, x10_);
    x_SHUFPS(&x11_, x11_, 201);
    x12_ = x11_;
    x0_ = x6_;
    x3_ = x2_;
    x_SHUFPS(&x3_, x2_, 201);
    x_SHUFPS(&x2_, x2_, 210);
    x_MULPS(&x12_, x2_);
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x12_, x0_);
    STS32((R(5)+0xfffffffffffffff8ull), 0x3f800000ull);
    x5_ = XLDS((R(5)+0xfffffffffffffff8ull), 4);
    x9_ = x7_;
    x_SHUFPS(&x9_, x7_, 85);
    x4_ = x15_;
    x_SHUFPS(&x4_, x15_, 201);
    x_SHUFPS(&x5_, x5_, 0);
    x0_ = x12_;
    x_MULPS(&x0_, x15_);
    x_SHUFPS(&x15_, x15_, 210);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = XLDS(0x1f704f0ull, 16);
    x_DIVPS(&x5_, x0_);
    x0_ = x4_;
    x_MULPS(&x4_, x6_);
    x_MULPS(&x0_, x2_);
    x10_ = x5_;
    x2_ = x15_;
    x_MULPS(&x15_, x11_);
    x_MULPS(&x2_, x3_);
    x11_ = x5_;
    x_MULPS(&x11_, x12_);
    x_SUBPS(&x4_, x15_);
    x15_ = XLDS((R(5)+0xe0ull), 16);
    x_SUBPS(&x2_, x0_);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 85);
    x_SHUFPS(&x12_, x12_, 170);
    x_SHUFPS(&x4_, x4_, 170);
    x_ANDPS(&x2_, x1_);
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x2_, x1_);
    x0_ = x8_;
    memcpy(&x0_, &x4_, 4);
    x_MULPS(&x10_, x2_);
    x1_ = x7_;
    x_SHUFPS(&x2_, x2_, 170);
    x_SHUFPS(&x1_, x7_, 170);
    memcpy(&x12_, &x2_, 4);
    x_SHUFPS(&x12_, x0_, 65);
    x8_ = x14_;
    x0_ = x7_;
    x_MULPS(&x12_, x5_);
    x_SHUFPS(&x0_, x7_, 0);
    x4_ = x13_;
    x_MULPS(&x0_, x11_);
    x7_ = x13_;
    x_SHUFPS(&x8_, x14_, 85);
    x_XORPS(&x2_, x2_);
    x_MULPS(&x1_, x12_);
    x_SHUFPS(&x7_, x13_, 85);
    x_MULPS(&x9_, x10_);
    x_MULPS(&x8_, x10_);
    x_MULPS(&x7_, x10_);
    x_ADDPS(&x9_, x0_);
    x_UNPCKLPS(&x4_, x2_);
    x0_ = x14_;
    x_SHUFPS(&x0_, x14_, 0);
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x9_, x1_);
    x1_ = x14_;
    x_SHUFPS(&x1_, x14_, 170);
    x_MULPS(&x1_, x12_);
    x_ADDPS(&x8_, x0_);
    x0_ = x13_;
    x_SHUFPS(&x0_, x13_, 0);
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x8_, x1_);
    x1_ = x13_;
    x_SHUFPS(&x1_, x13_, 170);
    x_ADDPS(&x7_, x0_);
    x_MULPS(&x1_, x12_);
    x0_ = x15_;
    x_UNPCKLPS(&x0_, x14_);
    x_ADDPS(&x7_, x1_);
    x5_ = x0_;
    x_UNPCKHPS(&x15_, x14_);
    x5_.q[1] = x4_.q[0];
    R(9) = (R(5)+0x9d0ull);
    x4_.q[0] = x0_.q[1];
    R(8) = (R(5)+0x580ull);
    x0_ = x9_;
    XSTS((R(5)+0x640ull), x11_, 16);
    x_SHUFPS(&x0_, x9_, 0);
    R(2) = (R(5)+0x640ull);
    x_MULPS(&x0_, x5_);
    R(1) = (R(5)+0x490ull);
    x1_ = x9_;
    XSTS((R(5)+0x650ull), x10_, 16);
    x_SHUFPS(&x1_, x9_, 170);
    x3_ = x8_;
    x_SHUFPS(&x3_, x8_, 85);
    x2_ = x7_;
    x_SHUFPS(&x2_, x7_, 85);
    x6_ = x9_;
    x_SHUFPS(&x6_, x9_, 85);
    x_XORPS(&x14_, x14_);
    x_MULPS(&x6_, x4_);
    x_MULPS(&x3_, x4_);
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x6_, x0_);
    x_UNPCKHPS(&x13_, x14_);
    x15_.q[1] = x13_.q[0];
    x0_ = x8_;
    x_MULPS(&x1_, x15_);
    x_SHUFPS(&x0_, x8_, 0);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x6_, x1_);
    XSTS((R(5)+0x660ull), x12_, 16);
    x1_ = x8_;
    XSTS((R(5)+0x670ull), x9_, 16);
    x_SHUFPS(&x1_, x8_, 170);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x1_, x15_);
    x0_ = x7_;
    XSTS((R(5)+0x680ull), x8_, 16);
    x_ADDPS(&x6_, XLDS((R(5)+0xffffffffffffffa0ull), 16));
    x_SHUFPS(&x0_, x7_, 0);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x0_, x5_);
    x1_ = x7_;
    XSTS((R(5)+0x690ull), x7_, 16);
    x_SHUFPS(&x1_, x7_, 170);
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x3_, XLDS((R(5)+0xffffffffffffffc0ull), 16));
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0x6a0ull), x6_, 16);
    XSTS((R(5)+0x6b0ull), x3_, 16);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, XLDS((R(5)+0xffffffffffffff90ull), 16));
    XSTS((R(5)+0x6c0ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x199665dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_199ef70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS((R(5)+0x4a0ull), 16);
    x_ADDPS(&x7_, XLDS((R(5)+0x200ull), 16));
    x3_ = XLDS((R(5)+0x4b0ull), 16);
    x_ADDPS(&x3_, XLDS((R(5)+0x210ull), 16));
    x8_ = XLDS((R(5)+0x490ull), 16);
    x_ADDPS(&x8_, XLDS((R(5)+0x1f0ull), 16));
    x6_ = x7_;
    STS32((R(5)+0xa0ull), 0x3f800000ull);
    x_SHUFPS(&x6_, x7_, 210);
    x2_ = x3_;
    x_SHUFPS(&x7_, x7_, 201);
    x_SHUFPS(&x2_, x3_, 201);
    x9_ = x7_;
    x_SHUFPS(&x3_, x3_, 210);
    x0_ = x6_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x9_, x3_);
    x_SUBPS(&x9_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x9_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x5_ = XLDS((R(5)+0xa0ull), 4);
    x4_ = x8_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SHUFPS(&x4_, x8_, 201);
    x1_ = XLDS(0x1f704f0ull, 16);
    x_SHUFPS(&x5_, x5_, 0);
    x_SHUFPS(&x8_, x8_, 210);
    x_DIVPS(&x5_, x0_);
    x0_ = x4_;
    x_MULPS(&x4_, x6_);
    x_MULPS(&x0_, x3_);
    x3_ = x8_;
    x_MULPS(&x3_, x2_);
    x2_ = x5_;
    x_MULPS(&x2_, x9_);
    x_MULPS(&x8_, x7_);
    x_SUBPS(&x3_, x0_);
    x0_ = x9_;
    XST((R(15)), x2_, 16);
    x_SHUFPS(&x0_, x9_, 85);
    x_SUBPS(&x4_, x8_);
    x_SHUFPS(&x9_, x9_, 170);
    x_ANDPS(&x3_, x1_);
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x3_, x1_);
    x0_ = x14_;
    x1_ = x5_;
    x_MULPS(&x1_, x3_);
    x_SHUFPS(&x3_, x3_, 170);
    memcpy(&x9_, &x3_, 4);
    x_SHUFPS(&x4_, x4_, 170);
    memcpy(&x0_, &x4_, 4);
    XST((R(15)+0x10ull), x1_, 16);
    x_SHUFPS(&x9_, x0_, 65);
    x_MULPS(&x9_, x5_);
    XST((R(15)+0x20ull), x9_, 16);
    x7_ = XLD((R(12)+R(13)), 16);
    x5_ = XLD((R(12)+R(13)+0xffffffffffffffe0ull), 16);
    x4_ = XLD((R(12)+R(13)+0xffffffffffffffd0ull), 16);
    x2_ = XLD((R(12)+R(13)+0xffffffffffffffb0ull), 16);
    x0_ = XLD((R(12)+R(13)+0xffffffffffffffa0ull), 16);
    x1_ = XLD((R(3)+0xffffffffffffff90ull), 16);
    x_ADDPS(&x0_, XLDS((R(5)+0x2c0ull), 16));
    x_ADDPS(&x1_, XLDS((R(5)+0x2b0ull), 16));
    x8_ = XLDS((R(5)+0x330ull), 16);
    x_ADDPS(&x8_, XLD((R(12)+R(13)+0x10ull), 16));
    x6_ = XLDS((R(5)+0x310ull), 16);
    x_ADDPS(&x6_, XLD((R(12)+R(13)+0xfffffffffffffff0ull), 16));
    x3_ = XLDS((R(5)+0x2e0ull), 16);
    x_ADDPS(&x3_, XLD((R(12)+R(13)+0xffffffffffffffc0ull), 16));
    x_ADDPS(&x7_, XLDS((R(5)+0x320ull), 16));
    x_ADDPS(&x5_, XLDS((R(5)+0x300ull), 16));
    x_ADDPS(&x4_, XLDS((R(5)+0x2f0ull), 16));
    x_ADDPS(&x2_, XLDS((R(5)+0x2d0ull), 16));
    XSTS((R(5)+0x3d0ull), x1_, 16);
    XSTS((R(5)+0x3e0ull), x0_, 16);
    XSTS((R(5)+0x400ull), x3_, 16);
    XSTS((R(5)+0x410ull), x4_, 16);
    XSTS((R(5)+0x3f0ull), x2_, 16);
    XSTS((R(5)+0x420ull), x5_, 16);
    XSTS((R(5)+0x430ull), x6_, 16);
    XSTS((R(5)+0x440ull), x7_, 16);
    XSTS((R(5)+0x450ull), x8_, 16);
    XST((R(3)+0xffffffffffffff90ull), x1_, 16);
    x0_ = XLDS((R(5)+0x3e0ull), 16);
    XST((R(12)+R(13)+0xffffffffffffffa0ull), x0_, 16);
    x1_ = XLDS((R(5)+0x3f0ull), 16);
    XST((R(12)+R(13)+0xffffffffffffffb0ull), x1_, 16);
    x0_ = XLDS((R(5)+0x400ull), 16);
    XST((R(12)+R(13)+0xffffffffffffffc0ull), x0_, 16);
    x1_ = XLDS((R(5)+0x410ull), 16);
    XST((R(12)+R(13)+0xffffffffffffffd0ull), x1_, 16);
    x0_ = XLDS((R(5)+0x420ull), 16);
    XST((R(12)+R(13)+0xffffffffffffffe0ull), x0_, 16);
    x1_ = XLDS((R(5)+0x430ull), 16);
    XST((R(12)+R(13)+0xfffffffffffffff0ull), x1_, 16);
    x0_ = XLDS((R(5)+0x440ull), 16);
    XST((R(12)+R(13)), x0_, 16);
    x1_ = XLDS((R(5)+0x450ull), 16);
    XST((R(12)+R(13)+0x10ull), x1_, 16);
    R(2) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(14), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(1) = LDS64((R(5)+0x30ull));
    { uint64_t a_ = R(2), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x50ull), R(2));
    { uint64_t a_ = R(6), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    STS64((R(5)+0x30ull), R(1));
    { uint64_t a_ = R(13), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb8ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(5)+0xffffffffffffffb8ull), r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19968b6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1995370; }
    goto L_19968bc;
L_19968bc:
    R(6) = (uint32_t)(LDS32((R(5)+0x2330ull)));
    R(14) = LDS64((R(5)+0xffffffffffffffb0ull));
    R(15) = LDS64((R(5)+0x2320ull));
    goto L_19968cd;
L_19968cd:
    R(8) = (uint32_t)(LDS32((R(5)+0x2338ull)));
    R(3) = LDS64((R(5)+0xc8ull));
    R(12) = LDS64((R(5)+0x18ull));
    R(0) = LDS64((R(5)+0xd0ull));
    R(11) = LDS64((R(5)+0x2318ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19968f0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19948f0; }
    goto L_19968f6;
L_19968f6:
    x15_ = XLDS((R(4)+0x2330ull), 16);
    x14_ = XLDS((R(4)+0x2340ull), 16);
    x13_ = XLDS((R(4)+0x2350ull), 16);
    x12_ = XLDS((R(4)+0x2360ull), 16);
    x11_ = XLDS((R(4)+0x2370ull), 16);
    x10_ = XLDS((R(4)+0x2380ull), 16);
    x9_ = XLDS((R(4)+0x2390ull), 16);
    x8_ = XLDS((R(4)+0x23a0ull), 16);
    x7_ = XLDS((R(4)+0x23b0ull), 16);
    x6_ = XLDS((R(4)+0x23c0ull), 16);
    R(14) = LDS64((R(4)+0x23d0ull));
    R(13) = LDS64((R(4)+0x23d8ull));
    R(12) = LDS64((R(4)+0x23e0ull));
    R(7) = LDS64((R(4)+0x23e8ull));
    R(6) = LDS64((R(4)+0x23f0ull));
    R(3) = LDS64((R(4)+0x2410ull));
    goto L_199697e;
L_199697e:
    { uint64_t a_ = R(4), b_ = 0x23f8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1996990(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1996990:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffc28ull);
    { uint64_t a_ = R(4), b_ = 0x4a0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(11) = R(2);
    R(2) = LD64((R(5)+0x400ull));
    R(14) = R(8);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    R(10) = (uint32_t)(LD16((R(1))));
    R(6) = (uint32_t)(LD16((R(1)+0x28ull)));
    R(7) = LD64((R(2)));
    R(13) = (uint32_t)(LD16((R(1)+0x2aull)));
    R(15) = (uint32_t)(LD16((R(1)+0x2ull)));
    { uint64_t a_ = R(13), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(7), b_ = LD64((R(2)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(10), (int64_t)0x1b0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = (R(10)+R(10)*8);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = LD64((R(2)+0x10ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(2)+0x10ull), r_);
    }
    R(2) = R(11);
    R(0) = (uint32_t)(LD16((R(1))));
    R(1) = R(7);
    R(8) = (R(0)+R(0)*8);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x1996a58ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(12) = (uint32_t)(LD16((R(3))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1997402; }
    goto L_1996a66;
L_1996a66:
    R(8) = LD64((R(5)+0x3f8ull));
    R(0) = (R(3)+0x50ull);
    x11_ = XLDS(0x1f704f0ull, 16);
    R(2) = (R(14)+R(12)*4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(3) = (R(12)+R(12)*8);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    ST64((R(5)+0xffffffffffffffc0ull), R(0));
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x_XORPS(&x10_, x10_);
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(12));
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    R(0) = (R(3)+0x20ull);
    STS64((R(4)+0x20ull), R(0));
    R(0) = (R(12)+R(12)*2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(5)+0xffffffffffffff90ull), R(2));
    R(15) = (R(12)+R(12)*2);
    STS64((R(4)+0x30ull), R(8));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(15), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(15) = r_;
    } }
    { uint64_t a_ = R(15), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    goto L_1996ae0;
L_1996ae0:
    R(9) = (R(5)+0x180ull);
    R(8) = R(15);
    R(2) = R(3);
    R(1) = (R(5)+0x150ull);
    R(4) -= 8; STS64(R(4), 0x1996af9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_199ef70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LDS64((R(4)+0x30ull));
    R(11) = LD64((R(5)+0xffffffffffffff90ull));
    R(2) = LD64((R(5)+0xffffffffffffff80ull));
    x0_ = XLD((R(11)), 4);
    XST((R(5)+0x400ull), x0_, 4);
    x8_ = XLD((R(9)), 16);
    x2_ = XLD((R(9)+0x10ull), 16);
    x7_ = XLD((R(9)+0xfffffffffffffff0ull), 16);
    x1_ = XLD((R(5)+0x400ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x2_, x1_);
    STS32((R(4)+0x40ull), 0x3f800000ull);
    x5_ = XLDS((R(4)+0x40ull), 4);
    x_MULPS(&x7_, x1_);
    x_ADDPS(&x2_, XLD((R(5)+0x170ull), 16));
    x_MULPS(&x8_, x1_);
    x_ADDPS(&x7_, XLD((R(5)+0x150ull), 16));
    x_SHUFPS(&x5_, x5_, 0);
    x3_ = x2_;
    x_ADDPS(&x8_, XLD((R(5)+0x160ull), 16));
    x_SHUFPS(&x3_, x2_, 201);
    x_SHUFPS(&x2_, x2_, 210);
    x4_ = x7_;
    x_SHUFPS(&x4_, x7_, 201);
    x6_ = x8_;
    x_SHUFPS(&x6_, x8_, 210);
    x0_ = x6_;
    x_SHUFPS(&x8_, x8_, 201);
    x_MULPS(&x0_, x3_);
    x9_ = x8_;
    x_MULPS(&x9_, x2_);
    x_SUBPS(&x9_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x7_, x7_, 210);
    x_MULPS(&x0_, x9_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x11_;
    x_DIVPS(&x5_, x0_);
    x0_ = x4_;
    x_MULPS(&x4_, x6_);
    x_MULPS(&x0_, x2_);
    x6_ = x5_;
    x_MULPS(&x6_, x9_);
    x2_ = x7_;
    x_MULPS(&x2_, x3_);
    x_MULPS(&x7_, x8_);
    XST((R(2)+R(13)+0xf0ull), x6_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 85);
    x_SUBPS(&x4_, x7_);
    x_SHUFPS(&x9_, x9_, 170);
    x_ANDNPS(&x1_, x0_);
    x7_ = x5_;
    x0_ = x10_;
    x_ANDPS(&x2_, x11_);
    x_ORPS(&x2_, x1_);
    x_SHUFPS(&x4_, x4_, 170);
    memcpy(&x0_, &x4_, 4);
    x_MULPS(&x7_, x2_);
    x_SHUFPS(&x2_, x2_, 170);
    x4_ = x6_;
    memcpy(&x9_, &x2_, 4);
    x_SHUFPS(&x4_, x6_, 170);
    x_SHUFPS(&x9_, x0_, 65);
    x_MULPS(&x9_, x5_);
    x5_ = x6_;
    XST((R(2)+R(13)+0x100ull), x7_, 16);
    XST((R(2)+R(13)+0x110ull), x9_, 16);
    x0_ = XLD((R(14)), 16);
    XST((R(5)+0x20ull), x0_, 16);
    R(8) = LDS64((R(4)+0x20ull));
    x3_ = x7_;
    x13_ = XLD((R(5)+0x1c0ull), 16);
    x15_ = x9_;
    x12_ = XLD((R(5)+0x1a0ull), 16);
    x0_ = x13_;
    x10_ = XLD((R(5)+0x180ull), 16);
    x11_ = XLD((R(5)+0x1d0ull), 16);
    x8_ = XLD((R(5)+0x1b0ull), 16);
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x5_, x6_, 85);
    x_SHUFPS(&x15_, x9_, 170);
    x2_ = x5_;
    x_MULPS(&x2_, x12_);
    x14_ = x15_;
    x_SHUFPS(&x3_, x7_, 85);
    x_SHUFPS(&x6_, x6_, 0);
    x1_ = x6_;
    x_MULPS(&x14_, x13_);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x1_, x10_);
    x0_ = x7_;
    x_MULPS(&x5_, x8_);
    x_SHUFPS(&x0_, x7_, 170);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x_ADDPS(&x2_, x1_);
    x_SHUFPS(&x7_, x7_, 0);
    x1_ = x7_;
    x_MULPS(&x15_, x11_);
    x_MULPS(&x1_, x10_);
    XST((R(5)+0xffffffffffffffb0ull), x2_, 16);
    x2_ = x0_;
    x_MULPS(&x2_, x13_);
    x0_ = x3_;
    x_MULPS(&x0_, x12_);
    x_MULPS(&x3_, x8_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0xffffffffffffffa0ull), x2_, 16);
    x2_ = x9_;
    x_SHUFPS(&x2_, x9_, 85);
    x0_ = x2_;
    x_SHUFPS(&x9_, x9_, 0);
    x_MULPS(&x0_, x12_);
    x1_ = x9_;
    x_MULPS(&x2_, x8_);
    x_MULPS(&x1_, x10_);
    x_ADDPS(&x14_, x0_);
    x0_ = x11_;
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x15_, x2_);
    x2_ = XLD((R(8)+0xffffffffffffffe0ull), 16);
    x_ADDPS(&x14_, x1_);
    x_ADDPS(&x5_, x0_);
    XSTS((R(4)+0x30ull), x5_, 16);
    x5_ = XLD((R(5)+0x190ull), 16);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x_MULPS(&x7_, x5_);
    x_MULPS(&x9_, x5_);
    x_MULPS(&x6_, x5_);
    x_ADDPS(&x15_, x9_);
    x9_ = XLD((R(8)+0xfffffffffffffff0ull), 16);
    XST((R(5)+0xffffffffffffff80ull), x9_, 16);
    x_ADDPS(&x0_, x6_);
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x0_, x3_);
    x_ADDPS(&x0_, x7_);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x0_ = XLD((R(8)), 16);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLD((R(8)+0x20ull), 16);
    x7_ = XLD((R(8)+0x10ull), 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = XLD((R(8)+0x30ull), 16);
    XST((R(5)), x0_, 16);
    x0_ = XLD((R(8)+0x40ull), 16);
    XST((R(5)+0x10ull), x0_, 16);
    x0_ = XLD((R(8)+0x50ull), 16);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    x1_ = XLD((R(8)+0x60ull), 16);
    x0_ = x10_;
    x9_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x3_ = x8_;
    x6_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x4_ = x11_;
    x_SHUFPS(&x0_, x10_, 0);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = x12_;
    x_SHUFPS(&x1_, x12_, 0);
    x_MULPS(&x1_, x6_);
    x_SUBPS(&x2_, x0_);
    x_SHUFPS(&x3_, x8_, 0);
    x_SHUFPS(&x4_, x11_, 0);
    x0_ = x13_;
    x_SHUFPS(&x0_, x13_, 0);
    x_MULPS(&x0_, x14_);
    x_SUBPS(&x2_, x1_);
    x1_ = x3_;
    x_MULPS(&x1_, x6_);
    x_SUBPS(&x2_, x0_);
    XST((R(5)+0xffffffffffffffb0ull), x2_, 16);
    x2_ = x5_;
    x_SHUFPS(&x2_, x5_, 0);
    x0_ = x2_;
    x_MULPS(&x2_, XLDS((R(4)+0x30ull), 16));
    x_MULPS(&x0_, x9_);
    x_SUBPS(&x7_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x14_);
    x_MULPS(&x4_, x15_);
    x_SUBPS(&x7_, x1_);
    x1_ = x12_;
    x_SHUFPS(&x1_, x12_, 85);
    x_MULPS(&x1_, x6_);
    x_SUBPS(&x7_, x0_);
    x0_ = XLD((R(5)+0x10ull), 16);
    x_SUBPS(&x0_, x2_);
    x2_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    XST((R(5)+0xffffffffffffffa0ull), x7_, 16);
    x7_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x_MULPS(&x3_, x7_);
    x_SUBPS(&x0_, x3_);
    x3_ = x8_;
    x_SHUFPS(&x3_, x8_, 85);
    x_SUBPS(&x0_, x4_);
    x4_ = x11_;
    x_SHUFPS(&x4_, x11_, 85);
    XST((R(5)+0x10ull), x0_, 16);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 85);
    x_MULPS(&x0_, x9_);
    x_SUBPS(&x2_, x0_);
    x0_ = x13_;
    x_SHUFPS(&x0_, x13_, 85);
    x_MULPS(&x0_, x14_);
    x_SUBPS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x20ull), 16);
    x_SUBPS(&x2_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    x2_ = x5_;
    x_SHUFPS(&x2_, x5_, 85);
    x0_ = x2_;
    x_MULPS(&x2_, XLDS((R(4)+0x30ull), 16));
    x_MULPS(&x0_, x9_);
    x_SUBPS(&x1_, x0_);
    XSTS((R(4)+0x20ull), x1_, 16);
    x1_ = x3_;
    x0_ = XLDS((R(4)+0x20ull), 16);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x3_, x7_);
    x_SUBPS(&x0_, x1_);
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = x4_;
    x1_ = XLDS((R(4)+0x20ull), 16);
    x_MULPS(&x0_, x14_);
    x_SUBPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x_SUBPS(&x0_, x2_);
    XSTS((R(4)+0x20ull), x1_, 16);
    x2_ = XLD((R(5)), 16);
    x_SUBPS(&x0_, x3_);
    x3_ = XLD((R(5)+0x20ull), 16);
    x_MULPS(&x4_, x15_);
    x_SHUFPS(&x11_, x11_, 170);
    x_SHUFPS(&x5_, x5_, 170);
    x_SHUFPS(&x8_, x8_, 170);
    x_SUBPS(&x0_, x4_);
    x_SHUFPS(&x10_, x10_, 170);
    x4_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x1_ = x8_;
    x_MULPS(&x1_, x6_);
    x_MULPS(&x10_, x9_);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    x0_ = x5_;
    x_MULPS(&x0_, x9_);
    x_MULPS(&x8_, x7_);
    x_SUBPS(&x4_, x10_);
    x_SHUFPS(&x12_, x12_, 170);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x12_, x6_);
    x0_ = x11_;
    x_SHUFPS(&x13_, x13_, 170);
    x_MULPS(&x0_, x14_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x11_, x15_);
    x1_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x_SUBPS(&x4_, x12_);
    x_MULPS(&x13_, x14_);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x_MULPS(&x5_, x0_);
    x_SUBPS(&x4_, x13_);
    x13_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    XST((R(5)), x2_, 16);
    x2_ = x3_;
    x_SUBPS(&x1_, x5_);
    x_SHUFPS(&x2_, x3_, 0);
    x_XORPS(&x5_, x5_);
    XST((R(5)+0xffffffffffffffe0ull), x4_, 16);
    XST((R(2)+R(13)+0x90ull), x9_, 16);
    XST((R(2)+R(13)+0xa0ull), x0_, 16);
    XST((R(2)+R(13)+0xb0ull), x6_, 16);
    x_SUBPS(&x1_, x8_);
    XST((R(2)+R(13)+0xc0ull), x7_, 16);
    x7_ = x5_;
    XST((R(2)+R(13)+0xd0ull), x14_, 16);
    XST((R(2)+R(13)+0xe0ull), x15_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x12_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x_SUBPS(&x1_, x11_);
    x8_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x11_ = x5_;
    x15_ = XLDS((R(4)+0x20ull), 16);
    x_SUBPS(&x11_, x3_);
    x14_ = XLD((R(5)), 16);
    XST((R(5)+0x1e0ull), x0_, 16);
    x0_ = x5_;
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    XST((R(5)+0x260ull), x1_, 16);
    x1_ = x3_;
    x9_ = x11_;
    x_SHUFPS(&x1_, x3_, 85);
    x10_ = x11_;
    x_SHUFPS(&x9_, x11_, 0);
    x_SHUFPS(&x10_, x11_, 85);
    x_SHUFPS(&x11_, x11_, 170);
    memcpy(&x0_, &x10_, 4);
    x_SHUFPS(&x3_, x3_, 170);
    x6_ = x11_;
    XST((R(5)+0x210ull), x12_, 16);
    memcpy(&x7_, &x3_, 4);
    x12_ = XLD((R(5)+0x10ull), 16);
    memcpy(&x6_, &x5_, 4);
    XST((R(5)+0x1f0ull), x8_, 16);
    XST((R(5)+0x200ull), x4_, 16);
    XST((R(5)+0x220ull), x15_, 16);
    XST((R(5)+0x230ull), x14_, 16);
    XST((R(5)+0x240ull), x12_, 16);
    XST((R(5)+0x250ull), x13_, 16);
    x_SHUFPS(&x7_, x0_, 65);
    x_MULPS(&x3_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x0_ = x5_;
    STS32((R(4)+0x48ull), 0x3f000000ull);
    x_MULPS(&x10_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    memcpy(&x0_, &x2_, 4);
    STS32((R(4)+0x50ull), 0x3f000000ull);
    x_SHUFPS(&x6_, x0_, 65);
    x5_ = x1_;
    x_MULPS(&x1_, x4_);
    memcpy(&x5_, &x9_, 4);
    STS32((R(4)+0x58ull), 0x3f000000ull);
    x_MULPS(&x2_, x8_);
    x_XORPS(&x13_, x13_);
    x_MULPS(&x11_, x8_);
    x_MULPS(&x9_, x4_);
    x_ADDPS(&x10_, x2_);
    x_SHUFPS(&x5_, x13_, 65);
    x_ADDPS(&x11_, x1_);
    x_ADDPS(&x9_, x3_);
    x3_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 170);
    x_MULPS(&x2_, x5_);
    x8_ = x11_;
    x_SHUFPS(&x8_, x11_, 85);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 0);
    x1_ = x11_;
    x_MULPS(&x0_, x7_);
    x4_ = x9_;
    x_SHUFPS(&x1_, x11_, 170);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x8_, x6_);
    x_SHUFPS(&x4_, x9_, 85);
    x_MULPS(&x4_, x6_);
    x_ADDPS(&x8_, x0_);
    x0_ = XLDS((R(4)+0x48ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x8_, x1_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    x_MULPS(&x1_, x7_);
    x_MULPS(&x8_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x3_ = x10_;
    x_MULPS(&x0_, x6_);
    x_SHUFPS(&x3_, x10_, 85);
    x_MULPS(&x3_, x6_);
    x_ADDPS(&x2_, x0_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 0);
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x2_, x1_);
    x1_ = x9_;
    x_SHUFPS(&x1_, x9_, 170);
    x_ADDPS(&x4_, x0_);
    x_MULPS(&x1_, x5_);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x8_, x2_);
    x2_ = x15_;
    x_ADDPS(&x4_, x1_);
    x_SHUFPS(&x2_, x15_, 170);
    x_MULPS(&x2_, x5_);
    x1_ = x15_;
    x_SHUFPS(&x1_, x15_, 0);
    x_MULPS(&x1_, x7_);
    x_MULPS(&x4_, x0_);
    x0_ = x15_;
    x_SHUFPS(&x0_, x15_, 85);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x2_, x0_);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 0);
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x2_, x1_);
    x1_ = x10_;
    x_SHUFPS(&x1_, x10_, 170);
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x4_, x2_);
    x0_ = XLDS((R(4)+0x58ull), 4);
    x_ADDPS(&x15_, x9_);
    R(10) = LD64((R(5)+0xffffffffffffffc0ull));
    x2_ = x14_;
    x9_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x2_, x14_, 170);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x1_, x5_);
    x_XORPS(&x5_, x5_);
    XST((R(5)+0x280ull), x9_, 16);
    XST((R(5)+0x2b0ull), x15_, 16);
    x_ADDPS(&x3_, x1_);
    x1_ = x14_;
    x_SHUFPS(&x1_, x14_, 0);
    x_MULPS(&x1_, x7_);
    x7_ = x8_;
    x_SHUFPS(&x7_, x8_, 0);
    x_MULPS(&x3_, x0_);
    x0_ = x14_;
    x_SHUFPS(&x0_, x14_, 85);
    x_ADDPS(&x14_, x10_);
    x10_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x_MULPS(&x0_, x6_);
    XST((R(5)+0x270ull), x10_, 16);
    XST((R(5)+0x2c0ull), x14_, 16);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    memcpy(&x7_, &x0_, 4);
    x0_ = x5_;
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x3_, x2_);
    x2_ = x8_;
    x_SHUFPS(&x2_, x8_, 85);
    x1_ = x3_;
    memcpy(&x0_, &x1_, 4);
    x_SHUFPS(&x1_, x3_, 85);
    x_SHUFPS(&x7_, x0_, 65);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 85);
    x_ADDPS(&x7_, x8_);
    memcpy(&x2_, &x0_, 4);
    x_SHUFPS(&x8_, x8_, 170);
    x0_ = x5_;
    memcpy(&x0_, &x1_, 4);
    x1_ = x3_;
    x_SHUFPS(&x2_, x0_, 65);
    x0_ = x5_;
    x_ADDPS(&x2_, x4_);
    x_SHUFPS(&x1_, x3_, 170);
    x_ADDPS(&x7_, x12_);
    x_SHUFPS(&x4_, x4_, 170);
    x12_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    memcpy(&x8_, &x4_, 4);
    memcpy(&x0_, &x1_, 4);
    x_ADDPS(&x12_, x11_);
    x_SHUFPS(&x8_, x0_, 65);
    x_ADDPS(&x2_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x_ADDPS(&x8_, x3_);
    XST((R(5)+0x290ull), x0_, 16);
    XST((R(5)+0x2a0ull), x12_, 16);
    XST((R(5)+0x2d0ull), x7_, 16);
    XST((R(5)+0x2e0ull), x2_, 16);
    x_ADDPS(&x8_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    XST((R(5)+0x2f0ull), x8_, 16);
    R(0) = (uint32_t)(LD8((R(10))));
    R(1) = (R(0)+R(0)*8);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x5_ = XLD((R(1)+0x70ull), 16);
    x6_ = XLD((R(1)+0x80ull), 16);
    x_ADDPS(&x5_, x2_);
    x2_ = XLD((R(1)+0x40ull), 16);
    x_ADDPS(&x6_, x8_);
    x4_ = XLD((R(1)+0x60ull), 16);
    x_ADDPS(&x2_, x15_);
    x3_ = XLD((R(1)+0x50ull), 16);
    x_ADDPS(&x4_, x7_);
    x_ADDPS(&x12_, XLD((R(1)+0x30ull), 16));
    x_ADDPS(&x3_, x14_);
    x1_ = XLD((R(1)+0x20ull), 16);
    { uint64_t a_ = R(2), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_ADDPS(&x10_, XLD((R(1)), 16));
    x_ADDPS(&x1_, x0_);
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    x0_ = XLD((R(1)+0x10ull), 16);
    { uint64_t a_ = R(9), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    XST((R(5)+0x60ull), x12_, 16);
    x_ADDPS(&x0_, x9_);
    XST((R(5)+0x70ull), x2_, 16);
    { uint64_t a_ = R(8), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    XST((R(5)+0x30ull), x10_, 16);
    { uint64_t a_ = R(15), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    XST((R(5)+0x50ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    XST((R(5)+0x80ull), x3_, 16);
    { uint64_t a_ = R(14), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x90ull), x4_, 16);
    XST((R(5)+0xa0ull), x5_, 16);
    XST((R(5)+0xb0ull), x6_, 16);
    R(0) = (uint32_t)(LD8((R(10))));
    { uint64_t a_ = R(10), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(10) = r_;
    }
    ST64((R(5)+0xffffffffffffff90ull), R(11));
    STS64((R(4)+0x30ull), R(9));
    ST64((R(5)+0xffffffffffffffc0ull), R(10));
    R(1) = (R(0)+R(0)*8);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)), x10_, 16);
    x_XORPS(&x10_, x10_);
    x0_ = XLD((R(5)+0x40ull), 16);
    XST((R(1)+0x10ull), x0_, 16);
    x1_ = XLD((R(5)+0x50ull), 16);
    XST((R(1)+0x20ull), x1_, 16);
    x0_ = XLD((R(5)+0x60ull), 16);
    XST((R(1)+0x30ull), x0_, 16);
    x1_ = XLD((R(5)+0x70ull), 16);
    XST((R(1)+0x40ull), x1_, 16);
    x0_ = XLD((R(5)+0x80ull), 16);
    XST((R(1)+0x50ull), x0_, 16);
    x1_ = XLD((R(5)+0x90ull), 16);
    XST((R(1)+0x60ull), x1_, 16);
    x0_ = XLD((R(5)+0xa0ull), 16);
    XST((R(1)+0x70ull), x0_, 16);
    x1_ = XLD((R(5)+0xb0ull), 16);
    XST((R(1)+0x80ull), x1_, 16);
    x11_ = XLDS(0x1f704f0ull, 16);
    ST64((R(5)+0xffffffffffffff80ull), R(2));
    STS64((R(4)+0x20ull), R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19973f5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1996ae0; }
    goto L_19973fb;
L_19973fb:
    R(3) = LD64((R(5)+0x3e0ull));
    goto L_1997402;
L_1997402:
    x10_ = XLDS(0x1f704f0ull, 16);
    x_XORPS(&x13_, x13_);
    STS32((R(4)+0x60ull), 0x3f000000ull);
    x1_ = XLD((R(7)+0x70ull), 16);
    x4_ = XLD((R(7)+0x60ull), 16);
    x8_ = x1_;
    x2_ = XLD((R(7)+0x80ull), 16);
    x0_ = x4_;
    x7_ = XLD((R(7)+0x80ull), 16);
    x3_ = x2_;
    x5_ = XLDS((R(4)+0x60ull), 4);
    x_UNPCKLPS(&x0_, x1_);
    x9_ = x0_;
    x_UNPCKHPS(&x4_, x1_);
    x_SHUFPS(&x5_, x5_, 0);
    x_UNPCKLPS(&x3_, x13_);
    x9_.q[1] = x3_.q[0];
    x_ADDPS(&x9_, XLD((R(7)+0x60ull), 16));
    x3_.q[0] = x0_.q[1];
    x_ADDPS(&x8_, x3_);
    x_UNPCKHPS(&x2_, x13_);
    x4_.q[1] = x2_.q[0];
    x_ADDPS(&x7_, x4_);
    STS32((R(4)+0x68ull), 0x3f000000ull);
    x3_ = XLD((R(7)), 16);
    x2_ = XLD((R(7)+0x10ull), 16);
    x0_ = x3_;
    x1_ = XLD((R(7)+0x20ull), 16);
    x11_ = x3_;
    x4_ = XLDS((R(4)+0x68ull), 4);
    x15_ = x1_;
    x_UNPCKLPS(&x0_, x2_);
    x_MULPS(&x9_, x5_);
    STS32((R(4)+0x70ull), 0x3f800000ull);
    x_MULPS(&x8_, x5_);
    x_MULPS(&x7_, x5_);
    x5_ = x0_;
    x_UNPCKHPS(&x11_, x2_);
    x_SHUFPS(&x4_, x4_, 0);
    x6_ = x8_;
    x_UNPCKLPS(&x15_, x13_);
    x5_.q[1] = x15_.q[0];
    x15_.q[0] = x0_.q[1];
    x_ADDPS(&x5_, x3_);
    x0_ = x1_;
    x_SHUFPS(&x6_, x8_, 210);
    x_UNPCKHPS(&x0_, x13_);
    x_ADDPS(&x15_, x2_);
    x11_.q[1] = x0_.q[0];
    x3_ = x9_;
    x_ADDPS(&x11_, x1_);
    x_SHUFPS(&x8_, x8_, 201);
    x_MULPS(&x5_, x4_);
    x12_ = x8_;
    x0_ = x6_;
    x_SHUFPS(&x3_, x9_, 201);
    x_MULPS(&x15_, x4_);
    x_MULPS(&x11_, x4_);
    x4_ = x7_;
    x_SHUFPS(&x4_, x7_, 201);
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x7_, x7_, 210);
    XST((R(5)+0x20ull), x5_, 16);
    x5_ = XLDS((R(4)+0x70ull), 4);
    x_MULPS(&x12_, x7_);
    x_SHUFPS(&x5_, x5_, 0);
    x_SUBPS(&x12_, x0_);
    x0_ = x12_;
    x_MULPS(&x0_, x9_);
    x_SHUFPS(&x9_, x9_, 210);
    x2_ = x9_;
    x_MULPS(&x2_, x4_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_DIVPS(&x5_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x7_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x3_, x6_);
    x_MULPS(&x9_, x8_);
    x4_ = x13_;
    x0_ = x12_;
    x6_ = x5_;
    x_SHUFPS(&x0_, x12_, 85);
    x_ANDPS(&x2_, x10_);
    x_MULPS(&x6_, x12_);
    x7_ = x5_;
    x_SUBPS(&x3_, x9_);
    x_SHUFPS(&x12_, x12_, 170);
    x1_ = x10_;
    x_ANDNPS(&x1_, x0_);
    x0_ = x13_;
    x_ORPS(&x2_, x1_);
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    x_MULPS(&x7_, x2_);
    x9_ = x6_;
    x_SHUFPS(&x3_, x3_, 170);
    x1_ = x6_;
    memcpy(&x0_, &x3_, 4);
    x_SHUFPS(&x1_, x6_, 170);
    x3_ = x13_;
    x_SHUFPS(&x2_, x2_, 170);
    XST((R(5)+0xffffffffffffffa0ull), x7_, 16);
    memcpy(&x12_, &x2_, 4);
    x_SUBPS(&x4_, XLD((R(7)+0x50ull), 16));
    x_SUBPS(&x3_, XLD((R(7)+0x40ull), 16));
    x_SHUFPS(&x12_, x0_, 65);
    x2_ = x13_;
    x_SUBPS(&x2_, XLD((R(7)+0x30ull), 16));
    x_MULPS(&x12_, x5_);
    x14_ = x7_;
    x_MULPS(&x1_, x4_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 85);
    x_MULPS(&x0_, x3_);
    x13_ = x12_;
    x_SHUFPS(&x14_, x7_, 0);
    x_MULPS(&x14_, x2_);
    x_SHUFPS(&x9_, x6_, 0);
    x_MULPS(&x9_, x2_);
    x_SHUFPS(&x13_, x12_, 0);
    x_MULPS(&x13_, x2_);
    x_ADDPS(&x9_, x0_);
    XST((R(5)+0xffffffffffffffd0ull), x12_, 16);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 85);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x9_, x1_);
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 170);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x14_, x0_);
    x0_ = x12_;
    XST((R(5)+0xffffffffffffffe0ull), x9_, 16);
    x7_ = XLD((R(7)+0x30ull), 16);
    x2_ = XLD((R(7)+0x50ull), 16);
    x_SHUFPS(&x0_, x12_, 85);
    x5_ = x2_;
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x14_, x1_);
    x1_ = x12_;
    x_SHUFPS(&x1_, x12_, 170);
    x_MULPS(&x1_, x4_);
    x_XORPS(&x4_, x4_);
    x_UNPCKLPS(&x5_, x4_);
    x_ADDPS(&x13_, x0_);
    x_UNPCKHPS(&x2_, x4_);
    x0_ = x7_;
    x_UNPCKLPS(&x0_, XLD((R(7)+0x40ull), 16));
    x_UNPCKHPS(&x7_, XLD((R(7)+0x40ull), 16));
    x3_ = x0_;
    x3_.q[1] = x5_.q[0];
    x4_ = x3_;
    x5_.q[0] = x0_.q[1];
    x_SHUFPS(&x4_, x3_, 85);
    x_ADDPS(&x13_, x1_);
    x_MULPS(&x4_, x14_);
    x7_.q[1] = x2_.q[0];
    x8_ = XLD((R(5)+0x20ull), 16);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x1_ = x5_;
    x_MULPS(&x0_, x9_);
    x6_ = x7_;
    STS32((R(4)+0x78ull), 0x3f800000ull);
    x_SHUFPS(&x1_, x5_, 85);
    x_MULPS(&x1_, x14_);
    x_ADDPS(&x4_, x0_);
    x_SHUFPS(&x6_, x7_, 85);
    x0_ = x5_;
    x_MULPS(&x6_, x14_);
    x_SHUFPS(&x0_, x5_, 0);
    x_MULPS(&x0_, x9_);
    x_SHUFPS(&x3_, x3_, 170);
    x_MULPS(&x3_, x13_);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x5_, x5_, 170);
    x0_ = x7_;
    x_MULPS(&x5_, x13_);
    x_SHUFPS(&x0_, x7_, 0);
    x_ADDPS(&x4_, x3_);
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x1_, x5_);
    x_SHUFPS(&x7_, x7_, 170);
    x_MULPS(&x7_, x13_);
    x_ADDPS(&x8_, x4_);
    x4_ = XLDS((R(4)+0x78ull), 4);
    x_ADDPS(&x6_, x0_);
    x_SHUFPS(&x4_, x4_, 0);
    x_ADDPS(&x15_, x1_);
    x2_ = x8_;
    x_SHUFPS(&x2_, x8_, 201);
    x_ADDPS(&x6_, x7_);
    x5_ = x15_;
    x_SHUFPS(&x5_, x15_, 210);
    x_SHUFPS(&x15_, x15_, 201);
    x0_ = x5_;
    x12_ = x15_;
    x_ADDPS(&x6_, x11_);
    x3_ = x6_;
    x_SHUFPS(&x3_, x6_, 201);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x6_, x6_, 210);
    x_MULPS(&x12_, x6_);
    x_SUBPS(&x12_, x0_);
    x0_ = x12_;
    x11_ = x12_;
    x_MULPS(&x0_, x8_);
    x_SHUFPS(&x8_, x8_, 210);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x8_;
    x_MULPS(&x1_, x3_);
    x_XORPS(&x3_, x3_);
    x_MULPS(&x8_, x15_);
    x_DIVPS(&x4_, x0_);
    x0_ = x2_;
    x_MULPS(&x2_, x5_);
    x_MULPS(&x0_, x6_);
    x_MULPS(&x11_, x4_);
    x_SUBPS(&x2_, x8_);
    x_SUBPS(&x1_, x0_);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 85);
    x_SHUFPS(&x12_, x12_, 170);
    x_SHUFPS(&x2_, x2_, 170);
    x_ANDPS(&x1_, x10_);
    x_ANDNPS(&x10_, x0_);
    x_ORPS(&x1_, x10_);
    x0_ = x3_;
    x10_ = x4_;
    memcpy(&x0_, &x2_, 4);
    x_MULPS(&x10_, x1_);
    x_SHUFPS(&x1_, x1_, 170);
    memcpy(&x12_, &x1_, 4);
    x_SHUFPS(&x12_, x0_, 65);
    x15_ = x9_;
    x_MULPS(&x12_, x4_);
    x0_ = x15_;
    x_SHUFPS(&x0_, x15_, 0);
    x1_ = x15_;
    x_MULPS(&x0_, x11_);
    x7_ = x13_;
    x_SHUFPS(&x1_, x15_, 170);
    x4_ = x13_;
    x_MULPS(&x1_, x12_);
    x8_ = x14_;
    x_UNPCKLPS(&x4_, x3_);
    x_SHUFPS(&x7_, x13_, 85);
    x_SHUFPS(&x9_, x9_, 85);
    x_SHUFPS(&x8_, x14_, 85);
    x_MULPS(&x9_, x10_);
    x_MULPS(&x8_, x10_);
    x_MULPS(&x7_, x10_);
    x_ADDPS(&x9_, x0_);
    x0_ = x14_;
    x_SHUFPS(&x0_, x14_, 0);
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x9_, x1_);
    x1_ = x14_;
    x_SHUFPS(&x1_, x14_, 170);
    x_ADDPS(&x8_, x0_);
    x_MULPS(&x1_, x12_);
    x0_ = x13_;
    x_SHUFPS(&x0_, x13_, 0);
    x6_ = x9_;
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x8_, x1_);
    x_SHUFPS(&x6_, x9_, 85);
    x1_ = x13_;
    x_SHUFPS(&x1_, x13_, 170);
    x_ADDPS(&x7_, x0_);
    x_MULPS(&x1_, x12_);
    x_UNPCKHPS(&x13_, x3_);
    x0_ = x15_;
    x_UNPCKLPS(&x0_, x14_);
    x3_ = x8_;
    x5_ = x0_;
    x_UNPCKHPS(&x15_, x14_);
    x_ADDPS(&x7_, x1_);
    x5_.q[1] = x4_.q[0];
    x4_.q[0] = x0_.q[1];
    x1_ = x9_;
    x_SHUFPS(&x1_, x9_, 170);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 0);
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x3_, x8_, 85);
    x2_ = x7_;
    x_SHUFPS(&x2_, x7_, 85);
    x_MULPS(&x6_, x4_);
    x15_.q[1] = x13_.q[0];
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x3_, x4_);
    x_MULPS(&x2_, x4_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 0);
    x_ADDPS(&x6_, x1_);
    x_MULPS(&x0_, x5_);
    x1_ = x8_;
    x_SHUFPS(&x1_, x8_, 170);
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x6_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 0);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x3_, x1_);
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 170);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x3_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    XST((R(5)+0xd0ull), x10_, 16);
    R(11) = (R(4)+0x4a0ull);
    XST((R(5)+0xe0ull), x12_, 16);
    XST((R(5)+0xf0ull), x9_, 16);
    XST((R(5)+0x100ull), x8_, 16);
    XST((R(5)+0x110ull), x7_, 16);
    XST((R(5)+0x120ull), x6_, 16);
    XST((R(5)+0xc0ull), x11_, 16);
    XST((R(5)+0x130ull), x3_, 16);
    XST((R(5)+0x140ull), x2_, 16);
    R(0) = (uint32_t)(LD16((R(3)+0x2aull)));
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(0)), x11_, 16);
    x0_ = XLD((R(5)+0xd0ull), 16);
    XST((R(0)+0x10ull), x0_, 16);
    x1_ = XLD((R(5)+0xe0ull), 16);
    XST((R(0)+0x20ull), x1_, 16);
    x0_ = XLD((R(5)+0xf0ull), 16);
    XST((R(0)+0x30ull), x0_, 16);
    x1_ = XLD((R(5)+0x100ull), 16);
    XST((R(0)+0x40ull), x1_, 16);
    x0_ = XLD((R(5)+0x110ull), 16);
    XST((R(0)+0x50ull), x0_, 16);
    x1_ = XLD((R(5)+0x120ull), 16);
    XST((R(0)+0x60ull), x1_, 16);
    x0_ = XLD((R(5)+0x130ull), 16);
    XST((R(0)+0x70ull), x0_, 16);
    x1_ = XLD((R(5)+0x140ull), 16);
    XST((R(0)+0x80ull), x1_, 16);
    R(3) = LD64((R(11)+0x48ull));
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

void F_1997a00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_1997a00:
    STS64((R(4)+0x8ull), R(3));
    R(9) = (uint32_t)(LD16((R(2)+0x2ull)));
    R(10) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(11) = R(8);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = LD16((R(2))), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1997ab3; }
    goto L_1997a23;
L_1997a23:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(0) = (uint32_t)(LD8((R(2)+R(8)+0x50ull)));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x4_ = XLD((R(1)+R(9)+0x10ull), 16);
    x3_ = XLD((R(1)+R(11)+0x10ull), 16);
    x5_ = x4_;
    x_ADDPS(&x5_, XLD((R(1)+R(9)), 16));
    x2_ = XLD((R(0)+R(11)+0x10ull), 16);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 210);
    x_SHUFPS(&x2_, x2_, 201);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x5_, x5_, 210);
    x_MULPS(&x5_, x2_);
    x_SHUFPS(&x0_, x3_, 210);
    x_SHUFPS(&x3_, x3_, 201);
    x_SUBPS(&x5_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 201);
    x_SHUFPS(&x4_, x4_, 210);
    x_MULPS(&x4_, x3_);
    x_ADDPS(&x5_, XLD((R(0)+R(11)), 16));
    x_MULPS(&x1_, x0_);
    x_SUBPS(&x4_, x1_);
    x_ADDPS(&x4_, XLD((R(1)+R(11)), 16));
    x_SUBPS(&x5_, x4_);
    XST((R(3)+R(8)*8), x5_, 16);
    R(0) = (uint32_t)(LD16((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x1997aadull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_1997a23; }
    goto L_1997ab3;
L_1997ab3:
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_1997ac0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1997ac0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffd28ull);
    { uint64_t a_ = R(4), b_ = 0x3c0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    R(7) = (uint32_t)(LD16((R(1)+0x28ull)));
    R(6) = (uint32_t)(LD16((R(1))));
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_199865f; }
    goto L_1997b29;
L_1997b29:
    x12_ = XLDS(0x1f704f0ull, 16);
    x_XORPS(&x14_, x14_);
    ST64((R(0)+0xffffffffffffffe0ull), R(3));
    ST64((R(0)+0xffffffffffffffd8ull), R(14));
    R(14) = (R(7)+0x70ull);
    ST64((R(0)+0xffffffffffffffd0ull), R(15));
    R(15) = (R(1)+0x50ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x190ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    goto L_1997b60;
L_1997b60:
    R(3) = (uint32_t)(LD8((R(15))));
    ST32((R(5)+0x2e0ull), 0x3f000000ull);
    x3_ = XLD((R(14)+0xfffffffffffffff0ull), 16);
    x2_ = XLD((R(14)), 16);
    x0_ = x3_;
    x1_ = XLD((R(14)+0x10ull), 16);
    x7_ = x3_;
    x4_ = XLD((R(5)+0x2e0ull), 4);
    x8_ = x1_;
    x_UNPCKLPS(&x0_, x2_);
    x9_ = x0_;
    x_UNPCKHPS(&x7_, x2_);
    x_SHUFPS(&x4_, x4_, 0);
    x_UNPCKLPS(&x8_, x14_);
    x9_.q[1] = x8_.q[0];
    x8_.q[0] = x0_.q[1];
    x_ADDPS(&x9_, x3_);
    x0_ = x1_;
    ST32((R(5)+0x2e8ull), 0x3f000000ull);
    x3_ = XLD((R(14)+0xffffffffffffff90ull), 16);
    x_ADDPS(&x8_, x2_);
    x2_ = XLD((R(14)+0xffffffffffffffa0ull), 16);
    x10_ = XLD((R(14)+0xffffffffffffffb0ull), 16);
    x_UNPCKHPS(&x0_, x14_);
    x11_ = x10_;
    x7_.q[1] = x0_.q[0];
    x0_ = x3_;
    x_UNPCKLPS(&x0_, x2_);
    x_ADDPS(&x7_, x1_);
    x15_ = x0_;
    x_MULPS(&x9_, x4_);
    ST32((R(5)+0x2f0ull), 0x3f800000ull);
    x_MULPS(&x8_, x4_);
    x1_ = x3_;
    x5_ = XLD((R(5)+0x2f0ull), 4);
    x_UNPCKHPS(&x1_, x2_);
    x_MULPS(&x7_, x4_);
    x4_ = XLD((R(5)+0x2e8ull), 4);
    x6_ = x8_;
    x_SHUFPS(&x4_, x4_, 0);
    x_UNPCKLPS(&x11_, x14_);
    x15_.q[1] = x11_.q[0];
    x11_.q[0] = x0_.q[1];
    x_ADDPS(&x15_, x3_);
    x_ADDPS(&x11_, x2_);
    x_SHUFPS(&x6_, x8_, 210);
    x0_ = x10_;
    x_SHUFPS(&x8_, x8_, 201);
    x_UNPCKHPS(&x0_, x14_);
    x13_ = x8_;
    x1_.q[1] = x0_.q[0];
    x3_ = x9_;
    x_ADDPS(&x10_, x1_);
    x_MULPS(&x15_, x4_);
    x_MULPS(&x11_, x4_);
    x0_ = x6_;
    x_SHUFPS(&x3_, x9_, 201);
    x_MULPS(&x10_, x4_);
    x4_ = x7_;
    x_SHUFPS(&x4_, x7_, 201);
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x7_, x7_, 210);
    x_MULPS(&x13_, x7_);
    x_SHUFPS(&x5_, x5_, 0);
    x_SUBPS(&x13_, x0_);
    x0_ = x9_;
    x_SHUFPS(&x9_, x9_, 210);
    x2_ = x9_;
    x_MULPS(&x2_, x4_);
    x_MULPS(&x0_, x13_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_DIVPS(&x5_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x7_);
    x_SUBPS(&x2_, x0_);
    x_ANDPS(&x2_, x12_);
    x7_ = XLD((R(14)+0xffffffffffffffc0ull), 16);
    x0_ = x13_;
    x_SHUFPS(&x0_, x13_, 85);
    x4_ = x14_;
    x_MULPS(&x9_, x8_);
    x1_ = x12_;
    x_ANDNPS(&x1_, x0_);
    x_MULPS(&x3_, x6_);
    x6_ = XLD((R(14)+0xffffffffffffffe0ull), 16);
    x_ORPS(&x2_, x1_);
    x0_ = x14_;
    x_SUBPS(&x4_, x6_);
    x12_ = x5_;
    x_MULPS(&x12_, x2_);
    x_SUBPS(&x3_, x9_);
    x_SHUFPS(&x2_, x2_, 170);
    x9_ = x5_;
    x_MULPS(&x9_, x13_);
    x_SHUFPS(&x13_, x13_, 170);
    memcpy(&x13_, &x2_, 4);
    x_SHUFPS(&x3_, x3_, 170);
    memcpy(&x0_, &x3_, 4);
    XST((R(5)+0xffffffffffffffb0ull), x12_, 16);
    x_SHUFPS(&x13_, x0_, 65);
    x3_ = x14_;
    x_MULPS(&x13_, x5_);
    x2_ = x14_;
    x5_ = XLD((R(14)+0xffffffffffffffd0ull), 16);
    x_SUBPS(&x2_, x7_);
    x_SUBPS(&x3_, x5_);
    XST((R(5)+0xffffffffffffffc0ull), x9_, 16);
    x8_ = x9_;
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 85);
    x1_ = x9_;
    x_SHUFPS(&x1_, x9_, 170);
    x14_ = x12_;
    x_MULPS(&x1_, x4_);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x8_, x9_, 0);
    x9_ = x13_;
    x_MULPS(&x8_, x2_);
    XSTS((R(4)+0x20ull), x13_, 16);
    x_SHUFPS(&x14_, x12_, 0);
    x_MULPS(&x14_, x2_);
    x_ADDPS(&x8_, x0_);
    x_SHUFPS(&x13_, x13_, 0);
    x_MULPS(&x13_, x2_);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 85);
    x_XORPS(&x2_, x2_);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x8_, x1_);
    x1_ = x12_;
    x_SHUFPS(&x1_, x12_, 170);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x14_, x0_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 85);
    x_MULPS(&x0_, x3_);
    x3_ = x6_;
    x_UNPCKLPS(&x3_, x2_);
    x_ADDPS(&x14_, x1_);
    x_UNPCKHPS(&x6_, x2_);
    x1_ = x9_;
    XST((R(5)+0xffffffffffffff90ull), x8_, 16);
    x_ADDPS(&x13_, x0_);
    x_SHUFPS(&x1_, x9_, 170);
    x_MULPS(&x1_, x4_);
    x0_ = x7_;
    x_UNPCKLPS(&x0_, x5_);
    x_UNPCKHPS(&x7_, x5_);
    x7_.q[1] = x6_.q[0];
    x_ADDPS(&x13_, x1_);
    x1_ = x0_;
    x1_.q[1] = x3_.q[0];
    x2_ = x1_;
    x3_.q[0] = x0_.q[1];
    x_SHUFPS(&x2_, x1_, 85);
    x0_ = x1_;
    x_MULPS(&x2_, x14_);
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, x8_);
    ST32((R(5)+0x2f8ull), 0x3f800000ull);
    x5_ = XLD((R(5)+0x2f8ull), 4);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x13_);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x5_, x5_, 0);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x2_, x1_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_MULPS(&x1_, x14_);
    x_SHUFPS(&x3_, x3_, 170);
    x_ADDPS(&x15_, x2_);
    x_MULPS(&x3_, x13_);
    x_ADDPS(&x1_, x0_);
    x2_ = x7_;
    x_SHUFPS(&x2_, x7_, 85);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 0);
    x_MULPS(&x0_, x8_);
    x_MULPS(&x2_, x14_);
    x_ADDPS(&x1_, x3_);
    x_SHUFPS(&x7_, x7_, 170);
    x3_ = x15_;
    x_SHUFPS(&x3_, x15_, 201);
    x_MULPS(&x7_, x13_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x11_, x1_);
    x_ADDPS(&x2_, x7_);
    x6_ = x11_;
    x_SHUFPS(&x6_, x11_, 210);
    x_SHUFPS(&x11_, x11_, 201);
    x0_ = x6_;
    x12_ = x11_;
    x_ADDPS(&x2_, x10_);
    x4_ = x2_;
    x_SHUFPS(&x4_, x2_, 201);
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x2_, x2_, 210);
    x_MULPS(&x12_, x2_);
    x_SUBPS(&x12_, x0_);
    x0_ = x15_;
    x_SHUFPS(&x15_, x15_, 210);
    x_MULPS(&x0_, x12_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = XLDS(0x1f704f0ull, 16);
    x_DIVPS(&x5_, x0_);
    x0_ = x3_;
    x_MULPS(&x3_, x6_);
    x_MULPS(&x0_, x2_);
    x10_ = x5_;
    x2_ = x15_;
    x_MULPS(&x15_, x11_);
    x_MULPS(&x2_, x4_);
    x11_ = x5_;
    x_MULPS(&x11_, x12_);
    x_SUBPS(&x3_, x15_);
    x_SUBPS(&x2_, x0_);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 85);
    x_SHUFPS(&x12_, x12_, 170);
    x_SHUFPS(&x3_, x3_, 170);
    x_ANDPS(&x2_, x1_);
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x2_, x1_);
    x_MULPS(&x10_, x2_);
    x_SHUFPS(&x2_, x2_, 170);
    memcpy(&x12_, &x2_, 4);
    x_XORPS(&x2_, x2_);
    x0_ = x2_;
    memcpy(&x0_, &x3_, 4);
    x_SHUFPS(&x12_, x0_, 65);
    x15_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x9_ = x8_;
    x_SHUFPS(&x9_, x8_, 85);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 0);
    x1_ = x8_;
    x_SHUFPS(&x1_, x8_, 170);
    x7_ = x13_;
    x_MULPS(&x0_, x11_);
    x4_ = x13_;
    x_UNPCKLPS(&x4_, x2_);
    x8_ = x14_;
    x_MULPS(&x12_, x5_);
    x_SHUFPS(&x7_, x13_, 85);
    x_SHUFPS(&x8_, x14_, 85);
    x_MULPS(&x9_, x10_);
    x_MULPS(&x1_, x12_);
    x_MULPS(&x8_, x10_);
    x_ADDPS(&x9_, x0_);
    x_MULPS(&x7_, x10_);
    x0_ = x14_;
    x_SHUFPS(&x0_, x14_, 0);
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x9_, x1_);
    x1_ = x14_;
    x_SHUFPS(&x1_, x14_, 170);
    x_MULPS(&x1_, x12_);
    x_ADDPS(&x8_, x0_);
    x0_ = x13_;
    x_SHUFPS(&x0_, x13_, 0);
    x6_ = x9_;
    x_MULPS(&x0_, x11_);
    x_SHUFPS(&x6_, x9_, 85);
    x_ADDPS(&x8_, x1_);
    x1_ = x13_;
    x_SHUFPS(&x1_, x13_, 170);
    x_ADDPS(&x7_, x0_);
    x_MULPS(&x1_, x12_);
    x_UNPCKHPS(&x13_, x2_);
    x0_ = x15_;
    x_UNPCKLPS(&x0_, x14_);
    x3_ = x8_;
    x5_ = x0_;
    x_UNPCKHPS(&x15_, x14_);
    x_ADDPS(&x7_, x1_);
    x5_.q[1] = x4_.q[0];
    x4_.q[0] = x0_.q[1];
    x1_ = x9_;
    x_SHUFPS(&x1_, x9_, 170);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 0);
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x3_, x8_, 85);
    x2_ = x7_;
    x_SHUFPS(&x2_, x7_, 85);
    x_MULPS(&x6_, x4_);
    x15_.q[1] = x13_.q[0];
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x3_, x4_);
    x_MULPS(&x2_, x4_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 0);
    x_ADDPS(&x6_, x1_);
    x_MULPS(&x0_, x5_);
    x1_ = x8_;
    x_SHUFPS(&x1_, x8_, 170);
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x6_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 0);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x3_, x1_);
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 170);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x3_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, XLDS((R(4)+0x20ull), 16));
    R(8) = (R(14)+0x80ull);
    XST((R(5)+0x20ull), x11_, 16);
    R(9) = R(8);
    XST((R(5)+0x30ull), x10_, 16);
    R(2) = (R(5)+0x20ull);
    XST((R(5)+0x40ull), x12_, 16);
    R(1) = (R(5)+0x1d0ull);
    XST((R(5)+0x50ull), x9_, 16);
    XST((R(5)+0x60ull), x8_, 16);
    XST((R(5)+0x70ull), x7_, 16);
    XST((R(5)+0x80ull), x6_, 16);
    XST((R(5)+0x90ull), x3_, 16);
    XST((R(5)+0xa0ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x19980bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_199ef70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_XORPS(&x10_, x10_);
    x7_ = x10_;
    x2_ = x10_;
    x8_ = x10_;
    x_SUBPS(&x2_, XLD((R(0)+0x20ull), 16));
    x_SUBPS(&x8_, XLD((R(0)), 16));
    x_SUBPS(&x7_, XLD((R(0)+0x10ull), 16));
    STS32((R(4)+0x30ull), 0x3f800000ull);
    x5_ = XLDS((R(4)+0x30ull), 4);
    x3_ = x2_;
    x_SHUFPS(&x5_, x5_, 0);
    x_SHUFPS(&x3_, x2_, 201);
    x4_ = x8_;
    x_SHUFPS(&x2_, x2_, 210);
    x6_ = x7_;
    x_SHUFPS(&x4_, x8_, 201);
    x_SHUFPS(&x6_, x7_, 210);
    x_SHUFPS(&x7_, x7_, 201);
    x0_ = x6_;
    x_MULPS(&x0_, x3_);
    x14_ = x7_;
    x_MULPS(&x14_, x2_);
    x_SUBPS(&x14_, x0_);
    x0_ = x8_;
    x_SHUFPS(&x8_, x8_, 210);
    x_MULPS(&x0_, x14_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = XLDS(0x1f704f0ull, 16);
    x_DIVPS(&x5_, x0_);
    x0_ = x4_;
    x_MULPS(&x4_, x6_);
    x_MULPS(&x0_, x2_);
    x9_ = x5_;
    x_MULPS(&x9_, x14_);
    x2_ = x8_;
    x_MULPS(&x2_, x3_);
    x3_ = x5_;
    x_MULPS(&x8_, x7_);
    XST((R(5)+0xfffffffffffffff0ull), x9_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = x14_;
    x_SHUFPS(&x0_, x14_, 85);
    x_SHUFPS(&x14_, x14_, 170);
    x_SUBPS(&x4_, x8_);
    x_ANDPS(&x2_, x1_);
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x2_, x1_);
    x0_ = x10_;
    x_MULPS(&x3_, x2_);
    x_SHUFPS(&x2_, x2_, 170);
    memcpy(&x14_, &x2_, 4);
    x_SHUFPS(&x4_, x4_, 170);
    memcpy(&x0_, &x4_, 4);
    x_SHUFPS(&x14_, x0_, 65);
    x0_ = XLD((R(5)+0x20ull), 16);
    XST((R(5)), x3_, 16);
    x_MULPS(&x14_, x5_);
    XST((R(5)+0x10ull), x14_, 16);
    XST((R(14)+0xffffffffffffff90ull), x0_, 16);
    x1_ = XLD((R(5)+0x30ull), 16);
    XST((R(14)+0xffffffffffffffa0ull), x1_, 16);
    x0_ = XLD((R(5)+0x40ull), 16);
    XST((R(14)+0xffffffffffffffb0ull), x0_, 16);
    x7_ = x9_;
    x1_ = XLD((R(5)+0x50ull), 16);
    x6_ = x9_;
    XST((R(14)+0xffffffffffffffc0ull), x1_, 16);
    x5_ = x3_;
    x0_ = XLD((R(5)+0x60ull), 16);
    x11_ = x3_;
    XST((R(14)+0xffffffffffffffd0ull), x0_, 16);
    x4_ = x3_;
    x1_ = XLD((R(5)+0x70ull), 16);
    XST((R(14)+0xffffffffffffffe0ull), x1_, 16);
    x0_ = XLD((R(5)+0x80ull), 16);
    XST((R(14)+0xfffffffffffffff0ull), x0_, 16);
    x1_ = XLD((R(5)+0x90ull), 16);
    XST((R(14)), x1_, 16);
    x0_ = XLD((R(5)+0xa0ull), 16);
    XST((R(14)+0x10ull), x0_, 16);
    x8_ = XLD((R(14)+0x40ull), 16);
    x10_ = XLD((R(14)+0x60ull), 16);
    x15_ = XLD((R(14)+0x20ull), 16);
    x0_ = XLD((R(14)+0x70ull), 16);
    x13_ = XLD((R(14)+0x50ull), 16);
    x12_ = XLD((R(14)+0x30ull), 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 85);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x2_ = x0_;
    x_MULPS(&x2_, x8_);
    x_SHUFPS(&x11_, x3_, 85);
    x_SHUFPS(&x7_, x9_, 170);
    x_SHUFPS(&x6_, x9_, 0);
    x0_ = x7_;
    x_MULPS(&x0_, x10_);
    x9_ = x14_;
    x_SHUFPS(&x5_, x3_, 170);
    x1_ = x6_;
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x9_, x14_, 85);
    x_SHUFPS(&x4_, x3_, 0);
    x0_ = x5_;
    x3_ = x14_;
    x_MULPS(&x0_, x10_);
    x_SHUFPS(&x3_, x14_, 170);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x6_, x12_);
    x1_ = x4_;
    XST((R(5)+0xffffffffffffffb0ull), x12_, 16);
    x_MULPS(&x1_, x15_);
    XSTS((R(4)+0x70ull), x2_, 16);
    x2_ = x11_;
    x_MULPS(&x2_, x8_);
    x_MULPS(&x11_, x13_);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x190ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0xffffffffffffffd0ull), x8_, 16);
    x0_ = x3_;
    XST((R(5)+0xffffffffffffffc0ull), x13_, 16);
    x_MULPS(&x0_, x10_);
    XST((R(5)+0xffffffffffffffe0ull), x10_, 16);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0xffffffffffffffa0ull), x2_, 16);
    x2_ = x14_;
    x_SHUFPS(&x2_, x14_, 0);
    x14_ = x9_;
    x_MULPS(&x14_, x8_);
    x1_ = x2_;
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x14_, x0_);
    x0_ = XLDS((R(4)+0x60ull), 16);
    x_MULPS(&x7_, x0_);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x14_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_MULPS(&x1_, x13_);
    x_ADDPS(&x11_, x5_);
    x_ADDPS(&x1_, x7_);
    x_ADDPS(&x1_, x6_);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    x1_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x5_ = XLD((R(1)+R(7)+0x30ull), 16);
    x6_ = XLD((R(1)+R(7)+0x60ull), 16);
    x7_ = XLD((R(1)+R(7)+0x10ull), 16);
    x8_ = XLD((R(1)+R(7)+0x40ull), 16);
    x10_ = XLD((R(1)+R(7)+0x20ull), 16);
    x_MULPS(&x3_, x0_);
    x0_ = x15_;
    x_SHUFPS(&x0_, x15_, 0);
    x_MULPS(&x0_, XLDS((R(4)+0x70ull), 16));
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_MULPS(&x9_, x13_);
    x13_ = XLD((R(1)+R(7)), 16);
    x_SUBPS(&x13_, x0_);
    x_MULPS(&x2_, x12_);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x_ADDPS(&x9_, x3_);
    x3_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x14_);
    x_SUBPS(&x13_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x_ADDPS(&x9_, x2_);
    x2_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x_MULPS(&x4_, x12_);
    x12_ = XLD((R(1)+R(7)+0x80ull), 16);
    x_SUBPS(&x13_, x0_);
    x0_ = XLDS((R(4)+0x70ull), 16);
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x11_, x4_);
    x4_ = XLDS((R(4)+0x60ull), 16);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x1_, x3_);
    x_SUBPS(&x5_, x0_);
    x_SHUFPS(&x4_, x4_, 0);
    XSTS((R(4)+0x20ull), x11_, 16);
    x0_ = x14_;
    x11_ = XLD((R(1)+R(7)+0x50ull), 16);
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x5_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x9_, 16);
    x1_ = XLDS((R(4)+0x20ull), 16);
    x9_ = XLD((R(1)+R(7)+0x70ull), 16);
    x_MULPS(&x1_, x3_);
    x3_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_SUBPS(&x5_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_MULPS(&x0_, x2_);
    x2_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x_SHUFPS(&x2_, x2_, 85);
    x_SHUFPS(&x3_, x3_, 85);
    x_SUBPS(&x6_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x_MULPS(&x0_, x4_);
    x4_ = XLDS((R(4)+0x60ull), 16);
    x_SHUFPS(&x4_, x4_, 85);
    x_SUBPS(&x6_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x_SHUFPS(&x1_, x1_, 85);
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_SUBPS(&x6_, x0_);
    x0_ = x15_;
    x_SHUFPS(&x0_, x15_, 85);
    x_MULPS(&x0_, XLDS((R(4)+0x70ull), 16));
    x_SUBPS(&x7_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x_SHUFPS(&x0_, x0_, 85);
    x_MULPS(&x0_, x14_);
    x_SUBPS(&x7_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x_MULPS(&x1_, x3_);
    x_SUBPS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x70ull), 16);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x8_, x0_);
    x0_ = x14_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x8_, x1_);
    x_SUBPS(&x8_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x1_ = XLDS((R(4)+0x20ull), 16);
    x_MULPS(&x0_, x2_);
    x2_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x_MULPS(&x1_, x3_);
    x3_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x_SUBPS(&x9_, x0_);
    x_SHUFPS(&x15_, x15_, 170);
    x0_ = x2_;
    x_MULPS(&x15_, XLDS((R(4)+0x70ull), 16));
    x_MULPS(&x0_, x4_);
    x4_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x_SUBPS(&x9_, x1_);
    x_SUBPS(&x10_, x15_);
    x_SHUFPS(&x4_, x4_, 170);
    x15_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x1_ = x3_;
    x_SHUFPS(&x15_, x15_, 170);
    x_MULPS(&x1_, x15_);
    x_SUBPS(&x9_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x_SHUFPS(&x0_, x0_, 170);
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x10_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x_SHUFPS(&x0_, x0_, 170);
    x_MULPS(&x0_, x14_);
    x_SUBPS(&x10_, x0_);
    x0_ = XLDS((R(4)+0x60ull), 16);
    x_SHUFPS(&x0_, x0_, 170);
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x11_, x0_);
    x0_ = x14_;
    x_MULPS(&x0_, XLDS((R(4)+0x60ull), 16));
    x_SUBPS(&x11_, x1_);
    x_SUBPS(&x11_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_MULPS(&x0_, x4_);
    x4_ = XLDS((R(4)+0x20ull), 16);
    x1_ = x4_;
    x_MULPS(&x1_, x15_);
    x_SUBPS(&x12_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, XLDS((R(4)+0x60ull), 16));
    x_SUBPS(&x12_, x1_);
    x_SUBPS(&x12_, x0_);
    x0_ = XLDS((R(4)+0x70ull), 16);
    XST((R(14)+0x20ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    XST((R(14)+0x30ull), x0_, 16);
    XST((R(14)+0x40ull), x3_, 16);
    XST((R(14)+0x50ull), x4_, 16);
    XST((R(14)+0x60ull), x14_, 16);
    XST((R(14)+0x70ull), x2_, 16);
    XST((R(5)+0xc0ull), x7_, 16);
    XST((R(5)+0xd0ull), x10_, 16);
    XST((R(5)+0xe0ull), x5_, 16);
    XST((R(5)+0xf0ull), x8_, 16);
    XST((R(5)+0x100ull), x11_, 16);
    XST((R(5)+0x110ull), x6_, 16);
    XST((R(5)+0x120ull), x9_, 16);
    XST((R(5)+0x130ull), x12_, 16);
    XST((R(5)+0xb0ull), x13_, 16);
    XST((R(1)+R(7)), x13_, 16);
    x0_ = XLD((R(5)+0xc0ull), 16);
    XST((R(1)+R(7)+0x10ull), x0_, 16);
    x1_ = XLD((R(5)+0xd0ull), 16);
    XST((R(1)+R(7)+0x20ull), x1_, 16);
    x0_ = XLD((R(5)+0xe0ull), 16);
    XST((R(1)+R(7)+0x30ull), x0_, 16);
    x1_ = XLD((R(5)+0xf0ull), 16);
    XST((R(1)+R(7)+0x40ull), x1_, 16);
    x0_ = XLD((R(5)+0x100ull), 16);
    XST((R(1)+R(7)+0x50ull), x0_, 16);
    x1_ = XLD((R(5)+0x110ull), 16);
    XST((R(1)+R(7)+0x60ull), x1_, 16);
    x0_ = XLD((R(5)+0x120ull), 16);
    XST((R(1)+R(7)+0x70ull), x0_, 16);
    x1_ = XLD((R(5)+0x130ull), 16);
    XST((R(1)+R(7)+0x80ull), x1_, 16);
    { uint64_t a_ = R(15), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(15) = r_;
    }
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x_XORPS(&x14_, x14_);
    XST((R(14)+0xe0ull), x0_, 16);
    x0_ = XLD((R(5)), 16);
    XST((R(14)+0xf0ull), x0_, 16);
    x1_ = XLD((R(5)+0x10ull), 16);
    XST((R(14)+0x100ull), x1_, 16);
    { uint64_t a_ = R(14), b_ = 0x190ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    x12_ = XLDS(0x1f704f0ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1998641ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1997b60; }
    goto L_1998647;
L_1998647:
    R(15) = LDS64((R(4)+0x3a8ull));
    R(14) = LDS64((R(4)+0x3b0ull));
    R(3) = LDS64((R(4)+0x3b8ull));
    goto L_199865f;
L_199865f:
    x10_ = XLDS(0x1f704f0ull, 16);
    x_XORPS(&x13_, x13_);
    STS32((R(4)+0x38ull), 0x3f000000ull);
    x1_ = XLD((R(7)+0x70ull), 16);
    x4_ = XLD((R(7)+0x60ull), 16);
    x8_ = x1_;
    x2_ = XLD((R(7)+0x80ull), 16);
    x0_ = x4_;
    x7_ = XLD((R(7)+0x80ull), 16);
    x3_ = x2_;
    x5_ = XLDS((R(4)+0x38ull), 4);
    x_UNPCKLPS(&x0_, x1_);
    x9_ = x0_;
    x_UNPCKHPS(&x4_, x1_);
    x_SHUFPS(&x5_, x5_, 0);
    x_UNPCKLPS(&x3_, x13_);
    x9_.q[1] = x3_.q[0];
    x_ADDPS(&x9_, XLD((R(7)+0x60ull), 16));
    x3_.q[0] = x0_.q[1];
    x_ADDPS(&x8_, x3_);
    x_UNPCKHPS(&x2_, x13_);
    x4_.q[1] = x2_.q[0];
    x_ADDPS(&x7_, x4_);
    STS32((R(4)+0x40ull), 0x3f000000ull);
    x3_ = XLD((R(7)), 16);
    x2_ = XLD((R(7)+0x10ull), 16);
    x0_ = x3_;
    x1_ = XLD((R(7)+0x20ull), 16);
    x11_ = x3_;
    x4_ = XLDS((R(4)+0x40ull), 4);
    x15_ = x1_;
    x_UNPCKLPS(&x0_, x2_);
    x_MULPS(&x9_, x5_);
    STS32((R(4)+0x48ull), 0x3f800000ull);
    x_MULPS(&x8_, x5_);
    x_MULPS(&x7_, x5_);
    x5_ = x0_;
    x_UNPCKHPS(&x11_, x2_);
    x_SHUFPS(&x4_, x4_, 0);
    x6_ = x8_;
    x_UNPCKLPS(&x15_, x13_);
    x5_.q[1] = x15_.q[0];
    x15_.q[0] = x0_.q[1];
    x_ADDPS(&x5_, x3_);
    x0_ = x1_;
    x_SHUFPS(&x6_, x8_, 210);
    x_UNPCKHPS(&x0_, x13_);
    x_ADDPS(&x15_, x2_);
    x11_.q[1] = x0_.q[0];
    x3_ = x9_;
    x_ADDPS(&x11_, x1_);
    x_SHUFPS(&x8_, x8_, 201);
    x_MULPS(&x5_, x4_);
    x12_ = x8_;
    x0_ = x6_;
    x_SHUFPS(&x3_, x9_, 201);
    x_MULPS(&x15_, x4_);
    x_MULPS(&x11_, x4_);
    x4_ = x7_;
    x_SHUFPS(&x4_, x7_, 201);
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x7_, x7_, 210);
    XST((R(5)+0x10ull), x5_, 16);
    x5_ = XLDS((R(4)+0x48ull), 4);
    x_MULPS(&x12_, x7_);
    x_SHUFPS(&x5_, x5_, 0);
    x_SUBPS(&x12_, x0_);
    x0_ = x9_;
    x_SHUFPS(&x9_, x9_, 210);
    x2_ = x9_;
    x_MULPS(&x2_, x4_);
    x_MULPS(&x0_, x12_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_DIVPS(&x5_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x7_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x3_, x6_);
    x_MULPS(&x9_, x8_);
    x4_ = x13_;
    x0_ = x12_;
    x6_ = x5_;
    x_SHUFPS(&x0_, x12_, 85);
    x_ANDPS(&x2_, x10_);
    x_MULPS(&x6_, x12_);
    x7_ = x5_;
    x_SUBPS(&x3_, x9_);
    x_SHUFPS(&x12_, x12_, 170);
    x1_ = x10_;
    x_ANDNPS(&x1_, x0_);
    x0_ = x13_;
    x_ORPS(&x2_, x1_);
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    x_SUBPS(&x4_, XLD((R(7)+0x50ull), 16));
    x_MULPS(&x7_, x2_);
    x9_ = x6_;
    x_SHUFPS(&x3_, x3_, 170);
    x1_ = x6_;
    memcpy(&x0_, &x3_, 4);
    x_SHUFPS(&x1_, x6_, 170);
    x_MULPS(&x1_, x4_);
    x3_ = x13_;
    x_SUBPS(&x3_, XLD((R(7)+0x40ull), 16));
    x_SHUFPS(&x2_, x2_, 170);
    x14_ = x7_;
    memcpy(&x12_, &x2_, 4);
    x_SHUFPS(&x14_, x7_, 0);
    x_SHUFPS(&x12_, x0_, 65);
    x2_ = x13_;
    x_SUBPS(&x2_, XLD((R(7)+0x30ull), 16));
    x_MULPS(&x12_, x5_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 85);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x14_, x2_);
    x13_ = x12_;
    x_SHUFPS(&x9_, x6_, 0);
    x_MULPS(&x9_, x2_);
    x_SHUFPS(&x13_, x12_, 0);
    x_MULPS(&x13_, x2_);
    x_ADDPS(&x9_, x0_);
    XST((R(5)+0xffffffffffffff90ull), x7_, 16);
    x0_ = x7_;
    XSTS((R(4)+0x20ull), x12_, 16);
    x_SHUFPS(&x0_, x7_, 85);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x9_, x1_);
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 170);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x14_, x0_);
    x0_ = x12_;
    XST((R(5)), x9_, 16);
    x7_ = XLD((R(7)+0x30ull), 16);
    x2_ = XLD((R(7)+0x50ull), 16);
    x_SHUFPS(&x0_, x12_, 85);
    x5_ = x2_;
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x14_, x1_);
    x1_ = x12_;
    x_SHUFPS(&x1_, x12_, 170);
    x_MULPS(&x1_, x4_);
    x_XORPS(&x4_, x4_);
    x_UNPCKLPS(&x5_, x4_);
    x_ADDPS(&x13_, x0_);
    x_UNPCKHPS(&x2_, x4_);
    x0_ = x7_;
    x_UNPCKLPS(&x0_, XLD((R(7)+0x40ull), 16));
    x_UNPCKHPS(&x7_, XLD((R(7)+0x40ull), 16));
    x3_ = x0_;
    x3_.q[1] = x5_.q[0];
    x4_ = x3_;
    x5_.q[0] = x0_.q[1];
    x_SHUFPS(&x4_, x3_, 85);
    x_ADDPS(&x13_, x1_);
    x_MULPS(&x4_, x14_);
    x7_.q[1] = x2_.q[0];
    x8_ = XLD((R(5)+0x10ull), 16);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x1_ = x5_;
    x_MULPS(&x0_, x9_);
    x6_ = x7_;
    STS32((R(4)+0x50ull), 0x3f800000ull);
    x_SHUFPS(&x1_, x5_, 85);
    x_MULPS(&x1_, x14_);
    x_ADDPS(&x4_, x0_);
    x_SHUFPS(&x6_, x7_, 85);
    x0_ = x5_;
    x_MULPS(&x6_, x14_);
    x_SHUFPS(&x0_, x5_, 0);
    x_MULPS(&x0_, x9_);
    x_SHUFPS(&x3_, x3_, 170);
    x_MULPS(&x3_, x13_);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x5_, x5_, 170);
    x0_ = x7_;
    x_MULPS(&x5_, x13_);
    x_SHUFPS(&x0_, x7_, 0);
    x_ADDPS(&x4_, x3_);
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x1_, x5_);
    x_SHUFPS(&x7_, x7_, 170);
    x_MULPS(&x7_, x13_);
    x_ADDPS(&x8_, x4_);
    x4_ = XLDS((R(4)+0x50ull), 4);
    x_ADDPS(&x6_, x0_);
    x_SHUFPS(&x4_, x4_, 0);
    x_ADDPS(&x15_, x1_);
    x2_ = x8_;
    x_SHUFPS(&x2_, x8_, 201);
    x_ADDPS(&x6_, x7_);
    x5_ = x15_;
    x_SHUFPS(&x5_, x15_, 210);
    x_SHUFPS(&x15_, x15_, 201);
    x0_ = x5_;
    x12_ = x15_;
    x_ADDPS(&x6_, x11_);
    x3_ = x6_;
    x_SHUFPS(&x3_, x6_, 201);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x6_, x6_, 210);
    x_MULPS(&x12_, x6_);
    x_SUBPS(&x12_, x0_);
    x0_ = x8_;
    x_SHUFPS(&x8_, x8_, 210);
    x_MULPS(&x0_, x12_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x8_;
    x_MULPS(&x1_, x3_);
    x_XORPS(&x3_, x3_);
    x_MULPS(&x8_, x15_);
    x_DIVPS(&x4_, x0_);
    x0_ = x2_;
    x_MULPS(&x2_, x5_);
    x_MULPS(&x0_, x6_);
    x11_ = x4_;
    x_MULPS(&x11_, x12_);
    x_SUBPS(&x2_, x8_);
    x_SUBPS(&x1_, x0_);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 85);
    x_SHUFPS(&x12_, x12_, 170);
    x_SHUFPS(&x2_, x2_, 170);
    x_ANDPS(&x1_, x10_);
    x_ANDNPS(&x10_, x0_);
    x_ORPS(&x1_, x10_);
    x0_ = x3_;
    x10_ = x4_;
    memcpy(&x0_, &x2_, 4);
    x_MULPS(&x10_, x1_);
    x_SHUFPS(&x1_, x1_, 170);
    memcpy(&x12_, &x1_, 4);
    x_SHUFPS(&x12_, x0_, 65);
    x15_ = x9_;
    x_MULPS(&x12_, x4_);
    x0_ = x15_;
    x_SHUFPS(&x0_, x15_, 0);
    x1_ = x15_;
    x_MULPS(&x0_, x11_);
    x7_ = x13_;
    x_SHUFPS(&x1_, x15_, 170);
    x4_ = x13_;
    x_MULPS(&x1_, x12_);
    x8_ = x14_;
    x_UNPCKLPS(&x4_, x3_);
    x_SHUFPS(&x7_, x13_, 85);
    x_SHUFPS(&x9_, x9_, 85);
    x_SHUFPS(&x8_, x14_, 85);
    x_MULPS(&x9_, x10_);
    x_MULPS(&x8_, x10_);
    x_MULPS(&x7_, x10_);
    x_ADDPS(&x9_, x0_);
    x0_ = x14_;
    x_SHUFPS(&x0_, x14_, 0);
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x9_, x1_);
    x1_ = x14_;
    x_SHUFPS(&x1_, x14_, 170);
    x_ADDPS(&x8_, x0_);
    x_MULPS(&x1_, x12_);
    x0_ = x13_;
    x_SHUFPS(&x0_, x13_, 0);
    x6_ = x9_;
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x8_, x1_);
    x_SHUFPS(&x6_, x9_, 85);
    x1_ = x13_;
    x_SHUFPS(&x1_, x13_, 170);
    x_ADDPS(&x7_, x0_);
    x_MULPS(&x1_, x12_);
    x_UNPCKHPS(&x13_, x3_);
    x0_ = x15_;
    x_UNPCKLPS(&x0_, x14_);
    x3_ = x8_;
    x5_ = x0_;
    x_UNPCKHPS(&x15_, x14_);
    x_ADDPS(&x7_, x1_);
    x5_.q[1] = x4_.q[0];
    x4_.q[0] = x0_.q[1];
    x1_ = x9_;
    x_SHUFPS(&x1_, x9_, 170);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 0);
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x3_, x8_, 85);
    x2_ = x7_;
    x_SHUFPS(&x2_, x7_, 85);
    x_MULPS(&x6_, x4_);
    x15_.q[1] = x13_.q[0];
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x3_, x4_);
    x_MULPS(&x2_, x4_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 0);
    x_ADDPS(&x6_, x1_);
    x_MULPS(&x0_, x5_);
    x1_ = x8_;
    x_SHUFPS(&x1_, x8_, 170);
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x6_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 0);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x3_, x1_);
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 170);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x3_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, XLDS((R(4)+0x20ull), 16));
    XST((R(5)+0x150ull), x10_, 16);
    R(11) = (R(4)+0x3c0ull);
    XST((R(5)+0x160ull), x12_, 16);
    XST((R(5)+0x170ull), x9_, 16);
    XST((R(5)+0x180ull), x8_, 16);
    XST((R(5)+0x190ull), x7_, 16);
    XST((R(5)+0x1a0ull), x6_, 16);
    XST((R(5)+0x1b0ull), x3_, 16);
    XST((R(5)+0x1c0ull), x2_, 16);
    XST((R(7)), x11_, 16);
    x0_ = XLD((R(5)+0x150ull), 16);
    XST((R(7)+0x10ull), x0_, 16);
    x1_ = XLD((R(5)+0x160ull), 16);
    XST((R(7)+0x20ull), x1_, 16);
    x0_ = XLD((R(5)+0x170ull), 16);
    XST((R(7)+0x30ull), x0_, 16);
    x1_ = XLD((R(5)+0x180ull), 16);
    XST((R(7)+0x40ull), x1_, 16);
    x0_ = XLD((R(5)+0x190ull), 16);
    XST((R(7)+0x50ull), x0_, 16);
    x1_ = XLD((R(5)+0x1a0ull), 16);
    XST((R(7)+0x60ull), x1_, 16);
    x0_ = XLD((R(5)+0x1b0ull), 16);
    XST((R(7)+0x70ull), x0_, 16);
    x1_ = XLD((R(5)+0x1c0ull), 16);
    XST((R(7)+0x80ull), x1_, 16);
    x6_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff50ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff40ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
